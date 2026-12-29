#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpRejectC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1868a10(void);

// ----------------------------------------------------------------------------
// Function: hkpRejectChassisListener::Destroy  (binary VA: 0x1868980)
// Original: hkpRejectChassisListener::~hkpRejectChassisListener
// ----------------------------------------------------------------------------
void hkpRejectChassisListener::Destroy(hkpRejectChassisListener::Self *self)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209E838);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpRejectChassisListener::collidableAddedCallback  (binary VA: 0x18689c0)
// Original: hkpRejectChassisListener::collidableAddedCallback
// ----------------------------------------------------------------------------
int hkpRejectChassisListener::collidableAddedCallback(int a1, int a2)
{
  int result;

  result = *(uint32_t *)(a2 + 4);
  if ( result == *(uint32_t *)(a1 + 12) || *(uint8_t *)(result + 24) != 1 )
    *(uint32_t *)(a2 + 8) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRejectChassisListener::collidableRemovedCallback  (binary VA: 0x18689f0)
// Original: hkpRejectChassisListener::collidableRemovedCallback
// ----------------------------------------------------------------------------
void hkpRejectChassisListener::collidableRemovedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpRejectChassisListener::Destroy_ea1868a10  (binary VA: 0x1868a10)
// Original: hkpRejectChassisListener::~hkpRejectChassisListener
// ----------------------------------------------------------------------------
void hkpRejectChassisListener::Destroy_ea1868a10(hkpRejectChassisListener::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1868a10)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRejectChassisListener::staticClass  (binary VA: 0x186c070)
// Original: hkpRejectChassisListener::staticClass
// ----------------------------------------------------------------------------
void * hkpRejectChassisListener::staticClass()
{
  return &hkpRejectChassisListenerClass;
}


