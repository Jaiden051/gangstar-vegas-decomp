#pragma once

#include "Game/HUD/HudElement.h"

// Vehicle left/right steering arrow button (original: DrivingArrow.cpp / TU12,
// vtables off_205C148 [+0, 25 slots] / off_205C1B4 [+4, 3 slots],
// sizeof == 0x6c -- m_isRight packs into HudElement+0x65!).
class DrivingArrow : public HudElement {
public:
    DrivingArrow(GraphicHUD *hud, const char *name, int direction); // 0x82c650
    ~DrivingArrow() override;                                       // +0x00 D1 (0x836180), +0x04 D0 (0x836ad0)

    void update(int dt) override;                                   // +0x08 (0x8219c0)
    void OnProcessTouchRelease(int touchId) override;               // +0x4c (0x821ab0)

    static void VerifyLayout();

protected:
    bool  m_isRight;    // +0x65 (packed into HudElement tail pad!)
    float m_steerValue; // +0x68 (init 0.9f)
};
