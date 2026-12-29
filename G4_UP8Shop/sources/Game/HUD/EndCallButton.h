#pragma once

#include "Game/HUD/HudElement.h"

// Phone call hang-up HUD button (original: EndCallButton.cpp / TU12,
// vtables off_205C1C8 [+0, 25 slots] / off_205C234 [+4, 3 slots],
// sizeof == 0x68, dsize == 0x65).
class EndCallButton : public HudElement {
public:
    EndCallButton(GraphicHUD *hud, const char *name); // 0x82c6e0
    ~EndCallButton() override;                        // +0x00 D1 (0x81ef20), +0x04 D0 (0x820b40)

    void update(int dt) override;                     // +0x08 (0x8223c0)
    void OnProcessTouchRelease(int touchId) override; // +0x4c (0x822ac0)

    static void VerifyLayout();
};
