#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpFlagCdB.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1711ae0(void);

// ----------------------------------------------------------------------------
// Function: hkpFlagCdBodyPairCollector::Destroy  (binary VA: 0x1711ab0)
// Original: hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector
// ----------------------------------------------------------------------------
void hkpFlagCdBodyPairCollector::Destroy(hkpFlagCdBodyPairCollector::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2055268);
}

// ----------------------------------------------------------------------------
// Function: hkpFlagCdBodyPairCollector::addCdBodyPair  (binary VA: 0x1711ad0)
// Original: hkpFlagCdBodyPairCollector::addCdBodyPair
// ----------------------------------------------------------------------------
hkpFlagCdBodyPairCollector::Self * hkpFlagCdBodyPairCollector::addCdBodyPair(hkpFlagCdBodyPairCollector::Self *self)
{
  *((uint8_t *)self + 4) = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpFlagCdBodyPairCollector::Destroy_ea1711ae0  (binary VA: 0x1711ae0)
// Original: hkpFlagCdBodyPairCollector::~hkpFlagCdBodyPairCollector
// ----------------------------------------------------------------------------
void hkpFlagCdBodyPairCollector::Destroy_ea1711ae0(hkpFlagCdBodyPairCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1711ae0)((uint32_t)(uintptr_t)self);
}


