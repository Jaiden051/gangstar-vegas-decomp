#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAabbCas.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16eeab0(void);

// ----------------------------------------------------------------------------
// Function: hkpAabbCastCollector::Destroy  (binary VA: 0x16ee5a0)
// Original: hkpAabbCastCollector::~hkpAabbCastCollector
// ----------------------------------------------------------------------------
void hkpAabbCastCollector::Destroy(hkpAabbCastCollector::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_209B900);
}

// ----------------------------------------------------------------------------
// Function: hkpAabbCastCollector::Destroy_ea16eeab0  (binary VA: 0x16eeab0)
// Original: hkpAabbCastCollector::~hkpAabbCastCollector
// ----------------------------------------------------------------------------
void hkpAabbCastCollector::Destroy_ea16eeab0(hkpAabbCastCollector::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16eeab0)((uint32_t)(uintptr_t)self);
}


