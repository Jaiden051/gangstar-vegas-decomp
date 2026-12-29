#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppAab.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17e0f20(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17df640(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppAabbCastVirtualMachine::queryRayOnTree  (binary VA: 0x17df640)
// Original: hkpMoppAabbCastVirtualMachine::queryRayOnTree
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMoppAabbCastVirtualMachine::queryRayOnTree(int a1, float *a2, uint8_t *a3, __m128 *a4, int a5)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17df640)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppAabbCastVirtualMachine::aabbCast  (binary VA: 0x17e0f20)
// Original: hkpMoppAabbCastVirtualMachine::aabbCast
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMoppAabbCastVirtualMachine::aabbCast(int a1, int a2, int a3, int a4)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17e0f20)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}


