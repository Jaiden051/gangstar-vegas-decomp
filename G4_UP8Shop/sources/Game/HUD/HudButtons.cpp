#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "VoxLegacyDecls.h"
#include "Game/HUD/HudButtons.h"

#include <cstring>

extern "C" {
void g4r_7f7d70(uint32_t *g4p_a1);
uint32_t *g4r_7fa7b0(void *g4p_a1);
uint32_t *g4r_7fa610(void *g4p_a1);
uint32_t g4r_7fcee0(uint32_t *g4p_a1);
uint32_t *g4r_7fa710(void *g4p_a1);
void g4r_7f7aa0(uint32_t *g4p_a1);
uint32_t *g4r_7ff870(void *g4p_a1);
int32_t g4r_7f4950(void *g4p_a1);
int32_t g4r_7f7340(void *g4p_a1, int32_t g4p_a2);
int32_t g4r_80f040(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t g4r_80ce70(void *g4p_a1);
void g4r_7f8520(uint32_t *g4p_a1, int32_t g4p_g4x0);
int32_t g4r_7faf40(uint32_t *g4p_a1);
uint32_t g4r_7fcdb0(uint32_t *g4p_a1);
int32_t g4r_7f6fe0(uint32_t *g4p_a1);
int32_t g4r_7f5f10(void *g4p_a1);
uint8_t *g4r_7fce70(uint32_t *g4p_a1);
int32_t g4r_7f89c0(void *g4p_a1);
void g4r_801a50(void *g4p_a1);
uint32_t *g4r_7fa880(void *g4p_a1, void *g4p_a2);
int32_t g4r_8016c0(void *g4p_a1, void *g4p_a2);
}

namespace {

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

inline int *GetSoundManagerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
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

// Binary VA: 0x7f7d70 (g4r_7f7d70)
void LevelUpButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_7f7d70(reinterpret_cast<uint32_t *>(this));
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

    uint32_t qtyStr[7];
    *reinterpret_cast<void **>(qtyStr) = &dword_213B814;

    int skillPoints = sub_5B8020(GetPlayerProfileSingleton(), 1);
    sub_5B82B0(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerProfileSingleton())),
        static_cast<int>(reinterpret_cast<uintptr_t>(qtyStr)),
        1,
        skillPoints);

    int remaining = sub_5B8020(GetPlayerProfileSingleton(), 1);
    uint32_t ig = getIGraphicHud();
    if (remaining <= 0)
    {
        if (ig != 0)
        {
            G4_VCALL<void>(ig, 44, "qty", &unk_1B15112, m_name, 0);
            uint32_t ig2 = getIGraphicHud();
            if (ig2 != 0)
                G4_VCALL<void>(ig2, 44, "icon", "levelupman", m_name, 0);
        }
    }
    else
    {
        if (ig != 0)
        {
            G4_VCALL<void>(ig, 44, "qty", qtyStr[0], m_name, 0);
            uint32_t ig2 = getIGraphicHud();
            if (ig2 != 0)
                G4_VCALL<void>(ig2, 44, "icon", "level_up", m_name, 0);
        }
    }
    g4_std::string::Destroy(qtyStr);
}

