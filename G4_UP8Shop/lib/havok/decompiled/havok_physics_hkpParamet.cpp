#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpParamet.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1712290(void);

// ----------------------------------------------------------------------------
// Function: hkpParametricCurve::Destroy  (binary VA: 0x1712230)
// Original: hkpParametricCurve::~hkpParametricCurve
// ----------------------------------------------------------------------------
void hkpParametricCurve::Destroy(hkpParametricCurve::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpParametricCurve::Destroy_ea1712290  (binary VA: 0x1712290)
// Original: hkpParametricCurve::~hkpParametricCurve
// ----------------------------------------------------------------------------
void hkpParametricCurve::Destroy_ea1712290(hkpParametricCurve::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1712290)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpParametricCurve::staticClass  (binary VA: 0x1714330)
// Original: hkpParametricCurve::staticClass
// ----------------------------------------------------------------------------
void * hkpParametricCurve::staticClass()
{
  return &hkpParametricCurveClass;
}


