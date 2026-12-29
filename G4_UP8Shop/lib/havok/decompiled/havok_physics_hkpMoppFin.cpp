#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppFin.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_180bad0(void);
extern "C" void g4r_180bfd0(void);
extern "C" void g4r_180c490(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppFindAllVirtualMachine::queryOnTree  (binary VA: 0x180bad0)
// Original: hkpMoppFindAllVirtualMachine::queryOnTree
// ----------------------------------------------------------------------------
uint8_t * hkpMoppFindAllVirtualMachine::queryOnTree(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180bad0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppFindAllVirtualMachine::queryOnTreeRight  (binary VA: 0x180bfd0)
// Original: hkpMoppFindAllVirtualMachine::queryOnTreeRight
// ----------------------------------------------------------------------------
uint8_t * hkpMoppFindAllVirtualMachine::queryOnTreeRight(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180bfd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppFindAllVirtualMachine::queryOnTreeLeft  (binary VA: 0x180c490)
// Original: hkpMoppFindAllVirtualMachine::queryOnTreeLeft
// ----------------------------------------------------------------------------
uint8_t * hkpMoppFindAllVirtualMachine::queryOnTreeLeft(hkMemoryAllocator::Self **a1, int *a2, uint8_t *a3)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_180c490)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


