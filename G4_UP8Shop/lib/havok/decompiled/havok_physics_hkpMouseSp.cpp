#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMouseSp.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)
extern "C" void g4r_1829ec0(void);
extern "C" void g4r_1829f60(void);
extern "C" void g4r_1829fd0(void);
extern "C" void g4r_182a770(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_182a090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_182a090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1829700(void);
extern "C" void g4r_182a300(void);

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::staticClass  (binary VA: 0x1828930)
// Original: hkpMouseSpringAction::staticClass
// ----------------------------------------------------------------------------
void * hkpMouseSpringAction::staticClass()
{
  return &hkpMouseSpringActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::applyAction  (binary VA: 0x1829700)
// Original: hkpMouseSpringAction::applyAction
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpMouseSpringAction::applyAction(int a1, int a2)
{
  return (hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1829700)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Destroy  (binary VA: 0x1829ec0)
// Original: hkpMouseSpringAction::~hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Destroy(hkpMouseSpringAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1829ec0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Destroy_ea1829f60  (binary VA: 0x1829f60)
// Original: hkpMouseSpringAction::~hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Destroy_ea1829f60(hkpMouseSpringAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1829f60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Construct  (binary VA: 0x1829fd0)
// Original: hkpMouseSpringAction::hkpMouseSpringAction
// ----------------------------------------------------------------------------
void hkpMouseSpringAction::Construct(hkpMouseSpringAction::Self *self, hkpRigidBody::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1829fd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::clone  (binary VA: 0x182a090)
// Original: hkpMouseSpringAction::clone
// ----------------------------------------------------------------------------
hkpMouseSpringAction::Self * hkpMouseSpringAction::clone(uint32_t *a1, int a2, int a3)
{
  return (hkpMouseSpringAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182a090)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::Construct  (binary VA: 0x182a300)
// Original: hkpMouseSpringAction::hkpMouseSpringAction
// ----------------------------------------------------------------------------
hkStringPtr::Self * hkpMouseSpringAction::Construct(hkpUnaryAction::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, hkpEntity::Self *a7, int *a8)
{
  return (hkStringPtr::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182a300)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::setMousePosition  (binary VA: 0x182a770)
// Original: hkpMouseSpringAction::setMousePosition
// ----------------------------------------------------------------------------
int hkpMouseSpringAction::setMousePosition(hkpMouseSpringAction::Self *self, const hkVector4f::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182a770)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::setMaxRelativeForce  (binary VA: 0x182a840)
// Original: hkpMouseSpringAction::setMaxRelativeForce
// ----------------------------------------------------------------------------
hkpMouseSpringAction::Self * hkpMouseSpringAction::setMaxRelativeForce(hkpMouseSpringAction::Self *self, float a2)
{
  *((float *)self + 18) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMouseSpringAction::entityRemovedCallback  (binary VA: 0x182a860)
// Original: hkpMouseSpringAction::entityRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpMouseSpringAction::entityRemovedCallback(hkpMouseSpringAction::Self *self)
{
  hkpWorld::Self *result;

  result = hkpUnaryAction::entityRemovedCallback(self);
  *((uint32_t *)self + 6) = 0;
  return result;
}


