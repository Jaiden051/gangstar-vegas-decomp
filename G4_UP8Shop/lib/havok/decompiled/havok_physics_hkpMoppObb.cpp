#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppObb.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17f93b0(void);
extern "C" void g4r_17fa090(void);
extern "C" void g4r_17fa5e0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppObbVirtualMachine::queryAabbOnTree  (binary VA: 0x17f93b0)
// Original: hkpMoppObbVirtualMachine::queryAabbOnTree
// ----------------------------------------------------------------------------
int hkpMoppObbVirtualMachine::queryAabbOnTree(int *a1, uint32_t *a2, uint8_t *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17f93b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppObbVirtualMachine::queryObb  (binary VA: 0x17fa090)
// Original: hkpMoppObbVirtualMachine::queryObb
// ----------------------------------------------------------------------------
int hkpMoppObbVirtualMachine::queryObb(int *a1, int a2, int a3, int a4, float a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17fa090)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, COERCE_UNSIGNED_INT(a5), (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppObbVirtualMachine::queryAabb  (binary VA: 0x17fa5e0)
// Original: hkpMoppObbVirtualMachine::queryAabb
// ----------------------------------------------------------------------------
int hkpMoppObbVirtualMachine::queryAabb(int *a1, int a2, unsigned int *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17fa5e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


