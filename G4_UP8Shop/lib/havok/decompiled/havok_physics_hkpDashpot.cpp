#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpDashpot.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1840a20(void);
extern "C" void g4r_1840c60(void);
extern "C" void g4r_1840d40(void);
extern "C" void g4r_1840e60(void);
extern "C" void g4r_1840ee0(void);

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::staticClass  (binary VA: 0x18295e0)
// Original: hkpDashpotAction::staticClass
// ----------------------------------------------------------------------------
void * hkpDashpotAction::staticClass()
{
  return &hkpDashpotActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::applyAction  (binary VA: 0x1840a20)
// Original: hkpDashpotAction::applyAction
// ----------------------------------------------------------------------------
int hkpDashpotAction::applyAction(int a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1840a20)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::Destroy  (binary VA: 0x1840c60)
// Original: hkpDashpotAction::~hkpDashpotAction
// ----------------------------------------------------------------------------
void hkpDashpotAction::Destroy(hkpDashpotAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1840c60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::Destroy_ea1840d40  (binary VA: 0x1840d40)
// Original: hkpDashpotAction::~hkpDashpotAction
// ----------------------------------------------------------------------------
void hkpDashpotAction::Destroy_ea1840d40(hkpDashpotAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1840d40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::Construct  (binary VA: 0x1840e60)
// Original: hkpDashpotAction::hkpDashpotAction
// ----------------------------------------------------------------------------
void hkpDashpotAction::Construct(hkpDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1840e60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpDashpotAction::clone  (binary VA: 0x1840ee0)
// Original: hkpDashpotAction::clone
// ----------------------------------------------------------------------------
hkpDashpotAction::Self * hkpDashpotAction::clone(unsigned int *a1, int a2, int a3)
{
  return (hkpDashpotAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1840ee0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}


