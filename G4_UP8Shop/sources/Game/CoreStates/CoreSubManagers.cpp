#include "Game/CoreStates/CoreSubManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include <new>
#include <new>

#include <cstring>

// Note: SwfManager moved to Game/HUD/SwfManager.cpp (Stage 1 Wave 2A).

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


// ============================================================================
// VirtualButtonManager helpers (TU24; 0xbf9fc0, 0xbfa060, 0xbfa330)
// ============================================================================

namespace {

constexpr double kHighlightTextColorSelected = static_cast<double>(0xFF8500);
constexpr double kHighlightTextColorDefault  = static_cast<double>(0xFFFFFF);

struct SwfASValueNumber {
    uint16_t type;
    uint16_t pad;
    double   value __attribute__((packed, aligned(4)));
};

struct SwfInlineString {
    int8_t        sizeFlag;
    char          inlineData[7];
    void         *capacity;
    gameswf::Self *heapData;
    int16_t       hashLo;
    int8_t        hashHi;
    uint8_t       flags;

    void Init(const char *text, size_t len)
    {
        sizeFlag = 1;
        inlineData[0] = '\0';
        gameswf::String::resize(reinterpret_cast<gameswf::String::Self *>(this), static_cast<int>(len));
        gameswf::Self *dst = (sizeFlag == -1)
            ? heapData
            : reinterpret_cast<gameswf::Self *>(inlineData);
        gameswf::Strcpy_s(dst, reinterpret_cast<char *>(len + 1),
                          reinterpret_cast<gameswf::Self *>(const_cast<char *>(text)), nullptr);
        hashLo = -1;
        hashHi = 127;
        flags |= 1u;
    }

    void Destroy()
    {
        if (sizeFlag == -1 && (flags & 1u) != 0)
            gameswf::free_internal(heapData, capacity, 0);
    }
};

uint32_t GetCowStringLength(const G4CowStringSlot &str)
{
    return reinterpret_cast<const uint32_t *>(str.data)[-3];
}

// Binary VA: 0xbfa060
void SetHighlightTextColor(VirtualButtonManager &button, bool isSelected)
{
    SwfManager::MenuInfo *menuInfo =
        SwfManager::GetInstance()->GetMenuInfo(static_cast<uint32_t>(button.m_navIdx[4]));
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr)
        return;

    alignas(4) uint8_t targetHandle[36];
    alignas(4) uint8_t emptyParent[36];
    gameswf::CharacterHandle::Construct(reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent), nullptr);
    gameswf::RenderFX::find(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle),
        static_cast<gameswf::Root::Self **>(menuInfo->m_flashFx),
        button.m_str20.data,
        reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));

    if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle))) != 0)
    {
        SwfASValueNumber colorVal{};
        colorVal.type = 2; // ASValue::NUMBER
        colorVal.value = isSelected ? kHighlightTextColorSelected : kHighlightTextColorDefault;

        SwfInlineString memberName{};
        memberName.Init("textColor", 9);

        gameswf::CharacterHandle::setMember(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle),
            reinterpret_cast<const gameswf::String::Self *>(&memberName),
            reinterpret_cast<const gameswf::ASValue::Self *>(&colorVal));

        memberName.Destroy();
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(&colorVal));
    }

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle));
}

// Binary VA: 0xbfa330
int SetVirtualButtonSelected(VirtualButtonManager &button, bool isSelected)
{
    G4CowStringSlot strippedPath{reinterpret_cast<char *>(&dword_213B814)};
    g4_std::string::construct_from_cstr(&strippedPath, const_cast<char *>(""));

    const int hitzonePos = g4_std_compat::string_find(&button.m_str00, ".hitzone", 0, 8);
    if (hitzonePos != -1)
    {
        G4CowStringSlot prefix{};
        sub_193A6F0(&prefix, &button.m_str00, 0, hitzonePos);
        g4_std::string::assign_str(&strippedPath, &prefix);
        g4_std::string::Destroy(&prefix);
    }
    else
    {
        const int mcHitzonePos = g4_std_compat::string_find(&button.m_str00, ".mc_hitzone", 0, 11);
        if (mcHitzonePos != -1)
        {
            G4CowStringSlot prefix{};
            sub_193A6F0(&prefix, &button.m_str00, 0, mcHitzonePos);
            g4_std::string::assign_str(&strippedPath, &prefix);
            g4_std::string::Destroy(&prefix);
        }
        else
        {
            g4_std::string::assign_str(&strippedPath, &button.m_str00);
        }
    }

    if (GetCowStringLength(button.m_str20) != 0)
    {
        SetHighlightTextColor(button, isSelected);
    }
    else
    {
        SwfManager::MenuInfo *menuInfo =
            SwfManager::GetInstance()->GetMenuInfo(static_cast<uint32_t>(button.m_navIdx[4]));
        if (menuInfo != nullptr && menuInfo->m_flashFx != nullptr)
        {
            alignas(4) uint8_t targetHandle[36];
            alignas(4) uint8_t emptyParent[36];
            gameswf::CharacterHandle::Construct(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent), nullptr);
            gameswf::RenderFX::find(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle),
                static_cast<gameswf::Root::Self **>(menuInfo->m_flashFx),
                strippedPath.data,
                reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));
            gameswf::CharacterHandle::Destroy(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(emptyParent));

            if (static_cast<uint8_t>(gameswf::CharacterHandle::isValid(
                    reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle))) != 0)
            {
                const char *frameLabel = isSelected ? button.m_str04.data : button.m_str08.data;
                gameswf::CharacterHandle::gotoAndStop(
                    reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle), frameLabel);
            }
            gameswf::CharacterHandle::Destroy(
                reinterpret_cast<gameswf::CharacterHandle::Self *>(targetHandle));
        }
    }

    g4_std::string::Destroy(&strippedPath);
    return 0;
}

} // namespace

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
// Binary VA: 0xbf9fc0
void *sub_BF9FC0(uint32_t *self, int s0, int s1, int s2, int n0, int n1, int n2, int n3, int n4, int s3)
{
    new (self) VirtualButtonManager(
        reinterpret_cast<const void *>(static_cast<uintptr_t>(s0)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(s1)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(s2)),
        n0, n1, n2, n3, n4,
        reinterpret_cast<const void *>(static_cast<uintptr_t>(s3)));
    return self + 8;
}

// Stage 1 temporary ABI bridge until VirtualButtonManager::SetHighlightTextColor is added to CoreSubManagers.h.
// Binary VA: 0xbfa060
void sub_BFA060(int self, char isSelected)
{
    SetHighlightTextColor(*reinterpret_cast<VirtualButtonManager *>(static_cast<uintptr_t>(self)), isSelected != 0);
}

// Stage 1 temporary ABI bridge until VirtualButtonManager::SetSelected is added to CoreSubManagers.h.
// Binary VA: 0xbfa330
int sub_BFA330(int self, char isSelected)
{
    return SetVirtualButtonSelected(
        *reinterpret_cast<VirtualButtonManager *>(static_cast<uintptr_t>(self)), isSelected != 0);
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B628, _ZTV8TrailMgr, 8); // [ZTV] 0x204b628
G4_BIND_VTABLE(off_20670A0, _ZTV15CControlManager, 8); // [ZTV] 0x20670a0
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
