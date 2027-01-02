#include "Core/Utils/DecompTypes.h"
#include <new>
#include "Game/Character/WantedLevelManager.h"
#include "Game/HUD/HudWidgets.h"

#include <cstring>

extern "C" {
int32_t g4r_80c950(void *g4p_a1);
}

namespace {

inline int *GetWantedManagerSingleton()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<int *>(&dword_20D3BC0) : nullptr;
}

inline void postProgressButtonEvent(uint32_t eventAction, int32_t buttonType, int32_t durationMs, int32_t extraParam)
{
    uint32_t ev[8];
    *reinterpret_cast<void **>(ev) = &off_205B640;
    ev[1] = 13u;
    ev[2] = eventAction;
    ev[3] = static_cast<uint32_t>(buttonType);
    ev[4] = static_cast<uint32_t>(durationMs);
    ev[5] = static_cast<uint32_t>(extraParam);

    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    int *eventMgr = (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
    sub_A736A0(eventMgr, ev);
}

} // namespace

// ============================================================================
// WantedMeter
// ============================================================================

void WantedMeter::VerifyLayout()
{
    static_assert(sizeof(WantedMeter) == 0x70, "WantedMeter size mismatch");
    static_assert(alignof(WantedMeter) == 4, "WantedMeter align mismatch");
    static_assert(offsetof(WantedMeter, m_warningGlowName) == 0x68, "m_warningGlowName offset");
    static_assert(offsetof(WantedMeter, m_maxWantedLevel) == 0x6c, "m_maxWantedLevel offset");
}

// Binary VA: 0x801520
WantedMeter::WantedMeter(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, false, true)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_warningGlowName),
        const_cast<char *>("WarningBloodyInnerGlow_mc"));
    m_maxWantedLevel = dword_20D94A0;
}

// Binary VA: 0x80d8f0 (D1) / 0x80df10 (D0)
WantedMeter::~WantedMeter()
{
    g4_std::string::Destroy(&m_warningGlowName);
}

// Binary VA: 0x7f6520
void WantedMeter::update(int dt)
{
    (void)dt;
    int *wantedMgr = GetWantedManagerSingleton();
    if (reinterpret_cast<WantedLevelManager *>(wantedMgr)->GetWantedLevel() <= 0)
        return;

    bool isFrozenOnHud = false;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        isFrozenOnHud = (G4_VCALL<int>(ig, 76, "frozen", m_name, 0, 0) > 0);

    int *wantedMgr2 = GetWantedManagerSingleton();
    bool isFrozenNow = (static_cast<uint8_t>(reinterpret_cast<WantedLevelManager *>(wantedMgr2)->IsEscapeTimerActive()) != 0);
    if (isFrozenNow)
    {
        if (!isFrozenOnHud)
        {
            uint32_t ig2 = getIGraphicHud();
            if (ig2 != 0)
                G4_VCALL<void>(ig2, 40, "frozen", 1065353216, m_name, 0);
        }
    }
    else if (isFrozenOnHud)
    {
        uint32_t ig2 = getIGraphicHud();
        if (ig2 != 0)
            G4_VCALL<void>(ig2, 40, "frozen", 0, m_name, 0);
    }
}

// Binary VA: 0x7fd190
void WantedMeter::Poke()
{
    int *wantedMgr = GetWantedManagerSingleton();
    int wantedLevel = reinterpret_cast<WantedLevelManager *>(wantedMgr)->GetWantedLevel();

    bool glowVisible = false;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        glowVisible = (static_cast<uint8_t>(G4_VCALL<int>(ig, 16, m_name, m_warningGlowName.m_data)) != 0);
        ig = getIGraphicHud();
    }

    if (wantedLevel > 0)
    {
        if (ig == 0 || G4_VCALL<uint8_t>(ig, 16, m_name, 0) == 0)
            show();
        if (!glowVisible)
        {
            ig = getIGraphicHud();
            if (ig == 0)
                return;
            G4_VCALL<void>(ig, 12, m_name, 1, m_warningGlowName.m_data);
        }
        ig = getIGraphicHud();
        if (ig == 0)
            return;

        float ratio = static_cast<float>(wantedLevel) / static_cast<float>(m_maxWantedLevel);
        uint32_t ratioBits = 0;
        std::memcpy(&ratioBits, &ratio, sizeof(ratioBits));
        G4_VCALL<void>(ig, 48, m_name, ratioBits, m_warningGlowName.m_data);

        ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "value", static_cast<float>(wantedLevel), m_name, 0);
        return;
    }

    if (glowVisible)
    {
        if (ig == 0)
            return;
        G4_VCALL<void>(ig, 12, m_name, 0, m_warningGlowName.m_data);
        ig = getIGraphicHud();
        if (ig == 0)
            return;
        G4_VCALL<void>(ig, 40, "frozen", static_cast<uint32_t>(0), m_name, 0);
        ig = getIGraphicHud();
    }

    if (ig == 0)
        return;
    if (G4_VCALL<uint8_t>(ig, 16, m_name, 0) != 0)
        hide();
    ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "value", static_cast<float>(wantedLevel), m_name, 0);
}

// Binary VA: 0x7f3f50
void WantedMeter::CheckShowOnHUDChange()
{
    Poke();
}

