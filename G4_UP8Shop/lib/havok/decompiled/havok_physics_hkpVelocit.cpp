#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpVelocit.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1714400(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1714460(void);

// ----------------------------------------------------------------------------
// Function: hkpVelocityConstraintMotor::staticClass  (binary VA: 0x1712420)
// Original: hkpVelocityConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpVelocityConstraintMotor::staticClass()
{
  return &hkpVelocityConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpVelocityConstraintMotor::Destroy  (binary VA: 0x17143e0)
// Original: hkpVelocityConstraintMotor::~hkpVelocityConstraintMotor
// ----------------------------------------------------------------------------
void hkpVelocityConstraintMotor::Destroy(hkpVelocityConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpVelocityConstraintMotor::Destroy_ea1714400  (binary VA: 0x1714400)
// Original: hkpVelocityConstraintMotor::~hkpVelocityConstraintMotor
// ----------------------------------------------------------------------------
void hkpVelocityConstraintMotor::Destroy_ea1714400(hkpVelocityConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1714400)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpVelocityConstraintMotor::clone  (binary VA: 0x1714460)
// Original: hkpVelocityConstraintMotor::clone
// ----------------------------------------------------------------------------
int hkpVelocityConstraintMotor::clone(hkpVelocityConstraintMotor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1714460)((uint32_t)(uintptr_t)self);
}


