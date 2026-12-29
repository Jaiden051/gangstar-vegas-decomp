#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpStableS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_179ecc0(void);

// ----------------------------------------------------------------------------
// Function: hkpStableStiffSpringSchema::setArms  (binary VA: 0x179ecc0)
// Original: hkpStableStiffSpringSchema::setArms
// ----------------------------------------------------------------------------
unsigned int hkpStableStiffSpringSchema::setArms(hkpStableStiffSpringSchema::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_179ecc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


