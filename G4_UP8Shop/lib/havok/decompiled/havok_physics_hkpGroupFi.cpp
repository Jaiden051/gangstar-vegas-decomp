#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGroupFi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b39c0(void);
extern "C" void g4r_16b3a50(void);
extern "C" void g4r_16b3c30(void);
extern "C" void g4r_16b3d40(void);
extern "C" void g4r_16b3db0(void);
extern "C" void g4r_16b3f60(void);
extern "C" void g4r_16b3fa0(void);
extern "C" void g4r_16b3fd0(void);
extern "C" void g4r_16b4010(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b3af0(void);
extern "C" void g4r_16b3bb0(void);
extern "C" void g4r_182c720(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16b3c90(void);
extern "C" void g4r_16b3e10(void);

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::staticClass  (binary VA: 0x1696950)
// Original: hkpGroupFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpGroupFilter::staticClass()
{
  return &hkpGroupFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::dummyUnused  (binary VA: 0x16b39b0)
// Original: hkpGroupFilter::dummyUnused
// ----------------------------------------------------------------------------
int hkpGroupFilter::dummyUnused()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::Destroy  (binary VA: 0x16b39c0)
// Original: hkpGroupFilter::~hkpGroupFilter
// ----------------------------------------------------------------------------
void hkpGroupFilter::Destroy(hkpGroupFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b39c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::Destroy_ea16b3a50  (binary VA: 0x16b3a50)
// Original: hkpGroupFilter::~hkpGroupFilter
// ----------------------------------------------------------------------------
void hkpGroupFilter::Destroy_ea16b3a50(hkpGroupFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b3a50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::Construct  (binary VA: 0x16b3af0)
// Original: hkpGroupFilter::hkpGroupFilter
// ----------------------------------------------------------------------------
void hkpGroupFilter::Construct(hkpGroupFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16b3af0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3bb0)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3, unsigned int a4)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3bb0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3c30)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3c30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3c90)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3c90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3d40)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3d40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3db0)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3db0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::isCollisionEnabled  (binary VA: 0x16b3e10)
// Original: hkpGroupFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b3e10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::enableCollisionsUsingBitfield  (binary VA: 0x16b3f60)
// Original: hkpGroupFilter::enableCollisionsUsingBitfield
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::enableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b3f60)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::enableCollisionsBetween  (binary VA: 0x16b3fa0)
// Original: hkpGroupFilter::enableCollisionsBetween
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::enableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b3fa0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::disableCollisionsBetween  (binary VA: 0x16b3fd0)
// Original: hkpGroupFilter::disableCollisionsBetween
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::disableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b3fd0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilter::disableCollisionsUsingBitfield  (binary VA: 0x16b4010)
// Original: hkpGroupFilter::disableCollisionsUsingBitfield
// ----------------------------------------------------------------------------
hkpGroupFilter::Self * hkpGroupFilter::disableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3)
{
  return (hkpGroupFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b4010)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies  (binary VA: 0x182c720)
// Original: hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies
// ----------------------------------------------------------------------------
const hkpConstraintInstance::Self *const * hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(hkpGroupFilterUtil::Self *self, const hkpConstraintInstance::Self *const *a2, int a3)
{
  return (const hkpConstraintInstance::Self *const *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182c720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


