#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpReorien.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1846f90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1846b80(void);
extern "C" void g4r_1846fc0(void);
extern "C" void g4r_1847030(void);
extern "C" void g4r_18470b0(void);
extern "C" void g4r_1847140(void);

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::staticClass  (binary VA: 0x182fb00)
// Original: hkpReorientAction::staticClass
// ----------------------------------------------------------------------------
void * hkpReorientAction::staticClass()
{
  return &hkpReorientActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::applyAction  (binary VA: 0x1846b80)
// Original: hkpReorientAction::applyAction
// ----------------------------------------------------------------------------
int hkpReorientAction::applyAction(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1846b80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::Destroy  (binary VA: 0x1846f90)
// Original: hkpReorientAction::~hkpReorientAction
// ----------------------------------------------------------------------------
void hkpReorientAction::Destroy(hkpReorientAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1846f90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::Destroy_ea1846fc0  (binary VA: 0x1846fc0)
// Original: hkpReorientAction::~hkpReorientAction
// ----------------------------------------------------------------------------
void hkpReorientAction::Destroy_ea1846fc0(hkpReorientAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1846fc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::Construct  (binary VA: 0x1847030)
// Original: hkpReorientAction::hkpReorientAction
// ----------------------------------------------------------------------------
void hkpReorientAction::Construct(hkpReorientAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1847030)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::Construct  (binary VA: 0x18470b0)
// Original: hkpReorientAction::hkpReorientAction
// ----------------------------------------------------------------------------
void hkpReorientAction::Construct(hkpReorientAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_18470b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, COERCE_UNSIGNED_INT(a5), COERCE_UNSIGNED_INT(a6));
}

// ----------------------------------------------------------------------------
// Function: hkpReorientAction::clone  (binary VA: 0x1847140)
// Original: hkpReorientAction::clone
// ----------------------------------------------------------------------------
hkpReorientAction::Self * hkpReorientAction::clone(int a1, int a2, int a3)
{
  return (hkpReorientAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1847140)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


