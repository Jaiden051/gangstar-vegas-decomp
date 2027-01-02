#pragma once

#include "Game/HUD/VirtualButton.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// Police wanted star meter HUD widget (original: WantedMeter.cpp / TU11,
// vtables off_205B328 [+0, 25 slots] / off_205B394 [+4, 3 slots], sizeof == 0x70).
class WantedMeter : public HudElement {
public:
    WantedMeter(GraphicHUD *hud, const char *name);                // 0x801520
    ~WantedMeter() override;                                       // +0x00 D1 (0x80d8f0), +0x04 D0 (0x80df10)

    void update(int dt) override;                                  // +0x08 (0x7f6520)
    void Poke() override;                                          // +0x0c (0x7fd190)
    void CheckShowOnHUDChange() override;                          // +0x2c (0x7f3f50)

    void SetFrozen(bool frozen);                                   // 0x8015a0

    static void VerifyLayout();

protected:
    G4CowStringRaw m_warningGlowName;  // +0x68 ("WarningBloodyInnerGlow_mc")
    int32_t        m_wantedLevelCount; // +0x6c (xmldata::WantedLevelTable::Count(), e.g. 6 for levels 0..5)
};

// Sniper scope HUD overlay base (original: SniperHUD.cpp / TU11,
// vtables off_205AF08 [+0, 25 slots] / off_205AF74 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65 -- derived classes pack into +0x65!).
class SniperHUD : public HudElement {
public:
    SniperHUD(GraphicHUD *hud, const char *name, bool isTouchable, bool hasAlpha, bool autoUnhighlight); // 0x800dc0
    ~SniperHUD() override;                                         // +0x00 D1 (0x80d940), +0x04 D0 (0x80db60)

    static void VerifyLayout();
};

// Sniper zoom control HUD widget (original: SniperZoom.cpp / TU11,
// vtables off_205AF88 [+0, 25 slots] / off_205AFF4 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65).
class SniperZoom : public SniperHUD {
public:
    SniperZoom(GraphicHUD *hud, const char *name);                 // 0x800e30
    ~SniperZoom() override;                                        // +0x00 D1 (0x80dbe0), +0x04 D0 (0x80dc10)

    static void VerifyLayout();
};

// Sniper crosshair HUD widget (original: SniperCrosshair.cpp / TU11,
// vtables off_205B008 [+0, 25 slots] / off_205B074 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x66 -- m_flag65 packs into SniperHUD/HudElement+0x65!).
class SniperCrosshair : public SniperHUD {
public:
    SniperCrosshair(GraphicHUD *hud, const char *name);            // 0x800e90
    ~SniperCrosshair() override;                                   // +0x00 D1 (0x80dbb0), +0x04 D0 (0x80da70)

    void update(int dt) override;                                  // +0x08 (0x80c950) [g4r]

    static void VerifyLayout();

protected:
    bool m_flag65; // +0x65 (packed into HudElement tail pad!)
};

// Slide selector HUD widget base (original: SlideSelector.cpp / TU11,
// vtables off_205AE88 [+0, 25 slots] / off_205AEF4 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65).
class SlideSelector : public HudElement {
public:
    SlideSelector(GraphicHUD *hud, const char *name);              // 0x800d60
    ~SlideSelector() override;                                     // +0x00 D1 (0x80d970), +0x04 D0 (0x80dcc0)

    static void VerifyLayout();
};

// Progress/hold virtual button HUD widget (original: ProgressButton.cpp / TU11,
// vtables off_205AC88 [+0, 25 slots] / off_205ACF4 [+4, 3 slots], sizeof == 0x74).
class ProgressButton : public VirtualButton {
public:
    ProgressButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType,
                   bool hasAlpha);                                 // 0x7ff910
    ~ProgressButton() override;                                    // +0x00 D1 (0x80dff0), +0x04 D0 (0x80e1d0)

    void update(int dt) override;                                  // +0x08 (0x7f7520)
    void OnProcessTouchRelease(int touchId) override;              // +0x4c (0x7f6a40)

    void    SetProgress(int32_t progress);                         // 0x7ff990
    int32_t GetProgress() const;                                   // 0x7ffa00

    static void VerifyLayout();
};
