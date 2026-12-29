#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppSph.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17e1170(void);
extern "C" void g4r_17e1b60(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppSphereVirtualMachine::querySphereOnTree  (binary VA: 0x17e1170)
// Original: hkpMoppSphereVirtualMachine::querySphereOnTree
// ----------------------------------------------------------------------------
int hkpMoppSphereVirtualMachine::querySphereOnTree(hkMemoryAllocator::Self **a1, g4_int128_t *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17e1170)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppSphereVirtualMachine::querySphere  (binary VA: 0x17e1b60)
// Original: hkpMoppSphereVirtualMachine::querySphere
// ----------------------------------------------------------------------------
int hkpMoppSphereVirtualMachine::querySphere(int a1, int a2, unsigned int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17e1b60)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


