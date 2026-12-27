#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpClosest.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1690a80(void);
extern "C" void g4r_169a290(void);

// ----------------------------------------------------------------------------
// Function: hkpClosestRayHitCollector::Destroy  (binary VA: 0x1690a30)
// Original: hkpClosestRayHitCollector::~hkpClosestRayHitCollector
// ----------------------------------------------------------------------------
void hkpClosestRayHitCollector::Destroy(hkpClosestRayHitCollector::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20551F0);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestRayHitCollector::addRayHit  (binary VA: 0x1690a80)
// Original: hkpClosestRayHitCollector::addRayHit
// ----------------------------------------------------------------------------
int hkpClosestRayHitCollector::addRayHit(float *a1, int a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1690a80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestRayHitCollector::Destroy_ea1690b30  (binary VA: 0x1690b30)
// Original: hkpClosestRayHitCollector::~hkpClosestRayHitCollector
// ----------------------------------------------------------------------------
void hkpClosestRayHitCollector::Destroy_ea1690b30(hkpClosestRayHitCollector::Self *self)
{
  int address;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20551F0);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpClosestRayHitCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    96);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestCdPointCollector::reset  (binary VA: 0x169a230)
// Original: hkpClosestCdPointCollector::reset
// ----------------------------------------------------------------------------
hkpClosestCdPointCollector::Self * hkpClosestCdPointCollector::reset(hkpClosestCdPointCollector::Self *self)
{
  *(uint64_t *)((char *)self + 44) = 2139095022;
  *((uint32_t *)self + 1) = 2139095022;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpClosestCdPointCollector::Destroy  (binary VA: 0x169a270)
// Original: hkpClosestCdPointCollector::~hkpClosestCdPointCollector
// ----------------------------------------------------------------------------
void hkpClosestCdPointCollector::Destroy(hkpClosestCdPointCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestCdPointCollector::addCdPoint  (binary VA: 0x169a290)
// Original: hkpClosestCdPointCollector::addCdPoint
// ----------------------------------------------------------------------------
int hkpClosestCdPointCollector::addCdPoint(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_169a290)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestCdPointCollector::Destroy_ea169a340  (binary VA: 0x169a340)
// Original: hkpClosestCdPointCollector::~hkpClosestCdPointCollector
// ----------------------------------------------------------------------------
void hkpClosestCdPointCollector::Destroy_ea169a340(hkpClosestCdPointCollector::Self *self)
{
  int address;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055250);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  (*(void (**)(uint32_t, hkpClosestCdPointCollector::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 12))(
    *(uint32_t *)(*(uint32_t *)address + 44),
    self,
    80);
}


