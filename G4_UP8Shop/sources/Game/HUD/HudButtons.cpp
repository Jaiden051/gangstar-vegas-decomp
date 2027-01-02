#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf/GameSwfCharacterTypes.h"
#include "Game/HUD/GraphicHUD.h"
#include "VoxLegacyDecls.h"
#include "Game/HUD/HudButtons.h"

#include <cstdio>
#include <cstring>
#include <new>

// Defined in NativeRwData_3C3b.cpp (g4_rw_020bb054 + 2996/3000), not declared in GlobalSymbols.h.
extern "C" {
extern uint32_t off_20BBC04[1];
extern uint32_t off_20BBC08[1];
}

namespace {

constexpr int kSoundMenuPauseVolumeBits = 1028443341; // 0.05f
constexpr int kVirtualButtonEventId = 13;
constexpr int kVirtualButtonPressEvent = 1;
constexpr int kVirtualButtonReleaseEvent = 2;
constexpr uint32_t kHudEventWeaponSelectorVisible = 28u;
constexpr int kParachuteShopCategory = 7;

inline int *GetPlayerProfileSingleton()
{
    if (byte_20D34B0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0)) != 0)
    {
        sub_5B54D0(&dword_20D34C0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D34B0));
        __cxa_atexit(+[](void *p) { sub_5D43D0(p); }, &dword_20D34C0, &unk_20D1280);
    }
    return (byte_20D34C4 == 0) ? reinterpret_cast<int *>(&dword_20D34C0) : nullptr;
}

inline int *GetSoundManagerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(+[](void *p) { sub_ADA1E0(p); }, &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

inline uint32_t *GetMenuManagerSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(+[](void *p) { sub_77E4C0(p); }, &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
}

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(+[](void *p) { sub_835490(p); }, &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline uint32_t *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(+[](void *p) { sub_A732E0(p); }, &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D54A0) : nullptr;
}

inline int *GetSocialManagerSingleton()
{
    if (byte_20D2C40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40)) != 0)
    {
        sub_7A0040(&dword_20D2C60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40));
        __cxa_atexit(+[](void *p) { sub_7AE4A0(p); }, &dword_20D2C60, &unk_20D1280);
    }
    return (byte_20D2C64 == 0) ? reinterpret_cast<int *>(&dword_20D2C60) : nullptr;
}

inline void SendVirtualButtonEvent(
    int eventKind,
    EvVButton::ButtonType::Type buttonType,
    int durationMs,
    int extraParam)
{
    uint32_t ev[6] = {};
    ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B640));
    ev[1] = static_cast<uint32_t>(kVirtualButtonEventId);
    ev[2] = static_cast<uint32_t>(eventKind);
    ev[3] = static_cast<uint32_t>(buttonType);
    ev[4] = static_cast<uint32_t>(durationMs);
    ev[5] = static_cast<uint32_t>(extraParam);
    sub_A736A0(GetEventManagerSingleton(), ev);
}

inline int32_t GetDeviceViewportHeight()
{
    const uintptr_t dev = static_cast<uintptr_t>(sub_B97E20());
    const uintptr_t disp = *reinterpret_cast<const uint32_t *>(dev + 304u);
    return *reinterpret_cast<const int32_t *>(disp + 52u) + *reinterpret_cast<const int32_t *>(disp + 16u);
}

// ABI-compatible stack buffer for gameswf::String (32 bytes, heap marker 0xFF at byte 0).
struct SwfStringLocal {
    alignas(4) uint8_t m_raw[32];

    explicit SwfStringLocal(const char *cstr)
    {
        std::memset(m_raw, 0, sizeof(m_raw));
        sub_776320(
            reinterpret_cast<gameswf::String::Self *>(m_raw),
            reinterpret_cast<gameswf::Self *>(const_cast<char *>(cstr)));
    }

    ~SwfStringLocal()
    {
        if (static_cast<uint8_t>(m_raw[0]) == 0xFFu && (m_raw[19] & 1u) != 0u)
        {
            auto *heapPtr = *reinterpret_cast<gameswf::Self * const *>(m_raw + 12);
            gameswf::free_internal(heapPtr);
        }
    }

    gameswf::String::Self *AsSelf()
    {
        return reinterpret_cast<gameswf::String::Self *>(m_raw);
    }

    const gameswf::String::Self *AsConstSelf() const
    {
        return reinterpret_cast<const gameswf::String::Self *>(m_raw);
    }
};

// Resolves managers.Strings.INFINITY_SYMBOL from the HUD SWF movie (menu ID 1)
// and invokes callback(symbolCStr) while the ASValue backing buffer is alive.
template <typename Fn>
bool WithHudInfinitySymbol(Fn &&callback)
{
    uint8_t *swfMgr = sub_732CE0();
    auto *menuInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_733A60(swfMgr, 1u)));
    if (menuInfo == nullptr || *menuInfo == 0u)
        return false;

    SwfStringLocal memberName("INFINITY_SYMBOL");
    SwfStringLocal className("Strings");
    SwfStringLocal pkgName("managers");

    alignas(4) uint8_t classHandle[20] = {};
    gameswf::RenderFX::findClass(
        reinterpret_cast<gameswf::RenderFX::Self *>(classHandle),
        reinterpret_cast<const gameswf::String::Self *>(static_cast<uintptr_t>(*menuInfo)),
        pkgName.AsConstSelf(),
        className.AsSelf());

    alignas(4) uint8_t asVal[12] = {};
    gameswf::ASClassHandle::getMember(
        reinterpret_cast<gameswf::ASClassHandle::Self *>(asVal),
        reinterpret_cast<const gameswf::String::Self *>(classHandle),
        memberName.AsSelf());

    const char *symbol = gameswf::ASValue::toCStr(reinterpret_cast<gameswf::ASValue::Self *>(asVal));
    callback(symbol);

    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(asVal));
    auto *weakProxy = *reinterpret_cast<uint16_t * const *>(classHandle);
    if (weakProxy != nullptr && (*weakProxy)-- == 1u)
        gameswf::free_internal(reinterpret_cast<gameswf::Self *>(weakProxy));

    return true;
}

} // namespace

