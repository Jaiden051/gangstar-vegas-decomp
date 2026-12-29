#pragma once
// Phase 2 Wave 30B Zero-Dependency Glitch Leaves (7 net new _ZTV classes):
//   1. AndroidAssetReadFile        (base: glitch::io::IReadFile,                 _ZTV 0x205ebe0,  92 B, sizeof=28)
//   2. CCustomFileSystem           (base: glitch::io::CGlfFileSystem,            _ZTV 0x205ec80, 136 B, sizeof=48)
//   3. CCustomZipReader            (base: glitch::io::CZipReader,                _ZTV 0x2061be0,  24 B, sizeof=44)
//   4. CustomTexturePolicySelector (base: glitch::video::ITexturePolicySelector, _ZTV 0x205ee68,  24 B, sizeof=12)
//   5. CustomIrrFactory            (base: glitch::CIrrFactory,                   _ZTV 0x205ee80,  48 B, sizeof=4)
//   6. CStreamingBufferHolder      (base: glitch::IReferenceCounted,             _ZTV 0x20634c8,  20 B, sizeof=16)
//   7. CStreamingMutexHolder       (base: glitch::IReferenceCounted,             _ZTV 0x20634e0,  20 B, sizeof=12)
// 100% ZERO-PCH header; ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "GlitchCoreTypes.h"
#include "GlitchIoTypes.h"
#include "GlitchVideoTypes.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. AndroidAssetReadFile (sizeof=28, dsize=28, align=4; _ZTV 0x205ebe0, 92 B, 21 slots)
// ============================================================================
class AndroidAssetReadFile : public glitch::io::IReadFile {
public:
    AndroidAssetReadFile() = default;
    ~AndroidAssetReadFile() override;                                           // [0..1] D1=0x85fa70, D0=0x85fd40
    int32_t read(void *buffer, uint32_t sizeToRead) override;                   // [3]    0x8af1c0
    bool v_readAsync(void *buffer, uint32_t sizeToRead,
                     AsyncReadCallback cb, void *ud) override;                  // [4]    0x8ad560
    bool v_readAsync(void *buffer, uint32_t sizeToRead, long pos,
                     AsyncReadCallback cb, void *ud) override;                  // [5]    0x8ad570
    bool seek(long finalPos, bool relativeMovement) override;                   // [6]    0x8af770
    G4GlitchIntrusivePtrSret clone(bool keepPos) const override;                // [7]    0x8b1d20 (retl $4)
    long getSize() const override;                                              // [8]    0x8af0a0
    long getPos() const override;                                               // [9]    0x8af100
    const char *getFileName() const override;                                   // [10]   0x8ad580
    void setFileName(const char *name) override;                                // [11]   0x8ad590 (nop)
    const char *getFullPath() const override;                                   // [12]   0x8ad5a0
    void *getBuffer(long *outPos) override;                                     // [13]   0x8ad5b0
    void *getReservedSlot14() override;                                         // [14]   0x8ad5c0
    bool v_isAllInMemory() const override;                                      // [15]   0x8ad5d0
    virtual bool v_openAsset(const char *path);                                 // [16]   0x860c80
    virtual int32_t v_closeAsset();                                             // [17]   0x85c7c0
    virtual int32_t v_seekRelative(int32_t offset);                             // [18]   0x8af180
    virtual int32_t v_getRemainingLength();                                     // [19]   0x8af150
    virtual int32_t v_getLength();                                              // [20]   0x8af0d0

    void    *m_asset;       // +0x0c (12) AAsset *
    void    *m_assetMgr;    // +0x10 (16) AAssetManager *
    uint32_t m_flag20;      // +0x14 (20)
    uint32_t m_fileName;    // +0x18 (24) g4_std::string storage (4 B libstdc++ COW)
};

