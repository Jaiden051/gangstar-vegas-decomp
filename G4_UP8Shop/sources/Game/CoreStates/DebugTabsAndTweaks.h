#pragma once

#include "Game/Camera/Camera.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Wave 20 Slice C1 (Slice #43): GlfTweakableBase, glitch::debugger::CTweakable,
// and all 16 concrete *Tab / *Tweaks / *Debugs subclasses (18 classes, 18 vtables).
// Zero PCH churn:
//   - Avoids `glf::debugger::Tweakable` namespace (DFD:6144) via `GlfTweakableBase`.
//   - Preserves exact Itanium tail-padding reuse (`GlfTweakableBase` dsize == 85,
//     `SpawnManagerTweaks` dsize == 97).
// ============================================================================

// 1. GlfTweakableBase (zero-PCH shadow of glf::debugger::Tweakable, off_206DC60 [5 slots])
// CRITICAL TAIL PAD: sizeof == 88 (0x58), dsize == 85 (0x55), align == 4.
// NO explicit trailing pad — ::Tweakable packs bool m_flag55 at +0x55!
class GlfTweakableBase {
public:
    GlfTweakableBase();                            // C1: 0xc95fd0
    virtual ~GlfTweakableBase();                   // [0..1] D1: 0xc96cf0, D0: 0xc96e10
    virtual const char *GetInstanceName() const;   // [2]    0xc95fa0
    virtual void WriteValues(void *outStr);        // [3]    0xc95fb0 (NOP)
    virtual void OnSetValue(const void *nameStr);  // [4]    0xc95fc0 (NOP)

    static void VerifyLayout();

    // Embedded root SGroup (+0x04..+0x3b, 56 B):
    G4CowStringSlot m_rootGroupName;   // +0x04
    G4RbTreeRaw     m_rootValues;      // +0x08..+0x1f (24 B)
    G4VectorRaw     m_rootValueOrder;  // +0x20..+0x2b (12 B, std::vector<std::string>)
    G4VectorRaw     m_rootSubGroups;   // +0x2c..+0x37 (12 B)
    void           *m_rootParentGroup; // +0x38
    void           *m_currentGroup;    // +0x3c (init -> &m_rootGroupName)
    G4CowStringSlot m_instanceName;    // +0x40
    G4VectorRaw     m_listeners;       // +0x44..+0x4f (12 B)
    uint32_t        m_field50;         // +0x50
    bool            m_isPersistent;    // +0x54 (dsize == 85, NO trailing pad!)
};

namespace glitch {
namespace debugger {

// 2. glitch::debugger::CTweakable (TU10, off_205A788 [7 slots])
// sizeof == 92 (0x5c), dsize == 92, align == 4.
class CTweakable : public GlfTweakableBase {
public:
    CTweakable();
    explicit CTweakable(void *debugger);
    ~CTweakable() override;                            // [0..1] D1: 0x7e5400, D0: 0x7e5ad0
    const char *GetInstanceName() const override;      // [2]    0x7e43e0 (dispatches to getInstanceName)
    void OnSetValue(const void *nameStr) override;     // [4]    0x7e4400 (dispatches to onSetValue)
    virtual const char *getInstanceName() const;       // [5]    0x7e43d0
    virtual void onSetValue(const void *nameStr);      // [6]    0x7e4420 (NOP)

    static void VerifyLayout();

    void *m_debugger; // +0x58 (align 4 skips GlfTweakableBase tail pad +0x55..+0x57)
};

} // namespace debugger
} // namespace glitch

// ============================================================================
// All 16 Concrete glitch::debugger::CTweakable Subclasses (7 slots each)
// ============================================================================

// 3. MenuTweak (TU10, off_205A7C8): sizeof == 92 (0x5c), dsize == 92.
class MenuTweak : public glitch::debugger::CTweakable {
public:
    MenuTweak();
    ~MenuTweak() override; // [0..1] D1: 0x7e5aa0, D0: 0x7e5a60

    static void VerifyLayout();
};

// 4. VehicleTab (TU15, off_205E808): sizeof == 116 (0x74), dsize == 116.
class VehicleTab : public glitch::debugger::CTweakable {
public:
    VehicleTab();
    ~VehicleTab() override;                        // [0..1] D1: 0x8afb10, D0: 0x8afd30
    void onSetValue(const void *nameStr) override; // [6]    0x890500 [g4r_890500]

    static void VerifyLayout();