// ============================================================================
// LevelUpButton
// ============================================================================

void LevelUpButton::VerifyLayout()
{
    static_assert(sizeof(LevelUpButton) == 0x78, "LevelUpButton size mismatch");
    static_assert(alignof(LevelUpButton) == 4, "LevelUpButton align mismatch");
    static_assert(offsetof(LevelUpButton, m_needsShow) == 0x74, "m_needsShow offset");
    static_assert(offsetof(LevelUpButton, m_showLevelUpMc) == 0x75, "m_showLevelUpMc offset");
}

// Binary VA: 0x7fd910
LevelUpButton::LevelUpButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType)
    : VirtualButton(hud, name, buttonType, true, true)
    , m_needsShow(true)
    , m_showLevelUpMc(false)
{
}

// Binary VA: 0x80e050 (D1) / 0x80e130 (D0)
LevelUpButton::~LevelUpButton() = default;

// Binary VA: 0x7fcf70
void LevelUpButton::CheckShowOnHUDChange()
{
    if (!m_needsShow)
        show();
}

// Binary VA: 0x7f7d70
void LevelUpButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;

    SendVirtualButtonEvent(kVirtualButtonReleaseEvent, m_buttonType, m_touchDurationMs, m_extraParam);

    uint8_t emitterHandle[44];
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle),
        GetSoundManagerSingleton(),
        reinterpret_cast<glf::Self *>(const_cast<char *>("menu_pause")),
        kSoundMenuPauseVolumeBits);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle));

    const uintptr_t menuTable = static_cast<uintptr_t>(dword_20D92F0);
    const bool useAltMenu = (m_modeMask & 0x200000u) != 0u;
    char *menuName = *reinterpret_cast<char **>(menuTable + (useAltMenu ? 464u : 152u));
    sub_7A08C0(GetMenuManagerSingleton(), menuName, 1, -1, -1, -1);

    HideAndMarkNeedsShow();
}

// Binary VA: 0x7f7780
void LevelUpButton::OnShow()
{
    if (m_showLevelUpMc)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 12, "LevelUp_mc", 1, 0);
        m_showLevelUpMc = false;
    }
    m_needsShow = false;

    G4CowStringRaw qtyStr{reinterpret_cast<char *>(&dword_213B814)};
    int *profile = GetPlayerProfileSingleton();
    const int skillPoints = sub_5B8020(profile, 1);
    sub_5B82B0(
        static_cast<int>(reinterpret_cast<uintptr_t>(profile)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&qtyStr)),
        1,
        skillPoints);

    const int remaining = sub_5B8020(profile, 1);
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        if (remaining <= 0)
        {
            G4_VCALL<void>(ig, 44, "qty", &unk_1B15112, m_name, 0);
            G4_VCALL<void>(ig, 44, "icon", "levelupman", m_name, 0);
        }
        else
        {
            G4_VCALL<void>(ig, 44, "qty", qtyStr.m_data, m_name, 0);
            G4_VCALL<void>(ig, 44, "icon", "level_up", m_name, 0);
        }
    }
    g4_std::string::Destroy(&qtyStr);
}

// Binary VA: 0x7f3b70
void LevelUpButton::OnHide()
{
    uint32_t ig = getIGraphicHud();
    m_showLevelUpMc = (ig != 0) && (static_cast<uint8_t>(G4_VCALL<int>(ig, 16, "LevelUp_mc", 0)) != 0);
    if (ig != 0)
        G4_VCALL<void>(ig, 12, "LevelUp_mc", 0, 0);
}

// Binary VA: 0x7fd990
void LevelUpButton::HideAndMarkNeedsShow()
{
    m_needsShow = true;
    if (m_graphicHud != nullptr)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 12, m_name, 0, 0);
    }

    m_flags &= ~static_cast<uint32_t>(FLAG_VISIBLE | FLAG_USED);
    OnHide();

    G4CowStringRaw reason{};
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&reason),
        const_cast<char *>("is visible : No by code"));
    g4_std::string::Destroy(&reason);
}

// ============================================================================
// ParachuteButton
// ============================================================================

void ParachuteButton::VerifyLayout()
{
    static_assert(sizeof(ParachuteButton) == 0x78, "ParachuteButton size mismatch");
    static_assert(alignof(ParachuteButton) == 4, "ParachuteButton align mismatch");
    static_assert(offsetof(ParachuteButton, m_cachedQty) == 0x74, "m_cachedQty offset");
}

// Binary VA: 0x7ff7f0
ParachuteButton::ParachuteButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType)
    : VirtualButton(hud, name, buttonType, true, true)
    , m_cachedQty(-1)
{
}

// Binary VA: 0x80e020 (D1) / 0x80df70 (D0)
ParachuteButton::~ParachuteButton() = default;

// Binary VA: 0x7fa7b0
void ParachuteButton::update(int dt)
{
    (void)dt;
    const int qty = sub_983C00();
    if (m_cachedQty != qty)
    {
        m_cachedQty = sub_983C00();
        UpdateQty();
    }
}

// Binary VA: 0x7fa610
void ParachuteButton::Poke()
{
    const bool isParachuting = sub_9873F0(sub_8F0680(), 13);
    const char *iconName = *reinterpret_cast<const char * const *>(isParachuting ? off_20BBC04 : off_20BBC08);
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 44, "icon", iconName, m_name, 0);

    UpdateQty();
}

