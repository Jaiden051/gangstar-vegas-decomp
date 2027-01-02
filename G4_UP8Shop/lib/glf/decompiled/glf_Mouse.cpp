#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_Mouse.h"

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
void g4r_cb3e50(void);
void g4r_cb3ec0(void);
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::ResetFrame  (binary VA: 0xcb2dc0)
// Original: glf::Mouse::ResetFrame
// ----------------------------------------------------------------------------
unsigned int glf::Mouse::ResetFrame(glf::Mouse::Self *self)
{
  unsigned int result;

  result = glf::InputDevice::ResetFrame(self);
  *((uint32_t *)self + 32) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::RaiseMoveEvent  (binary VA: 0xcb3d50)
// Original: glf::Mouse::RaiseMoveEvent
// ----------------------------------------------------------------------------
int glf::Mouse::RaiseMoveEvent(glf::Mouse::Self *self, float a2, float a3, char a4)
{
  int EventMgr;
  glf::App::Self *Instance;
  struct MouseMoveEvent {
    uint16_t type;
    uint16_t flags;
    glf::Mouse::Self *device;
    int64_t timestamp;
    int button;
    int16_t posX;
    int16_t posY;
    int wheel;
  };
  MouseMoveEvent evt;

  evt.type = 202;
  evt.flags = 0;
  evt.timestamp = glf::GetMilliseconds();
  evt.button = -1;
  evt.wheel = 0;
  evt.device = self;
  if ( (a4 & 1) != 0 )
  {
    float devPos[2] = { a2, a3 };
    uint16_t screenPos[2];
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::ConvertPosDeviceToScreen(screenPos, Instance, devPos, (a4 & 2) == 0);
    evt.posX = (int16_t)screenPos[0];
    evt.posY = (int16_t)screenPos[1];
  }
  else
  {
    evt.posX = (int16_t)(int)a2;
    evt.posY = (int16_t)(int)a3;
  }
  EventMgr = glf::GetEventMgr();
  return glf::EventManager::PostEvent(EventMgr, &evt.type);
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::RaiseWheelEvent  (binary VA: 0xcb3e50)
// Original: glf::Mouse::RaiseWheelEvent
// ----------------------------------------------------------------------------
int glf::Mouse::RaiseWheelEvent(glf::Mouse::Self *self, float a2)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_cb3e50)((uint32_t)(uintptr_t)self, LODWORD(a2));
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::RaiseButtonEvent  (binary VA: 0xcb3ec0)
// Original: glf::Mouse::RaiseButtonEvent
// ----------------------------------------------------------------------------
int glf::Mouse::RaiseButtonEvent(glf::Mouse::Self *self, int a2, bool a3)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_cb3ec0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::UpdateWheel  (binary VA: 0xcb3f40)
// Original: glf::Mouse::UpdateWheel
// ----------------------------------------------------------------------------
int glf::Mouse::UpdateWheel(glf::Mouse::Self *self, float a2)
{
  *((float *)self + 32) = *((float *)self + 32) + a2;
  return glf::InputDevice::SetUpdated(self);
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::PreSendEvent  (binary VA: 0xcb3f80)
// Original: glf::Mouse::PreSendEvent
// ----------------------------------------------------------------------------
int glf::Mouse::PreSendEvent(glf::InputDevice::Self *a1, int16_t *a2)
{
  uint16_t v2;

  v2 = *a2;
  if ( *a2 == 202 )
  {
    glf::InputDevice::UpdateCursor(a1, 0, true, a2[10], a2[11]);
  }
  else if ( v2 <= 0xCAu )
  {
    if ( v2 >= 0xC8u )
    {
      glf::InputDevice::UpdateButton(a1, *((uint32_t *)a2 + 4), v2 == 200);
      *((uint32_t *)a2 + 5) = *(uint32_t *)((char *)a1 + 122);
    }
  }
  else if ( v2 == 203 )
  {
    glf::Mouse::UpdateWheel((glf::Mouse::Self *)(a1), *((float *)a2 + 6));
    *((uint32_t *)a2 + 5) = *(uint32_t *)((char *)a1 + 122);
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::GetRtti  (binary VA: 0xcb4560)
// Original: glf::Mouse::GetRtti
// ----------------------------------------------------------------------------
void * glf::Mouse::GetRtti()
{
  return &glf::Mouse::sRtti;
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::Destroy  (binary VA: 0xcb45d0)
// Original: glf::Mouse::~Mouse
// ----------------------------------------------------------------------------
void glf::Mouse::Destroy(glf::Mouse::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DFE8);
  glf::InputDevice::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glf::Mouse::Destroy_eacb4670  (binary VA: 0xcb4670)
// Original: glf::Mouse::~Mouse
// ----------------------------------------------------------------------------
void glf::Mouse::Destroy_eacb4670(glf::Mouse::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DFE8);
  glf::InputDevice::Destroy(self);
  opDelete(self);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-6: GLF Core & Custom Streams) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206DFE8, _ZTVN3glf5MouseE, 8); // [ZTV_PRIMARY] 0x206dfe8
// Bound 1 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
