#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpEntityA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1753490(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1753e80(void);

// ----------------------------------------------------------------------------
// Function: hkpEntityAabbUtil::entityBatchInvalidateAabb  (binary VA: 0x1753490)
// Original: hkpEntityAabbUtil::entityBatchInvalidateAabb
// ----------------------------------------------------------------------------
hkpEntityAabbUtil::Self * hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntityAabbUtil::Self *self, hkpEntity::Self *const *a2)
{
  return (hkpEntityAabbUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1753490)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityAabbUtil::entityBatchRecalcAabb  (binary VA: 0x1753e80)
// Original: hkpEntityAabbUtil::entityBatchRecalcAabb
// ----------------------------------------------------------------------------
int hkpEntityAabbUtil::entityBatchRecalcAabb(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1753e80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


