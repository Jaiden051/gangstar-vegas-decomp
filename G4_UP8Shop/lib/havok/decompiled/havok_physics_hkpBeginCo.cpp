#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBeginCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_179bf50(void);

// ----------------------------------------------------------------------------
// Function: hkpBeginConstraints  (binary VA: 0x179bf50)
// Original: hkpBeginConstraints
// ----------------------------------------------------------------------------
int hkpBeginConstraints(uint32_t *a1, int *a2, int a3, int16_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_179bf50)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}


