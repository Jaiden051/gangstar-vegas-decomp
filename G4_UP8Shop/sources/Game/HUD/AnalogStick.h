#pragma once

#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

// ABI-compatible 2D 16-bit integer vector (4 bytes).
struct G4Vector2s {
    int16_t x;
    int16_t y;
};

// Virtual analog thumbstick HUD widget (original: AnalogStick.cpp / TU12,
// vtables off_205BF28 [+0, 25 slots] / off_205BF94 [+4, 3 slots], sizeof == 0x94).
class AnalogStick : public HudElement {
public:
    AnalogStick(GraphicHUD *hud, const char *name, const char *hitAreaName); // 0x82bbe0
    ~AnalogStick() override;                                                 // +0x00 D1 (0x8361b0), +0x04 D0 (0x836e30)

    void update(int dt) override;                                            // +0x08 (0x821ba0)
    void Poke() override;                                                    // +0x0c (0x821740)
    void ResetPosition() override;                                           // +0x18 (0x81f900)
    const char *GetTargetName() const override;                              // +0x40 (0x81e920)
    void OnProcessTouch(int touchId) override;                               // +0x48 (0x81fde0)
    void OnProcessTouchRelease(int touchId) override;                        // +0x4c (0x820e90)
    void OnShow() override;                                                  // +0x50 (0x81f610)
    void OnHide() override;                                                  // +0x54 (0x81f5c0)
    G4Vector2i OnGetCurrentPosition(int x, int y) const override;            // +0x60 (0x81f660) [sret]

    static void VerifyLayout();

protected:
    int32_t        m_maxDistance;   // +0x68
    float          m_angle;         // +0x6c
    bool           m_isRight;       // +0x70
    bool           m_isUp;          // +0x71
    float          m_intensity;     // +0x74
    int32_t        m_stickMode;     // +0x78
    G4CowStringRaw m_hitAreaName;   // +0x7c
    G4CowStringRaw m_stickName;     // +0x80
    G4CowStringRaw m_highlightName; // +0x84
    G4CowStringRaw m_stickKnobName; // +0x88
    G4Vector2s     m_touchDelta;    // +0x8c
    G4Vector2s     m_prevDelta;     // +0x90
};
