#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMotorAc.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_18290d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1829300(void);
extern "C" void g4r_1829370(void);
extern "C" void g4r_18294d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1829100(void);




// ----------------------------------------------------------------------------
// Function: hkpMotorAction::staticClass  (binary VA: 0x1823910)
// Original: hkpMotorAction::staticClass
// ----------------------------------------------------------------------------
void * hkpMotorAction::staticClass()
{
  return &hkpMotorActionClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMotorAction::Destroy  (binary VA: 0x18290d0)
// Original: hkpMotorAction::~hkpMotorAction
// ----------------------------------------------------------------------------
void hkpMotorAction::Destroy(hkpMotorAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_18290d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMotorAction::applyAction  (binary VA: 0x1829100)
// Original: hkpMotorAction::applyAction
// ----------------------------------------------------------------------------
int hkpMotorAction::applyAction(int a1, const hkMatrix3f::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1829100)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMotorAction::Destroy_ea1829300  (binary VA: 0x1829300)
// Original: hkpMotorAction::~hkpMotorAction
// ----------------------------------------------------------------------------
void hkpMotorAction::Destroy_ea1829300(hkpMotorAction::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1829300)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMotorAction::Construct  (binary VA: 0x1829370)
// Original: hkpMotorAction::hkpMotorAction
// ----------------------------------------------------------------------------
void hkpMotorAction::Construct(hkpMotorAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, float a4, float a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1829370)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4), COERCE_UNSIGNED_INT(a5));
}

// ----------------------------------------------------------------------------
// Function: hkpMotorAction::clone  (binary VA: 0x18294d0)
// Original: hkpMotorAction::clone
// ----------------------------------------------------------------------------
int hkpMotorAction::clone(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_18294d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


