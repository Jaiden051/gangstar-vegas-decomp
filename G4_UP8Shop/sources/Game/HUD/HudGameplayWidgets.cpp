#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "VoxLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/HudGameplayWidgets.h"

#include <cmath>
#include <cstdio>
#include <cstring>
#include <new>

namespace {

constexpr float kMenuSoundDelaySec = 0.05f;
constexpr float kCentimetersToMeters = 0.01f;
constexpr int32_t kMaxVisibleDistanceMeters = 1000;

inline IGraphicHUD *AsGraphicHud(uint32_t rawHud)
{
    return reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(rawHud));
}

inline int GetPlayerCharacterInt()
{
    return sub_8F0680();
}

inline uint8_t *GetPlayerCharacterBytes()
{
    return reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680())); // G4_PTR32
}

inline int32_t ReadSecureInt(const uint8_t *fieldPtr)
{
    return reinterpret_cast<const G4SecureInt32 *>(fieldPtr)->GetRawValue();
}

inline bool ShouldPulseForPercent(uint32_t percent)
{
    // Pulse when 1 <= percent <= 24 (original unsigned range check: percent <= 100 && (percent - 1) <= 23).
    return (percent <= 100u && (percent - 1u) <= 23u);
}

inline int32_t GetHealthPackItemType()
{
    const uint8_t *player = GetPlayerCharacterBytes();
    const uint8_t *config = *reinterpret_cast<const uint8_t *const *>(player + 1132);
    return *reinterpret_cast<const int32_t *>(config + 76);
}

inline int *GetPlayerProfileSingleton()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5D43D0), &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? reinterpret_cast<int *>(&dword_20D34C0) : nullptr;
}

inline uint32_t *GetMenuManagerSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
}

inline int GetMissionManagerSingleton()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D3C40)) // G4_PTR32
        : 0;
}

inline int *GetSoundManagerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4AC0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

inline const uint8_t *GetWorldStateSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? unk_20D4D80 : nullptr;
}

void PlayMenuSound(const char *sfxName)
{
    alignas(4) uint8_t emitterStorage[44];
    auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(emitterStorage);
    sub_AC4FE0(
        emitter,
        GetSoundManagerSingleton(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(sfxName)),
        COERCE_INT(kMenuSoundDelaySec));
    vox::EmitterHandle::Destroy(emitter);
}

} // namespace

// ============================================================================
// ArmorPack
// ============================================================================

