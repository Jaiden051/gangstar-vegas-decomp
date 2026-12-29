#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppLon.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_178da10(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_178c3b0(void);
extern "C" void g4r_178d830(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_178c3b0(void);
extern "C" void g4r_178d830(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryRayOnTree  (binary VA: 0x178c3b0)
// Original: hkpMoppLongRayVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
int hkpMoppLongRayVirtualMachine::queryRayOnTree(float a1, float *a2, uint8_t *a3, __m128 *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178c3b0)(COERCE_UNSIGNED_INT(a1), (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryLongRay  (binary VA: 0x178d830)
// Original: hkpMoppLongRayVirtualMachine::queryLongRay
// ----------------------------------------------------------------------------
uint8_t * hkpMoppLongRayVirtualMachine::queryLongRay(uint8_t *a1, float a2, int a3, int a4, int a5, int a6)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178d830)((uint32_t)(uintptr_t)a1, COERCE_UNSIGNED_INT(a2), (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppLongRayVirtualMachine::queryLongRay  (binary VA: 0x178da10)
// Original: hkpMoppLongRayVirtualMachine::queryLongRay
// ----------------------------------------------------------------------------
int hkpMoppLongRayVirtualMachine::queryLongRay(float a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_178da10)(COERCE_UNSIGNED_INT(a1), (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}


