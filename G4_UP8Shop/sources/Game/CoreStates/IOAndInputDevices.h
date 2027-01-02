#pragma once

// Phase 2 Slice 53: IO, FileSystem, Stream & Input Devices (TU03)
// 8 classes, 8 sub-vtables, 71 slots, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU03_ProjectilesAndInput.cpp).
//
// ARM32 ABI invariants preserved:
//   - IFileStream::seek(uint32_t posLo, uint32_t posHi = 0) avoids ARM32 AAPCS r1-pad shift
//     that a 64-bit parameter would cause (x86 sub_5E6C20 reads posLo from arg1/r1).
//   - TouchScreenBase::getTouchDisplacement(long) returns G4TouchPointSret (4B struct with
//     non-trivial copy ctor) so ARM32 AAPCS uses hidden r0=sret, r1=this, r2=touchId matching
//     x86 sub_5A8200(uint16_t *sret, int this, int touchId).
//   - TouchScreenBase::getTouchIDList() returns G4ListRaw (8B -> hidden r0=sret, r1=this).
//   - FileSystemBase::openFile/openResource/openSavefile return IFileStream* in r0 (non-sret).
//   - Accelerometer uses uint32_t pairs (never uint64_t) so alignof == 4 and sizeof == 0x7c.

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

// 4-byte 2D int16 displacement returned via hidden sret (r0) on ARM32 AAPCS
// because of its user-defined copy constructor (matches x86 SysV struct return).
struct G4TouchPointSret {
    int16_t x;
    int16_t y;

    G4TouchPointSret() : x(0), y(0) {}
    G4TouchPointSret(int16_t dx, int16_t dy) : x(dx), y(dy) {}
    G4TouchPointSret(const G4TouchPointSret &other) : x(other.x), y(other.y) {}
};

// ============================================================================
// 1. IStreamBase / IFileStream / IFileStreamGlf
// ============================================================================

// Abstract stream interface (TU03, off_204B2A8 [7 slots], sizeof == 0x04, align == 4).
class IStreamBase {
public:
    IStreamBase() = default;
    virtual ~IStreamBase();                                         // [0..1] D1: 0x5e61c0, D0: 0x5e7630
    virtual int64_t size() const = 0;                               // [2] +0x08 (pure)
    virtual bool    canRead() const = 0;                            // [3] +0x0c (pure)
    virtual bool    canWrite() const = 0;                           // [4] +0x10 (pure)
    virtual int64_t read(uint8_t *buf, uint64_t count) = 0;         // [5] +0x14 (pure; r1=buf, r2:r3=count)
    virtual int64_t write(const uint8_t *buf, uint64_t count) = 0;  // [6] +0x18 (pure; r1=buf, r2:r3=count)

    static void VerifyLayout();
};

// Abstract seekable file stream interface (TU03, off_204B2E8 [9 slots], sizeof == 0x04, align == 4).
class IFileStream : public IStreamBase {
public:
    IFileStream() = default;
    ~IFileStream() override;                                        // [0..1] D1: 0x5e61e0, D0: 0x5e7600
    virtual int32_t seek(uint32_t posLo, uint32_t posHi = 0) = 0;   // [7] +0x1c (pure; r1=posLo, r2=posHi)
    virtual int64_t tell() const = 0;                               // [8] +0x20 (pure)

    static void VerifyLayout();
};

// GLF-backed file stream (TU03, off_204B328 [9 slots], sizeof == 0x08, align == 4).
class IFileStreamGlf : public IFileStream {
public:
    IFileStreamGlf();
    ~IFileStreamGlf() override;                                     // [0..1] D1: 0x5ebad0, D0: 0x5ebb30
    int64_t size() const override;                                  // [2] 0x5e6ba0
    bool    canRead() const override;                               // [3] 0x5e6bc0
    bool    canWrite() const override;                              // [4] 0x5e6bd0
    int64_t read(uint8_t *buf, uint64_t count) override;            // [5] 0x5e6be0
    int64_t write(const uint8_t *buf, uint64_t count) override;     // [6] 0x5e6c10
    int32_t seek(uint32_t posLo, uint32_t posHi = 0) override;      // [7] 0x5e6c20
    int64_t tell() const override;                                  // [8] 0x5e6c50

    static void VerifyLayout();

    volatile int32_t *m_glfStream;                                  // +0x04
};

// ============================================================================
// 2. FileSystemBase / FileSystemGlf
// ============================================================================