void ArmorPack::VerifyLayout()
{
    static_assert(sizeof(ArmorPack) == 0x6c, "ArmorPack size mismatch");
    static_assert(alignof(ArmorPack) == 4, "ArmorPack align mismatch");
    static_assert(offsetof(ArmorPack, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82be80
ArmorPack::ArmorPack(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81ef50 (D1) / 0x820af0 (D0)
ArmorPack::~ArmorPack() = default;

// Binary VA: 0x81fc80
void ArmorPack::update(int dt)
{
    (void)dt;
    if ((m_flags & FLAG_VISIBLE) != 0)
    {
        const uint8_t *player = GetPlayerCharacterBytes();
        const int32_t currentArmor = ReadSecureInt(player + 1852);
        const int32_t maxArmor = ReadSecureInt(GetPlayerCharacterBytes() + 1860);
        const uint32_t armorPct = static_cast<uint32_t>((100 * currentArmor) / maxArmor);
        const bool shouldPulse = ShouldPulseForPercent(armorPct);

        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("pulse", shouldPulse ? 1.0f : 0.0f, m_name, nullptr);
    }

    const int32_t qty = sub_983CA0(GetPlayerCharacterInt());
    if (m_cachedQty != qty)
    {
        m_cachedQty = sub_983CA0(GetPlayerCharacterInt());
        const int32_t displayQty = sub_983CA0(GetPlayerCharacterInt());
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("qty", static_cast<float>(displayQty), m_name, nullptr);
    }
}

// Binary VA: 0x81f550
void ArmorPack::updateFont()
{
    const int32_t qty = sub_983CA0(GetPlayerCharacterInt());
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("qty", static_cast<float>(qty), m_name, nullptr);
}

// Binary VA: 0x822670 (kept in TU12)
void ArmorPack::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    sub_822670(this);
}

// ============================================================================
// HealthPack
// ============================================================================

void HealthPack::VerifyLayout()
{
    static_assert(sizeof(HealthPack) == 0x6c, "HealthPack size mismatch");
    static_assert(alignof(HealthPack) == 4, "HealthPack align mismatch");
    static_assert(offsetof(HealthPack, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82c7e0
HealthPack::HealthPack(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81eec0 (D1) / 0x820be0 (D0)
HealthPack::~HealthPack() = default;

// Binary VA: 0x81f080
void HealthPack::update(int dt)
{
    (void)dt;
    if ((m_flags & FLAG_VISIBLE) != 0)
    {
        const uint8_t *player = GetPlayerCharacterBytes();
        const int32_t currentHealth = ReadSecureInt(player + 288);
        const int32_t maxHealth = ReadSecureInt(GetPlayerCharacterBytes() + 280);
        const uint32_t healthPct = static_cast<uint32_t>((100 * currentHealth) / maxHealth);
        const bool shouldPulse = ShouldPulseForPercent(healthPct);

        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("pulse", shouldPulse ? 1.0f : 0.0f, m_name, nullptr);
    }

    const int32_t itemType = GetHealthPackItemType();
    const int32_t qty = sub_983B60(GetPlayerCharacterInt(), itemType);
    if (m_cachedQty != qty)
    {
        m_cachedQty = qty;
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("qty", static_cast<float>(qty), m_name, nullptr);
    }
}

// Binary VA: 0x81eff0
void HealthPack::updateFont()
{
    const int32_t itemType = GetHealthPackItemType();
    const int32_t qty = sub_983B60(GetPlayerCharacterInt(), itemType);
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("qty", static_cast<float>(qty), m_name, nullptr);
}

// Binary VA: 0x822df0
void HealthPack::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    const int32_t itemType = GetHealthPackItemType();
    if (m_cachedQty <= 0)
    {
        G4CowStringRaw tutorialMissionName{ nullptr };
        g4_std::string::construct_from_cstr(
            reinterpret_cast<uint32_t *>(&tutorialMissionName),
            const_cast<char *>("c1m03_shoptutorial"));
        const bool canOpenShop = sub_64F550(
            GetMissionManagerSingleton(),
            reinterpret_cast<char **>(&tutorialMissionName));
        g4_std::string::Destroy(&tutorialMissionName);

        if (canOpenShop)
        {
            const int32_t itemIndex = sub_5B5830(GetPlayerProfileSingleton(), itemType);
            PlayMenuSound("menu_pause");
            char *menuName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0) + 32u);
            sub_7A08C0(GetMenuManagerSingleton(), menuName, 1, itemIndex, itemType, -1);
        }
    }
    else
    {
        sub_5B5CF0(GetPlayerProfileSingleton(), itemType);
    }
}

// ============================================================================
// RepairKit
// ============================================================================

void RepairKit::VerifyLayout()
{
    static_assert(sizeof(RepairKit) == 0x6c, "RepairKit size mismatch");
    static_assert(alignof(RepairKit) == 4, "RepairKit align mismatch");
    static_assert(offsetof(RepairKit, m_cachedQty) == 0x68, "m_cachedQty offset");
}

// Binary VA: 0x82c860
RepairKit::RepairKit(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x81ee90 (D1) / 0x820c30 (D0)
RepairKit::~RepairKit() = default;

// Binary VA: 0x81fb10
void RepairKit::update(int dt)
{
    (void)dt;
    if ((m_flags & FLAG_VISIBLE) != 0)
    {
        const int player = GetPlayerCharacterInt();
        const int vehicle = G4_VCALL<int>(player, 456);
        if (vehicle != 0)
        {
            const uint8_t *vehicleBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicle));
            const int32_t currentHealth = ReadSecureInt(vehicleBytes + 288);
            const int32_t maxHealth = ReadSecureInt(vehicleBytes + 280);
            const uint32_t healthPct = static_cast<uint32_t>((100 * currentHealth) / maxHealth);
            const bool shouldPulse = ShouldPulseForPercent(healthPct);

            if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
                ig->SetValue("pulse", shouldPulse ? 1.0f : 0.0f, m_name, nullptr);
        }
    }

    const int32_t qty = sub_983D40(GetPlayerCharacterInt());
    if (m_cachedQty != qty)
    {
        m_cachedQty = sub_983D40(GetPlayerCharacterInt());
        const int32_t displayQty = sub_983D40(GetPlayerCharacterInt());
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("qty", static_cast<float>(displayQty), m_name, nullptr);
    }
}

// Binary VA: 0x81ef80
void RepairKit::updateFont()
{
    const int32_t qty = sub_983D40(GetPlayerCharacterInt());
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("qty", static_cast<float>(qty), m_name, nullptr);
}

// Binary VA: 0x8221d0
void RepairKit::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    if (m_cachedQty <= 0)
    {
        const int itemCount = sub_5B5830(GetPlayerProfileSingleton(), 8);
        char *menuName = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0) + 32u);
        sub_7A08C0(GetMenuManagerSingleton(), menuName, 1, itemCount, 8, -1);
    }
    else
    {
        sub_5B5CF0(GetPlayerProfileSingleton(), 8);
    }
}

