#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAtomSol.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17a8cb0(void);

// ----------------------------------------------------------------------------
// Function: hkpAtomSolverFunctions::computeInverseVirtualMass3D  (binary VA: 0x17a8cb0)
// Original: hkpAtomSolverFunctions::computeInverseVirtualMass3D
// ----------------------------------------------------------------------------
int hkpAtomSolverFunctions::computeInverseVirtualMass3D(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6, int a7, float *a8, float *a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17a8cb0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9);
}