// Abstract filesystem singleton base (TU03, off_2049EE8 [10 slots], C1: 0x5bc8c0, sizeof == 0x04).
class FileSystemBase {
public:
    FileSystemBase();                                               // C1: 0x5bc8c0
    virtual ~FileSystemBase();                                      // [0..1] D1: 0x5a7f60, D0: 0x5a8810
    virtual const char  *getRootPath() const = 0;                   // [2] +0x08 (pure)
    virtual const char  *getResourcesPath() const = 0;              // [3] +0x0c (pure)
    virtual const char  *getSaveFilesPath() const = 0;              // [4] +0x10 (pure)
    virtual int32_t      closeFile(IFileStream **stream) = 0;       // [5] +0x14 (pure)
    virtual IFileStream *openFile(const char *path) = 0;            // [6] +0x18 (pure; non-sret)
    virtual IFileStream *openResource(const char *path) = 0;        // [7] +0x1c (pure; non-sret)
    virtual IFileStream *openSavefile(const char *path) = 0;        // [8] +0x20 (pure; non-sret)
    virtual bool         isFileNewerThan(const char *a, const char *b) = 0; // [9] +0x24 (pure)

    static void ConstructBase(FileSystemBase *self);
    static void VerifyLayout();
};

// GLF filesystem singleton (TU03, off_2049F28 [10 slots], C1: 0x5bc8f0, sizeof == 0x04).
class FileSystemGlf : public FileSystemBase {
public:
    FileSystemGlf();                                                // C1: 0x5bc8f0
    ~FileSystemGlf() override;                                      // [0..1] D1: 0x5a7f90, D0: 0x5a87d0
    const char  *getRootPath() const override;                      // [2] 0x5a7fd0
    const char  *getResourcesPath() const override;                 // [3] 0x5a7ff0
    const char  *getSaveFilesPath() const override;                 // [4] 0x5a8010
    int32_t      closeFile(IFileStream **stream) override;          // [5] 0x5a8030
    IFileStream *openFile(const char *path) override;               // [6] 0x5b0120
    IFileStream *openResource(const char *path) override;           // [7] 0x5b0060
    IFileStream *openSavefile(const char *path) override;           // [8] 0x5b01e0
    bool         isFileNewerThan(const char *a, const char *b) override; // [9] 0x5a7fc0

    static void VerifyLayout();
};

// ============================================================================
// 3. Accelerometer
// ============================================================================

// Hardware accelerometer reader (TU03, off_204B168 [2 slots], C1: 0x5b9ed0, sizeof == 0x7c [124 B]).
class Accelerometer {
public:
    Accelerometer();                                                // C1: 0x5b9ed0
    virtual ~Accelerometer();                                       // [0..1] D1: 0x5e7b10, D0: 0x5e8ce0

    static void VerifyLayout();

    uint8_t  m_mutex[16];                                           // +0x04..+0x13 (glf::Mutex)
    uint32_t m_field14;                                             // +0x14 (0)
    uint32_t m_field18[2];                                          // +0x18..+0x1f (0; 4B align!)
    uint32_t m_field20;                                             // +0x20 (0)
    uint32_t m_field24;                                             // +0x24 (0)
    uint32_t m_field28;                                             // +0x28 (0)
    uint32_t m_field2C;                                             // +0x2c (0)
    uint32_t m_field30;                                             // +0x30
    uint32_t m_field34;                                             // +0x34
    uint32_t m_field38;                                             // +0x38 (0)
    uint32_t m_field3C;                                             // +0x3c
    uint32_t m_field40;                                             // +0x40
    float    m_angleRanges[6];                                      // +0x44..+0x5b (+68..+88)
    uint8_t  m_flag5C;                                              // +0x5c (0)
    uint8_t  m_flag5D;                                              // +0x5d (0)
    uint8_t  m_pad5E[30];                                           // +0x5e..+0x7b
};

// ============================================================================
// 4. TouchScreenBase / TouchScreenGlf
// ============================================================================

