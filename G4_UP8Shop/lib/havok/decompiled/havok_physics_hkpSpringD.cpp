#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSpringD.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171ef40(void);
extern "C" void g4r_171f040(void);
extern "C" void g4r_171f090(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_171efa0(void);

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::staticClass  (binary VA: 0x171d8b0)
// Original: hkpSpringDamperConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpSpringDamperConstraintMotor::staticClass()
{
  return &hkpSpringDamperConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::Destroy  (binary VA: 0x171ef20)
// Original: hkpSpringDamperConstraintMotor::~hkpSpringDamperConstraintMotor
// ----------------------------------------------------------------------------
void hkpSpringDamperConstraintMotor::Destroy(hkpSpringDamperConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::Destroy_ea171ef40  (binary VA: 0x171ef40)
// Original: hkpSpringDamperConstraintMotor::~hkpSpringDamperConstraintMotor
// ----------------------------------------------------------------------------
void hkpSpringDamperConstraintMotor::Destroy_ea171ef40(hkpSpringDamperConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171ef40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::clone  (binary VA: 0x171efa0)
// Original: hkpSpringDamperConstraintMotor::clone
// ----------------------------------------------------------------------------
int hkpSpringDamperConstraintMotor::clone(hkpSpringDamperConstraintMotor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_171efa0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::Construct  (binary VA: 0x171f040)
// Original: hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor
// ----------------------------------------------------------------------------
void hkpSpringDamperConstraintMotor::Construct(hkpSpringDamperConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171f040)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSpringDamperConstraintMotor::Construct  (binary VA: 0x171f090)
// Original: hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor
// ----------------------------------------------------------------------------
void hkpSpringDamperConstraintMotor::Construct(hkpSpringDamperConstraintMotor::Self *self, float a2, float a3, float a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171f090)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), COERCE_UNSIGNED_INT(a3), COERCE_UNSIGNED_INT(a4));
}


