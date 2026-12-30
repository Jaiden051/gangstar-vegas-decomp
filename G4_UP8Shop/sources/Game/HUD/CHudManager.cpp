#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/CHudManager.h"

#include <cstring>

// Recovered body (sources/Recovered)
extern "C" void g4r_82e9f0(void);

void CHudManager::VerifyLayout()
{
    static_assert(sizeof(CHudManager) == 0x4c, "CHudManager size mismatch");
    static_assert(offsetof(CHudManager, m_elements) == 0x0c, "CHudManager::m_elements offset mismatch");
    static_assert(offsetof(CHudManager, m_elementsByMode) == 0x10, "CHudManager::m_elementsByMode offset mismatch");
    static_assert(offsetof(CHudManager, m_elementsByMode) + offsetof(G4RbTreeRaw, m_headerColor) == 0x14, "CHudManager tree header offset mismatch");
    static_assert(offsetof(CHudManager, m_elementsByMode) + offsetof(G4RbTreeRaw, m_parent) == 0x18, "CHudManager tree parent offset mismatch");
    static_assert(offsetof(CHudManager, m_field28) == 0x28, "CHudManager::m_field28 offset mismatch");
    static_assert(offsetof(CHudManager, m_highlightTargetHandle) == 0x2c, "CHudManager::m_highlightTargetHandle offset mismatch");
    static_assert(offsetof(CHudManager, m_currentMode) == 0x30, "CHudManager::m_currentMode offset mismatch");
    static_assert(offsetof(CHudManager, m_graphicHud) == 0x40, "CHudManager::m_graphicHud offset mismatch");
    static_assert(offsetof(CHudManager, m_isHidden) == 0x44, "CHudManager::m_isHidden offset mismatch");
    static_assert(offsetof(CHudManager, m_isEnabled) == 0x45, "CHudManager::m_isEnabled offset mismatch");
    static_assert(offsetof(CHudManager, m_isLocked) == 0x46, "CHudManager::m_isLocked offset mismatch");
    static_assert(offsetof(CHudManager, m_isLoaded) == 0x47, "CHudManager::m_isLoaded offset mismatch");
    static_assert(offsetof(CHudManager, m_field48) == 0x48, "CHudManager::m_field48 offset mismatch");
    static_assert(offsetof(CHudManager, m_prevGamepadMode) == 0x49, "CHudManager::m_prevGamepadMode offset mismatch");
    static_assert(offsetof(CHudManager, m_field4A) == 0x4a, "CHudManager::m_field4A offset mismatch");
    static_assert(offsetof(CHudManager, m_field4B) == 0x4b, "CHudManager::m_field4B offset mismatch");
}

// Binary VA: 0x82dab0 (and constprop 0x82dc00)
CHudManager::CHudManager()
    : IUpdatable()
    , glf::Singleton<CHudManager>()
    , m_elements(nullptr)
    , m_elementsByMode{ 0, 0, nullptr, nullptr, nullptr, 0 }
    , m_field28(0)
    , m_highlightTargetHandle(0)
    , m_currentMode(0)
    , m_field34(0)
    , m_field38(0)
    , m_field3C(0)
    , m_graphicHud(nullptr)
    , m_isHidden(false)
    , m_isEnabled(false)
    , m_isLocked(false)
    , m_isLoaded(false)
    , m_field48(false)
    , m_prevGamepadMode(false)
    , m_field4A(false)
    , m_field4B(false)
{
    m_elementsByMode.m_left = &m_elementsByMode.m_headerColor;
    m_elementsByMode.m_right = &m_elementsByMode.m_headerColor;
    sub_5F76C0(&m_highlightTargetHandle, 0);

    m_elements = reinterpret_cast<HudElement **>(static_cast<uintptr_t>(sub_4EBC30(kNumElements * sizeof(HudElement *), 1)));
    std::memset(m_elements, 0, kNumElements * sizeof(HudElement *));
    sub_5F76C0(&m_highlightTargetHandle, 0);
}

// Binary VA: 0x835490 (D1) / 0x835520 (D0), thunks -4: 0x835480 / 0x835510
CHudManager::~CHudManager()
{
    sub_5F76C0(&m_highlightTargetHandle, 0);
    g4_std::Rb_tree_unsigned_int_pair_unsign_f731e4::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_elementsByMode)), // G4_PTR32
        m_elementsByMode.m_parent);
}

// Binary VA: 0x82e9f0
void CHudManager::update(int dt)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_82e9f0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(dt));
}

// Binary VA: 0x82aab0
void CHudManager::lock()
{
    m_isLocked = true;
}

// Binary VA: 0x82aac0
void CHudManager::unlock()
{
    m_isLocked = false;
}

// Binary VA: 0x82aad0
bool CHudManager::isLocked() const
{
    return m_isLocked;
}

CHudManager *CHudManager::GetInstance()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D49A0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<CHudManager *>(&dword_20D49A0) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BEE8, _ZTV11CHudManager, 8); // [ZTV] 0x205bee8
G4_BIND_VTABLE(off_205BEFC, _ZTV11CHudManager, 28); // [ZTV] 0x205befc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