// Binary VA: 0x7fcee0
void ParachuteButton::CheckShowOnHUDChange()
{
    const int player = sub_8F0680();
    if (player != 0 && (sub_9873F0(player, 12) || sub_9873F0(player, 13)))
    {
        Poke();
        show();
    }
}

// Binary VA: 0x7fa710
void ParachuteButton::updateFont()
{
    UpdateQty();
}

// Binary VA: 0x7f7aa0
void ParachuteButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;

    SendVirtualButtonEvent(kVirtualButtonReleaseEvent, m_buttonType, m_touchDurationMs, m_extraParam);

    const bool hasParachuteOrActive =
        m_cachedQty > 0 ||
        sub_9873F0(sub_8F0680(), 13) ||
        G4_VCALL<uint8_t>(sub_8F0680(), 740) != 0;

    if (hasParachuteOrActive)
    {
        sub_5B5CF0(GetPlayerProfileSingleton(), kParachuteShopCategory);
    }
    else
    {
        const int itemCount = sub_5B5830(
            reinterpret_cast<uint32_t *>(GetPlayerProfileSingleton()),
            kParachuteShopCategory);
        char *shopMenu = *reinterpret_cast<char **>(static_cast<uintptr_t>(dword_20D92F0) + 32u);
        sub_7A08C0(GetMenuManagerSingleton(), shopMenu, 1, itemCount, kParachuteShopCategory, -1);
    }
}

// Binary VA: 0x7ff870
void ParachuteButton::UpdateQty()
{
    if (G4_VCALL<uint8_t>(sub_8F0680(), 740) != 0)
    {
        GetHudElementMovieClip();
        return;
    }

    const int qty = sub_983C00();
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "qty", static_cast<float>(qty), m_name, 0);
}

// Binary VA: 0x7fa420
// Sets the button's "qty" Flash field to managers.Strings.INFINITY_SYMBOL.
void *ParachuteButton::GetHudElementMovieClip()
{
    WithHudInfinitySymbol([this](const char *infinitySym) {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 44, "qty", infinitySym, m_name, 0);
    });
    return nullptr;
}

// ============================================================================
// SocialButton
// ============================================================================

void SocialButton::VerifyLayout()
{
    static_assert(sizeof(SocialButton) == 0x74, "SocialButton size mismatch");
    static_assert(alignof(SocialButton) == 4, "SocialButton align mismatch");
}

// Binary VA: 0x800f00
SocialButton::SocialButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType)
    : VirtualButton(hud, name, buttonType, true, true)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "qty", 0.0f, m_name, 0);
}

// Binary VA: 0x80dfc0 (D1) / 0x80e180 (D0)
SocialButton::~SocialButton() = default;

// Binary VA: 0x7f4950
void SocialButton::Poke()
{
    int *socialMgr = GetSocialManagerSingleton();
    const uint32_t notifCount = static_cast<uint32_t>(socialMgr[8] - socialMgr[7]) >> 2;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "qty", static_cast<float>(notifCount), m_name, 0);
}

// ============================================================================
// SprintButton
// ============================================================================

void SprintButton::VerifyLayout()
{
    static_assert(sizeof(SprintButton) == 0x78, "SprintButton size mismatch");
    static_assert(alignof(SprintButton) == 4, "SprintButton align mismatch");
    static_assert(offsetof(SprintButton, m_isSprinting) == 0x74, "m_isSprinting offset");
}

// Binary VA: 0x800fa0
SprintButton::SprintButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha)
    : ProgressButton(hud, name, buttonType, hasAlpha)
    , m_isSprinting(false)
{
}

// Binary VA: 0x80dee0 (D1) / 0x80e310 (D0)
SprintButton::~SprintButton() = default;

// Binary VA: 0x7f7340
void SprintButton::update(int dt)
{
    if ((m_flags & FLAG_VISIBLE) != 0 && m_isSprinting)
    {
        const float stamina = static_cast<float>(sub_9840C0(sub_8F0680()));
        const float depletedPct = (1.0f - stamina) * 100.0f;

        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "value", static_cast<float>(static_cast<int>(depletedPct)), m_name, "progress");

        if (depletedPct <= 0.0f && (m_flags & FLAG_USED) == 0)
        {
            m_isSprinting = false;
            ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 24, "hide", 1, m_name, "progress");
        }
    }

    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
    {
        m_touchDurationMs += dt;
        SendVirtualButtonEvent(kVirtualButtonPressEvent, m_buttonType, m_touchDurationMs, 0);
    }
}

// Binary VA: 0x7f4a90
void SprintButton::Press()
{
    if (!m_isSprinting)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
        {
            G4_VCALL<void>(ig, 40, "visible", 1.0f, m_name, "progress");
            G4_VCALL<void>(ig, 24, "show", 1, m_name, "progress");
        }
        m_isSprinting = true;
    }
}

// ============================================================================
// StepSlider
// ============================================================================

void StepSlider::VerifyLayout()
{
    static_assert(sizeof(StepSlider) == 0x94, "StepSlider size mismatch");
    static_assert(alignof(StepSlider) == 4, "StepSlider align mismatch");
    static_assert(offsetof(StepSlider, m_field74) == 0x74, "m_field74 offset");
    static_assert(offsetof(StepSlider, m_vehicleHandle) == 0x78, "m_vehicleHandle offset");
    static_assert(offsetof(StepSlider, m_boundsName) == 0x7c, "m_boundsName offset");
    static_assert(offsetof(StepSlider, m_touchY) == 0x80, "m_touchY offset");
    static_assert(offsetof(StepSlider, m_boundsBottom) == 0x84, "m_boundsBottom offset");
    static_assert(offsetof(StepSlider, m_boundsHeight) == 0x88, "m_boundsHeight offset");
    static_assert(offsetof(StepSlider, m_stageOffsetY) == 0x8c, "m_stageOffsetY offset");
    static_assert(offsetof(StepSlider, m_stageScaleY) == 0x90, "m_stageScaleY offset");
}

