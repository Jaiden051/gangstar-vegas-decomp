#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppRay.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17ff6c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17fae10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17fae10(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppRayBundleVirtualMachine::queryRayOnTree  (binary VA: 0x17fae10)
// Original: hkpMoppRayBundleVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
int hkpMoppRayBundleVirtualMachine::queryRayOnTree(int a1, float *a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17fae10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppRayBundleVirtualMachine::queryRayBundle  (binary VA: 0x17ff6c0)
// Original: hkpMoppRayBundleVirtualMachine::queryRayBundle
// ----------------------------------------------------------------------------
uint32_t * hkpMoppRayBundleVirtualMachine::queryRayBundle(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5, int a6, float *a7)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17ff6c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


