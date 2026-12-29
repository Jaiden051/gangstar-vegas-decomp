#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpUnaryAc.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1747cc0(void);
extern "C" void g4r_1747cf0(void);
extern "C" void g4r_1747df0(void);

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
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1747cc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpUnaryAction::getEntities  (binary VA: 0x1747cf0)
// Original: hkpUnaryAction::getEntities
// ----------------------------------------------------------------------------
int hkpUnaryAction::getEntities(int a1, hkMemoryAllocator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1747cf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1747df0)((uint32_t)(uintptr_t)self);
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