// Binary VA: 0x80d0d0
StepSlider::StepSlider(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha)
    : ProgressButton(hud, name, buttonType, hasAlpha)
    , m_field74(false)
    , m_vehicleHandle(nullptr)
    , m_boundsName{nullptr}
    , m_touchY(0)
    , m_boundsBottom(0)
    , m_boundsHeight(0)
    , m_stageOffsetY(0.0f)
    , m_stageScaleY(0.0f)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_boundsName),
        const_cast<char *>("bounds"));
}

// Binary VA: 0x80e2a0 (D1) / 0x80e360 (D0)
StepSlider::~StepSlider()
{
    g4_std::string::Destroy(&m_boundsName);
    if (m_vehicleHandle != nullptr)
    {
        sub_5459F0(
            &m_vehicleHandle,
            reinterpret_cast<uint8_t *>(m_vehicleHandle) + 16);
        m_vehicleHandle = nullptr;
    }
}

// Binary VA: 0x80f040
void StepSlider::update(int dt)
{
    if ((m_flags & FLAG_VISIBLE) != 0 && m_vehicleHandle != nullptr)
    {
        // Vehicle::getSpeed (+216) and Vehicle::getMaxSpeed (+668) return softfp double on ARM32.
        const float speed = static_cast<float>(G4_VCALL<double>(m_vehicleHandle, 216));
        const float maxSpeed = static_cast<float>(G4_VCALL<double>(m_vehicleHandle, 668));
        const float speedRatio = speed / maxSpeed;
        const int32_t progressPct = static_cast<int32_t>(100.0f * speedRatio);

        if ((m_flags & FLAG_USED) != 0)
        {
            if (reinterpret_cast<const uint8_t *>(GetHudManagerSingleton())[72] == 0)
            {
                const int32_t dy = m_boundsBottom - m_touchY;
                if (dy >= 0 && dy < m_boundsHeight)
                {
                    const float targetRatio = static_cast<float>(dy) / static_cast<float>(m_boundsHeight);
                    if (targetRatio > speedRatio)
                        G4_VCALL<void>(sub_8F0680(), 396, targetRatio);
                }
            }
        }
        else if (progressPct <= 0)
        {
            sub_6567A0(&m_vehicleHandle, 0);
        }

        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "value", static_cast<float>(progressPct), m_name, "progress");
    }

    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
    {
        m_touchDurationMs += dt;
        SendVirtualButtonEvent(kVirtualButtonPressEvent, m_buttonType, m_touchDurationMs, 0);
    }
}

// Binary VA: 0x80ce70
void StepSlider::Press()
{
    auto *vehicle = G4_VCALL<uint8_t *>(sub_8F0680(), 456);
    if (m_vehicleHandle != nullptr)
        sub_5459F0(&m_vehicleHandle, reinterpret_cast<uint8_t *>(m_vehicleHandle) + 16);

    if (vehicle != nullptr)
    {
        m_vehicleHandle = vehicle;
        uint8_t *handleable = vehicle + 12;
        auto **finish = *reinterpret_cast<void ***>(handleable + 8);
        auto **endOfStorage = *reinterpret_cast<void ***>(handleable + 12);
        if (finish == endOfStorage)
        {
            int handleAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&m_vehicleHandle));
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                handleable + 4,
                reinterpret_cast<char *>(finish),
                &handleAddr);
        }
        else
        {
            if (finish != nullptr)
                *finish = &m_vehicleHandle;
            *reinterpret_cast<void ***>(handleable + 8) = finish + 1;
        }
    }
    else
    {
        m_vehicleHandle = nullptr;
    }

    G4Rectf bounds{0.0f, 0.0f, 0.0f, 0.0f};
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        G4_VCALL<void>(ig, 80, m_name, 1, &bounds, m_boundsName.m_data);
        m_boundsBottom = static_cast<int32_t>(bounds.m_bottom);
    }
    else
    {
        m_boundsBottom = 0;
    }

    G4Rectf viewport{0.0f, 0.0f, 0.0f, 0.0f};
    m_boundsHeight = -1;
    ig = getIGraphicHud();
    if (ig != 0)
    {
        G4_VCALL<void>(ig, 64, &viewport);
        ig = getIGraphicHud();
        if (ig != 0)
            m_boundsHeight = G4_VCALL<int>(ig, 76, "height", m_name, m_boundsName.m_data, 0);
    }

    const float screenH = static_cast<float>(GetDeviceViewportHeight());
    m_stageScaleY = screenH / (viewport.m_bottom - viewport.m_top);

    ig = getIGraphicHud();
    const float stageH = (ig != 0)
        ? static_cast<float>(G4_VCALL<int>(ig, 76, "stageHeight", "stage", 0, 0))
        : -1.0f;

    const float screenH2 = static_cast<float>(GetDeviceViewportHeight());
    m_stageOffsetY = (m_stageScaleY * stageH - screenH2) * 0.5f;
}

// Binary VA: 0x7f3ea0
void StepSlider::OnProcessTouch(int touchId)
{
    int touchPt = G4_VCALL<int>(dword_20D42C0, 56, touchId);
    if (touchPt != 0)
    {
        int16_t rawY = *reinterpret_cast<const int16_t *>(static_cast<uintptr_t>(touchPt) + 2u);
        m_touchY = static_cast<int32_t>((static_cast<float>(rawY) + m_stageOffsetY) / m_stageScaleY);
    }
}

// ============================================================================
// ThrowButton
// ============================================================================

