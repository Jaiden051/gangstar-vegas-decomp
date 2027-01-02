#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/Gauge.h"

namespace {

struct HealthBarLayoutCheck : public Gauge {
    bool m_healthBarFlag;
};

} // namespace

void Gauge::VerifyLayout()
{
    static_assert(sizeof(Gauge) == 0x74, "Gauge size mismatch");
    static_assert(offsetof(Gauge, m_pokeTimerMs) == 0x68, "Gauge::m_pokeTimerMs offset mismatch");
    static_assert(offsetof(Gauge, m_savedAlpha) == 0x6c, "Gauge::m_savedAlpha offset mismatch");
    static_assert(offsetof(Gauge, m_isPoked) == 0x70, "Gauge::m_isPoked offset mismatch");
    // Itanium non-POD tail-padding reuse guard (HealthBar packs bool at +0x71)
    static_assert(sizeof(HealthBarLayoutCheck) == 0x74, "HealthBarLayoutCheck size mismatch");
    static_assert(offsetof(HealthBarLayoutCheck, m_healthBarFlag) == 0x71, "Gauge tail-padding reuse broken");
}

// Binary VA: 0x7fc6b0
Gauge::Gauge(GraphicHUD *hud, const char *name)
    : HudElement(hud, name, false, nullptr, true, true)
    , m_pokeTimerMs(0)
    , m_savedAlpha(0.0f)
    , m_isPoked(false)
{
}

// Binary VA: 0x80da40 (D1) / 0x80dd60 (D0)
Gauge::~Gauge()
{
}

// Binary VA: 0x7f69c0
void Gauge::update(int dt)
{
    if (!m_isPoked)
        return;

    m_pokeTimerMs += dt;
    if (m_pokeTimerMs > 3999)
    {
        SetAlpha(m_savedAlpha);
        m_isPoked = false;
    }
}

// Binary VA: 0x7f5e90
void Gauge::Poke()
{
    if (!m_isPoked)
    {
        m_savedAlpha = m_alpha;
        m_isPoked = true;
        SetAlpha(1.0f);
    }
    m_pokeTimerMs = 0;
}

// Binary VA: 0x7f3b10
void Gauge::OnShow()
{
    Poke();
}

// Binary VA: 0x7fc730
void Gauge::SetGaugeValue(int value)
{
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        G4_VCALL<void>(iface, 40, "value", static_cast<float>(value), m_name, "Bar_mc.Indicator_mc");
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_7F3B10  (binary VA: 0x7f3b10)
// Original: Gauge::OnShow()
// ----------------------------------------------------------------------------
int sub_7F3B10(int a1)
{
  reinterpret_cast<Gauge *>(static_cast<uintptr_t>(a1))->Gauge::OnShow();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F5E90  (binary VA: 0x7f5e90)
// Original: Gauge::Poke()
// ----------------------------------------------------------------------------
void sub_7F5E90(int a1)
{
  reinterpret_cast<Gauge *>(static_cast<uintptr_t>(a1))->Gauge::Poke();
}

// ----------------------------------------------------------------------------
// Function: sub_7F69C0  (binary VA: 0x7f69c0)
// Original: Gauge::update(int)
// ----------------------------------------------------------------------------
void sub_7F69C0(int a1, int a2)
{
  reinterpret_cast<Gauge *>(static_cast<uintptr_t>(a1))->Gauge::update(a2);
}

// Address:   0x7fc6b0 (size: 114 bytes)
// Symbol:    sub_7FC6B0
// Demangled: Gauge::Gauge(GraphicHUD*, const char*)
// ============================================================================
int (**sub_7FC6B0(int a1, int a2, char *a3))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) Gauge(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3);
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_7FC730  (binary VA: 0x7fc730)
// Original: Gauge::SetGaugeValue(int)
// ----------------------------------------------------------------------------
int sub_7FC730(int a1, int a2)
{
  reinterpret_cast<Gauge *>(static_cast<uintptr_t>(a1))->Gauge::SetGaugeValue(a2);
  return 0;
}



// ============================================================================
// Address:   0x80da40 (size: 34 bytes)
// Symbol:    sub_80DA40
// Demangled: Gauge::~Gauge() [D1]
// ============================================================================
int (**sub_80DA40(uint32_t *a1))(int)
{
  reinterpret_cast<Gauge *>(a1)->Gauge::~Gauge();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80DD60  (binary VA: 0x80dd60)
// Original: Gauge::~Gauge() [D0]
// ----------------------------------------------------------------------------
void sub_80DD60(uint32_t *a1)
{
  reinterpret_cast<Gauge *>(a1)->Gauge::~Gauge();
  opDelete(a1);
}



// ============================================================================

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A808, _ZTV5Gauge, 8); // [ZTV] 0x205a808
G4_BIND_VTABLE(off_205A874, _ZTV5Gauge, 116); // [ZTV] 0x205a874
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
