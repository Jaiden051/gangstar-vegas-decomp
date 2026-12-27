#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpDisable.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1822560(void);
extern "C" void g4r_1822930(void);
extern "C" void g4r_18229a0(void);
extern "C" void g4r_1822ae0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1822680(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1822680(void);

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::staticClass  (binary VA: 0x1822470)
// Original: hkpDisableEntityCollisionFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpDisableEntityCollisionFilter::staticClass()
{
  return &hkpDisableEntityCollisionFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::isCollisionEnabled  (binary VA: 0x1822560)
// Original: hkpDisableEntityCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
hkpDisableEntityCollisionFilter::Self * hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpDisableEntityCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, const hkpCollidable::Self *a4)
{
  return (hkpDisableEntityCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1822560)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::isCollisionEnabled  (binary VA: 0x18225e0)
// Original: hkpDisableEntityCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpDisableEntityCollisionFilter::isCollisionEnabled(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822600  (binary VA: 0x1822600)
// Original: hkpDisableEntityCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822600(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822620  (binary VA: 0x1822620)
// Original: hkpDisableEntityCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822620(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822640  (binary VA: 0x1822640)
// Original: hkpDisableEntityCollisionFilter::isCollisionEnabled
// ----------------------------------------------------------------------------
uint8_t * hkpDisableEntityCollisionFilter::isCollisionEnabled_ea1822640(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::entityDeletedCallback  (binary VA: 0x1822660)
// Original: hkpDisableEntityCollisionFilter::entityDeletedCallback
// ----------------------------------------------------------------------------
void hkpDisableEntityCollisionFilter::entityDeletedCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::Destroy  (binary VA: 0x1822680)
// Original: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter
// ----------------------------------------------------------------------------
void hkpDisableEntityCollisionFilter::Destroy(hkpDisableEntityCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1822680)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::Destroy_ea1822880  (binary VA: 0x1822880)
// Original: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter
// ----------------------------------------------------------------------------
void hkpDisableEntityCollisionFilter::Destroy_ea1822880(hkpDisableEntityCollisionFilter::Self *self)
{
  int v1;
  int v2;

  hkpDisableEntityCollisionFilter::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::Construct  (binary VA: 0x1822930)
// Original: hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter
// ----------------------------------------------------------------------------
void hkpDisableEntityCollisionFilter::Construct(hkpDisableEntityCollisionFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1822930)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::addEntityToFilter  (binary VA: 0x18229a0)
// Original: hkpDisableEntityCollisionFilter::addEntityToFilter
// ----------------------------------------------------------------------------
hkpDisableEntityCollisionFilter::Self * hkpDisableEntityCollisionFilter::addEntityToFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3)
{
  return (hkpDisableEntityCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18229a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::removeEntityFromFilter  (binary VA: 0x1822ae0)
// Original: hkpDisableEntityCollisionFilter::removeEntityFromFilter
// ----------------------------------------------------------------------------
hkpDisableEntityCollisionFilter::Self * hkpDisableEntityCollisionFilter::removeEntityFromFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3)
{
  return (hkpDisableEntityCollisionFilter::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1822ae0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDisableEntityCollisionFilter::entityRemovedCallback  (binary VA: 0x1822b60)
// Original: hkpDisableEntityCollisionFilter::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpDisableEntityCollisionFilter::entityRemovedCallback(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2)
{
  int result;
  uint8_t v3[25];

  if ( a2 != nullptr )
  {
    hkpDisableEntityCollisionFilter::removeEntityFromFilter((hkpDisableEntityCollisionFilter::Self *)v3, (hkpEntity::Self *)(self), (int)(uintptr_t)(a2));
    return hkpEntity::removeEntityListener((int)(uintptr_t)(a2), (int)(uintptr_t)(self) + 48);
  }
  return result;
}


