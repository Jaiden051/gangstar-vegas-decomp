#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_AnalogicStick.h"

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
void g4r_cb3050(void);
}

// ----------------------------------------------------------------------------
// Function: glf::AnalogicStick::GetGlobalDirection  (binary VA: 0xcb2fc0)
// Original: glf::AnalogicStick::GetGlobalDirection
// ----------------------------------------------------------------------------
int glf::AnalogicStick::GetGlobalDirection(glf::AnalogicStick::Self *self)
{
  float v1; // xmm1_4
  int result;
  float v3; // xmm1_4

  if ( *(float *)self <= 0.1f )
  {
    v3 = *((float *)self + 1);
    if ( *(float *)self < -0.1f )
    {
      result = 7;
      if ( v3 <= 0.1f )
        return (v3 >= -0.1f) + 5;
    }
    else
    {
      result = 0;
      if ( v3 <= 0.1f )
        return 5 * (v3 < -0.1f) - 1;
    }
  }
  else
  {
    v1 = *((float *)self + 1);
    result = 1;
    if ( v1 <= 0.1f )
      return (v1 < -0.1f) + 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::AnalogicStick::RaiseChangedEvent  (binary VA: 0xcb3050)
// Original: glf::AnalogicStick::RaiseChangedEvent
// ----------------------------------------------------------------------------
int glf::AnalogicStick::RaiseChangedEvent(glf::AnalogicStick::Self *self, glf::InputDevice::Self *a2, int a3, float a4, float a5)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_cb3050)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, LODWORD(a4), LODWORD(a5));
}

// ----------------------------------------------------------------------------
// Function: glf::AnalogicStick::UpdateFrame  (binary VA: 0xcb30d0)
// Original: glf::AnalogicStick::UpdateFrame
// ----------------------------------------------------------------------------
glf::AnalogicStick::Self * glf::AnalogicStick::UpdateFrame(glf::AnalogicStick::Self *self, float a2, float a3)
{
  *(float *)self = a2;
  *((float *)self + 1) = a3;
  return self;
}