void ThrowButton::VerifyLayout()
{
    static_assert(sizeof(ThrowButton) == 0x80, "ThrowButton size mismatch");
    static_assert(alignof(ThrowButton) == 4, "ThrowButton align mismatch");
    static_assert(offsetof(ThrowButton, m_cachedQty) == 0x74, "m_cachedQty offset");
    static_assert(offsetof(ThrowButton, m_numThrowables) == 0x78, "m_numThrowables offset");
    static_assert(offsetof(ThrowButton, m_throwableNames) == 0x7c, "m_throwableNames offset");
}

// Binary VA: 0x801330
ThrowButton::ThrowButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType, bool hasAlpha)
    : ProgressButton(hud, name, buttonType, hasAlpha)
    , m_cachedQty(0)
    , m_numThrowables(10)
    , m_throwableNames(nullptr)
{
    uint32_t *raw = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBC30(0x2Cu, 1)));
    *raw = 10u;
    for (int i = 0; i < 10; ++i)
        reinterpret_cast<void **>(raw)[1 + i] = &dword_213B814;
    m_throwableNames = reinterpret_cast<G4CowStringRaw *>(raw + 1);

    const char *grenadeName = *reinterpret_cast<const char * const *>(off_20BBC10);
    const size_t grenadeLen = std::strlen(grenadeName);
    g4_std_compat::string_assign(&m_throwableNames[0], const_cast<char *>(grenadeName), grenadeLen);
    g4_std_compat::string_assign(&m_throwableNames[1], const_cast<char *>(grenadeName), grenadeLen);

    const char *molotovName = *reinterpret_cast<const char * const *>(off_20BBC0C);
    const size_t molotovLen = std::strlen(molotovName);
    g4_std_compat::string_assign(&m_throwableNames[2], const_cast<char *>(molotovName), molotovLen);
    g4_std_compat::string_assign(&m_throwableNames[5], const_cast<char *>(molotovName), molotovLen);

    const char *dynamiteName = *reinterpret_cast<const char * const *>(off_20BBC00);
    const size_t dynamiteLen = std::strlen(dynamiteName);
    g4_std_compat::string_assign(&m_throwableNames[3], const_cast<char *>(dynamiteName), dynamiteLen);
}

// Binary VA: 0x80e220 (D1) / 0x80e490 (D0)
ThrowButton::~ThrowButton()
{
    if (m_throwableNames != nullptr)
    {
        uint32_t *cookie = reinterpret_cast<uint32_t *>(m_throwableNames) - 1;
        for (uint32_t i = *cookie; i > 0; --i)
            g4_std::string::Destroy(&m_throwableNames[i - 1]);
        opDeleteArray(cookie);
        m_throwableNames = nullptr;
    }
}

// Binary VA: 0x7f8520
void ThrowButton::update(int dt)
{
    if (!isVisible())
        return;

    const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    uint32_t *inventory = *reinterpret_cast<uint32_t * const *>(player + 1132u);
    const int32_t selectedSlot = static_cast<int32_t>(inventory[15]);

    if (static_cast<uint8_t>(sub_922840(inventory, selectedSlot)) != 0)
    {
        if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
        {
            m_touchDurationMs += dt;
            SendVirtualButtonEvent(kVirtualButtonPressEvent, m_buttonType, m_touchDurationMs, 0);
        }
    }
    else
    {
        if (m_graphicHud != nullptr)
        {
            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 12, m_name, 0, 0);
        }
        m_flags &= ~static_cast<uint32_t>(FLAG_VISIBLE | FLAG_USED);
        OnHide();

        G4CowStringRaw reason{};
        g4_std::string::construct_from_cstr(
            reinterpret_cast<uint32_t *>(&reason),
            const_cast<char *>("is visible : No by code"));
        g4_std::string::Destroy(&reason);
    }
}

// Binary VA: 0x7faf40
void ThrowButton::Poke()
{
    if (isLocked() || !isVisible())
        return;

    const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    uint32_t *inventory = *reinterpret_cast<uint32_t * const *>(player + 1132u);
    const int32_t selectedSlot = static_cast<int32_t>(inventory[15]);
    const uint32_t activeThrowable = *reinterpret_cast<const uint32_t *>(player + 1144u);

    if (static_cast<uint8_t>(sub_922840(inventory, selectedSlot)) != 0 || activeThrowable != 0u)
    {
        if (static_cast<uint8_t>(sub_922740(inventory, selectedSlot)) != 0)
        {
            WithHudInfinitySymbol([this](const char *infinitySym) {
                uint32_t ig = getIGraphicHud();
                if (ig != 0)
                    G4_VCALL<void>(ig, 44, "qty", infinitySym, m_name, 0);
            });
        }
        else
        {
            const int qty = sub_9228F0(inventory, selectedSlot);
            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 40, "qty", static_cast<float>(qty), m_name, 0);
        }

        const int iconIdx = sub_8ED670(static_cast<int>(reinterpret_cast<uintptr_t>(inventory)), selectedSlot);
        if (iconIdx >= 0 && iconIdx < m_numThrowables)
        {
            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 44, "icon", m_throwableNames[iconIdx].m_data, m_name, 0);
        }
    }
    else
    {
        if (m_graphicHud != nullptr)
        {
            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 12, m_name, 0, 0);
        }
        m_flags &= ~static_cast<uint32_t>(FLAG_VISIBLE | FLAG_USED);
        OnHide();

        G4CowStringRaw reason{};
        g4_std::string::construct_from_cstr(
            reinterpret_cast<uint32_t *>(&reason),
            const_cast<char *>("is visible : No by code"));
        g4_std::string::Destroy(&reason);
    }
}

