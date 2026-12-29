#pragma once

// Phase 2 Slices 72 & 77 (Wave 30A Complete — Zero-PCH TU20 Middleware):
//   - glads::IGLAds, glads::GLAdsAndroid (2 classes, 66 slots)
//   - pugi::xml_writer, xml_writer_file, xml_writer_glf_stream, xml_writer_stream,
//     xml_tree_walker, xpath_exception (6 classes, 20 slots)
//   - vox::vs::VSSound, VSLayerSound, VSEventSound, VSEvent, VSClutchEvent,
//     VSTurboDumpEvent, VSSimpleEvent (7 classes, 35 slots)
//   - vox::vs::VSDataGeneratorBase, VehicleSounds3DBase, VehicleSoundsInternal,
//     VehicleSounds (4 classes, 30 slots — Wave 30A-rem, completing 100% Wave 30A)
// Total: 19 zero-PCH classes, 19 sub-vtables, 151 slots, 0 MI/VTT.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU20).

#include "VoxTypes.h"

#include <cstddef>
#include <cstdint>
#include <exception>

// ============================================================================
// 1. GLAds (2 classes, 66 slots)
// ============================================================================

namespace glads {

// 0x0206ae68 (140 B, 33 slots: D1, D0, 31 pure [2..32], sizeof == 4)
class IGLAds {
public:
    virtual ~IGLAds();                                            // [0..1] D1: 0xbc1760, D0: 0xbc25e0
    virtual void    v02() = 0;                                    // [2]
    virtual int32_t v03(int a2, char a3) = 0;                     // [3]
    virtual int32_t v04() = 0;                                    // [4]
    virtual int32_t v05(int a2) = 0;                              // [5]
    virtual int32_t v06(int a2) = 0;                              // [6]
    virtual void    v07(int a2, int a3, int a4, int a5) = 0;      // [7]
    virtual int32_t v08(int a2, int a3, int a4) = 0;              // [8]
    virtual int32_t v09() = 0;                                    // [9]
    virtual int32_t v10(int a2) = 0;                              // [10]
    virtual void    v11(int a2) = 0;                              // [11]
    virtual int32_t v12(int a2) = 0;                              // [12]
    virtual int32_t v13(int a2) = 0;                              // [13]
    virtual int32_t v14(int a2) = 0;                              // [14]
    virtual void    v15(int a2) = 0;                              // [15]
    virtual void    v16(int a2) = 0;                              // [16]
    virtual void    v17(int a2) = 0;                              // [17]
    virtual int32_t v18(int a2) = 0;                              // [18]
    virtual int32_t v19(int a2) = 0;                              // [19]
    virtual void    v20(uint8_t a2) = 0;                          // [20]
    virtual void    v21(int a2) = 0;                              // [21]
    virtual void    setCb08(void *cb) = 0;                        // [22]
    virtual void    setCb04(void *cb) = 0;                        // [23]
    virtual void    setCb18(void *cb) = 0;                        // [24]
    virtual void    setCb1C(void *cb) = 0;                        // [25]
    virtual void    setCb20(void *cb) = 0;                        // [26]
    virtual void    setCb24(void *cb) = 0;                        // [27]
    virtual int32_t v28() = 0;                                    // [28]
    virtual int32_t v29() = 0;                                    // [29]
    virtual void    setCb0C(void *cb) = 0;                        // [30]
    virtual void    setCb10(void *cb) = 0;                        // [31]
    virtual void    setCb14(void *cb) = 0;                        // [32]
};

// 0x0206a728 (140 B, 33 slots, opNew(0x28 = 40 B))
class GLAdsAndroid : public IGLAds {
public:
    ~GLAdsAndroid() override;                                     // [0..1] D1: 0xb659d0, D0: 0xb66a30
    void    v02() override;                                       // [2]  0xb79430
    int32_t v03(int a2, char a3) override;                        // [3]  0xb78ee0
    int32_t v04() override;                                       // [4]  0xb78e10
    int32_t v05(int a2) override;                                 // [5]  0xb78260
    int32_t v06(int a2) override;                                 // [6]  0xb791e0
    void    v07(int a2, int a3, int a4, int a5) override;         // [7]  0xb792f0
    int32_t v08(int a2, int a3, int a4) override;                 // [8]  0xb790e0
    int32_t v09() override;                                       // [9]  0xb79010
    int32_t v10(int a2) override;                                 // [10] 0xb78d00
    void    v11(int a2) override;                                 // [11] 0xb78bf0
    int32_t v12(int a2) override;                                 // [12] 0xb78590
    int32_t v13(int a2) override;                                 // [13] 0xb78480
    int32_t v14(int a2) override;                                 // [14] 0xb78370
    void    v15(int a2) override;                                 // [15] 0xb788c0
    void    v16(int a2) override;                                 // [16] 0xb78ae0
    void    v17(int a2) override;                                 // [17] 0xb789d0
    int32_t v18(int a2) override;                                 // [18] 0xb786a0
    int32_t v19(int a2) override;                                 // [19] 0xb787b0
    void    v20(uint8_t a2) override;                             // [20] 0xb795e0
    void    v21(int a2) override;                                 // [21] 0xb79500
    void    setCb08(void *cb) override;                           // [22] 0xb65a00
    void    setCb04(void *cb) override;                           // [23] 0xb659f0
    void    setCb18(void *cb) override;                           // [24] 0xb65a40
    void    setCb1C(void *cb) override;                           // [25] 0xb65a50
    void    setCb20(void *cb) override;                           // [26] 0xb65a60
    void    setCb24(void *cb) override;                           // [27] 0xb65a70
    int32_t v28() override;                                       // [28] 0xb78180
    int32_t v29() override;                                       // [29] 0xb780a0
    void    setCb0C(void *cb) override;                           // [30] 0xb65a10
    void    setCb10(void *cb) override;                           // [31] 0xb65a20
    void    setCb14(void *cb) override;                           // [32] 0xb65a30

