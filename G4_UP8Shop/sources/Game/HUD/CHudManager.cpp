#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/CHudManager.h"

#include <cstring>

namespace {

constexpr int kSlotOnFootAction = 6;   // +0x18
constexpr int kSlotVehicleRadio = 9;   // +0x24
constexpr int kSlotVehicleAction = 13; // +0x34
constexpr int kSlotAimOrSprint = 25;   // +0x64
constexpr int kSlotReloadOrFire = 26;  // +0x68

struct ModeRbNode {
    uint32_t    color;
    ModeRbNode *parent;
    ModeRbNode *left;
    ModeRbNode *right;
    uint32_t    key;
};

inline bool HasModeEntry(const G4RbTreeRaw &tree, uint32_t mode)
{
    const auto *endNode = reinterpret_cast<const ModeRbNode *>(&tree.m_headerColor);
    const auto *cur = reinterpret_cast<const ModeRbNode *>(tree.m_parent);
    const ModeRbNode *candidate = endNode;
    while (cur != nullptr)
    {
        if (mode <= cur->key)
        {
            candidate = cur;
            cur = cur->left;
        }
        else
        {
            cur = cur->right;
        }
    }
    return (candidate != endNode && mode >= candidate->key);
}

inline void SetHudElementEnabled(CHudManager *mgr, HudElement *elem, bool enabled)
{
    sub_82A360(
        static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), // G4_PTR32
        reinterpret_cast<int *>(elem),
        enabled ? 1 : 0,
        0);
}

} // namespace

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
        &m_elementsByMode,
        m_elementsByMode.m_parent);
}