// Binary VA: 0x7fcdb0
void ThrowButton::CheckShowOnHUDChange()
{
    if (isLocked())
        return;

    const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    uint32_t *inventory = *reinterpret_cast<uint32_t * const *>(player + 1132u);
    const int32_t selectedSlot = static_cast<int32_t>(inventory[15]);
    const uint32_t activeThrowable = *reinterpret_cast<const uint32_t *>(player + 1144u);

    if (static_cast<uint8_t>(sub_922840(inventory, selectedSlot)) != 0 || activeThrowable != 0u)
    {
        if (!isVisible())
        {
            m_cachedQty = sub_9228F0(inventory, selectedSlot);
            show();
        }
    }
}

// Binary VA: 0x7f3f10
void ThrowButton::updateFont()
{
    Poke();
}

// Binary VA: 0x7f6fe0
void ThrowButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;

    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) != (FLAG_VISIBLE | FLAG_USED))
        return;

    SendVirtualButtonEvent(kVirtualButtonReleaseEvent, m_buttonType, m_touchDurationMs, m_extraParam);
    Poke();

    const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    uint32_t *inventory = *reinterpret_cast<uint32_t * const *>(player + 1132u);
    const int32_t selectedSlot = static_cast<int32_t>(inventory[15]);

    m_cachedQty = (static_cast<uint8_t>(sub_922740(inventory, selectedSlot)) != 0)
        ? 1
        : sub_9228F0(inventory, selectedSlot);
}

// Binary VA: 0x7f3f30
void ThrowButton::OnShow()
{
    Poke();
}

// ============================================================================
// Radio
// ============================================================================

void Radio::VerifyLayout()
{
    static_assert(sizeof(Radio) == 0x6c, "Radio size mismatch");
    static_assert(alignof(Radio) == 4, "Radio align mismatch");
    static_assert(offsetof(Radio, m_currentStation) == 0x68, "m_currentStation offset");
}

// Binary VA: 0x7ffa70
Radio::Radio(GraphicHUD *hud, const char *name)
    : SlideSelector(hud, name)
    , m_currentStation(-1)
{
}

// Binary VA: 0x80dc60 (D1) / 0x80dac0 (D0)
Radio::~Radio() = default;

// Binary VA: 0x7f5f10
void Radio::Poke()
{
    if (G4_VCALL<void *>(sub_8F0680(), 456) == nullptr)
        return;

    const int soundMgr = static_cast<int>(reinterpret_cast<uintptr_t>(GetSoundManagerSingleton()));
    const int station = sub_AB5060(soundMgr);
    if (station >= 0 && station < sub_AB5200(soundMgr))
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "dataIndex", static_cast<float>(station), m_name, "Radio_mc");
        m_currentStation = station;
    }
}

// Binary VA: 0x7fce70
void Radio::CheckShowOnHUDChange()
{
    const int player = sub_8F0680();
    if (player == 0)
        return;

    auto *vehicle = G4_VCALL<uint8_t *>(player, 456);
    if (vehicle != nullptr && vehicle[2073] != 0)
    {
        show();
        Poke();
    }
}

// ============================================================================
// WeaponSelector
// ============================================================================

void WeaponSelector::VerifyLayout()
{
    static_assert(sizeof(WeaponSelector) == 0x78, "WeaponSelector size mismatch");
    static_assert(alignof(WeaponSelector) == 4, "WeaponSelector align mismatch");
    static_assert(offsetof(WeaponSelector, m_weapon) == 0x68, "m_weapon offset");
    static_assert(offsetof(WeaponSelector, m_cachedClipAmmo) == 0x6c, "m_cachedClipAmmo offset");
    static_assert(offsetof(WeaponSelector, m_cachedTotalAmmo) == 0x70, "m_cachedTotalAmmo offset");
    static_assert(offsetof(WeaponSelector, m_isAmmoVisible) == 0x74, "m_isAmmoVisible offset");
    static_assert(offsetof(WeaponSelector, m_isTap) == 0x75, "m_isTap offset");
}

// Binary VA: 0x801620
WeaponSelector::WeaponSelector(GraphicHUD *hud, const char *name)
    : SlideSelector(hud, name)
    , m_weapon(nullptr)
    , m_cachedClipAmmo(-1)
    , m_cachedTotalAmmo(-1)
    , m_isAmmoVisible(false)
    , m_isTap(true)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 12, "Ammo_mc", 0, 0);
}

// Binary VA: 0x80dc90 (D1) / 0x80dd10 (D0)
WeaponSelector::~WeaponSelector() = default;

// Binary VA: 0x7faed0
void WeaponSelector::update(int dt)
{
    (void)dt;
    if ((m_flags & FLAG_VISIBLE) != 0 && !isLocked() && m_weapon != nullptr &&
        static_cast<uint8_t>(sub_5B1A00(m_weapon)) != 0)
    {
        UpdateAmmoText();
    }
}

// Binary VA: 0x7f89c0
void WeaponSelector::CheckShowOnHUDChange()
{
    if (isLocked())
        return;

    bool shouldShow = true;
    const int player = sub_8F0680();
    if (player != 0)
    {
        const auto *vehicle = G4_VCALL<const uint8_t *>(player, 456);
        if (vehicle != nullptr)
        {
            const uint32_t namePtr = *reinterpret_cast<const uint32_t *>(vehicle + 408u);
            const uint32_t nameLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u);
            const uint32_t comp404 = *reinterpret_cast<const uint32_t *>(vehicle + 404u);
            if (nameLen != 0u && comp404 != 0u && G4_VCALL<int>(comp404, 28) == 12)
                shouldShow = false;
        }
    }

    sub_82A280(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())),
        kHudEventWeaponSelectorVisible,
        shouldShow ? 1 : 0,
        0);
}

// Binary VA: 0x7f3f70
void WeaponSelector::updateFont()
{
    m_cachedTotalAmmo = -1;
    m_cachedClipAmmo = -1;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 44, "text", "/", m_name, "tf_slash");
}