// ============================================================================
// AttackButton
// ============================================================================

void AttackButton::VerifyLayout()
{
    static_assert(sizeof(AttackButton) == 0x7c, "AttackButton size mismatch");
    static_assert(alignof(AttackButton) == 4, "AttackButton align mismatch");
    static_assert(offsetof(AttackButton, m_maxHoldMs) == 0x74, "m_maxHoldMs offset");
    static_assert(offsetof(AttackButton, m_cachedWeapon) == 0x78, "m_cachedWeapon offset");
}

// Binary VA: 0x82bf00
AttackButton::AttackButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha)
    : ProgressButton(hud, name, buttonType, hasAlpha)
    , m_maxHoldMs(400)
    , m_cachedWeapon(nullptr)
{
    Poke();
}

// Binary VA: 0x81f520 (D1) / 0x820c80 (D0)
AttackButton::~AttackButton() = default;

// Binary VA: 0x81f3f0
void AttackButton::update(int dt)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED) && m_cachedWeapon != nullptr)
    {
        const int weaponInt = static_cast<int>(reinterpret_cast<uintptr_t>(m_cachedWeapon)); // G4_PTR32
        if (sub_5B1A50(weaponInt))
        {
            const uint8_t *player = GetPlayerCharacterBytes();
            const uint32_t chargeTimeMs = *reinterpret_cast<const uint32_t *>(player + 5536);
            const int32_t progressPct = static_cast<int32_t>(
                (static_cast<float>(chargeTimeMs) / static_cast<float>(m_maxHoldMs)) * 100.0f);
            SetProgress(progressPct);
        }
        else
        {
            int32_t ammoPercent = 100;
            if (!sub_5B1B10(weaponInt))
            {
                const int32_t curAmmo = sub_5B1900(weaponInt);
                const int32_t maxAmmo = sub_5B2340(weaponInt);
                // Original v1.8.2f behavior: truncates curAmmo / maxAmmo to int before scaling by 100.
                ammoPercent = 100 * static_cast<int32_t>(static_cast<float>(curAmmo) / static_cast<float>(maxAmmo));
            }
            if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
                ig->SetValue("ammos", static_cast<float>(ammoPercent), m_name, nullptr);
        }
    }

    ProgressButton::update(dt);
}

// Binary VA: 0x81f260
void AttackButton::Poke()
{
    const int player = GetPlayerCharacterInt();
    if (player == 0)
        return;

    auto *activeWeapon = reinterpret_cast<Weapon *>(static_cast<uintptr_t>(G4_VCALL<int>(player, 428)));
    if (m_cachedWeapon == activeWeapon)
        return;

    if (activeWeapon != nullptr)
    {
        const int weaponInt = static_cast<int>(reinterpret_cast<uintptr_t>(activeWeapon)); // G4_PTR32
        if (sub_5B1A50(weaponInt))
        {
            const int32_t weaponDefIdx = sub_5B1820(weaponInt);
            if (weaponDefIdx >= 0 && static_cast<uint32_t>(weaponDefIdx) < dword_20D7DA0)
            {
                const char *iconName = *reinterpret_cast<const char *const *>(
                    static_cast<uintptr_t>(dword_20D7D90) + (static_cast<uint32_t>(weaponDefIdx) << 6) + 20u);
                if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
                {
                    ig->SetValue("img", iconName, m_name, "weapon_img");
                    if (IGraphicHUD *ig2 = AsGraphicHud(getIGraphicHud()))
                        ig2->SetValue("mode", "punch", m_name, nullptr);
                }
            }
        }
        else
        {
            if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
                ig->SetValue("mode", "shoot", m_name, nullptr);
        }
    }

    m_cachedWeapon = activeWeapon;
}

