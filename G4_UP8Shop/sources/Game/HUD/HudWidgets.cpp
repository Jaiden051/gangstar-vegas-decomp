#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Core/XmlData/XmlDataSchemas.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/HUD/HudWidgets.h"
#include "Game/HUD/SwfHud.h"

#include <cstring>
#include <new>

extern "C" {
int32_t g4r_80c950(void *g4p_a1);
}

namespace {

inline IGraphicHUD *AsGraphicHud(uint32_t rawHud)
{
    return reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(rawHud));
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
    static_assert(offsetof(WantedMeter, m_wantedLevelCount) == 0x6c, "m_wantedLevelCount offset");
}

// Binary VA: 0x801520
WantedMeter::WantedMeter(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, true, nullptr, false, true)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_warningGlowName),
        const_cast<char *>("WarningBloodyInnerGlow_mc"));
    m_wantedLevelCount = static_cast<int32_t>(xmldata::WantedLevelTable::Count());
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
    WantedLevelManager *wantedMgr = WantedLevelManager::GetInstance();
    if (wantedMgr->GetWantedLevel() <= 0)
        return;

    bool isFrozenOnHud = false;
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        isFrozenOnHud = (ig->GetValue("frozen", m_name, nullptr, false) > 0);

    // Sync the SWF "frozen" indicator (blinking stars) with the active evasion timer.
    const bool isEscaping = WantedLevelManager::GetInstance()->IsEscapeTimerActive();
    if (isEscaping != isFrozenOnHud)
    {
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("frozen", isEscaping ? 1.0f : 0.0f, m_name, nullptr);
    }
}

// Binary VA: 0x7fd190
void WantedMeter::Poke()
{
    const int32_t wantedLevel = WantedLevelManager::GetInstance()->GetWantedLevel();

    IGraphicHUD *ig = AsGraphicHud(getIGraphicHud());
    const bool glowVisible = (ig != nullptr) && ig->IsVisible(m_name, m_warningGlowName.m_data);

    if (wantedLevel > 0)
    {
        if (ig == nullptr || !ig->IsVisible(m_name, nullptr))
        {
            show();
            ig = AsGraphicHud(getIGraphicHud());
        }
        if (ig == nullptr)
            return;

        if (!glowVisible)
            ig->SetVisible(m_name, true, m_warningGlowName.m_data);

        // Scale the bloody inner-glow opacity linearly with wanted stars / total level count.
        const float glowAlpha = static_cast<float>(wantedLevel) / static_cast<float>(m_wantedLevelCount);
        ig->SetTransparency(m_name, glowAlpha, m_warningGlowName.m_data);
        ig->SetValue("value", static_cast<float>(wantedLevel), m_name, nullptr);
        return;
    }

    if (ig == nullptr)
        return;

    if (glowVisible)
    {
        ig->SetVisible(m_name, false, m_warningGlowName.m_data);
        ig->SetValue("frozen", 0.0f, m_name, nullptr);
    }

    if (ig->IsVisible(m_name, nullptr))
    {
        hide();
        ig = AsGraphicHud(getIGraphicHud());
    }

    if (ig != nullptr)
        ig->SetValue("value", static_cast<float>(wantedLevel), m_name, nullptr);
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


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_7F3F50  (binary VA: 0x7f3f50)
// Original: sub_7F3F50
// ----------------------------------------------------------------------------
int sub_7F3F50(void *a1)
{
  reinterpret_cast<WantedMeter *>(a1)->WantedMeter::CheckShowOnHUDChange();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F6520  (binary VA: 0x7f6520)
// Original: sub_7F6520
// ----------------------------------------------------------------------------
int sub_7F6520(void *a1)
{
  reinterpret_cast<WantedMeter *>(a1)->WantedMeter::update(0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F6A40  (binary VA: 0x7f6a40)
// Original: sub_7F6A40
// ----------------------------------------------------------------------------
int sub_7F6A40(uint32_t *a1)
{
  reinterpret_cast<ProgressButton *>(a1)->ProgressButton::OnProcessTouchRelease(0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7520  (binary VA: 0x7f7520)
// Original: sub_7F7520
// ----------------------------------------------------------------------------
int sub_7F7520(uint32_t *a1, int a2)
{
  reinterpret_cast<ProgressButton *>(a1)->ProgressButton::update(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7FD190  (binary VA: 0x7fd190)
// Original: sub_7FD190
// ----------------------------------------------------------------------------
int sub_7FD190(int *a1)
{
  reinterpret_cast<WantedMeter *>(a1)->WantedMeter::Poke();
  return 0;
}

// Address:   0x7ff910 (size: 118 bytes)
// Symbol:    sub_7FF910
// Demangled: sub_7FF910
// ============================================================================
int (**sub_7FF910(uint32_t *a1, int a2, char *a3, int a4, char a5))(int)
{
  new (a1) ProgressButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4),
      a5 != 0);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205ACF4));
}
// ----------------------------------------------------------------------------
// Function: sub_7FF990  (binary VA: 0x7ff990)
// Original: sub_7FF990
// ----------------------------------------------------------------------------
int sub_7FF990(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "value", (float)a2, a1 + 24, "progress");
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFA00  (binary VA: 0x7ffa00)
// Original: sub_7FFA00
// ----------------------------------------------------------------------------
int sub_7FFA00(int a1)
{
  int v1;

  v1 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v1 != 0 )
    return G4_VCALL<int>(v1, 76, "value", a1 + 24, "progress", 0);
  else
    return -1;
}



// ============================================================================
// Address:   0x800d60 (size: 96 bytes)
// Symbol:    sub_800D60
// Demangled: sub_800D60
// ============================================================================
int (**sub_800D60(uint32_t *a1, void *a2, char *a3))(int)
{
  new (a1) SlideSelector(static_cast<GraphicHUD *>(a2), a3);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AEF4));
}


// ============================================================================
// Address:   0x800dc0 (size: 99 bytes)
// Symbol:    sub_800DC0
// Demangled: sub_800DC0
// ============================================================================
int (**sub_800DC0(uint32_t *a1, void *a2, char *a3, char a4, char a5, uint8_t a6))(int)
{
  new (a1) SniperHUD(
      static_cast<GraphicHUD *>(a2), a3, a4 != 0, a5 != 0, a6 != 0);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AF74));
}