// Binary VA: 0x82e9f0
void CHudManager::update(int dt)
{
    (void)dt;
    if (static_cast<uint8_t>(sub_62F450(0)) == 0 || !m_isLoaded || !m_isEnabled)
        return;

    const bool gamepadMode = (sub_5BC940()[4] != 0);
    if (gamepadMode != m_prevGamepadMode)
    {
        if (m_isLoaded)
        {
            for (int i = 0; i < kNumElements; ++i)
            {
                if (m_elements[i] != nullptr)
                    m_elements[i]->setUsed(false);
            }
            if (HasModeEntry(m_elementsByMode, m_currentMode))
                sub_82CF90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0); // G4_PTR32
        }
        if (!m_isHidden)
            sub_82D0E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0); // G4_PTR32
        m_prevGamepadMode = gamepadMode;
    }

    const int cutsceneMgr = *reinterpret_cast<const int *>(static_cast<uintptr_t>(dword_20DDDC0) + 868);
    const bool inCutscene = sub_978260(cutsceneMgr);
    const int player = sub_8F0680();
    if (player == 0 || inCutscene)
        return;

    const uint8_t *playerBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(player));
    const uint32_t mode = m_currentMode;

    if ((mode & 0x01u) != 0)
    {
        // On-foot mode: toggle aiming/weapon and melee/sprint controls based on character state.
        const int activeWeapon = G4_VCALL<int>(player, 428);
        const bool isDisabledByState =
            (sub_9873E0(player)
             && (static_cast<uint8_t>(sub_97EBD0(player)) != 0
                 || playerBytes[3201] != 0
                 || playerBytes[3202] != 0))
            || (*reinterpret_cast<const int32_t *>(playerBytes + 1872) < 0)
            || ((*reinterpret_cast<const uint32_t *>(playerBytes + 1876) & 5u) != 0);

        if (isDisabledByState)
        {
            if (playerBytes[3904] != 0)
            {
                sub_981EE0(player, 0);
                *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(player) + 3904) = 0;
            }
            SetHudElementEnabled(this, m_elements[kSlotAimOrSprint], false);
        }
        else
        {
            const bool suppressAimBtn =
                (activeWeapon != 0 && (sub_5B3050(activeWeapon), sub_5B1A50(activeWeapon))
                 && static_cast<uint8_t>(sub_9878E0(player)) != 0)
                || static_cast<uint8_t>(sub_97EBD0(player)) != 0
                || playerBytes[3201] != 0
                || playerBytes[3202] != 0;

            SetHudElementEnabled(this, m_elements[kSlotAimOrSprint], !suppressAimBtn);

            if (static_cast<uint8_t>(sub_97EBD0(player)) == 0
                && static_cast<uint8_t>(sub_97EBD0(player)) == 0
                && playerBytes[3201] == 0
                && playerBytes[3202] == 0)
            {
                m_elements[kSlotOnFootAction]->CheckShowOnHUDChange();
                return;
            }
        }
        SetHudElementEnabled(this, m_elements[kSlotOnFootAction], false);
        return;
    }

    if ((mode & 0x04u) != 0)
    {
        // Ground-vehicle mode: track wheel-contact hysteresis at +0x4c/+0x50 (tail of .bss singleton)
        // to gate vehicle action, drive-by weapon, and radio HUD controls.
        const int vehicle = G4_VCALL<int>(player, 456);
        if (vehicle == 0)
            return;

        const uint8_t *vehicleBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicle));
        const int physicsController = *reinterpret_cast<const int *>(vehicleBytes + 780);
        const bool isGrounded = (G4_VCALL<uint8_t>(physicsController, 80) != 0);

        // x86 proven: CHudManager::update reads/writes two trailing int32_t fields at +0x4c/+0x50
        // in the static singleton storage beyond Phase 2 sizeof(CHudManager) == 0x4c.
        auto *selfBytes = reinterpret_cast<uint8_t *>(this);
        int32_t &groundedCounter = *reinterpret_cast<int32_t *>(selfBytes + 0x4c);
        const int32_t groundedMax = *reinterpret_cast<const int32_t *>(selfBytes + 0x50);

        int32_t nextCounter = groundedCounter + (isGrounded ? 1 : -1);
        if (nextCounter < 0)
            nextCounter = 0;
        if (nextCounter > groundedMax)
            nextCounter = groundedMax;
        groundedCounter = nextCounter;

        if (HudElement *actionBtn = m_elements[kSlotVehicleAction])
        {
            bool enableAction = false;
            if (sub_5B5430(vehicle) != 0 && physicsController != 0)
            {
                if (groundedCounter > groundedMax / 2)
                    enableAction = true;
                else if (vehicleBytes[1135] != 0)
                    enableAction = (G4_VCALL<uint8_t>(vehicle, 432) != 0);
            }
            SetHudElementEnabled(this, actionBtn, enableAction);
        }

        const int activeWeapon = G4_VCALL<int>(player, 428);
        const bool weaponBlocked = sub_5B1A50(activeWeapon);
        if (HudElement *weaponBtn = m_elements[kSlotReloadOrFire])
            SetHudElementEnabled(this, weaponBtn, !weaponBlocked);

        if (HudElement *radioBtn = m_elements[kSlotVehicleRadio])
            SetHudElementEnabled(this, radioBtn, (vehicleBytes[190] == 0));
        return;
    }

    if ((mode & 0x22u) != 0)
    {
        if (G4_VCALL<int>(player, 456) != 0)
        {
            const int activeWeapon = G4_VCALL<int>(player, 428);
            const bool weaponBlocked = sub_5B1A50(activeWeapon);
            if (HudElement *weaponBtn = m_elements[kSlotReloadOrFire])
                SetHudElementEnabled(this, weaponBtn, !weaponBlocked);
        }
        return;
    }

    if ((mode & 0x08u) != 0)
    {
        const int32_t animState = *reinterpret_cast<const int32_t *>(playerBytes + 3668);
        if (animState != 3 && animState != 4 && animState != 5)
            sub_82E090(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 1); // G4_PTR32 (forwards force=0)
        return;
    }

    if ((mode & 0xE0004u) != 0)
    {
        const int vehicle = G4_VCALL<int>(player, 456);
        if (vehicle != 0)
        {
            const uint8_t *vehicleBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicle));
            const uint8_t *driverNameData = *reinterpret_cast<const uint8_t *const *>(vehicleBytes + 408);
            if (*reinterpret_cast<const int32_t *>(driverNameData - 12) != 0)
            {
                const int driver = *reinterpret_cast<const int *>(vehicleBytes + 404);
                if (driver != 0 && G4_VCALL<int>(driver, 28) == 10)
                    SetHudElementEnabled(this, m_elements[kSlotVehicleAction], false);
            }
        }
    }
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
        sub_82DAB0(&dword_20D49A0);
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