// ============================================================================
// SniperHUD / SniperZoom / SniperCrosshair
// ============================================================================

void SniperHUD::VerifyLayout()
{
    static_assert(sizeof(SniperHUD) == 0x68, "SniperHUD size mismatch");
    static_assert(alignof(SniperHUD) == 4, "SniperHUD align mismatch");
}

// Binary VA: 0x800dc0
SniperHUD::SniperHUD(GraphicHUD *hud, const char *name, bool isTouchable, bool hasAlpha, bool autoUnhighlight)
    : HudElement(hud, name, isTouchable, nullptr, hasAlpha, autoUnhighlight)
{
}

// Binary VA: 0x80d940 (D1) / 0x80db60 (D0)
SniperHUD::~SniperHUD() = default;

void SniperZoom::VerifyLayout()
{
    static_assert(sizeof(SniperZoom) == 0x68, "SniperZoom size mismatch");
    static_assert(alignof(SniperZoom) == 4, "SniperZoom align mismatch");
}

// Binary VA: 0x800e30
SniperZoom::SniperZoom(GraphicHUD *hud, const char *name)
    : SniperHUD(hud, name, true, true, true)
{
}

// Binary VA: 0x80dbe0 (D1) / 0x80dc10 (D0)
SniperZoom::~SniperZoom() = default;

void SniperCrosshair::VerifyLayout()
{
    static_assert(sizeof(SniperCrosshair) == 0x68, "SniperCrosshair size mismatch");
    static_assert(alignof(SniperCrosshair) == 4, "SniperCrosshair align mismatch");
    static_assert(offsetof(SniperCrosshair, m_flag65) == 0x65, "SniperCrosshair m_flag65 must pack into +0x65");
}

// Binary VA: 0x800e90
SniperCrosshair::SniperCrosshair(GraphicHUD *hud, const char *name)
    : SniperHUD(hud, name, false, false, false)
    , m_flag65(true)
{
}

// Binary VA: 0x80dbb0 (D1) / 0x80da70 (D0)
SniperCrosshair::~SniperCrosshair() = default;

// Binary VA: 0x80c950 (g4r_80c950)
void SniperCrosshair::update(int dt)
{
    (void)dt;
    g4r_80c950(this);
}

// ============================================================================
// SlideSelector
// ============================================================================

void SlideSelector::VerifyLayout()
{
    static_assert(sizeof(SlideSelector) == 0x68, "SlideSelector size mismatch");
    static_assert(alignof(SlideSelector) == 4, "SlideSelector align mismatch");
}

// Binary VA: 0x800d60
SlideSelector::SlideSelector(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, true, false)
{
}

// Binary VA: 0x80d970 (D1) / 0x80dcc0 (D0)
SlideSelector::~SlideSelector() = default;

// ============================================================================
// ProgressButton
// ============================================================================

void ProgressButton::VerifyLayout()
{
    static_assert(sizeof(ProgressButton) == 0x74, "ProgressButton size mismatch");
    static_assert(alignof(ProgressButton) == 4, "ProgressButton align mismatch");
}

// Binary VA: 0x7ff910
ProgressButton::ProgressButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType,
                               bool hasAlpha)
    : VirtualButton(hud, name, buttonType, hasAlpha, true)
{
}

// Binary VA: 0x80dff0 (D1) / 0x80e1d0 (D0)
ProgressButton::~ProgressButton() = default;

// Binary VA: 0x7f7520
void ProgressButton::update(int dt)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
    {
        m_touchDurationMs += dt;
        postProgressButtonEvent(1u, static_cast<int32_t>(m_buttonType), m_touchDurationMs, 0);
    }
}

// Binary VA: 0x7f6a40
void ProgressButton::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    postProgressButtonEvent(2u, static_cast<int32_t>(m_buttonType), m_touchDurationMs, m_extraParam);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AC88, _ZTV14ProgressButton, 8); // [ZTV] 0x205ac88
G4_BIND_VTABLE(off_205ACF4, _ZTV14ProgressButton, 116); // [ZTV] 0x205acf4
G4_BIND_VTABLE(off_205AE88, _ZTV13SlideSelector, 8); // [ZTV] 0x205ae88
G4_BIND_VTABLE(off_205AEF4, _ZTV13SlideSelector, 116); // [ZTV] 0x205aef4
G4_BIND_VTABLE(off_205AF08, _ZTV9SniperHUD, 8); // [ZTV] 0x205af08
G4_BIND_VTABLE(off_205AF74, _ZTV9SniperHUD, 116); // [ZTV] 0x205af74
G4_BIND_VTABLE(off_205AF88, _ZTV10SniperZoom, 8); // [ZTV] 0x205af88
G4_BIND_VTABLE(off_205AFF4, _ZTV10SniperZoom, 116); // [ZTV] 0x205aff4
G4_BIND_VTABLE(off_205B008, _ZTV15SniperCrosshair, 8); // [ZTV] 0x205b008
G4_BIND_VTABLE(off_205B074, _ZTV15SniperCrosshair, 116); // [ZTV] 0x205b074
G4_BIND_VTABLE(off_205B328, _ZTV11WantedMeter, 8); // [ZTV] 0x205b328
G4_BIND_VTABLE(off_205B394, _ZTV11WantedMeter, 116); // [ZTV] 0x205b394
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
