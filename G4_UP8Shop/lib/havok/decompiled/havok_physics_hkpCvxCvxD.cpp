#include "Core/Utils/DecompTypes.h"
#include "havok/HavokCoreLegacyDecls.h"
#include "havok_physics_hkpCvxCvxD.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18182f0(void);

// ----------------------------------------------------------------------------
// Function: hkpCvxCvxDistByHeuristicSampling  (binary VA: 0x18182f0)
// Original: hkpCvxCvxDistByHeuristicSampling
// ----------------------------------------------------------------------------
int hkpCvxCvxDistByHeuristicSampling(int *a1, int a2, float *a3, uint32_t *a4, uint32_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18182f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}


