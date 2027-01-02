#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Core/XmlData/XmlDataSchemas.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/HUD/HudWidgets.h"
#include "Game/HUD/SwfHud.h"

#include <cstring>
#include <new>

namespace {

inline IGraphicHUD *AsGraphicHud(uint32_t rawHud)
{
    return reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(rawHud));
}

inline int GetCameraManager()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4E60)) // G4_PTR32
        : 0;
}

inline uint32_t *GetFactionManager()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        sub_787620(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D5E00))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7BEFE0), &unk_20D5E00, &unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D5E00) : nullptr;
}

struct SniperRaycastQuery {
    void    *vtable;     // +0x00 (&off_204B138)
    uint32_t flags;      // +0x04
    uint32_t filterMask; // +0x08 (8)
    uint8_t  unknown0C;  // +0x0c (1)
    uint8_t  pad0D[3];
    uint32_t unknown10;  // +0x10
    G4Vec3f  start;      // +0x14
    G4Vec3f  end;        // +0x20
};

struct SniperRaycastResult {
    int32_t  unknown00;  // +0x00 (-1)
    void    *hitBody;    // +0x04 (physics body / handle)
    uint32_t pad08[9];   // +0x08..+0x2b
    int32_t  unknown2C;  // +0x2c (-1)
    int32_t  unknown30;  // +0x30 (-1)
    uint32_t pad34[8];   // +0x34..+0x53
};

inline bool IsCharacterRtti(void *entity)
{
    const void *const *typeNode = G4_VCALL<const void *const *>(entity, 16);
    while (typeNode != nullptr)
    {
        if (typeNode == reinterpret_cast<const void *const *>(&dword_20D75F0))
            return true;
        typeNode = reinterpret_cast<const void *const *>(typeNode[1]);
    }
    return false;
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

// Binary VA: 0x8015a0
void WantedMeter::SetFrozen(bool frozen)
{
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("frozen", frozen ? 1.0f : 0.0f, m_name, nullptr);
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

// Binary VA: 0x80c950
void SniperCrosshair::update(int dt)
{
    (void)dt;
    if (!isVisible())
        return;

    G4Vec3f cameraOrigin{};
    sub_974130(static_cast<int>(reinterpret_cast<uintptr_t>(&cameraOrigin)), GetCameraManager()); // G4_PTR32

    G4Vec3f cameraTarget{};
    sub_974210(reinterpret_cast<uint32_t *>(&cameraTarget), GetCameraManager());

    const float dirX = cameraTarget.x - cameraOrigin.x;
    const float dirY = cameraTarget.y - cameraOrigin.y;
    const float dirZ = cameraTarget.z - cameraOrigin.z;

    const int player = sub_8F0680();
    const int activeWeapon = G4_VCALL<int>(player, 428);
    const float weaponRange = static_cast<float>(sub_5B2260(activeWeapon));

    SniperRaycastQuery query{};
    query.vtable = &off_204B138;
    query.flags = 0;
    query.filterMask = 8;
    query.unknown0C = 1;
    query.unknown10 = 0;
    query.start = cameraOrigin;
    query.end.x = dirX * weaponRange + cameraOrigin.x;
    query.end.y = dirY * weaponRange + cameraOrigin.y;
    query.end.z = dirZ * weaponRange + cameraOrigin.z;

    SniperRaycastResult hit{};
    hit.unknown00 = -1;
    hit.unknown2C = -1;
    hit.unknown30 = -1;

    const int physicsWorld = sub_6645E0();
    if (G4_VCALL<uint8_t>(physicsWorld, 48, &query, &hit) != 0
        && hit.hitBody != nullptr
        && G4_VCALL<void *>(hit.hitBody, 256) != nullptr)
    {
        void *hitEntity = G4_VCALL<void *>(hit.hitBody, 256);
        if (hitEntity != nullptr && IsCharacterRtti(hitEntity))
        {
            const int32_t playerFaction =
                *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(sub_8F0680()) + 1892);
            const int32_t targetFaction =
                *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(hitEntity) + 1892);
            uint32_t *factionMgr = GetFactionManager();

            if (playerFaction != targetFaction
                && sub_7CD120(factionMgr, targetFaction, playerFaction) <= 0
                && m_flag65)
            {
                if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
                    ig->SetValue("crosshairMode", "over", m_name, nullptr);
                m_flag65 = false;
            }
        }
    }
    else if (!m_flag65)
    {
        if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
            ig->SetValue("crosshairMode", "out", m_name, nullptr);
        m_flag65 = true;
    }

    if (hit.hitBody != nullptr)
        sub_5459F0(&hit.hitBody, reinterpret_cast<uint8_t *>(hit.hitBody) + 4);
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

// Binary VA: 0x7ff990
void ProgressButton::SetProgress(int32_t progress)
{
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("value", static_cast<float>(progress), m_name, "progress");
}

// Binary VA: 0x7ffa00
int32_t ProgressButton::GetProgress() const
{
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        return ig->GetValue("value", m_name, "progress", false);
    return -1;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_7F7520(uint32_t *self, int dt)
{
    reinterpret_cast<ProgressButton *>(self)->ProgressButton::update(dt);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_7FF910(uint32_t *self, int hud, char *name, int buttonType, char hasAlpha))(int)
{
    new (self) ProgressButton(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(hud)),
        name,
        static_cast<EvVButton::ButtonType::Type>(buttonType),
        hasAlpha != 0);
    return reinterpret_cast<int (**)(int)>(&off_205ACF4);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_7FF990(void *self, int progress)
{
    static_cast<ProgressButton *>(self)->SetProgress(progress);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_800DC0(uint32_t *self, void *hud, char *name, char isTouchable, char hasAlpha, uint8_t autoUnhighlight))(int)
{
    new (self) SniperHUD(
        static_cast<GraphicHUD *>(hud), name, isTouchable != 0, hasAlpha != 0, autoUnhighlight != 0);
    return reinterpret_cast<int (**)(int)>(&off_205AF74);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_800E30(uint32_t *self, void *hud, char *name))(int)
{
    new (self) SniperZoom(static_cast<GraphicHUD *>(hud), name);
    return reinterpret_cast<int (**)(int)>(&off_205AFF4);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_800E90(void *self, void *hud, char *name))(int)
{
    new (self) SniperCrosshair(static_cast<GraphicHUD *>(hud), name);
    return reinterpret_cast<int (**)(int)>(&off_205B074);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_801520(uint32_t *self, void *hud, char *name)
{
    new (self) WantedMeter(static_cast<GraphicHUD *>(hud), name);
    return dword_20D94A0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int (**sub_80DFF0(uint32_t *self))(int)
{
    reinterpret_cast<ProgressButton *>(self)->ProgressButton::~ProgressButton();
    return nullptr;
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
