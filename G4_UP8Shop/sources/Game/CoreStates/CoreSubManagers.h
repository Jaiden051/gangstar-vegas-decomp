#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstddef>
#include <cstdint>

class IControlHandler;
class PhysicsState;
class SideMission;
class TaxiSideMission;
class DeliverySideMission;
class AmbulanceSideMission;

// Raw boost::shared_ptr<T> x86/ARM32 layout (8 bytes, align 4).
// Used in SwfManager::m_menus[5] (+0x00..+0x27).
struct G4SharedPtrRaw {
    void *m_ptr;      // +0x00 (T* px)
    void *m_refCount; // +0x04 (boost::detail::sp_counted_base* pn.pi_)
};

// Raw embedded Trail subobject (104 bytes, align 4; vtable off_204B618 [2 slots]).
// Used in TrailMgr::m_trails[6] (+0x04..+0x273); destroyed in reverse order [5..0] in ~TrailMgr.
struct G4TrailRaw {
    void    *m_vptr;             // +0x00 (off_204B618)
    int32_t  m_maxLifetimeMs;    // +0x04 (init 600)
    float    m_width;            // +0x08 (init 25.0f)
    int32_t  m_uvStyleIndex;     // +0x0c
    int32_t  m_maxPoints;        // +0x10
    uint32_t m_words14[4];       // +0x14..+0x23
    void    *m_points;           // +0x24 (stride 32 B: 8 floats/point)
    uint32_t m_word28;           // +0x28
    int32_t  m_activePointCount; // +0x2c
    G4Vec3f  m_lastPos;          // +0x30..+0x3b
    G4Vec3f  m_lastDir;          // +0x3c..+0x47
    uint32_t m_words48[2];       // +0x48..+0x4f
    uint8_t  m_colorRGBA[4];     // +0x50..+0x53 (init 0xFF,0xFF,0xFF,0xFF)
    bool     m_isActive;         // +0x54 (init false; +3 pad)
    uint32_t m_word58;           // +0x58
    void    *m_vertexBuffer;     // +0x5c (glitch::video::IBuffer *)
    uint32_t m_words60[2];       // +0x60..+0x67
};

// ============================================================================
// Wave 17 (Slice #34): Core Non-Singleton, UI, Physics & FX Sub-Managers
// 6 zero-PCH classes (plus AchievementManager::{Achievements,Trophies,Tattoos})
// ============================================================================

// 1. SwfManager (TU09, non-virtual, owned by CApp at *(dword_20DDDC0 + 0x390))
// Heap alloc: sub_4EBBF0(0x38, 1). GetInstance: 0x732ce0.
// sizeof == 56 (0x38), dsize == 54 (0x36 -- TAIL PAD TRAP), align == 4.
class SwfManager {
public:
    struct MenuInfo {
        void    *m_flashFx;       // +0x00 (gameswf::FlashFX *)
        uint32_t m_menuId;        // +0x04 (0..4)
        bool     m_pendingUnload; // +0x08 (+3 pad)
    };

    SwfManager();  // C1: 0x732d00
    ~SwfManager(); // D1 (non-virtual): 0x732e40 -> g4r_732e40

    static SwfManager *GetInstance(); // 0x732ce0
    static void VerifyLayout();

    G4SharedPtrRaw m_menus[5];          // +0x00..+0x27 (5x boost::shared_ptr<MenuInfo>, 40 B)
    G4VectorRaw    m_menuStack;         // +0x28..+0x33 (std::vector<boost::shared_ptr<MenuInfo>>)
    bool           m_needUnload;        // +0x34 (init false)
    bool           m_isVideoPlayerLoaded; // +0x35 (init false; dsize == 54, NO explicit pad)
};

