#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpRayHitC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1690570(void);

// ----------------------------------------------------------------------------
// Function: hkpRayHitCollector::shapeKeysFromCdBody  (binary VA: 0x1690570)
// Original: hkpRayHitCollector::shapeKeysFromCdBody
// ----------------------------------------------------------------------------
int hkpRayHitCollector::shapeKeysFromCdBody(hkpRayHitCollector::Self *self, unsigned int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1690570)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