    void           *m_vehicle; // +0x5c
    G4CowStringSlot m_str60;   // +0x60 (destroyed in D1)
    uint32_t        m_field64; // +0x64
    bool            m_flag68;  // +0x68
    bool            m_flag69;  // +0x69 (+2 B pad)
    float           m_float6C; // +0x6c
    float           m_float70; // +0x70
};

// 5. DrivingControlTab (TU17, off_2067108): sizeof == 96 (0x60), dsize == 96.
class DrivingControlTab : public glitch::debugger::CTweakable {
public:
    DrivingControlTab();
    ~DrivingControlTab() override;                 // [0..1] D1: 0xa04030, D0: 0xa03ff0
    void onSetValue(const void *nameStr) override; // [6]    0x965070 (NOP)

    static void VerifyLayout();

    void *m_handler; // +0x5c
};

// 6. CharacterTab (TU17, off_20678A8): sizeof == 324 (0x144), dsize == 324.
class CharacterTab : public glitch::debugger::CTweakable {
public:
    struct ModuleInfo {
        G4CowStringSlot m_name; // +0x00
        uint32_t        m_id;   // +0x04
    };

    CharacterTab();
    ~CharacterTab() override;                      // [0..1] D1: 0x967090, D0: 0x969940
    void onSetValue(const void *nameStr) override; // [6]    0x9ee8c0 [g4r_9ee8c0]

    static void VerifyLayout();

    G4VectorRaw     m_modules;       // +0x5c..+0x67 (std::vector<ModuleInfo>, stride 8)
    void           *m_character;     // +0x68
    uint32_t        m_field6C;       // +0x6c
    void           *m_heapArray70;   // +0x70 (opDeleteArray in D1)
    uint8_t         m_state74[0xbc]; // +0x74..+0x12f
    G4CowStringSlot m_str130[5];     // +0x130..+0x143 (5x string, destroyed in reverse order in D1)
};

// 7. SpawnManagerTweaks (TU18, off_2068FC8): TAIL PAD sizeof == 100 (0x64), dsize == 97 (0x61).
class SpawnManagerTweaks : public glitch::debugger::CTweakable {
public:
    SpawnManagerTweaks();
    ~SpawnManagerTweaks() override;                // [0..1] D1: 0xa87270, D0: 0xa87420
    void onSetValue(const void *nameStr) override; // [6]    0xa87b30

    static void VerifyLayout();

    G4CowStringSlot m_buttonStr;     // +0x5c (destroyed in D1)
    bool            m_addToDebugger; // +0x60 (dsize == 97, NO trailing pad!)
};

// 8. PathFindingTweaks (TU18, off_2069008): sizeof == 112 (0x70), dsize == 112.
class PathFindingTweaks : public glitch::debugger::CTweakable {
public:
    PathFindingTweaks();
    ~PathFindingTweaks() override;                 // [0..1] D1: 0xa87220, D0: 0xa86f80
    void onSetValue(const void *nameStr) override; // [6]    0xa86790

    static void VerifyLayout();

    G4CowStringSlot m_buttonStr;             // +0x5c (destroyed in D1)
    bool            m_drawNavMeshNodes[2][4];// +0x60..+0x67 ([0]=Default, [1]=Dynamic)
    bool            m_drawQuadtree[2];       // +0x68..+0x69 (+2 B pad)
    uint32_t        m_nodeFlagShift;         // +0x6c (init 5)
};

// 9. DebuggingTweaks (TU18, off_2069048): sizeof == 96 (0x60), dsize == 96.
class DebuggingTweaks : public glitch::debugger::CTweakable {
public:
    DebuggingTweaks();
    ~DebuggingTweaks() override;                   // [0..1] D1: 0xa871d0, D0: 0xa873c0
    void onSetValue(const void *nameStr) override; // [6]    0xa86240 (NOP)

    static void VerifyLayout();

    G4CowStringSlot m_buttonStr; // +0x5c (destroyed in D1)
};

// 10. CubeMapTweaks (TU18, off_2069088): sizeof == 92 (0x5c), dsize == 92.
class CubeMapTweaks : public glitch::debugger::CTweakable {
public:
    CubeMapTweaks();
    explicit CubeMapTweaks(void *debugger);        // C1: 0xa87fc0
    ~CubeMapTweaks() override;                     // [0..1] D1: 0xa870d0, D0: 0xa872c0

    static void VerifyLayout();
};

