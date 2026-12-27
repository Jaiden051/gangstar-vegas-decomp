#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpEntityA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1753e80(void);

// ----------------------------------------------------------------------------
// Function: hkpEntityAabbUtil::entityBatchInvalidateAabb  (binary VA: 0x1753490)
// Original: hkpEntityAabbUtil::entityBatchInvalidateAabb
// ----------------------------------------------------------------------------
hkpEntityAabbUtil::Self * hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntityAabbUtil::Self *self, hkpEntity::Self *const *a2)
{
  hkpEntityAabbUtil::Self *result;
  int v3;

  result = self;
  if ( (int)(uintptr_t)(a2) > 0 )
  {
    do
    {
      v3 = *(uint32_t *)result;
      result = (hkpEntityAabbUtil::Self *)((char *)result + 4);
      *(uint32_t *)(v3 + 48) = 1;
      *(uint32_t *)(v3 + 64) = 0;
    }
    while ( result != (hkpEntityAabbUtil::Self *)((char *)self + 4 * (uint32_t)(uintptr_t)(a2)) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpEntityAabbUtil::entityBatchRecalcAabb  (binary VA: 0x1753e80)
// Original: hkpEntityAabbUtil::entityBatchRecalcAabb
// ----------------------------------------------------------------------------
int hkpEntityAabbUtil::entityBatchRecalcAabb(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1753e80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


