#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpNullCol.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1693580(void);
extern "C" void g4r_1693610(void);

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::staticClass  (binary VA: 0x1692a30)
// Original: hkpNullCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpNullCollisionFilter::staticClass()
{
  return &hkpNullCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::isCollisionEnabled  (binary VA: 0x16934e0)
// Original: hkpNullCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpNullCollisionFilter::Self * hkpNullCollisionFilter::isCollisionEnabled(hkpNullCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::isCollisionEnabled  (binary VA: 0x1693500)
// Original: hkpNullCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpNullCollisionFilter::isCollisionEnabled(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::isCollisionEnabled_ea1693520  (binary VA: 0x1693520)
// Original: hkpNullCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpNullCollisionFilter::isCollisionEnabled_ea1693520(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::isCollisionEnabled_ea1693540  (binary VA: 0x1693540)
// Original: hkpNullCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpNullCollisionFilter::isCollisionEnabled_ea1693540(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::isCollisionEnabled_ea1693560  (binary VA: 0x1693560)
// Original: hkpNullCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpNullCollisionFilter::isCollisionEnabled_ea1693560(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::Destroy  (binary VA: 0x1693580)
// Original: hkpNullCollisionFilter::~hkpNullCollisionFilter
// ----------------------------------------------------------------------------
void hkpNullCollisionFilter::Destroy(hkpNullCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1693580)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpNullCollisionFilter::Destroy_ea1693610  (binary VA: 0x1693610)
// Original: hkpNullCollisionFilter::~hkpNullCollisionFilter
// ----------------------------------------------------------------------------
void hkpNullCollisionFilter::Destroy_ea1693610(hkpNullCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1693610)((uint32_t)(uintptr_t)self);
}