// Binary VA: 0x81f390
void AttackButton::OnProcessTouchRelease(int touchId)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
        SetProgress(0);
    ProgressButton::OnProcessTouchRelease(touchId);
}

// ============================================================================
// FollowersHUD
// ============================================================================

void FollowersHUD::VerifyLayout()
{
    static_assert(sizeof(FollowersHUD) == 0x68, "FollowersHUD size mismatch");
    static_assert(alignof(FollowersHUD) == 4, "FollowersHUD align mismatch");
}

// Binary VA: 0x82c750
FollowersHUD::FollowersHUD(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, false, nullptr, false, true)
{
    m_graphicHud->SetVisible(m_name, true, nullptr);
}

// Binary VA: 0x81eef0 (D1) / 0x820b90 (D0)
FollowersHUD::~FollowersHUD() = default;

// Binary VA: 0x820cd0 (kept in TU12)
void FollowersHUD::update(int dt)
{
    (void)dt;
    sub_820CD0(reinterpret_cast<int *>(this));
}

// Binary VA: 0x821560 (kept in TU12)
void FollowersHUD::OnAttachObject(int index)
{
    sub_821560(this, index);
}

// Binary VA: 0x81e930
void FollowersHUD::OnDetachObject(int index)
{
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        const char *const *entry = reinterpret_cast<const char *const *>(m_attachedObjects.m_start) + 2 * index;
        ig->SetValue("visible", 0.0f, m_name, entry[1]);
    }
}

// ============================================================================
// DirectionIndicator::TargetInfo & DirectionIndicator
// ============================================================================

void DirectionIndicator::VerifyLayout()
{
    static_assert(sizeof(TargetInfo) == 0x18, "TargetInfo size mismatch");
    static_assert(alignof(TargetInfo) == 4, "TargetInfo align mismatch");
    static_assert(offsetof(TargetInfo, m_mcName) == 0x04, "m_mcName offset");
    static_assert(offsetof(TargetInfo, m_targetHandle) == 0x08, "m_targetHandle offset");
    static_assert(offsetof(TargetInfo, m_maxHealth) == 0x0c, "m_maxHealth offset");
    static_assert(offsetof(TargetInfo, m_field10) == 0x10, "m_field10 offset");
    static_assert(offsetof(TargetInfo, m_inRange) == 0x14, "m_inRange offset");
    static_assert(offsetof(TargetInfo, m_isFree) == 0x15, "m_isFree offset");

    static_assert(sizeof(DirectionIndicator) == 0x7c, "DirectionIndicator size mismatch");
    static_assert(alignof(DirectionIndicator) == 4, "DirectionIndicator align mismatch");
    static_assert(offsetof(DirectionIndicator, m_targets) == 0x68, "m_targets offset");
    static_assert(offsetof(DirectionIndicator, m_maxDistance) == 0x74, "m_maxDistance offset");
    static_assert(offsetof(DirectionIndicator, m_updateTimerMs) == 0x78, "m_updateTimerMs offset");
}

// Binary VA: 0x82d640
DirectionIndicator::TargetInfo::TargetInfo(const char *mcName)
    : m_mcName{nullptr}
    , m_targetHandle(nullptr)
    , m_maxHealth(0.0f)
    , m_field10(0.0f)
    , m_inRange(false)
    , m_isFree(true)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_mcName),
        const_cast<char *>(mcName));
    sub_5F76C0(&m_targetHandle, 0);
}

// Binary VA: 0x82d5f0 (D1) / 0x82f020 (D0)
DirectionIndicator::TargetInfo::~TargetInfo()
{
    sub_5F76C0(&m_targetHandle, 0);
    g4_std::string::Destroy(&m_mcName);
}

