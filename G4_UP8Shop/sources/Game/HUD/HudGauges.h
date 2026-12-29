#pragma once

#include "Game/HUD/Gauge.h"

// Player health bar gauge (original: HealthBar.cpp / TU11,
// vtables off_205A888 [+0, 25 slots] / off_205A8F4 [+4, 3 slots],
// sizeof == 0x74, dsize == 0x72 -- m_isLowHealthBlinking packs into Gauge+0x71!).
class HealthBar : public Gauge {
public:
    HealthBar(GraphicHUD *hud, const char *name);  // 0x7fc7a0
    ~HealthBar() override;                         // +0x00 D1 (0x80de10), +0x04 D0 (0x80db10)

    void update(int dt) override;                  // +0x08 (0x7f96b0)
    void Poke() override;                          // +0x0c (0x7f7620)

    static void VerifyLayout();

protected:
    bool m_isLowHealthBlinking;                    // +0x71 (packed into Gauge tail pad!)
};

// Player armor bar gauge (original: ArmorBar.cpp / TU11,
// vtables off_205A908 [+0, 25 slots] / off_205A974 [+4, 3 slots],
// sizeof == 0x74, dsize == 0x71).
class ArmorBar : public Gauge {
public:
    ArmorBar(GraphicHUD *hud, const char *name);   // 0x7fc820
    ~ArmorBar() override;                          // +0x00 D1 (0x80dde0), +0x04 D0 (0x80de90)

    void update(int dt) override;                  // +0x08 (0x7f8190)
    void Poke() override;                          // +0x0c (0x7fcf90)
    void OnShow() override;                        // +0x50 (0x7f8810)

    static void VerifyLayout();
};

// Player respect/XP bar gauge (original: RespectBar.cpp / TU11,
// vtables off_205A988 [+0, 25 slots] / off_205A9F4 [+4, 3 slots],
// sizeof == 0x74, dsize == 0x71).
class RespectBar : public Gauge {
public:
    RespectBar(GraphicHUD *hud, const char *name); // 0x7fc8a0
    ~RespectBar() override;                        // +0x00 D1 (0x80ddb0), +0x04 D0 (0x80de40)

    void update(int dt) override;                  // +0x08 (0x7f8210)
    void Poke() override;                          // +0x0c (0x7f6710)

    static void VerifyLayout();
};
