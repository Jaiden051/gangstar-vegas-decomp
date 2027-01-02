#include "Game/CoreStates/CoreSubManagers.h"

#include "Core/Utils/DecompTypes.h"

#include <cstring>

extern "C" int32_t g4r_732e40(void *g4p_a1);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// 1. SwfManager
// ============================================================================

void SwfManager::VerifyLayout()
{
    static_assert(sizeof(G4SharedPtrRaw) == 0x08, "G4SharedPtrRaw size mismatch");
    static_assert(alignof(G4SharedPtrRaw) == 4, "G4SharedPtrRaw align mismatch");
    static_assert(sizeof(SwfManager) == 0x38, "SwfManager size mismatch");
    static_assert(alignof(SwfManager) == 4, "SwfManager align mismatch");
    static_assert(offsetof(SwfManager, m_menus) == 0x00, "SwfManager::m_menus");
    static_assert(offsetof(SwfManager, m_menuStack) == 0x28, "SwfManager::m_menuStack");
    static_assert(offsetof(SwfManager, m_needUnload) == 0x34, "SwfManager::m_needUnload");
    static_assert(offsetof(SwfManager, m_isVideoPlayerLoaded) == 0x35, "SwfManager::m_isVideoPlayerLoaded");
    static_assert(offsetof(TailProbe<SwfManager>, m_probe) == 0x36, "SwfManager dsize must be 54");
}

// Binary VA: 0x732ce0
SwfManager *SwfManager::GetInstance()
{
    return reinterpret_cast<SwfManager *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(dword_20DDDC0 + 912)));
}

// Binary VA: 0x732d00
SwfManager::SwfManager()
    : m_menus{{nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}}
    , m_menuStack{nullptr, nullptr, nullptr}
    , m_needUnload(false)
    , m_isVideoPlayerLoaded(false)
{
}

// Binary VA: 0x732e40 -> g4r_732e40 (non-virtual, zero vptr clash)
SwfManager::~SwfManager()
{
    g4r_732e40(this);
}

// ============================================================================
// 2. SideMissionManager
// ============================================================================

void SideMissionManager::VerifyLayout()
{
    static_assert(sizeof(SideMissionManager) == 1, "SideMissionManager must be empty pure-static class");
    static_assert(alignof(SideMissionManager) == 1, "SideMissionManager align mismatch");
}

int32_t &SideMissionManager::NextMissionTimer()
{
    return *reinterpret_cast<int32_t *>(&dword_20D5E40);
}

int32_t &SideMissionManager::Step()
{
    return *reinterpret_cast<int32_t *>(&dword_20D5E50);
}

SideMission *&SideMissionManager::CurrentMission()
{
    return *reinterpret_cast<SideMission **>(&dword_20D5E60);
}

TaxiSideMission *&SideMissionManager::TaxiMission()
{
    return *reinterpret_cast<TaxiSideMission **>(&dword_20D5E70);
}

DeliverySideMission *&SideMissionManager::DeliveryMission()
{
    return *reinterpret_cast<DeliverySideMission **>(&dword_20D5E80);
}

AmbulanceSideMission *&SideMissionManager::AmbulanceMission()
{
    return *reinterpret_cast<AmbulanceSideMission **>(&dword_20D5E90);
}

// ============================================================================
// 3. struct PhysicsStateManager
// ============================================================================

void PhysicsStateManager::VerifyLayout()
{
    static_assert(sizeof(PhysicsStateManager) == 0x64, "PhysicsStateManager size mismatch");
    static_assert(alignof(PhysicsStateManager) == 4, "PhysicsStateManager align mismatch");
    static_assert(offsetof(PhysicsStateManager, m_states) == 0x00, "PhysicsStateManager::m_states");
}

// Binary VA: 0x6c4d30
PhysicsStateManager::PhysicsStateManager()
{
    std::memset(m_states, 0, sizeof(m_states));
}

// Binary VA: 0x6c4e00
PhysicsStateManager::~PhysicsStateManager()
{
    for (int i = 0; i < 25; ++i)
    {
        if (m_states[i] != nullptr)
        {
            G4_VCALL<void>(m_states[i], 4); // deleting destructor
            m_states[i] = nullptr;
        }
    }
}

// ============================================================================
// 4. struct VirtualButtonManager
// ============================================================================

void VirtualButtonManager::VerifyLayout()
{
    static_assert(sizeof(VirtualButtonManager) == 0x24, "VirtualButtonManager size mismatch");
    static_assert(alignof(VirtualButtonManager) == 4, "VirtualButtonManager align mismatch");
    static_assert(offsetof(VirtualButtonManager, m_str00) == 0x00, "VirtualButtonManager::m_str00");
    static_assert(offsetof(VirtualButtonManager, m_str04) == 0x04, "VirtualButtonManager::m_str04");
    static_assert(offsetof(VirtualButtonManager, m_str08) == 0x08, "VirtualButtonManager::m_str08");
    static_assert(offsetof(VirtualButtonManager, m_navIdx) == 0x0c, "VirtualButtonManager::m_navIdx");
    static_assert(offsetof(VirtualButtonManager, m_str20) == 0x20, "VirtualButtonManager::m_str20");
}

