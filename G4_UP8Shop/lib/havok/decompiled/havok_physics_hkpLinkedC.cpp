#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpLinkedC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16da2b0(void);

// ----------------------------------------------------------------------------
// Function: hkpLinkedCollidable::staticClass  (binary VA: 0x169b1c0)
// Original: hkpLinkedCollidable::staticClass
// ----------------------------------------------------------------------------
void * hkpLinkedCollidable::staticClass()
{
  return &hkpLinkedCollidableClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked  (binary VA: 0x16d9d80)
// Original: hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked
// ----------------------------------------------------------------------------
char * hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked(hkpLinkedCollidable::Self *self)
{
  return (char *)self + 80;
}

// ----------------------------------------------------------------------------
// Function: hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked_ea16d9d90  (binary VA: 0x16d9d90)
// Original: hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked
// ----------------------------------------------------------------------------
char * hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked_ea16d9d90(hkpLinkedCollidable::Self *self)
{
  return (char *)self + 80;
}

// ----------------------------------------------------------------------------
// Function: hkpLinkedCollidable::getCollisionEntriesSorted  (binary VA: 0x16da160)
// Original: hkpLinkedCollidable::getCollisionEntriesSorted
// ----------------------------------------------------------------------------
extern "C" void g4r_16da160(void);
int hkpLinkedCollidable::getCollisionEntriesSorted(int a1, int a2, int *a3)
{
  return reinterpret_cast<int32_t (*)(int32_t, int32_t, int32_t *)>(&g4r_16da160)(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpLinkedCollidable::sortEntries  (binary VA: 0x16da2b0)
// Original: hkpLinkedCollidable::sortEntries
// ----------------------------------------------------------------------------
int hkpLinkedCollidable::sortEntries(hkpLinkedCollidable::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16da2b0)((uint32_t)(uintptr_t)self);
}


