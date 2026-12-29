#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpWorldBo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1778570(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldBodyOperationQueueSortCmp  (binary VA: 0x1778570)
// Original: hkpWorldBodyOperationQueueSortCmp
// ----------------------------------------------------------------------------
bool hkpWorldBodyOperationQueueSortCmp(uint32_t *a1, uint32_t *a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1778570)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


