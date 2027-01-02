#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/VirtualButton.h"

namespace {

void postVirtualButtonEvent(uint32_t eventAction, int32_t buttonType, int32_t durationMs, int32_t extraParam)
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

void VirtualButton::VerifyLayout()
{
    static_assert(sizeof(VirtualButton) == 0x74, "VirtualButton size mismatch");
    static_assert(offsetof(VirtualButton, m_buttonType) == 0x68, "VirtualButton::m_buttonType offset mismatch");
    static_assert(offsetof(VirtualButton, m_touchId) == 0x6c, "VirtualButton::m_touchId offset mismatch");
    static_assert(offsetof(VirtualButton, m_extraParam) == 0x70, "VirtualButton::m_extraParam offset mismatch");
}

// Binary VA: 0x8014a0
VirtualButton::VirtualButton(GraphicHUD *hud, const char *name, EvVButton::ButtonType::Type buttonType,
                             bool hasAlpha, bool autoUnhighlight)
    : HudElement(hud, name, true, nullptr, hasAlpha, autoUnhighlight)
    , m_buttonType(buttonType)
    , m_touchId(-1)
    , m_extraParam(0)
{
}

// Binary VA: 0x81a8b0 (D1) / 0x81a9a0 (D0)
VirtualButton::~VirtualButton()
{
}

// Binary VA: 0x7f7140
void VirtualButton::update(int dt)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
    {
        m_touchDurationMs += dt;
        postVirtualButtonEvent(1u, static_cast<int32_t>(m_buttonType), m_touchDurationMs, 0);
    }
}

// Binary VA: 0x7f7240
void VirtualButton::OnProcessTouch(int /*touchId*/)
{
    if ((m_flags & FLAG_VISIBLE) != 0 && (m_flags & FLAG_USED) == 0)
    {
        m_touchDurationMs = 0;
        postVirtualButtonEvent(0u, static_cast<int32_t>(m_buttonType), 0, m_extraParam);
    }
}

// Binary VA: 0x7f6f00
void VirtualButton::OnProcessTouchRelease(int /*touchId*/)
{
    postVirtualButtonEvent(2u, static_cast<int32_t>(m_buttonType), m_touchDurationMs, m_extraParam);
}


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_7F6F00  (binary VA: 0x7f6f00)
// Original: VirtualButton::OnProcessTouchRelease(int)
// ----------------------------------------------------------------------------
int sub_7F6F00(uint32_t *a1)
{
  reinterpret_cast<VirtualButton *>(a1)->VirtualButton::OnProcessTouchRelease(0);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7140  (binary VA: 0x7f7140)
// Original: VirtualButton::update(int)
// ----------------------------------------------------------------------------
int sub_7F7140(uint32_t *a1, int a2)
{
  reinterpret_cast<VirtualButton *>(a1)->VirtualButton::update(a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F7240  (binary VA: 0x7f7240)
// Original: VirtualButton::OnProcessTouch(int)
// ----------------------------------------------------------------------------
uint32_t * sub_7F7240(uint32_t *a1)
{
  reinterpret_cast<VirtualButton *>(a1)->VirtualButton::OnProcessTouch(0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_8014A0  (binary VA: 0x8014a0)
// Original: VirtualButton::VirtualButton(GraphicHUD*, const char*, EvVButton::ButtonType::Type, bool, bool)
// ----------------------------------------------------------------------------
int sub_8014A0(uint32_t *a1, int a2, char *a3, int a4, char a5, uint8_t a6)
{
  new (a1) VirtualButton(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<EvVButton::ButtonType::Type>(a4),
      a5 != 0,
      a6 != 0);
  return a4;
}

// Address:   0x81a8b0 (size: 34 bytes)
// Symbol:    sub_81A8B0
// Demangled: VirtualButton::~VirtualButton() [D1]
// ============================================================================
int (**sub_81A8B0(uint32_t *a1))(int)
{
  reinterpret_cast<VirtualButton *>(a1)->VirtualButton::~VirtualButton();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_81A9A0  (binary VA: 0x81a9a0)
// Original: VirtualButton::~VirtualButton() [D0]
// ----------------------------------------------------------------------------
void sub_81A9A0(uint32_t *a1)
{
  reinterpret_cast<VirtualButton *>(a1)->VirtualButton::~VirtualButton();
  opDelete(a1);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B2A8, _ZTV13VirtualButton, 8); // [ZTV] 0x205b2a8
G4_BIND_VTABLE(off_205B314, _ZTV13VirtualButton, 116); // [ZTV] 0x205b314
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
