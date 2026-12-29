#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpClosest.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1690b30(void);
extern "C" void g4r_169a230(void);
extern "C" void g4r_169a340(void);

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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1690b30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpClosestCdPointCollector::reset  (binary VA: 0x169a230)
// Original: hkpClosestCdPointCollector::reset
// ----------------------------------------------------------------------------
hkpClosestCdPointCollector::Self * hkpClosestCdPointCollector::reset(hkpClosestCdPointCollector::Self *self)
{
  return (hkpClosestCdPointCollector::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169a230)((uint32_t)(uintptr_t)self);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169a340)((uint32_t)(uintptr_t)self);
}


