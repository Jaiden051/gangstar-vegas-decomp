#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpRegiste.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c1900(void);

// ----------------------------------------------------------------------------
// Function: hkpRegisterAlternateShapeTypes  (binary VA: 0x16c1900)
// Original: hkpRegisterAlternateShapeTypes
// ----------------------------------------------------------------------------
int hkpRegisterAlternateShapeTypes(hkpCollisionDispatcher::Self *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16c1900)((uint32_t)(uintptr_t)a1);
}


