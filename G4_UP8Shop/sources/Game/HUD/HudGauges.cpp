#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/HudGauges.h"

// Recovered bodies (sources/Recovered)
extern "C" int32_t g4r_7f7620(void *g4p_a1);
extern "C" int32_t g4r_7fcf90(void *g4p_a1);
extern "C" int32_t g4r_7f8810(void *g4p_a1);
extern "C" int32_t g4r_7f6710(void *g4p_a1);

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
    g4r_7f7620(this);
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
    g4r_7fcf90(this);
}

// Binary VA: 0x7f8810
void ArmorBar::OnShow()
{
    g4r_7f8810(this);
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
    g4r_7f6710(this);
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// Address:   0x7fc7a0 (size: 118 bytes)
// Symbol:    sub_7FC7A0
// Demangled: HealthBar::HealthBar(GraphicHUD*, const char*)
// ============================================================================
int (**sub_7FC7A0(int a1, int a2, char *a3))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) HealthBar(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3);
  return nullptr;
}


// ============================================================================
// Address:   0x7fc820 (size: 114 bytes)
// Symbol:    sub_7FC820
// Demangled: ArmorBar::ArmorBar(GraphicHUD*, const char*)
// ============================================================================
int (**sub_7FC820(int a1, int a2, char *a3))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) ArmorBar(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3);
  return nullptr;
}


// ============================================================================
// Address:   0x7fc8a0 (size: 114 bytes)
// Symbol:    sub_7FC8A0
// Demangled: RespectBar::RespectBar(GraphicHUD*, const char*)
// ============================================================================
int (**sub_7FC8A0(int a1, int a2, char *a3))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) RespectBar(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3);
  return nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A888, _ZTV9HealthBar, 8); // [ZTV] 0x205a888
G4_BIND_VTABLE(off_205A8F4, _ZTV9HealthBar, 116); // [ZTV] 0x205a8f4
G4_BIND_VTABLE(off_205A908, _ZTV8ArmorBar, 8); // [ZTV] 0x205a908
G4_BIND_VTABLE(off_205A974, _ZTV8ArmorBar, 116); // [ZTV] 0x205a974
G4_BIND_VTABLE(off_205A988, _ZTV10RespectBar, 8); // [ZTV] 0x205a988
G4_BIND_VTABLE(off_205A9F4, _ZTV10RespectBar, 116); // [ZTV] 0x205a9f4
// Bound 6 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