// 11. TreeTweaks (TU18, off_20690C8): sizeof == 92 (0x5c), dsize == 92.
class TreeTweaks : public glitch::debugger::CTweakable {
public:
    TreeTweaks();
    ~TreeTweaks() override;                        // [0..1] D1: 0xa870a0, D0: 0xa87300
    void onSetValue(const void *nameStr) override; // [6]    0xa86a50

    static void VerifyLayout();
};

// 12. WaterTweaks (TU18, off_2069108): sizeof == 92 (0x5c), dsize == 92.
class WaterTweaks : public glitch::debugger::CTweakable {
public:
    WaterTweaks();
    ~WaterTweaks() override; // [0..1] D1: 0xa87070, D0: 0xa87380

    static void VerifyLayout();
};

// 13. PhysicTweaks (TU18, off_2069148): sizeof == 92 (0x5c), dsize == 92.
class PhysicTweaks : public glitch::debugger::CTweakable {
public:
    PhysicTweaks();
    ~PhysicTweaks() override; // [0..1] D1: 0xa87040, D0: 0xa87340

    static void VerifyLayout();
};

// 14. HUDDebugs (TU18, off_2069188): sizeof == 100 (0x64), dsize == 100.
class HUDDebugs : public glitch::debugger::CTweakable {
public:
    HUDDebugs();
    ~HUDDebugs() override;                         // [0..1] D1: 0xa87170, D0: 0xa87480
    void onSetValue(const void *nameStr) override; // [6]    0xa877a0

    static void VerifyLayout();

    G4CowStringSlot m_toggleHudBtn;    // +0x5c (destroyed in D1)
    G4CowStringSlot m_toggleScreenBtn; // +0x60 (destroyed in D1)
};

// 15. CameraDebugs (TU18, off_20691C8): sizeof == 92 (0x5c), dsize == 92.
class CameraDebugs : public glitch::debugger::CTweakable {
public:
    CameraDebugs();
    ~CameraDebugs() override; // [0..1] D1: 0xa87010, D0: 0xa86f00

    static void VerifyLayout();
};

// 16. OptimTweaks (TU18, off_2069208): sizeof == 92 (0x5c), dsize == 92.
class OptimTweaks : public glitch::debugger::CTweakable {
public:
    OptimTweaks();
    ~OptimTweaks() override;                       // [0..1] D1: 0xa86fe0, D0: 0xa86f40
    void onSetValue(const void *nameStr) override; // [6]    0xa86230 (NOP)

    static void VerifyLayout();
};

// 17. Cinematic (TU18, off_2069248): sizeof == 192 (0xc0), dsize == 192.
// ABI note: slot [6] sub_A8E8F0 had a phantom `long double` param in TU18; calls g4r_a8e8f0 directly.
class Cinematic : public glitch::debugger::CTweakable {
public:
    struct SourceSlot {
        int32_t         m_selectedIdx; // +0x00
        G4CowStringSlot m_buttonLabel; // +0x04 ("{button}")
        const char     *m_directory;   // +0x08
        G4VectorRaw     m_entries;     // +0x0c..+0x17 (std::vector<std::pair<std::string, uint32_t>>, stride 8)
        const char     *m_groupName;   // +0x18
        const char     *m_playLabel;   // +0x1c
    };

    Cinematic();
    ~Cinematic() override;                         // [0..1] D1: 0xa87550, D0: 0xa89750
    void onSetValue(const void *nameStr) override; // [6]    0xa8e8f0 [g4r_a8e8f0]

    static void VerifyLayout();

    SourceSlot      m_sources[3]; // +0x5c..+0xbb (Sync, Raw, Uncompiled SVN)
    G4CowStringSlot m_stopButton; // +0xbc (destroyed first in D1)
};

// 18. GlobalTweaks (TU18, off_2069288): sizeof == 116 (0x74), dsize == 116.
class GlobalTweaks : public glitch::debugger::CTweakable {
public:
    GlobalTweaks();
    ~GlobalTweaks() override;                      // [0..1] D1: 0xa87100, D0: 0xa874e0
    void onSetValue(const void *nameStr) override; // [6]    0xa89810

    static void VerifyLayout();

    int32_t         m_field5C; // +0x5c
    int32_t         m_field60; // +0x60
    bool            m_flag64;  // +0x64 (+3 B pad)
    G4CowStringSlot m_str68;   // +0x68 (destroyed in D1)
    G4CowStringSlot m_str6C;   // +0x6c (destroyed in D1)
    G4CowStringSlot m_str70;   // +0x70 (destroyed in D1)
};