// Binary VA: 0x7f4e50
void WeaponSelector::OnProcessTouch(int touchId)
{
    if (static_cast<uint32_t>(touchId) <= 3u)
    {
        uint16_t touchDelta[12] = {};
        using GetTouchDeltaFn = int (*)(uint16_t *, void *, int);
        (*reinterpret_cast<GetTouchDeltaFn *>(*reinterpret_cast<uint32_t *>(dword_20D42C0) + 68))(
            touchDelta,
            dword_20D42C0,
            touchId);
        if (touchDelta[0] != 0 || touchDelta[1] != 0)
            m_isTap = false;
    }
}

// Binary VA: 0x801a50
void WeaponSelector::OnProcessTouchRelease(int touchId)
{
    (void)touchId;

    int *hudMgr = GetHudManagerSingleton();
    const auto *hudElem = *reinterpret_cast<const uint8_t * const *>(static_cast<uintptr_t>(hudMgr[3]) + 112u);
    const char *menuName = nullptr;

    if (hudElem != nullptr && (hudElem[58] & 0x20u) != 0u)
    {
        menuName = *reinterpret_cast<const char * const *>(static_cast<uintptr_t>(dword_20D92F0) + 368u);
    }
    else if (m_isTap)
    {
        const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
        const uint32_t inventory = *reinterpret_cast<const uint32_t *>(player + 1132u);
        if (inventory != 0u && G4_VCALL<uint32_t>(inventory, 32) != 0u)
            menuName = *reinterpret_cast<const char * const *>(static_cast<uintptr_t>(dword_20D92F0) + 32u);
    }

    if (menuName != nullptr && *menuName != '\0')
    {
        const auto *player = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
        const uint32_t inventory = *reinterpret_cast<const uint32_t *>(player + 1132u);
        if (inventory != 0u)
        {
            const auto *weaponData = G4_VCALL<const uint8_t *>(inventory, 32);
            if (weaponData != nullptr)
                OpenMenu(menuName, *reinterpret_cast<const int32_t *>(weaponData + 492u));
        }
    }

    m_isTap = true;
}

// Binary VA: 0x7fa880
void WeaponSelector::UpdateAmmoText()
{
    const int weaponAddr = static_cast<int>(reinterpret_cast<uintptr_t>(m_weapon));
    const int ammoType = sub_5B18B0(weaponAddr);
    if (ammoType < 0)
        return;

    const int inventory = sub_987280(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680())));
    if (inventory == 0)
        return;

    if (sub_5B1B10(weaponAddr))
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
        {
            G4_VCALL<void>(ig, 12, m_name, 0, "tf_slash");
            G4_VCALL<void>(ig, 12, m_name, 0, "Ammo_mc.Bullet_mc.tf");
        }
    }
    else
    {
        const int clipAmmo = sub_5B1900(weaponAddr);
        if (clipAmmo != m_cachedClipAmmo)
        {
            const int displayClip = (clipAmmo >= 0) ? clipAmmo : 0;
            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 40, "text", static_cast<float>(displayClip), m_name, "Ammo_mc.Bullet_mc.tf");
            m_cachedClipAmmo = displayClip;
        }
    }

    // Note: m_isAmmoVisible tracks whether the infinity symbol is currently displayed.
    if (static_cast<uint8_t>(sub_8EDBB0(inventory)) != 0)
    {
        if (!m_isAmmoVisible)
        {
            const bool updated = WithHudInfinitySymbol([this](const char *infinitySym) {
                uint32_t ig = getIGraphicHud();
                if (ig != 0)
                {
                    G4_VCALL<void>(ig, 12, m_name, 1, "Ammo_mc.Clip_mc.tf");
                    G4_VCALL<void>(ig, 44, "text", infinitySym, m_name, "Ammo_mc.Clip_mc.tf");
                }
            });
            if (updated)
                m_isAmmoVisible = true;
        }
        return;
    }

    const int totalAmmo = sub_8ED5B0(inventory, static_cast<unsigned int>(ammoType));
    if (m_isAmmoVisible || totalAmmo != m_cachedTotalAmmo)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "text", static_cast<float>(totalAmmo), m_name, "Ammo_mc.Clip_mc.tf");
        m_cachedTotalAmmo = totalAmmo;
    }

    uint32_t ig = getIGraphicHud();
    if (m_cachedClipAmmo > 0 || totalAmmo > 0)
    {
        if (ig != 0 && static_cast<uint8_t>(G4_VCALL<int>(ig, 16, m_name, "tf_slash")) == 0)
        {
            G4_VCALL<void>(ig, 40, "isOutOfAmmo", 0.0f, m_name, "weapons_list");
            G4_VCALL<void>(ig, 12, m_name, 1, "tf_slash");
            G4_VCALL<void>(ig, 12, m_name, 1, "Ammo_mc.Clip_mc.tf");
            G4_VCALL<void>(ig, 12, m_name, 1, "Ammo_mc.Bullet_mc.tf");
        }
    }
    else
    {
        if (ig != 0 && static_cast<uint8_t>(G4_VCALL<int>(ig, 16, m_name, "tf_slash")) != 0)
        {
            G4_VCALL<void>(ig, 40, "isOutOfAmmo", 1.0f, m_name, "weapons_list");
            G4_VCALL<void>(ig, 12, m_name, 0, "tf_slash");
            G4_VCALL<void>(ig, 12, m_name, 0, "Ammo_mc.Clip_mc.tf");

            char htmlBuf[72];
            std::snprintf(htmlBuf, sizeof(htmlBuf), "<font color=\"#FF3300\">%i</font>", 0);
            G4_VCALL<void>(ig, 44, "htmlText", htmlBuf, m_name, "Ammo_mc.Bullet_mc.tf");
        }
    }

    m_isAmmoVisible = false;
}

