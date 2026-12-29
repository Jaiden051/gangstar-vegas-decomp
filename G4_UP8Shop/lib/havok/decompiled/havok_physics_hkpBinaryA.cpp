#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBinaryA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b02f70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b02fa0(void);
extern "C" void g4r_1b03040(void);
extern "C" void g4r_1b03120(void);
extern "C" void g4r_1b03240(void);
extern "C" void g4r_1b032b0(void);
extern "C" void g4r_1b03340(void);
extern "C" void g4r_1b03420(void);

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::staticClass  (binary VA: 0x1731040)
// Original: hkpBinaryAction::staticClass
// ----------------------------------------------------------------------------
void * hkpBinaryAction::staticClass()
{
  return &hkpBinaryActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::getClassType  (binary VA: 0x182ada0)
// Original: hkpBinaryAction::getClassType
// ----------------------------------------------------------------------------
void * hkpBinaryAction::getClassType()
{
  return &hkpBinaryActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::entityRemovedCallback  (binary VA: 0x1b02f70)
// Original: hkpBinaryAction::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpBinaryAction::entityRemovedCallback(hkpBinaryAction::Self *self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1b02f70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::getEntities  (binary VA: 0x1b02fa0)
// Original: hkpBinaryAction::getEntities
// ----------------------------------------------------------------------------
int hkpBinaryAction::getEntities(int a1, hkMemoryAllocator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b02fa0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::Destroy  (binary VA: 0x1b03040)
// Original: hkpBinaryAction::~hkpBinaryAction
// ----------------------------------------------------------------------------
void hkpBinaryAction::Destroy(hkpBinaryAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b03040)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::Destroy_ea1b03120  (binary VA: 0x1b03120)
// Original: hkpBinaryAction::~hkpBinaryAction
// ----------------------------------------------------------------------------
void hkpBinaryAction::Destroy_ea1b03120(hkpBinaryAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b03120)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::referenceBodies  (binary VA: 0x1b03240)
// Original: hkpBinaryAction::_referenceBodies
// ----------------------------------------------------------------------------
int32_t hkpBinaryAction::referenceBodies(hkpBinaryAction::Self *self)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1b03240)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::Construct  (binary VA: 0x1b032b0)
// Original: hkpBinaryAction::hkpBinaryAction
// ----------------------------------------------------------------------------
void hkpBinaryAction::Construct(hkpBinaryAction::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1b032b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::setEntityA  (binary VA: 0x1b03340)
// Original: hkpBinaryAction::setEntityA
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpBinaryAction::setEntityA(hkpWorld::Self **self, hkpEntity::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b03340)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBinaryAction::setEntityB  (binary VA: 0x1b03420)
// Original: hkpBinaryAction::setEntityB
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpBinaryAction::setEntityB(hkpWorld::Self **self, hkpEntity::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1b03420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