    void *m_callbacks[9];                                         // +0x04..+0x27 -> sizeof == 40 (0x28)
};

} // namespace glads

// ============================================================================
// 2. pugixml (6 classes, 20 slots)
// ============================================================================

namespace pugi {

// 0x0206aef8 (20 B, 3 slots: D1, D0, pure write, sizeof == 4)
class xml_writer {
public:
    virtual ~xml_writer();                                        // [0..1] D1: 0xbc1780, D0: 0xbc25b0
    virtual void write(const void *data, size_t size) = 0;        // [2] pure
};

// 0x0206a7b8 (20 B, 3 slots, sizeof == 8)
class xml_writer_file : public xml_writer {
public:
    ~xml_writer_file() override;                                  // [0..1] D1: 0xbc1b80, D0: 0xbc2400
    void write(const void *data, size_t size) override;           // [2]    0xb67ba0
    void *file;                                                   // +0x04 (FILE*)
};

// 0x0206a7d0 (20 B, 3 slots, sizeof == 8)
class xml_writer_glf_stream : public xml_writer {
public:
    ~xml_writer_glf_stream() override;                            // [0..1] D1: 0xbc17c0, D0: 0xbc2550
    void write(const void *data, size_t size) override;           // [2]    0xb65ce0
    void *stream;                                                 // +0x04 (glf::Stream*)
};

// 0x0206a7e8 (20 B, 3 slots, sizeof == 12)
class xml_writer_stream : public xml_writer {
public:
    ~xml_writer_stream() override;                                // [0..1] D1: 0xbc17a0, D0: 0xbc2580
    void write(const void *data, size_t size) override;           // [2]    0xb67e60
    void *narrow_stream;                                          // +0x04 (std::ostream*)
    void *wide_stream;                                            // +0x08 (std::wostream*)
};

// 0x0206a800 (28 B, 5 slots, sizeof == 8)
class xml_tree_walker {
public:
    virtual ~xml_tree_walker();                                   // [0..1] D1: 0xb65d10, D0: 0xb66a00
    virtual bool begin(void *node);                               // [2]    0xb65d30 (returns true)
    virtual bool for_each(void *node) = 0;                        // [3]    pure
    virtual bool end(void *node);                                 // [4]    0xb65d40 (returns true)
    int32_t _depth;                                               // +0x04
};

// 0x0206a820 (20 B, 3 slots, sizeof == 8)
class xpath_exception : public std::exception {
public:
    ~xpath_exception() noexcept override;                         // [0..1] D1: 0xbc2700, D0: 0xbcfb80
    const char *what() const noexcept override;                   // [2]    0xb65dd0
    const char *m_message;                                        // +0x04
};

} // namespace pugi

// ============================================================================
// 3. vox::vs VehicleSounds Sound & Event Hierarchies (7 classes, 35 slots)
// ============================================================================