// Binary VA: 0x7f3b70
void LevelUpButton::OnHide()
{
    bool wasVisible = false;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        wasVisible = (static_cast<uint8_t>(G4_VCALL<int>(ig, 16, "LevelUp_mc", 0)) != 0);
    m_showLevelUpMc = wasVisible;

    uint32_t ig2 = getIGraphicHud();
    if (ig2 != 0)
        G4_VCALL<void>(ig2, 12, "LevelUp_mc", 0, 0);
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

// Binary VA: 0x7fa7b0 (g4r_7fa7b0)
void ParachuteButton::update(int dt)
{
    (void)dt;
    g4r_7fa7b0(this);
}

// Binary VA: 0x7fa610 (g4r_7fa610)
void ParachuteButton::Poke()
{
    g4r_7fa610(this);
}

// Binary VA: 0x7fcee0 (g4r_7fcee0)
void ParachuteButton::CheckShowOnHUDChange()
{
    g4r_7fcee0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7fa710 (g4r_7fa710)
void ParachuteButton::updateFont()
{
    g4r_7fa710(this);
}

// Binary VA: 0x7f7aa0 (g4r_7f7aa0)
void ParachuteButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_7f7aa0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7ff870 (g4r_7ff870)
void ParachuteButton::UpdateQty()
{
    g4r_7ff870(this);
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

// Binary VA: 0x7f4950 (g4r_7f4950)
void SocialButton::Poke()
{
    g4r_7f4950(this);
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

// Binary VA: 0x7f7340 (g4r_7f7340)
void SprintButton::update(int dt)
{
    g4r_7f7340(this, dt);
}

// Binary VA: 0x7f4a90
void SprintButton::Press()
{
    if (!m_isSprinting)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
        {
            G4_VCALL<void>(ig, 40, "visible", 1065353216, m_name, "progress");
            uint32_t ig2 = getIGraphicHud();
            if (ig2 != 0)
                G4_VCALL<void>(ig2, 24, "show", 1, m_name, "progress");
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

// Binary VA: 0x80f040 (g4r_80f040)
void StepSlider::update(int dt)
{
    g4r_80f040(reinterpret_cast<uint32_t *>(this), dt);
}

// Binary VA: 0x80ce70 (g4r_80ce70)
void StepSlider::Press()
{
    g4r_80ce70(this);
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
    uint32_t *raw = reinterpret_cast<uint32_t *>(sub_4EBC30(0x2Cu, 1));
    *raw = 10u;
    for (int i = 0; i < 10; ++i)
        reinterpret_cast<void **>(raw)[1 + i] = &dword_213B814;
    m_throwableNames = reinterpret_cast<G4CowStringRaw *>(raw + 1);

    const char *grenadeName = *reinterpret_cast<const char * const *>(off_20BBC10);
    const size_t grenadeLen = std::strlen(grenadeName);
    g4_std_compat::string_assign(
        &m_throwableNames[0],
        const_cast<char *>(grenadeName),
        grenadeLen);
    g4_std_compat::string_assign(
        &m_throwableNames[1],
        const_cast<char *>(grenadeName),
        grenadeLen);

    const char *molotovName = *reinterpret_cast<const char * const *>(off_20BBC0C);
    const size_t molotovLen = std::strlen(molotovName);
    g4_std_compat::string_assign(
        &m_throwableNames[2],
        const_cast<char *>(molotovName),
        molotovLen);
    g4_std_compat::string_assign(
        &m_throwableNames[5],
        const_cast<char *>(molotovName),
        molotovLen);

    const char *dynamiteName = *reinterpret_cast<const char * const *>(off_20BBC00);
    const size_t dynamiteLen = std::strlen(dynamiteName);
    g4_std_compat::string_assign(
        &m_throwableNames[3],
        const_cast<char *>(dynamiteName),
        dynamiteLen);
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

// Binary VA: 0x7f8520 (g4r_7f8520)
void ThrowButton::update(int dt)
{
    g4r_7f8520(reinterpret_cast<uint32_t *>(this), dt);
}

// Binary VA: 0x7faf40 (g4r_7faf40)
void ThrowButton::Poke()
{
    g4r_7faf40(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7fcdb0 (g4r_7fcdb0)
void ThrowButton::CheckShowOnHUDChange()
{
    g4r_7fcdb0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7f3f10
void ThrowButton::updateFont()
{
    Poke();
}

// Binary VA: 0x7f6fe0 (g4r_7f6fe0)
void ThrowButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_7f6fe0(reinterpret_cast<uint32_t *>(this));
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

// Binary VA: 0x7f5f10 (g4r_7f5f10)
void Radio::Poke()
{
    g4r_7f5f10(this);
}

// Binary VA: 0x7fce70 (g4r_7fce70)
void Radio::CheckShowOnHUDChange()
{
    g4r_7fce70(reinterpret_cast<uint32_t *>(this));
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

// Binary VA: 0x7f89c0 (g4r_7f89c0)
void WeaponSelector::CheckShowOnHUDChange()
{
    g4r_7f89c0(this);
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
        typedef int (*GetTouchDeltaFn)(uint16_t *, void *, int);
        (*reinterpret_cast<GetTouchDeltaFn *>(*reinterpret_cast<uint32_t *>(dword_20D42C0) + 68))(
            touchDelta,
            dword_20D42C0,
            touchId);
        if (touchDelta[0] != 0 || touchDelta[1] != 0)
            m_isTap = false;
    }
}

// Binary VA: 0x801a50 (g4r_801a50)
void WeaponSelector::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    g4r_801a50(this);
}

// Binary VA: 0x7fa880 (g4r_7fa880)
void WeaponSelector::UpdateAmmoText()
{
    g4r_7fa880(this, this);
}

// Binary VA: 0x8016c0 (g4r_8016c0)
void WeaponSelector::SetWeapon(Weapon *weapon)
{
    g4r_8016c0(
        this,
        weapon);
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
        1028443341);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle));

    int itemCount = sub_5B5830(GetPlayerProfileSingleton(), category);
    sub_7A08C0(GetMenuManagerSingleton(), const_cast<char *>(menuName), 1, itemCount, category, -1);
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================
extern "C" void g4r_800f00(void);
gameswf::Self * sub_7FA610(int a1, void *a2, int a3);
gameswf::Self * sub_7FA710(int a1, int a2, int a3);
gameswf::Self * sub_7FA7B0(void *a1, int a2, int a3);
gameswf::Self * sub_7FA880(int a1, int a2);
gameswf::Self * sub_7FF870(int a1, int a2, int a3);
gameswf::Self * sub_8017D0(int *a1);

// ----------------------------------------------------------------------------
// Function: sub_7F3B70  (binary VA: 0x7f3b70)
// Original: sub_7F3B70
// ----------------------------------------------------------------------------
int sub_7F3B70(void *a1)
{
  reinterpret_cast<LevelUpButton *>(a1)->LevelUpButton::OnHide();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3EA0  (binary VA: 0x7f3ea0)
// Original: sub_7F3EA0
// ----------------------------------------------------------------------------
int sub_7F3EA0(void *a1, int a2)
{
  reinterpret_cast<StepSlider *>(a1)->StepSlider::OnProcessTouch(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F10  (binary VA: 0x7f3f10)
// Original: sub_7F3F10
// ----------------------------------------------------------------------------
int sub_7F3F10(void *a1)
{
  reinterpret_cast<ThrowButton *>(a1)->ThrowButton::updateFont();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F30  (binary VA: 0x7f3f30)
// Original: sub_7F3F30
// ----------------------------------------------------------------------------
int sub_7F3F30(void *a1)
{
  reinterpret_cast<ThrowButton *>(a1)->ThrowButton::OnShow();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3F70  (binary VA: 0x7f3f70)
// Original: sub_7F3F70
// ----------------------------------------------------------------------------
void *sub_7F3F70(uint32_t *a1)
{
  reinterpret_cast<WeaponSelector *>(a1)->WeaponSelector::updateFont();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4950  (binary VA: 0x7f4950)
// Original: sub_7F4950
// ----------------------------------------------------------------------------
int sub_7F4950(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f4950)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F4A90  (binary VA: 0x7f4a90)
// Original: sub_7F4A90
// ----------------------------------------------------------------------------
void sub_7F4A90(void *a1)
{
  reinterpret_cast<SprintButton *>(a1)->SprintButton::Press();
}

// ----------------------------------------------------------------------------
// Function: sub_7F4E50  (binary VA: 0x7f4e50)
// Original: sub_7F4E50
// ----------------------------------------------------------------------------
int sub_7F4E50(void *a1, unsigned int a2)
{
  reinterpret_cast<WeaponSelector *>(a1)->WeaponSelector::OnProcessTouch(static_cast<int>(a2));
  return static_cast<int>(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5F10  (binary VA: 0x7f5f10)
// Original: sub_7F5F10
// ----------------------------------------------------------------------------
int sub_7F5F10(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f5f10)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F6FE0  (binary VA: 0x7f6fe0)
// Original: sub_7F6FE0
// ----------------------------------------------------------------------------
int sub_7F6FE0(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f6fe0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F7340  (binary VA: 0x7f7340)
// Original: sub_7F7340
// ----------------------------------------------------------------------------
int sub_7F7340(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f7340)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F7780  (binary VA: 0x7f7780)
// Original: sub_7F7780
// ----------------------------------------------------------------------------
int sub_7F7780(void *a1)
{
  reinterpret_cast<LevelUpButton *>(a1)->LevelUpButton::OnShow();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7AA0  (binary VA: 0x7f7aa0)
// Original: sub_7F7AA0
// ----------------------------------------------------------------------------
void sub_7F7AA0(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_7f7aa0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F7D70  (binary VA: 0x7f7d70)
// Original: sub_7F7D70
// ----------------------------------------------------------------------------
int sub_7F7D70(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f7d70)((uint32_t)(uintptr_t)a1);
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_7F8520  (binary VA: 0x7f8520)
// Original: sub_7F8520
// ----------------------------------------------------------------------------
int sub_7F8520(uint32_t *a1, int a2, int a3, int (**a4)(int), int a5, int a6, int a7, int a8, int a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f8520)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F89C0  (binary VA: 0x7f89c0)
// Original: sub_7F89C0
// ----------------------------------------------------------------------------
int sub_7F89C0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f89c0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FA610  (binary VA: 0x7fa610)
// Original: sub_7FA610
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA610(int a1, void *a2, int a3)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fa610)((uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_7FA710  (binary VA: 0x7fa710)
// Original: sub_7FA710
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA710(int a1, int a2, int a3)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fa710)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FA7B0  (binary VA: 0x7fa7b0)
// Original: sub_7FA7B0
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA7B0(void *a1, int a2, int a3)
{
  (void)a2;
  (void)a3;
  static_cast<ParachuteButton *>(a1)->ParachuteButton::update(0);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA880  (binary VA: 0x7fa880)
// Original: sub_7FA880
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FA880(int a1, int a2)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7fa880)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7FAED0  (binary VA: 0x7faed0)
// Original: sub_7FAED0
// ----------------------------------------------------------------------------
void sub_7FAED0(void *a1)
{
  reinterpret_cast<WeaponSelector *>(a1)->WeaponSelector::update(0);
}

// ----------------------------------------------------------------------------
// Function: sub_7FAF40  (binary VA: 0x7faf40)
// Original: sub_7FAF40
// ----------------------------------------------------------------------------
int sub_7FAF40(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7faf40)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FCDB0  (binary VA: 0x7fcdb0)
// Original: sub_7FCDB0
// ----------------------------------------------------------------------------
unsigned int sub_7FCDB0(uint32_t *a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fcdb0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FCE70  (binary VA: 0x7fce70)
// Original: sub_7FCE70
// ----------------------------------------------------------------------------
uint8_t * sub_7FCE70(uint32_t *a1)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fce70)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FCEE0  (binary VA: 0x7fcee0)
// Original: sub_7FCEE0
// ----------------------------------------------------------------------------
unsigned int sub_7FCEE0(uint32_t *a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fcee0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7FCF70  (binary VA: 0x7fcf70)
// Original: sub_7FCF70
// ----------------------------------------------------------------------------
uint32_t * sub_7FCF70(uint32_t *a1)
{
  reinterpret_cast<LevelUpButton *>(a1)->LevelUpButton::CheckShowOnHUDChange();
  return a1;
}

// Address:   0x7fd910 (size: 125 bytes)
// Symbol:    sub_7FD910
// Demangled: sub_7FD910
// ============================================================================
int (**sub_7FD910(int a1, int a2, char *a3, int a4))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) LevelUpButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4));
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AAF4));
}
// ----------------------------------------------------------------------------
// Function: sub_7FD990  (binary VA: 0x7fd990)
// Original: sub_7FD990
// ----------------------------------------------------------------------------
int sub_7FD990(int *a1)
{
  int v1;
  int v2;
  int v3;
  int v5[4];

  v1 = a1[3];
  *((uint8_t *)a1 + 116) = 1;
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 4);
    if ( v2 != 0 )
      G4_VCALL<void>(v2, 12, a1 + 6, 0, 0);
  }
  v3 = *a1;
  a1[2] &= 0xFFFFFFFC;
  (*(void (**)(int *))(v3 + 84))(a1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, "is visible : No by code", (int)(uintptr_t)(v5));
  return ((g4_std::string::Destroy((char *)v5 + 1)), (int)0);
}

// Address:   0x7ff7f0 (size: 124 bytes)
// Symbol:    sub_7FF7F0
// Demangled: sub_7FF7F0
// ============================================================================
int (**sub_7FF7F0(uint32_t *a1, int a2, char *a3, int a4))(int)
{
  new (a1) ParachuteButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4));
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AC74));
}
// ----------------------------------------------------------------------------
// Function: sub_7FF870  (binary VA: 0x7ff870)
// Original: sub_7FF870
// ----------------------------------------------------------------------------
gameswf::Self * sub_7FF870(int a1, int a2, int a3)
{
  return (gameswf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7ff870)((uint32_t)a1);
}



// ============================================================================
// Address:   0x7ffa70 (size: 103 bytes)
// Symbol:    sub_7FFA70
// Demangled: sub_7FFA70
// ============================================================================
int (**sub_7FFA70(uint32_t *a1, void *a2, char *a3))(int)
{
  new (a1) Radio(static_cast<GraphicHUD *>(a2), a3);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AD74));
}
// ----------------------------------------------------------------------------
// Function: sub_800F00  (binary VA: 0x800f00)
// Original: sub_800F00
// ----------------------------------------------------------------------------
int sub_800F00(uint32_t *a1, int a2, char *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_800f00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x800fa0 (size: 122 bytes)
// Symbol:    sub_800FA0
// Demangled: sub_800FA0
// ============================================================================
int (**sub_800FA0(int a1, int a2, char *a3, int a4, char a5))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SprintButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4),
      a5 != 0);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205B174));
}
// ----------------------------------------------------------------------------
// Function: sub_801330  (binary VA: 0x801330)
// Original: sub_801330
// ----------------------------------------------------------------------------
int sub_801330(uint32_t *a1, int a2, char *a3, int a4, char a5)
{
  new (a1) ThrowButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4),
      a5 != 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_801620  (binary VA: 0x801620)
// Original: sub_801620
// ----------------------------------------------------------------------------
int sub_801620(void *a1, void *a2, char *a3)
{
  new (a1) WeaponSelector(
      static_cast<GraphicHUD *>(a2), a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_8016C0  (binary VA: 0x8016c0)
// Original: sub_8016C0
// ----------------------------------------------------------------------------
int sub_8016C0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8016c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8017D0  (binary VA: 0x8017d0)
// Original: sub_8017D0
// ----------------------------------------------------------------------------
gameswf::Self * sub_8017D0(int *a1)
{
  gameswf::Self *result;

  result = (gameswf::Self *)G4_VCALL<int>(a1, 40);
  if ( (uint8_t)(uintptr_t)(result) == 0 )
  {
    result = (gameswf::Self *)a1[26];
    if ( result != nullptr )
    {
      result = (gameswf::Self *)sub_5B1A00((const void *)(uintptr_t)(a1[26]));
      if ( (uint8_t)(uintptr_t)(result) != 0 )
        return sub_7FA880((int)(uintptr_t)(a1), (int)(uintptr_t)(a1));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_801830  (binary VA: 0x801830)
// Original: sub_801830
// ----------------------------------------------------------------------------
void sub_801830(void *a1, char *a2, int a3)
{
  static_cast<WeaponSelector *>(a1)->WeaponSelector::OpenMenu(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_801A50  (binary VA: 0x801a50)
// Original: sub_801A50
// ----------------------------------------------------------------------------
void sub_801A50(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_801a50)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80CE70  (binary VA: 0x80ce70)
// Original: sub_80CE70
// ----------------------------------------------------------------------------
int sub_80CE70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, float a19, int a20, float a21, int a22, float a23)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_80ce70)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80D0D0  (binary VA: 0x80d0d0)
// Original: sub_80D0D0
// ----------------------------------------------------------------------------
int sub_80D0D0(int a1, int a2, char *a3, int a4, char a5)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) StepSlider(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4),
      a5 != 0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_80DAC0  (binary VA: 0x80dac0)
// Original: sub_80DAC0
// ----------------------------------------------------------------------------
void sub_80DAC0(uint32_t *a1)
{
  auto *self = reinterpret_cast<Radio *>(a1);
  self->Radio::~Radio();
  opDelete(self);
}

// Address:   0x80dc60 (size: 34 bytes)
// Symbol:    sub_80DC60
// Demangled: sub_80DC60
// ============================================================================
int (**sub_80DC60(uint32_t *a1))(int)
{
  reinterpret_cast<Radio *>(a1)->Radio::~Radio();
  return nullptr;
}


// ============================================================================
// Address:   0x80dc90 (size: 34 bytes)
// Symbol:    sub_80DC90
// Demangled: sub_80DC90
// ============================================================================
int (**sub_80DC90(uint32_t *a1))(int)
{
  reinterpret_cast<WeaponSelector *>(a1)->WeaponSelector::~WeaponSelector();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80DD10  (binary VA: 0x80dd10)
// Original: sub_80DD10
// ----------------------------------------------------------------------------
void sub_80DD10(uint32_t *a1)
{
  auto *self = reinterpret_cast<WeaponSelector *>(a1);
  self->WeaponSelector::~WeaponSelector();
  opDelete(self);
}

// Address:   0x80dee0 (size: 34 bytes)
// Symbol:    sub_80DEE0
// Demangled: sub_80DEE0
// ============================================================================
int (**sub_80DEE0(uint32_t *a1))(int)
{
  reinterpret_cast<SprintButton *>(a1)->SprintButton::~SprintButton();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80DF70  (binary VA: 0x80df70)
// Original: sub_80DF70
// ----------------------------------------------------------------------------
void sub_80DF70(uint32_t *a1)
{
  auto *self = reinterpret_cast<ParachuteButton *>(a1);
  self->ParachuteButton::~ParachuteButton();
  opDelete(self);
}



// ============================================================================
// Address:   0x80dfc0 (size: 34 bytes)
// Symbol:    sub_80DFC0
// Demangled: sub_80DFC0
// ============================================================================
int (**sub_80DFC0(uint32_t *a1))(int)
{
  reinterpret_cast<SocialButton *>(a1)->SocialButton::~SocialButton();
  return nullptr;
}


// ============================================================================
// Address:   0x80e020 (size: 34 bytes)
// Symbol:    sub_80E020
// Demangled: sub_80E020
// ============================================================================
int (**sub_80E020(uint32_t *a1))(int)
{
  reinterpret_cast<ParachuteButton *>(a1)->ParachuteButton::~ParachuteButton();
  return nullptr;
}


// ============================================================================
// Address:   0x80e050 (size: 34 bytes)
// Symbol:    sub_80E050
// Demangled: sub_80E050
// ============================================================================
int (**sub_80E050(uint32_t *a1))(int)
{
  reinterpret_cast<LevelUpButton *>(a1)->LevelUpButton::~LevelUpButton();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80E130  (binary VA: 0x80e130)
// Original: sub_80E130
// ----------------------------------------------------------------------------
void sub_80E130(uint32_t *a1)
{
  auto *self = reinterpret_cast<LevelUpButton *>(a1);
  self->LevelUpButton::~LevelUpButton();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80E180  (binary VA: 0x80e180)
// Original: sub_80E180
// ----------------------------------------------------------------------------
void sub_80E180(uint32_t *a1)
{
  auto *self = reinterpret_cast<SocialButton *>(a1);
  self->SocialButton::~SocialButton();
  opDelete(self);
}

// Address:   0x80e220 (size: 122 bytes)
// Symbol:    sub_80E220
// Demangled: sub_80E220
// ============================================================================
int (**sub_80E220(uint32_t *a1))(int)
{
  reinterpret_cast<ThrowButton *>(a1)->ThrowButton::~ThrowButton();
  return nullptr;
}


// ============================================================================
// Address:   0x80e2a0 (size: 107 bytes)
// Symbol:    sub_80E2A0
// Demangled: sub_80E2A0
// ============================================================================
int (**sub_80E2A0(uint32_t *a1))(int)
{
  reinterpret_cast<StepSlider *>(a1)->StepSlider::~StepSlider();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80E310  (binary VA: 0x80e310)
// Original: sub_80E310
// ----------------------------------------------------------------------------
void sub_80E310(uint32_t *a1)
{
  auto *self = reinterpret_cast<SprintButton *>(a1);
  self->SprintButton::~SprintButton();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80E360  (binary VA: 0x80e360)
// Original: sub_80E360
// ----------------------------------------------------------------------------
void sub_80E360(uint32_t *a1)
{
  auto *self = reinterpret_cast<StepSlider *>(a1);
  self->StepSlider::~StepSlider();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80E490  (binary VA: 0x80e490)
// Original: sub_80E490
// ----------------------------------------------------------------------------
void sub_80E490(uint32_t *a1)
{
  auto *self = reinterpret_cast<ThrowButton *>(a1);
  self->ThrowButton::~ThrowButton();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80F040  (binary VA: 0x80f040)
// Original: sub_80F040
// ----------------------------------------------------------------------------
int sub_80F040(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80f040)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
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
