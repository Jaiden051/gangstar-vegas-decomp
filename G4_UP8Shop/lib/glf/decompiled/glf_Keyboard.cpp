#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_Keyboard.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_cb3c10(void);
void g4r_cb3cb0(void);
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::PreSendEvent  (binary VA: 0xcb3690)
// Original: glf::Keyboard::PreSendEvent
// ----------------------------------------------------------------------------
int glf::Keyboard::PreSendEvent(glf::InputDevice::Self *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  char IsDown; // di
  int v3;
  int v4;
  int v5;
  int v6;

  if ( (uint16_t)(*(uint16_t *)a2 - 204) <= 1u )
  {
    glf::InputDevice::UpdateButton(a1, *(uint32_t *)(a2 + 20), *(uint16_t *)a2 == 204);
    IsDown = glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 452));
    v3 = (uint8_t)(IsDown | glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 456)));
    v4 = ((uint8_t)glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 460)) != 0 ? 2 : 0) | v3;
    v5 = ((uint8_t)glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 464)) != 0 ? 2 : 0) | v4;
    v6 = ((uint8_t)glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 476)) != 0 ? 4 : 0) | v5;
    *(uint32_t *)(a2 + 24) = v6
                         | ((uint8_t)glf::SimpleButton::IsDown((glf::InputDevice::Self *)((char *)a1 + 480)) != 0
                          ? 4
                          : 0);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::RaiseButtonEvent  (binary VA: 0xcb3c10)
// Original: glf::Keyboard::RaiseButtonEvent
// ----------------------------------------------------------------------------
int glf::Keyboard::RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3, int a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_cb3c10)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::RaiseButtonEvent  (binary VA: 0xcb3cb0)
// Original: glf::Keyboard::RaiseButtonEvent
// ----------------------------------------------------------------------------
int glf::Keyboard::RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_cb3cb0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::GetRtti  (binary VA: 0xcb4540)
// Original: glf::Keyboard::GetRtti
// ----------------------------------------------------------------------------
void * glf::Keyboard::GetRtti()
{
  return &glf::Keyboard::sRtti;
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::Destroy  (binary VA: 0xcb4600)
// Original: glf::Keyboard::~Keyboard
// ----------------------------------------------------------------------------
void glf::Keyboard::Destroy(glf::Keyboard::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DFC8);
  v1 = *((uint32_t *)self + 227);
  if ( (void *)(v1 - 12) != &unk_213B8A8
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    sub_194E070((void *)(v1 - 12));
  }
  glf::InputDevice::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glf::Keyboard::Destroy_eacb46c0  (binary VA: 0xcb46c0)
// Original: glf::Keyboard::~Keyboard
// ----------------------------------------------------------------------------
void glf::Keyboard::Destroy_eacb46c0(glf::Keyboard::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DFC8);
  v1 = *((uint32_t *)self + 227);
  if ( (void *)(v1 - 12) != &unk_213B8A8
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    sub_194E070((void *)(v1 - 12));
  }
  glf::InputDevice::Destroy(self);
  opDelete(self);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-6: GLF Core & Custom Streams) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206DFC8, _ZTVN3glf8KeyboardE, 8); // [ZTV_PRIMARY] 0x206dfc8
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