// 2. SideMissionManager (TU05, pure-static utility class, NO vtable/ctor/dtor)
// sizeof == 1, dsize == 1, align == 1.
// Reference accessors bind directly to .bss globals dword_20D5E40..dword_20D5E90.
class SideMissionManager {
public:
    static int32_t               &NextMissionTimer(); // dword_20D5E40
    static int32_t               &Step();             // dword_20D5E50
    static SideMission          *&CurrentMission();   // dword_20D5E60
    static TaxiSideMission      *&TaxiMission();      // dword_20D5E70
    static DeliverySideMission  *&DeliveryMission();  // dword_20D5E80
    static AmbulanceSideMission *&AmbulanceMission(); // dword_20D5E90

    static void VerifyLayout();
};

// 3. struct PhysicsStateManager (TU07, DFD:13313 `struct` tag, non-virtual)
// Heap alloc: sub_4EBBF0(0x64, 1).
// sizeof == 100 (0x64), dsize == 100, align == 4.
struct PhysicsStateManager {
    PhysicsStateManager();  // C1: 0x6c4d30
    ~PhysicsStateManager(); // D1 (non-virtual): 0x6c4e00

    static void VerifyLayout();

    PhysicsState *m_states[25]; // +0x00..+0x63 (25 fixed FSM state slots, zeroed in C1)
};

// 4. struct VirtualButtonManager (TU24, DFD:13519 `struct` tag, non-virtual)
// Heap alloc: opNew(0x24) in g4r_be7c70 inside the 96-byte nav manager (dword_20DE680).
// sizeof == 36 (0x24), dsize == 36, align == 4.
struct VirtualButtonManager {
    VirtualButtonManager(
        const void *s0,
        const void *s1,
        const void *s2,
        int32_t n0,
        int32_t n1,
        int32_t n2,
        int32_t n3,
        int32_t n4,
        const void *s3); // C1: 0xbf9fc0

    static void VerifyLayout();

    G4CowStringSlot m_str00;     // +0x00 (button/SWF path string)
    G4CowStringSlot m_str04;     // +0x04
    G4CowStringSlot m_str08;     // +0x08
    int32_t         m_navIdx[5]; // +0x0c..+0x1f (5x neighbor indices / flags)
    G4CowStringSlot m_str20;     // +0x20
};

// 5. CControlManager (TU17, vtable off_20670A0 [2 slots])
// Heap alloc: sub_4EBBF0(0x34, 1); owned by CApp at *(dword_20DDDC0 + 0x364).
// sizeof == 52 (0x34), dsize == 52, align == 4.
class CControlManager {
public:
    CControlManager();          // C1: 0x9ad100
    virtual ~CControlManager(); // [0..1] D1: 0x964fe0, D0: 0x967eb0

    static void VerifyLayout();

    IControlHandler *m_currentHandler; // +0x04 (active handler pointer)
    IControlHandler *m_handlers[5];    // +0x08..+0x1b ([0..3] deleted via D0 in ~CControlManager)
    uint32_t m_field1C;        // +0x1c
    bool     m_flags20[5];     // +0x20..+0x24 (init 0, 0, 1, 0, 1)
    uint32_t m_field28;        // +0x28 (init 0)
    int32_t  m_field2C;        // +0x2c (init -1)
    uint32_t m_field30;        // +0x30 (init 0)
};

// 6. TrailMgr (TU04, vtable off_204B628 [2 slots])
// Heap alloc: sub_4EBBF0(0x288, 1) in g4r_64d8c0.
// sizeof == 648 (0x288), dsize == 648, align == 4.
class TrailMgr {
public:
    TrailMgr();          // C1: 0x635600
    virtual ~TrailMgr(); // [0..1] D1: 0x61ecd0, D0: 0x61f150

    static void VerifyLayout();

    G4TrailRaw m_trails[6];     // +0x04..+0x273 (6x 104 B Trail, vtable off_204B618)
    bool       m_trailInUse[6]; // +0x274..+0x279 (init false)
    int32_t    m_numTrails;     // +0x27c (init 0)
    float      m_stepSize;      // +0x280 (init 0.0f)
    int32_t    m_trailType;     // +0x284 (init 0)
};

// TU-local helpers for large ctor bodies
void g4_CControlManager_InitOwnFields(CControlManager *self);
void g4_TrailMgr_InitOwnFields(TrailMgr *self);