namespace vox {
namespace vs {

// 0x0206a898 (28 B, 5 slots, sizeof == 264 = 0x108)
class VSSound {
public:
    virtual ~VSSound();                                           // [0..1] D1: 0xb679f0 (g4r_b679f0), D0: 0xb725f0
    virtual int32_t Reset();                                      // [2]    0xb67450
    virtual int32_t Update(int32_t a) = 0;                        // [3]    pure
    virtual int32_t Mix(void *buf, int32_t *out) = 0;             // [4]    pure
    uint32_t m_soundState[65];                                    // +0x04..+0x107 -> sizeof == 264 (0x108)
};

// 0x0206a8b8 (28 B, 5 slots, VoxAllocInternal(0x130 = 304 B))
class VSLayerSound : public VSSound {
public:
    ~VSLayerSound() override;                                     // [0..1] D1: 0xb72500 (chains to ~VSSound), D0: 0xb720c0
    int32_t Reset() override;                                     // [2]    0xb6fbe0
    int32_t Update(int32_t a) override;                           // [3]    0xb8f730
    int32_t Mix(void *buf, int32_t *out) override;                // [4]    0xb65fc0
    uint32_t m_layerFields[10];                                   // +0x108..+0x12f -> sizeof == 304 (0x130)
};

// 0x0206a8d8 (28 B, 5 slots, VoxAllocInternal(0x108 = 264 B))
class VSEventSound : public VSSound {
public:
    ~VSEventSound() override;                                     // [0..1] D1: 0xb72410 (chains to ~VSSound), D0: 0xb72320
    int32_t Reset() override;                                     // [2]    0xb6f9d0
    int32_t Update(int32_t a) override;                           // [3]    0xb911e0
    int32_t Mix(void *buf, int32_t *out) override;                // [4]    0xb660b0
};

// 0x0206a8f8 (28 B, 5 slots, sizeof == 68 = 0x44)
class VSEvent {
public:
    virtual ~VSEvent();                                           // [0..1] D1: 0xbc2730, D0: 0xbcfdb0
    virtual void   *BindSound(const char *name) = 0;              // [2]    pure
    virtual int32_t GetState();                                   // [3]    0xb67640
    virtual int32_t Process(void *a, int32_t *b) = 0;             // [4]    pure
    uint32_t m_eventFields[16];                                   // +0x04..+0x43 (+0x38 == m_eventFields[13])
};

// 0x0206a918 (28 B, 5 slots, VoxAllocInternal(0x88 = 136 B))
class VSClutchEvent : public VSEvent {
public:
    ~VSClutchEvent() override;                                    // [0..1] D1: 0xb8ec50, D0: 0xb8ee00
    void   *BindSound(const char *name) override;                 // [2]    0xb90af0
    int32_t GetState() override;                                  // [3]    0xb6c740
    int32_t Process(void *a, int32_t *b) override;                // [4]    0xb86db0
    uint32_t m_clutchFields[17];                                  // +0x44..+0x87 -> sizeof == 136 (0x88)
};

// 0x0206a938 (28 B, 5 slots, VoxAllocInternal(0x80 = 128 B))
class VSTurboDumpEvent : public VSEvent {
public:
    ~VSTurboDumpEvent() override;                                 // [0..1] D1: 0xb8e9f0 (g4r_b8e9f0), D0: 0xb8ec10
    void   *BindSound(const char *name) override;                 // [2]    0xb90980
    int32_t GetState() override;                                  // [3]    0xb6c6e0
    int32_t Process(void *a, int32_t *b) override;                // [4]    0xb85da0
    uint32_t m_turboFields[15];                                   // +0x44..+0x7f -> sizeof == 128 (0x80)
};

// 0x0206a958 (28 B, 5 slots, VoxAllocInternal(0x4C = 76 B))
class VSSimpleEvent : public VSEvent {
public:
    ~VSSimpleEvent() override;                                    // [0..1] D1: 0xb8f5d0 (g4r_b8f5d0), D0: 0xb8fd30
    void   *BindSound(const char *name) override;                 // [2]    0xb90890
    // [3] inherits VSEvent::GetState (0xb67640)
    int32_t Process(void *a, int32_t *b) override;                // [4]    0xb68140
    uint32_t m_simpleFields[2];                                   // +0x44..+0x4b -> sizeof == 76 (0x4C)
};

// ============================================================================
// 4. Wave 30A-rem: vox::vs VehicleSounds Data Generators (4 classes, 30 slots)
// ============================================================================

// 0x0206a838 (20 B _ZTV, 3 slots: D1, D0, pure GetData, sizeof == 4)
class VSDataGeneratorBase : public vox::MinibusDataGeneratorInterface {
public:
    ~VSDataGeneratorBase() override;                              // [0..1] D1: 0xb65de0, D0: 0xb669d0
    // [2] inherits pure GetData from vox::MinibusDataGeneratorInterface
};

// 0x0206a868 (44 B _ZTV, 9 slots: D1, D0, pure GetData, [3..8] 3D getters/setters, sizeof == 276)
class VehicleSounds3DBase : public vox::MinibusDataGeneratorInterface {
public:
    ~VehicleSounds3DBase() override;                              // [0..1] D1: 0xb65e00, D0: 0xb669a0
    // [2] inherits pure GetData from vox::MinibusDataGeneratorInterface
    virtual uint32_t *Get3DEmitterParameters(uint32_t *out);      // [3] 0xb65e20
    virtual uint32_t *Get3DPositionState(uint32_t *out);          // [4] 0xb65ea0
    virtual uint32_t *Get3DVelocityState(uint32_t *out);          // [5] 0xb65f40
    virtual uint32_t *Set3DEmitterParameters(uint32_t *in);       // [6] 0xb65e60
    virtual uint32_t *Set3DPositionState(uint32_t *in);           // [7] 0xb65ef0
    virtual uint32_t *Set3DVelocityState(uint32_t *in);           // [8] 0xb65f80