// Binary VA: 0x82f8a0
DirectionIndicator::DirectionIndicator(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, false, nullptr, false, true)
    , m_targets{nullptr, nullptr, nullptr}
    , m_maxDistance(100.0f)
    , m_updateTimerMs(0)
{
    m_graphicHud->SetVisible(name, true, nullptr);

    char mcName[60];
    for (int i = 0; i < 20; ++i)
    {
        std::sprintf(mcName, "mc_objective_direction_%i", i);
        TargetInfo temp(mcName);
        TargetInfo *finish = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
        if (finish == reinterpret_cast<TargetInfo *>(m_targets.m_endOfStorage))
        {
            sub_82F0F0(
                reinterpret_cast<int *>(&m_targets),
                finish,
                &temp);
        }
        else
        {
            if (finish != nullptr)
            {
                uint32_t *dst = reinterpret_cast<uint32_t *>(finish);
                dst[0] = *reinterpret_cast<const uint32_t *>(&temp);
                g4_std::string::construct_copy(dst + 1, &temp.m_mcName);
                dst[2] = 0;
                uint8_t *handleNode = (temp.m_targetHandle != nullptr)
                    ? (reinterpret_cast<uint8_t *>(temp.m_targetHandle) + 12u)
                    : nullptr;
                sub_5F76C0(dst + 2, handleNode);
                finish->m_maxHealth = temp.m_maxHealth;
                finish->m_field10 = temp.m_field10;
                finish->m_inRange = temp.m_inRange;
                finish->m_isFree = temp.m_isFree;
            }
            m_targets.m_finish = finish + 1;
        }

        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("distanceDisplayed", 1.0f, mcName, nullptr);
    }

    uint32_t *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
    if (locMgr != nullptr)
    {
        const char *s = reinterpret_cast<const char *>(sub_AC5E50(locMgr, 12784));
        g4_std_compat::string_assign(
            &dword_20D66B0,
            const_cast<char *>(s),
            std::strlen(s));
    }
}

// Binary VA: 0x81f1d0 (D1) / 0x829770 (D0)
DirectionIndicator::~DirectionIndicator()
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
        it->~TargetInfo();
    m_targets.m_finish = begin;
    if (begin != nullptr)
        opDelete(begin);
}

// Binary VA: 0x82ef10
void DirectionIndicator::update(int dt)
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    if (begin == end)
        return;

    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle != nullptr
            && static_cast<int>(reinterpret_cast<const G4SecureInt32 *>(
                   reinterpret_cast<uint8_t *>(it->m_targetHandle) + 288u)->GetRawValue()) > 0)
        {
            UpdateValues(dt, *it);
        }
        else if (!it->m_isFree)
        {
            ResetTargetData(*it);
        }
    }

    m_updateTimerMs = (m_updateTimerMs + dt < 101) ? (m_updateTimerMs + dt) : 0;
}

// Binary VA: 0x82d9e0
void DirectionIndicator::OnAttachObject(int index)
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle == nullptr)
        {
            LevelObject *obj = reinterpret_cast<LevelObject **>(m_attachedObjects.m_start)[2 * index];
            InitTargetInfo(*it, obj);
            return;
        }
    }
}

// Binary VA: 0x831460
void DirectionIndicator::OnDetachObject(int index)
{
    LevelObject *obj = reinterpret_cast<LevelObject **>(m_attachedObjects.m_start)[2 * index];
    FreeTarget(obj);
}