// ============================================================================
// 2. CCustomFileSystem (sizeof=48, dsize=48, align=4; _ZTV 0x205ec80, 136 B, 32 slots)
// ============================================================================
class CCustomFileSystem : public glitch::io::CGlfFileSystem {
public:
    CCustomFileSystem() = default;
    ~CCustomFileSystem() override;                                              // [0..1] D1=0x8aecc0, D0=0x8afa40
    G4GlitchIntrusivePtrSret createAndOpenFile(const char *filename) override;  // [3]    0x875f90 (g4r_875f90, retl $4)
    bool addZipFileArchive(const char *filename, bool ignCase,
                           bool ignPaths, uint32_t poolSz) override;            // [7]    0x8af700
    G4GlitchCowStringSret getAbsolutePath(const G4GlitchCowStringRaw &fn) const override; // [14] 0x875210 (retl $4)
    virtual int32_t v_slot30();                                                 // [30]   0x88cb30 (g4r_88cb30)
    virtual void v_listDirectory(const char *dir, void *outVec);                // [31]   0x88d730
};

// ============================================================================
// 3. CCustomZipReader (sizeof=44, dsize=44, align=4; _ZTV 0x2061be0, 24 B, 4 slots)
// ============================================================================
class CCustomZipReader : public glitch::io::CZipReader {
public:
    CCustomZipReader() = default;
    ~CCustomZipReader() override;                                               // [0..1] D1=0x8af070, D0=0x8afba0
};

// ============================================================================
// 4. CustomTexturePolicySelector (sizeof=12, dsize=12, align=4; _ZTV 0x205ee68, 24 B, 4 slots)
// ============================================================================
class CustomTexturePolicySelector : public glitch::video::ITexturePolicySelector {
public:
    CustomTexturePolicySelector() = default;
    ~CustomTexturePolicySelector() override;                                    // [0..1] D1=0x8aed20, D0=0x8af9c0
    void *v_selectPolicy(const void *texPtr) override;                          // [3]    0x85bb80

    void *m_defaultPolicy;  // +0x08 (8)
};

// ============================================================================
// 5. CustomIrrFactory (sizeof=4, dsize=4, align=4; _ZTV 0x205ee80, 48 B, 10 slots)
// ============================================================================
class CustomIrrFactory : public glitch::CIrrFactory {
public:
    CustomIrrFactory() = default;
    ~CustomIrrFactory() override;                                               // [0..1] D1=0x8aed50, D0=0x8afa80
    G4GlitchIntrusivePtrSret createFileSystem(void *fs) override;               // [2]    0x8b1b80 (retl $4)
    G4GlitchIntrusivePtrSret createSceneManager(const void *drv,
                                                const void *fs) override;       // [3]    0x87e1c0 (retl $4)
    void *createReservedSlot4() override;                                       // [4]    0x8acdf0
    void *createReservedSlot5() override;                                       // [5]    0x8ace00
};

// ============================================================================
// 6. CStreamingBufferHolder (sizeof=16, dsize=16, align=4; _ZTV 0x20634c8, 20 B, 3 slots)
// ============================================================================
class CStreamingBufferHolder : public glitch::IReferenceCounted {
public:
    CStreamingBufferHolder() = default;
    ~CStreamingBufferHolder() override;                                         // [0..1] D1=0x8aec70, D0=0x8afce0

    void    *m_buffer;      // +0x08 (8)
    uint32_t m_size;        // +0x0c (12)
};

// ============================================================================
// 7. CStreamingMutexHolder (sizeof=12, dsize=12, align=4; _ZTV 0x20634e0, 20 B, 3 slots)
// ============================================================================
class CStreamingMutexHolder : public glitch::IReferenceCounted {
public:
    CStreamingMutexHolder() = default;
    ~CStreamingMutexHolder() override;                                          // [0..1] D1=0x8aee60, D0=0x8af970

    uint32_t m_mutex;       // +0x08 (8) glf::Mutex raw storage (4 B pthread_mutex_t)
};
