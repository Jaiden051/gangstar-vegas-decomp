#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpNullBro.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed260(void);

// ----------------------------------------------------------------------------
// Function: hkpNullBroadPhaseListener::addCollisionPair  (binary VA: 0x1aed1e0)
// Original: hkpNullBroadPhaseListener::addCollisionPair
// ----------------------------------------------------------------------------
void hkpNullBroadPhaseListener::addCollisionPair()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullBroadPhaseListener::removeCollisionPair  (binary VA: 0x1aed200)
// Original: hkpNullBroadPhaseListener::removeCollisionPair
// ----------------------------------------------------------------------------
void hkpNullBroadPhaseListener::removeCollisionPair()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpNullBroadPhaseListener::Destroy  (binary VA: 0x1aed220)
// Original: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpNullBroadPhaseListener::Destroy(hkpNullBroadPhaseListener::Self *self)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209F128);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpNullBroadPhaseListener::Destroy_ea1aed260  (binary VA: 0x1aed260)
// Original: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpNullBroadPhaseListener::Destroy_ea1aed260(hkpNullBroadPhaseListener::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1aed260)((uint32_t)(uintptr_t)self);
}


