#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkp1Lin2An.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17a18d0(void);

// ----------------------------------------------------------------------------
// Function: hkp1Lin2AngJacobian::computeDiag_hkpVelocityAccumulator_c_10116f  (binary VA: 0x17a18d0)
// Original: hkp1Lin2AngJacobian::computeDiag<hkpVelocityAccumulator const*>
// ----------------------------------------------------------------------------
float * hkp1Lin2AngJacobian::computeDiag_hkpVelocityAccumulator_c_10116f(float *a1, int a2, float *a3, float *a4, int a5, int a6)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17a18d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}


