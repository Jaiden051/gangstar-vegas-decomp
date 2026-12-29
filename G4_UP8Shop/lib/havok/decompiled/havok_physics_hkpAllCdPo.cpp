#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAllCdPo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169ea60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_169e600(void);
extern "C" void g4r_169e6e0(void);
extern "C" void g4r_169e780(void);

// ----------------------------------------------------------------------------
// Function: hkpAllCdPointCollector::reset  (binary VA: 0x169e5e0)
// Original: hkpAllCdPointCollector::reset
// ----------------------------------------------------------------------------
hkpAllCdPointCollector::Self * hkpAllCdPointCollector::reset(hkpAllCdPointCollector::Self *self)
{
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 1) = 2139095022;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdPointCollector::addCdPoint  (binary VA: 0x169e600)
// Original: hkpAllCdPointCollector::addCdPoint
// ----------------------------------------------------------------------------
int hkpAllCdPointCollector::addCdPoint(uint32_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_169e600)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdPointCollector::Destroy  (binary VA: 0x169e6e0)
// Original: hkpAllCdPointCollector::~hkpAllCdPointCollector
// ----------------------------------------------------------------------------
void hkpAllCdPointCollector::Destroy(hkpAllCdPointCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169e6e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdPointCollector::Destroy_ea169e780  (binary VA: 0x169e780)
// Original: hkpAllCdPointCollector::~hkpAllCdPointCollector
// ----------------------------------------------------------------------------
void hkpAllCdPointCollector::Destroy_ea169e780(hkpAllCdPointCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169e780)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdPointCollector::sortHits  (binary VA: 0x169ea60)
// Original: hkpAllCdPointCollector::sortHits
// ----------------------------------------------------------------------------
int hkpAllCdPointCollector::sortHits(hkpAllCdPointCollector::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_169ea60)((uint32_t)(uintptr_t)self);
}


