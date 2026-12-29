#pragma once

#include "Game/HUD/HudElement.h"

// HUD status bar gauge (original: Gauge.cpp / TU11,
// vtables off_205A808 [+0, 25 slots] / off_205A874 [+4, 3 slots],
// sizeof == 0x74, dsize == 0x71 -- HealthBar packs bool at +0x71!).
class Gauge : public HudElement {
public:
    Gauge(GraphicHUD *hud, const char *name);                            // 0x7fc6b0
    ~Gauge() override;                                                   // +0x00 D1 (0x80da40), +0x04 D0 (0x80dd60)

    void update(int dt) override;                                        // +0x08 (0x7f69c0)
    void Poke() override;                                                // +0x0c (0x7f5e90)
    void OnShow() override;                                              // +0x50 (0x7f3b10)

    void SetGaugeValue(int value);                                       // 0x7fc730

    static void VerifyLayout();

protected:
    int32_t m_pokeTimerMs;                                               // +0x68
    float   m_savedAlpha;                                                // +0x6c
    bool    m_isPoked;                                                   // +0x70 (NO explicit tail pad! dsize == 0x71)
};
