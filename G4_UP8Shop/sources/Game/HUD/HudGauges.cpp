#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/HudGauges.h"

// Recovered bodies (sources/Recovered)
extern "C" void g4r_7f7620(void);
extern "C" void g4r_7fcf90(void);
extern "C" void g4r_7f8810(void);
extern "C" void g4r_7f6710(void);

// ============================================================================
// HealthBar
// ============================================================================

void HealthBar::VerifyLayout()
{
    static_assert(sizeof(HealthBar) == 0x74, "HealthBar size mismatch");
    static_assert(offsetof(HealthBar, m_isLowHealthBlinking) == 0x71, "HealthBar tail-padding reuse broken");
}

// Binary VA: 0x7fc7a0
HealthBar::HealthBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
    , m_isLowHealthBlinking(false)
{
}

// Binary VA: 0x80de10 (D1) / 0x80db10 (D0)
HealthBar::~HealthBar()
{
}

// Binary VA: 0x7f96b0
void HealthBar::update(int dt)
{
    if (!m_isLowHealthBlinking)
        Gauge::update(dt);
}

// Binary VA: 0x7f7620
void HealthBar::Poke()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f7620)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// ============================================================================
// ArmorBar
// ============================================================================

void ArmorBar::VerifyLayout()
{
    static_assert(sizeof(ArmorBar) == 0x74, "ArmorBar size mismatch");
}

// Binary VA: 0x7fc820
ArmorBar::ArmorBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
{
}

// Binary VA: 0x80dde0 (D1) / 0x80de90 (D0)
ArmorBar::~ArmorBar()
{
}

// Binary VA: 0x7f8190
void ArmorBar::update(int dt)
{
    Gauge::update(dt);
}

// Binary VA: 0x7fcf90
void ArmorBar::Poke()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7fcf90)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f8810
void ArmorBar::OnShow()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f8810)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// ============================================================================
// RespectBar
// ============================================================================

void RespectBar::VerifyLayout()
{
    static_assert(sizeof(RespectBar) == 0x74, "RespectBar size mismatch");
}

// Binary VA: 0x7fc8a0
RespectBar::RespectBar(GraphicHUD *hud, const char *name)
    : Gauge(hud, name)
{
}

// Binary VA: 0x80ddb0 (D1) / 0x80de40 (D0)
RespectBar::~RespectBar()
{
}

// Binary VA: 0x7f8210
void RespectBar::update(int dt)
{
    Gauge::update(dt);
}

// Binary VA: 0x7f6710
void RespectBar::Poke()
{
    reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f6710)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}
