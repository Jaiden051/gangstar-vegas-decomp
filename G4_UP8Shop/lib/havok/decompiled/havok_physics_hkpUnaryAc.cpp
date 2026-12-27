#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpUnaryAc.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1747d50(void);
extern "C" void g4r_1747e50(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1747ef0(void);

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::staticClass  (binary VA: 0x172f390)
// Original: hkpUnaryAction::staticClass
// ----------------------------------------------------------------------------
void * hkpUnaryAction::staticClass()
{
  return &hkpUnaryActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::entityRemovedCallback  (binary VA: 0x1747cc0)
// Original: hkpUnaryAction::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpUnaryAction::entityRemovedCallback(hkpUnaryAction::Self *self)
{
  hkpWorld::Self *result;
  int v2;
  int v3;
  int v4;
  int v5;

  result = *((hkpWorld::Self **)self + 2);
  if ( result != nullptr )
    return hkpWorld::removeActionImmediately(result, self, v2, v3, v4, v5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::getEntities  (binary VA: 0x1747cf0)
// Original: hkpUnaryAction::getEntities
// ----------------------------------------------------------------------------
int hkpUnaryAction::getEntities(int a1, hkMemoryAllocator::Self *a2)
{
  int v2;
  int result;
  int v4;

  v2 = *((uint32_t *)a2 + 1);
  if ( v2 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v4);
    v2 = *((uint32_t *)a2 + 1);
  }
  result = *(uint32_t *)a2;
  *(uint32_t *)(*(uint32_t *)a2 + 4 * v2) = *(uint32_t *)(a1 + 24);
  ++*((uint32_t *)a2 + 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::Destroy  (binary VA: 0x1747d50)
// Original: hkpUnaryAction::~hkpUnaryAction
// ----------------------------------------------------------------------------
void hkpUnaryAction::Destroy(hkpUnaryAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1747d50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::Destroy_ea1747df0  (binary VA: 0x1747df0)
// Original: hkpUnaryAction::~hkpUnaryAction
// ----------------------------------------------------------------------------
void hkpUnaryAction::Destroy_ea1747df0(hkpUnaryAction::Self *self)
{
  int v1;
  int v2;

  hkpUnaryAction::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 28;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::Construct  (binary VA: 0x1747e50)
// Original: hkpUnaryAction::hkpUnaryAction
// ----------------------------------------------------------------------------
void hkpUnaryAction::Construct(hkpUnaryAction::Self *self, hkpEntity::Self *a2, unsigned int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1747e50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::setEntity  (binary VA: 0x1747ef0)
// Original: hkpUnaryAction::setEntity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpUnaryAction::setEntity(hkpWorld::Self **self, hkpEntity::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1747ef0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


