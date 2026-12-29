#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCollida.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1696c60(void);
extern "C" void g4r_1696d70(void);
extern "C" void g4r_1696e10(void);

// ----------------------------------------------------------------------------
// Function: hkpCollidable::checkPerformance  (binary VA: 0x1696c60)
// Original: hkpCollidable::checkPerformance
// ----------------------------------------------------------------------------
hkpCollidable::Self * hkpCollidable::checkPerformance(hkpCollidable::Self *self, uint32_t *a2)
{
  return (hkpCollidable::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1696c60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1696d20 (size: 65 bytes)
// Symbol:    _ZN13hkpCollidable18BoundingVolumeDataC1Ev
// Demangled: hkpCollidable::BoundingVolumeData::BoundingVolumeData(void)
// ============================================================================
// Alternative name is '_ZN13hkpCollidable18BoundingVolumeDataC2Ev'
struct hkpCollidable::BoundingVolumeData::Self *hkpCollidable::BoundingVolumeData::BoundingVolumeData(
        hkpCollidable::BoundingVolumeData::Self *self)
{
  struct hkpCollidable::BoundingVolumeData::Self *result;

  result = (struct hkpCollidable::BoundingVolumeData::Self *)hkString::memSet(self, nullptr, 0x2Cu);
  *(uint32_t *)self = 1;
  *((uint32_t *)self + 4) = 0;
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpCollidable::BoundingVolumeData::deallocate  (binary VA: 0x1696d70)
// Original: hkpCollidable::BoundingVolumeData::deallocate
// ----------------------------------------------------------------------------
int hkpCollidable::BoundingVolumeData::deallocate(hkpCollidable::BoundingVolumeData::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1696d70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCollidable::BoundingVolumeData::allocate  (binary VA: 0x1696e10)
// Original: hkpCollidable::BoundingVolumeData::allocate
// ----------------------------------------------------------------------------
void hkpCollidable::BoundingVolumeData::allocate(hkpCollidable::BoundingVolumeData::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1696e10)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCollidableCollidableFilter::staticClass  (binary VA: 0x16c00e0)
// Original: hkpCollidableCollidableFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpCollidableCollidableFilter::staticClass()
{
  return &hkpCollidableCollidableFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollidable::BoundingVolumeData::staticClass  (binary VA: 0x16c9210)
// Original: hkpCollidable::BoundingVolumeData::staticClass
// ----------------------------------------------------------------------------
void * hkpCollidable::BoundingVolumeData::staticClass()
{
  return &hkpCollidableBoundingVolumeDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCollidable::staticClass  (binary VA: 0x16c9230)
// Original: hkpCollidable::staticClass
// ----------------------------------------------------------------------------
void * hkpCollidable::staticClass()
{
  return &hkpCollidableClass;
}