// Per-finger touch state slot (4 slots allocated as 0xB0 B array in TouchScreenBase::m_touchSlots;
// sizeof == 0x2c [44 B], align == 4).
struct TouchSlot {
    int16_t m_downX;          // +0x00 (initial touch-down X)
    int16_t m_downY;          // +0x02 (initial touch-down Y)
    int16_t m_curX;           // +0x04 (current touch X)
    int16_t m_curY;           // +0x06 (current touch Y)
    int16_t m_prevUpdateX;    // +0x08 (last update() X)
    int16_t m_prevUpdateY;    // +0x0a (last update() Y)
    int16_t m_dispX;          // +0x0c (per-frame displacement X = cur - prevUpdate)
    int16_t m_dispY;          // +0x0e (per-frame displacement Y = cur - prevUpdate)
    int16_t m_prevEventX;     // +0x10 (X prior to last down/move event)
    int16_t m_prevEventY;     // +0x12 (Y prior to last down/move event)
    int32_t m_lastEventTime;  // +0x14 (timestamp of last event; drives timeout expiry)
    bool    m_isPressed;      // +0x18 (+3 implicit pad)
    int32_t m_moveCount;      // +0x1c (init 1 on down, incremented in onTouchMove)
    int32_t m_swipeDirection; // +0x20 (0=none, 1=left, 2=right once distSq > 143)
    bool    m_isActive;       // +0x24 (+3 implicit pad)
    int32_t m_touchId;        // +0x28 (reset to -1 on release/timeout)
};

// Abstract multi-touch input handler (TU03, off_2049F88 [20 slots], C1: 0x5bc9b0,
// sizeof == 0x14 [20 B], align == 4).
class TouchScreenBase : public IUpdatable {
public:
    TouchScreenBase();                                              // C1: 0x5bc9b0
    ~TouchScreenBase() override;                                    // [0..1] D1: 0x5a8950, D0: 0x5ac270
    void update(int dt) override;                                   // [2]  0x5a8260
    virtual int32_t          getLeftBound() const = 0;              // [3]  +0x0c (pure)
    virtual int32_t          getRightBound() const = 0;             // [4]  +0x10 (pure)
    virtual int32_t          getTopBound() const = 0;               // [5]  +0x14 (pure)
    virtual int32_t          getBottomBound() const = 0;            // [6]  +0x18 (pure)
    virtual int32_t          onTouchDown(int32_t *pos, int32_t touchId); // [7]  0x5a8080
    virtual int32_t          onTouchMove(uint32_t *pos, int32_t touchId); // [8]  0x5a80f0
    virtual int32_t          onTouchUpDispatch(int32_t pos, int32_t touchId); // [9]  0x5ad160
    virtual int32_t          onTouchUp(int32_t pos, int32_t touchId); // [10] 0x5a8180
    virtual bool             isTouchInRect(float *rect) const;      // [11] 0x5a84a0
    virtual int32_t          getTouchDownInRect(float *rect) const; // [12] 0x5ab3f0
    virtual int32_t          getTouchInRect(float *rect) const;     // [13] 0x5ab370
    virtual const void      *getTouchPosition(int32_t touchId) const; // [14] 0x5a81c0
    virtual const void      *getTouchDownPosition(int32_t touchId) const; // [15] 0x5a81e0
    virtual int32_t          getTouchCount(int32_t touchId) const;  // [16] 0x5a8c90
    virtual G4TouchPointSret getTouchDisplacement(long touchId) const; // [17] 0x5a8200 (sret)
    virtual int32_t          getTouchDirection(int32_t touchId) const; // [18] 0x5a8cb0
    virtual G4ListRaw        getTouchIDList() const;                // [19] 0x5c8360 (sret)

    static void ConstructBase(TouchScreenBase *self);
    static void VerifyLayout();

    TouchSlot *m_touchSlots;                                        // +0x04 (4 * 44 B = 0xB0)
    int32_t  m_lastUpdateTime;                                      // +0x08
    bool     m_enabled;                                             // +0x0c (+3 pad)
    int32_t  m_maxActiveTouches;                                    // +0x10
};

// Concrete GLF multi-touch screen (TU03, off_204B368 [20 slots], C1: 0x5bcb90,
// sizeof == 0x14 [20 B], align == 4).
class TouchScreenGlf : public TouchScreenBase {
public:
    TouchScreenGlf();                                               // C1: 0x5bcb90
    ~TouchScreenGlf() override;                                     // [0..1] D1: 0x5ea310, D0: 0x5ea2a0
    int32_t getLeftBound() const override;                          // [3] 0x5e6180
    int32_t getRightBound() const override;                         // [4] 0x5e6190
    int32_t getTopBound() const override;                           // [5] 0x5e61a0
    int32_t getBottomBound() const override;                        // [6] 0x5e61b0

    static void VerifyLayout();
};
