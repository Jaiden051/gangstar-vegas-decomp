#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAngular.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_182bc90(void);
extern "C" void g4r_182bd70(void);
extern "C" void g4r_182be90(void);
extern "C" void g4r_182bf10(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_182b8d0(void);

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::staticClass  (binary VA: 0x1823c30)
// Original: hkpAngularDashpotAction::staticClass
// ----------------------------------------------------------------------------
void * hkpAngularDashpotAction::staticClass()
{
  return &hkpAngularDashpotActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::applyAction  (binary VA: 0x182b8d0)
// Original: hkpAngularDashpotAction::applyAction
// ----------------------------------------------------------------------------
int hkpAngularDashpotAction::applyAction(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_182b8d0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Destroy  (binary VA: 0x182bc90)
// Original: hkpAngularDashpotAction::~hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Destroy(hkpAngularDashpotAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182bc90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Destroy_ea182bd70  (binary VA: 0x182bd70)
// Original: hkpAngularDashpotAction::~hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Destroy_ea182bd70(hkpAngularDashpotAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_182bd70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::Construct  (binary VA: 0x182be90)
// Original: hkpAngularDashpotAction::hkpAngularDashpotAction
// ----------------------------------------------------------------------------
void hkpAngularDashpotAction::Construct(hkpAngularDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_182be90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpAngularDashpotAction::clone  (binary VA: 0x182bf10)
// Original: hkpAngularDashpotAction::clone
// ----------------------------------------------------------------------------
hkpAngularDashpotAction::Self * hkpAngularDashpotAction::clone(unsigned int *a1, int a2, int a3)
{
  return (hkpAngularDashpotAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_182bf10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}


