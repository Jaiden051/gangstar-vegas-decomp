#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAllCdBo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16bbe90(void);
extern "C" void g4r_16bbf40(void);
extern "C" void g4r_16bbfe0(void);

// ----------------------------------------------------------------------------
// Function: hkpAllCdBodyPairCollector::reset  (binary VA: 0x16bbe70)
// Original: hkpAllCdBodyPairCollector::reset
// ----------------------------------------------------------------------------
hkpAllCdBodyPairCollector::Self * hkpAllCdBodyPairCollector::reset(hkpAllCdBodyPairCollector::Self *self)
{
  *((uint32_t *)self + 3) = 0;
  *((uint8_t *)self + 4) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdBodyPairCollector::addCdBodyPair  (binary VA: 0x16bbe90)
// Original: hkpAllCdBodyPairCollector::addCdBodyPair
// ----------------------------------------------------------------------------
const hkpCdBody::Self * hkpAllCdBodyPairCollector::addCdBodyPair(hkpAllCdBodyPairCollector::Self *self, const hkpCdBody::Self *a2, const hkpCdBody::Self **a3)
{
  return (const hkpCdBody::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16bbe90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdBodyPairCollector::Destroy  (binary VA: 0x16bbf40)
// Original: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector
// ----------------------------------------------------------------------------
void hkpAllCdBodyPairCollector::Destroy(hkpAllCdBodyPairCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16bbf40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAllCdBodyPairCollector::Destroy_ea16bbfe0  (binary VA: 0x16bbfe0)
// Original: hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector
// ----------------------------------------------------------------------------
void hkpAllCdBodyPairCollector::Destroy_ea16bbfe0(hkpAllCdBodyPairCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16bbfe0)((uint32_t)(uintptr_t)self);
}