// ============================================================================
// Address:   0x800e30 (size: 96 bytes)
// Symbol:    sub_800E30
// Demangled: sub_800E30
// ============================================================================
int (**sub_800E30(uint32_t *a1, void *a2, char *a3))(int)
{
  new (a1) SniperZoom(static_cast<GraphicHUD *>(a2), a3);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205AFF4));
}


// ============================================================================
// Address:   0x800e90 (size: 100 bytes)
// Symbol:    sub_800E90
// Demangled: sub_800E90
// ============================================================================
int (**sub_800E90(void *a1, void *a2, char *a3))(int)
{
  new (a1) SniperCrosshair(
      static_cast<GraphicHUD *>(a2), a3);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_205B074));
}
// ----------------------------------------------------------------------------
// Function: sub_801520  (binary VA: 0x801520)
// Original: sub_801520
// ----------------------------------------------------------------------------
int sub_801520(uint32_t *a1, void *a2, char *a3)
{
  new (a1) WantedMeter(static_cast<GraphicHUD *>(a2), a3);
  return dword_20D94A0;
}

// ----------------------------------------------------------------------------
// Function: sub_8015A0  (binary VA: 0x8015a0)
// Original: sub_8015A0
// ----------------------------------------------------------------------------
int sub_8015A0(int a1, uint8_t a2)
{
  int result;

  result = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( result != 0 )
    return G4_VCALL<int>(result, 40, "frozen", (float)((float)0 * 65536.0) + (float)a2, a1 + 24, 0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80C950  (binary VA: 0x80c950)
// Original: sub_80C950
// ----------------------------------------------------------------------------
int sub_80C950(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_80c950)((uint32_t)a1);
}

// Address:   0x80d8f0 (size: 73 bytes)
// Symbol:    sub_80D8F0
// Demangled: sub_80D8F0
// ============================================================================
int (**sub_80D8F0(uint32_t *a1))(int)
{
  reinterpret_cast<WantedMeter *>(a1)->WantedMeter::~WantedMeter();
  return nullptr;
}


// ============================================================================
// Address:   0x80d940 (size: 34 bytes)
// Symbol:    sub_80D940
// Demangled: sub_80D940
// ============================================================================
int (**sub_80D940(uint32_t *a1))(int)
{
  reinterpret_cast<SniperHUD *>(a1)->SniperHUD::~SniperHUD();
  return nullptr;
}


// ============================================================================
// Address:   0x80d970 (size: 34 bytes)
// Symbol:    sub_80D970
// Demangled: sub_80D970
// ============================================================================
int (**sub_80D970(uint32_t *a1))(int)
{
  reinterpret_cast<SlideSelector *>(a1)->SlideSelector::~SlideSelector();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80DA70  (binary VA: 0x80da70)
// Original: sub_80DA70
// ----------------------------------------------------------------------------
void sub_80DA70(uint32_t *a1)
{
  auto *self = reinterpret_cast<SniperCrosshair *>(a1);
  self->SniperCrosshair::~SniperCrosshair();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80DB60  (binary VA: 0x80db60)
// Original: sub_80DB60
// ----------------------------------------------------------------------------
void sub_80DB60(uint32_t *a1)
{
  auto *self = reinterpret_cast<SniperHUD *>(a1);
  self->SniperHUD::~SniperHUD();
  opDelete(self);
}



// ============================================================================
// Address:   0x80dbb0 (size: 34 bytes)
// Symbol:    sub_80DBB0
// Demangled: sub_80DBB0
// ============================================================================
int (**sub_80DBB0(uint32_t *a1))(int)
{
  reinterpret_cast<SniperCrosshair *>(a1)->SniperCrosshair::~SniperCrosshair();
  return nullptr;
}


// ============================================================================
// Address:   0x80dbe0 (size: 34 bytes)
// Symbol:    sub_80DBE0
// Demangled: sub_80DBE0
// ============================================================================
int (**sub_80DBE0(uint32_t *a1))(int)
{
  reinterpret_cast<SniperZoom *>(a1)->SniperZoom::~SniperZoom();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80DC10  (binary VA: 0x80dc10)
// Original: sub_80DC10
// ----------------------------------------------------------------------------
void sub_80DC10(uint32_t *a1)
{
  auto *self = reinterpret_cast<SniperZoom *>(a1);
  self->SniperZoom::~SniperZoom();
  opDelete(self);
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80DCC0  (binary VA: 0x80dcc0)
// Original: sub_80DCC0
// ----------------------------------------------------------------------------
void sub_80DCC0(uint32_t *a1)
{
  auto *self = reinterpret_cast<SlideSelector *>(a1);
  self->SlideSelector::~SlideSelector();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_80DF10  (binary VA: 0x80df10)
// Original: sub_80DF10
// ----------------------------------------------------------------------------
void sub_80DF10(uint32_t *a1)
{
  auto *self = reinterpret_cast<WantedMeter *>(a1);
  self->WantedMeter::~WantedMeter();
  opDelete(self);
}

// Address:   0x80dff0 (size: 34 bytes)
// Symbol:    sub_80DFF0
// Demangled: sub_80DFF0
// ============================================================================
int (**sub_80DFF0(uint32_t *a1))(int)
{
  reinterpret_cast<ProgressButton *>(a1)->ProgressButton::~ProgressButton();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80E1D0  (binary VA: 0x80e1d0)
// Original: sub_80E1D0
// ----------------------------------------------------------------------------
void sub_80E1D0(uint32_t *a1)
{
  auto *self = reinterpret_cast<ProgressButton *>(a1);
  self->ProgressButton::~ProgressButton();
  opDelete(self);
}



// ============================================================================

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