// Binary VA: 0x82c060
void DirectionIndicator::UpdateValues(int dt, TargetInfo &info)
{
    (void)dt;
    if (info.m_targetHandle == nullptr)
        return;

    const char *mcName = info.m_mcName.m_data;

    G4Vec3f targetPos{};
    G4_VCALL<void>(info.m_targetHandle, 52, &targetPos);

    const int player = GetPlayerCharacterInt();
    G4Vec3f playerPos{};
    G4_VCALL<void>(player, 52, &playerPos);

    const float dx = playerPos.x - targetPos.x;
    const float dy = playerPos.y - targetPos.y;
    const float dz = playerPos.z - targetPos.z;
    const int32_t distMeters = static_cast<int32_t>(std::sqrt(dx * dx + dy * dy + dz * dz) * kCentimetersToMeters);

    char distText[32];
    std::memset(distText, 0, sizeof(distText));
    const char *unitSuffix = reinterpret_cast<const char *>(static_cast<uintptr_t>(dword_20D66B0));
    std::sprintf(distText, "%i %s", distMeters, unitSuffix);

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("distance", distText, mcName, nullptr);

    const float proximityRatio = std::fmax((m_maxDistance - static_cast<float>(distMeters)) / m_maxDistance, 0.0f);

    G4Vec3f screenTargetPos{};
    G4_VCALL<void>(info.m_targetHandle, 52, &screenTargetPos);
    const uint8_t *targetBytes = reinterpret_cast<const uint8_t *>(info.m_targetHandle);
    const bool clampToScreen = (*reinterpret_cast<const int32_t *>(targetBytes + 204) != 7);
    screenTargetPos.z = (info.m_maxHealth + screenTargetPos.z) - (std::fmin(proximityRatio, 1.0f) * info.m_field10);

    m_graphicHud->SetWorldToScreenPosition(screenTargetPos, mcName, clampToScreen, nullptr);

    const bool isInRange = (static_cast<float>(distMeters) < m_maxDistance);
    if (!isInRange && m_graphicHud->GetValue("arrowDirection", mcName, nullptr, false) == 4)
    {
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("arrowDirection", -1.0f, mcName, nullptr);
    }

    info.m_inRange = isInRange;

    const uint8_t *worldState = GetWorldStateSingleton();
    const bool showIndicator = (worldState[184] != 0 || distMeters <= kMaxVisibleDistanceMeters);
    m_graphicHud->SetVisible(mcName, showIndicator, nullptr);
}

// Binary VA: 0x82d6c0 (kept in TU12)
void DirectionIndicator::InitTargetInfo(TargetInfo &info, LevelObject *obj)
{
    sub_82D6C0(
        this,
        &info,
        reinterpret_cast<uint32_t *>(obj));
}

// Binary VA: 0x82f080
void DirectionIndicator::ResetTargetData(TargetInfo &info)
{
    if (!info.m_isFree)
    {
        info.m_isFree = true;
        sub_5F76C0(&info.m_targetHandle, 0);
        m_graphicHud->SetVisible(info.m_mcName.m_data, false, nullptr);
    }
}

// Binary VA: 0x82f810
void DirectionIndicator::FreeTarget(LevelObject *obj)
{
    TargetInfo *begin = reinterpret_cast<TargetInfo *>(m_targets.m_start);
    TargetInfo *end = reinterpret_cast<TargetInfo *>(m_targets.m_finish);
    for (TargetInfo *it = begin; it != end; ++it)
    {
        if (it->m_targetHandle == obj)
        {
            ResetTargetData(*it);
            return;
        }
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BFA8, _ZTV9ArmorPack, 8); // [ZTV] 0x205bfa8
G4_BIND_VTABLE(off_205C014, _ZTV9ArmorPack, 116); // [ZTV] 0x205c014
G4_BIND_VTABLE(off_205C028, _ZTV12AttackButton, 8); // [ZTV] 0x205c028
G4_BIND_VTABLE(off_205C094, _ZTV12AttackButton, 116); // [ZTV] 0x205c094
G4_BIND_VTABLE(off_205C0A8, _ZTV18DirectionIndicator, 8); // [ZTV] 0x205c0a8
G4_BIND_VTABLE(off_205C114, _ZTV18DirectionIndicator, 116); // [ZTV] 0x205c114
G4_BIND_VTABLE(off_205C128, _ZTVN18DirectionIndicator10TargetInfoE, 8); // [ZTV] 0x205c128
G4_BIND_VTABLE(off_205C248, _ZTV12FollowersHUD, 8); // [ZTV] 0x205c248
G4_BIND_VTABLE(off_205C2B4, _ZTV12FollowersHUD, 116); // [ZTV] 0x205c2b4
G4_BIND_VTABLE(off_205C2C8, _ZTV10HealthPack, 8); // [ZTV] 0x205c2c8
G4_BIND_VTABLE(off_205C334, _ZTV10HealthPack, 116); // [ZTV] 0x205c334
G4_BIND_VTABLE(off_205C348, _ZTV9RepairKit, 8); // [ZTV] 0x205c348
G4_BIND_VTABLE(off_205C3B4, _ZTV9RepairKit, 116); // [ZTV] 0x205c3b4
// Bound 13 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