// Binary VA: 0x8016c0
void WeaponSelector::SetWeapon(Weapon *weapon)
{
    m_weapon = weapon;
    if (weapon == nullptr)
        return;

    RefreshAmmoIfUnlocked();

    const bool usesAmmo = (static_cast<uint8_t>(sub_5B1A00(m_weapon)) != 0);
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 12, "Ammo_mc", usesAmmo ? 1 : 0, 0);

    const bool isOutOfAmmo = usesAmmo && m_cachedClipAmmo <= 0 && m_cachedTotalAmmo <= 0 && !m_isAmmoVisible;
    ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "isOutOfAmmo", isOutOfAmmo ? 1.0f : 0.0f, m_name, "weapons_list");
}

// Binary VA: 0x801830
void WeaponSelector::OpenMenu(const char *menuName, int category)
{
    if (menuName == nullptr || *menuName == '\0')
        return;

    uint8_t emitterHandle[44];
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle),
        GetSoundManagerSingleton(),
        reinterpret_cast<glf::Self *>(const_cast<char *>("menu_pause")),
        kSoundMenuPauseVolumeBits);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle));

    const int itemCount = sub_5B5830(reinterpret_cast<uint32_t *>(GetPlayerProfileSingleton()), category);
    sub_7A08C0(GetMenuManagerSingleton(), const_cast<char *>(menuName), 1, itemCount, category, -1);
}

// Binary VA: 0x8017d0
void WeaponSelector::RefreshAmmoIfUnlocked()
{
    if (!isLocked() && m_weapon != nullptr && static_cast<uint8_t>(sub_5B1A00(m_weapon)) != 0)
        UpdateAmmoText();
}

// ============================================================================
// Stage 1 temporary ABI bridges (remove once unmigrated callers are updated)
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fa880).
gameswf::Self *sub_7FA880(int a1, int a2)
{
    (void)a2;
    reinterpret_cast<WeaponSelector *>(static_cast<uintptr_t>(a1))->UpdateAmmoText();
    return nullptr;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7fd910).
int (**sub_7FD910(int a1, int a2, char *a3, int a4))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) LevelUpButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4));
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(&off_205AAF4)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7ff7f0).
int (**sub_7FF7F0(uint32_t *a1, int a2, char *a3, int a4))(int)
{
    new (a1) ParachuteButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4));
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(&off_205AC74)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7ffa70).
int (**sub_7FFA70(uint32_t *a1, void *a2, char *a3))(int)
{
    new (a1) Radio(static_cast<GraphicHUD *>(a2), a3);
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(&off_205AD74)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800f00).
int sub_800F00(uint32_t *a1, int a2, char *a3, int a4)
{
    new (a1) SocialButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800fa0).
int (**sub_800FA0(int a1, int a2, char *a3, int a4, char a5))(int)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SprintButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4),
        a5 != 0);
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(&off_205B174)));
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x801330).
int sub_801330(uint32_t *a1, int a2, char *a3, int a4, char a5)
{
    new (a1) ThrowButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4),
        a5 != 0);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x801620).
int sub_801620(void *a1, void *a2, char *a3)
{
    new (a1) WeaponSelector(static_cast<GraphicHUD *>(a2), a3);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x8016c0).
int sub_8016C0(int a1, int a2)
{
    reinterpret_cast<WeaponSelector *>(static_cast<uintptr_t>(a1))
        ->SetWeapon(reinterpret_cast<Weapon *>(static_cast<uintptr_t>(a2)));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x801830).
void sub_801830(void *a1, char *a2, int a3)
{
    static_cast<WeaponSelector *>(a1)->OpenMenu(a2, a3);
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x80d0d0).
int sub_80D0D0(int a1, int a2, char *a3, int a4, char a5)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) StepSlider(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<EvVButton::ButtonType::Type>(a4),
        a5 != 0);
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AA88, _ZTV13LevelUpButton, 8); // [ZTV] 0x205aa88
G4_BIND_VTABLE(off_205AAF4, _ZTV13LevelUpButton, 116); // [ZTV] 0x205aaf4
G4_BIND_VTABLE(off_205AC08, _ZTV15ParachuteButton, 8); // [ZTV] 0x205ac08
G4_BIND_VTABLE(off_205AC74, _ZTV15ParachuteButton, 116); // [ZTV] 0x205ac74
G4_BIND_VTABLE(off_205AD08, _ZTV5Radio, 8); // [ZTV] 0x205ad08
G4_BIND_VTABLE(off_205AD74, _ZTV5Radio, 116); // [ZTV] 0x205ad74
G4_BIND_VTABLE(off_205B088, _ZTV12SocialButton, 8); // [ZTV] 0x205b088
G4_BIND_VTABLE(off_205B0F4, _ZTV12SocialButton, 116); // [ZTV] 0x205b0f4
G4_BIND_VTABLE(off_205B108, _ZTV12SprintButton, 8); // [ZTV] 0x205b108
G4_BIND_VTABLE(off_205B174, _ZTV12SprintButton, 116); // [ZTV] 0x205b174
G4_BIND_VTABLE(off_205B188, _ZTV10StepSlider, 8); // [ZTV] 0x205b188
G4_BIND_VTABLE(off_205B1F4, _ZTV10StepSlider, 116); // [ZTV] 0x205b1f4
G4_BIND_VTABLE(off_205B228, _ZTV11ThrowButton, 8); // [ZTV] 0x205b228
G4_BIND_VTABLE(off_205B294, _ZTV11ThrowButton, 116); // [ZTV] 0x205b294
G4_BIND_VTABLE(off_205B3A8, _ZTV14WeaponSelector, 8); // [ZTV] 0x205b3a8
G4_BIND_VTABLE(off_205B414, _ZTV14WeaponSelector, 116); // [ZTV] 0x205b414
// Bound 16 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