    uint8_t m_3dEmitterParams[28];                                // +0x04..+0x1f (Vox3DEmitterParameters)
    uint8_t m_3dPositionState[84];                                // +0x20..+0x73 (3D pos/vel state)
    uint8_t m_voxFilters[160];                                    // +0x74..+0x113 (4x VoxFilter) -> sizeof == 276
};

// 0x0206a988 (44 B _ZTV, 9 slots, 0 pure, VoxAllocInternal(0x5DC = 1500 B))
class VehicleSoundsInternal : public VehicleSounds3DBase {
public:
    ~VehicleSoundsInternal() override;                            // [0..1] D1: 0xb8f050 (g4r_b8f050), D0: 0xb8f590
    int GetData(int *buf, int nbSamples, int flags) override;     // [2] 0xb8dab0 (g4r_b8dab0)
    uint32_t *Get3DEmitterParameters(uint32_t *out) override;     // [3] 0xb67970 (g4r_b67970)
    uint32_t *Get3DPositionState(uint32_t *out) override;         // [4] 0xb678d0 (g4r_b678d0)
    uint32_t *Get3DVelocityState(uint32_t *out) override;         // [5] 0xb67840 (g4r_b67840)
    uint32_t *Set3DEmitterParameters(uint32_t *in) override;      // [6] 0xb677c0 (g4r_b677c0)
    uint32_t *Set3DPositionState(uint32_t *in) override;          // [7] 0xb67720 (g4r_b67720)
    uint32_t *Set3DVelocityState(uint32_t *in) override;          // [8] 0xb67690 (g4r_b67690)

    uint8_t m_internalState[1224];                                // +0x114..+0x5db -> sizeof == 1500 (0x5DC)
};

// 0x0206a9c8 (44 B _ZTV, 9 slots, 0 pure, opNew(8 B), pImpl wrapper)
class VehicleSounds : public vox::MinibusDataGeneratorInterface {
public:
    ~VehicleSounds() override;                                    // [0..1] D1: 0xb66ab0, D0: 0xb68f30
    int GetData(int *buf, int nbSamples, int flags) override;     // [2] 0xb66160
    virtual int32_t Get3DEmitterParameters(uint32_t *out);        // [3] 0xb661a0
    virtual int32_t Get3DPositionState(uint32_t *out);            // [4] 0xb661d0
    virtual int32_t Get3DVelocityState(uint32_t *out);            // [5] 0xb66200
    virtual int32_t Set3DEmitterParameters(uint32_t *in);         // [6] 0xb66230
    virtual int32_t Set3DPositionState(uint32_t *in);             // [7] 0xb66260
    virtual int32_t Set3DVelocityState(uint32_t *in);             // [8] 0xb66290

    VehicleSoundsInternal *m_impl;                                // +0x04 -> sizeof == 8
};

} // namespace vs
} // namespace vox

void VerifyTU20MiddlewareLayouts();