// Binary VA: 0xbf9fc0
VirtualButtonManager::VirtualButtonManager(
    const void *s0,
    const void *s1,
    const void *s2,
    int32_t n0,
    int32_t n1,
    int32_t n2,
    int32_t n3,
    int32_t n4,
    const void *s3)
    : m_str00{reinterpret_cast<char *>(&dword_213B814)}
    , m_str04{reinterpret_cast<char *>(&dword_213B814)}
    , m_str08{reinterpret_cast<char *>(&dword_213B814)}
    , m_navIdx{n0, n1, n2, n3, n4}
    , m_str20{reinterpret_cast<char *>(&dword_213B814)}
{
    g4_std::string::assign_str(&m_str00, const_cast<void *>(s0));
    g4_std::string::assign_str(&m_str04, const_cast<void *>(s1));
    g4_std::string::assign_str(&m_str08, const_cast<void *>(s2));
    g4_std::string::assign_str(&m_str20, const_cast<void *>(s3));
}

// ============================================================================
// 5. CControlManager
// ============================================================================

void CControlManager::VerifyLayout()
{
    static_assert(sizeof(CControlManager) == 0x34, "CControlManager size mismatch");
    static_assert(alignof(CControlManager) == 4, "CControlManager align mismatch");
    static_assert(offsetof(CControlManager, m_currentHandler) == 0x04, "CControlManager::m_currentHandler");
    static_assert(offsetof(CControlManager, m_handlers) == 0x08, "CControlManager::m_handlers");
    static_assert(offsetof(CControlManager, m_field1C) == 0x1c, "CControlManager::m_field1C");
    static_assert(offsetof(CControlManager, m_flags20) == 0x20, "CControlManager::m_flags20");
    static_assert(offsetof(CControlManager, m_field28) == 0x28, "CControlManager::m_field28");
    static_assert(offsetof(CControlManager, m_field2C) == 0x2c, "CControlManager::m_field2C");
    static_assert(offsetof(CControlManager, m_field30) == 0x30, "CControlManager::m_field30");
}

// Binary VA: 0x9ad100
CControlManager::CControlManager()
    : m_currentHandler(nullptr)
    , m_handlers{nullptr, nullptr, nullptr, nullptr, nullptr}
    , m_flags20{false, false, true, false, true}
    , m_field28(0)
    , m_field2C(-1)
    , m_field30(0)
{
    g4_CControlManager_InitOwnFields(this);
}

// Binary VA: 0x964fe0 (D1) / 0x967eb0 (D0)
CControlManager::~CControlManager()
{
    for (int i = 0; i < 4; ++i)
    {
        if (m_handlers[i] != nullptr)
            G4_VCALL<void>(m_handlers[i], 4); // deleting destructor
        m_handlers[i] = nullptr;
    }
}

// ============================================================================
// 6. TrailMgr
// ============================================================================

void TrailMgr::VerifyLayout()
{
    static_assert(sizeof(G4TrailRaw) == 0x68, "G4TrailRaw size mismatch");
    static_assert(alignof(G4TrailRaw) == 4, "G4TrailRaw align mismatch");
    static_assert(sizeof(TrailMgr) == 0x288, "TrailMgr size mismatch");
    static_assert(alignof(TrailMgr) == 4, "TrailMgr align mismatch");
    static_assert(sizeof(G4TrailRaw) == 104, "G4TrailRaw size");
    static_assert(offsetof(G4TrailRaw, m_vertexBuffer) == 0x5c, "G4TrailRaw::m_vertexBuffer");
    static_assert(offsetof(TrailMgr, m_trails) == 0x04, "TrailMgr::m_trails");
    static_assert(offsetof(TrailMgr, m_trailInUse) == 0x274, "TrailMgr::m_trailInUse");
    static_assert(offsetof(TrailMgr, m_numTrails) == 0x27c, "TrailMgr::m_numTrails");
    static_assert(offsetof(TrailMgr, m_stepSize) == 0x280, "TrailMgr::m_stepSize");
    static_assert(offsetof(TrailMgr, m_trailType) == 0x284, "TrailMgr::m_trailType");
}

// Binary VA: 0x635600
TrailMgr::TrailMgr()
{
    g4_TrailMgr_InitOwnFields(this);
}

// Binary VA: 0x61ecd0 (D1) / 0x61f150 (D0)
TrailMgr::~TrailMgr()
{
    for (int i = 5; i >= 0; --i)
        G4_VCALL<void>(&m_trails[i], 0); // Trail::D1 non-deleting destructor
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B628, _ZTV8TrailMgr, 8); // [ZTV] 0x204b628
G4_BIND_VTABLE(off_20670A0, _ZTV15CControlManager, 8); // [ZTV] 0x20670a0
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
