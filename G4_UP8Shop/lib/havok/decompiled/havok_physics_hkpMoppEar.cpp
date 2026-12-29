#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppEar.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17f78a0(void);
extern "C" void g4r_17f8160(void);
extern "C" void g4r_17f8820(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree  (binary VA: 0x17f78a0)
// Original: hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree
// ----------------------------------------------------------------------------
int hkpMoppEarlyExitObbVirtualMachine::queryOBBOnTree(int a1, uint32_t *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17f78a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode  (binary VA: 0x17f8160)
// Original: hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode
// ----------------------------------------------------------------------------
int hkpMoppEarlyExitObbVirtualMachine::generateQueryFromNode(int a1, float *a2, int a3, float *a4, uint32_t *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17f8160)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppEarlyExitObbVirtualMachine::queryObb  (binary VA: 0x17f8820)
// Original: hkpMoppEarlyExitObbVirtualMachine::queryObb
// ----------------------------------------------------------------------------
hkpMoppEarlyExitObbVirtualMachine::Self * hkpMoppEarlyExitObbVirtualMachine::queryObb(hkpMoppEarlyExitObbVirtualMachine::Self *self, const hkpMoppCode::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, float *a5, float *a6)
{
  return (hkpMoppEarlyExitObbVirtualMachine::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17f8820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}


