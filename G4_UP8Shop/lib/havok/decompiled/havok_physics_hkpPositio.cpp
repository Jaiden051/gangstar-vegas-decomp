#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpPositio.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171b4b0(void);
extern "C" void g4r_171b5c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_171b510(void);

// ----------------------------------------------------------------------------
// Function: hkpPositionConstraintMotor::staticClass  (binary VA: 0x1711ec0)
// Original: hkpPositionConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpPositionConstraintMotor::staticClass()
{
  return &hkpPositionConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPositionConstraintMotor::Destroy  (binary VA: 0x171b490)
// Original: hkpPositionConstraintMotor::~hkpPositionConstraintMotor
// ----------------------------------------------------------------------------
void hkpPositionConstraintMotor::Destroy(hkpPositionConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPositionConstraintMotor::Destroy_ea171b4b0  (binary VA: 0x171b4b0)
// Original: hkpPositionConstraintMotor::~hkpPositionConstraintMotor
// ----------------------------------------------------------------------------
void hkpPositionConstraintMotor::Destroy_ea171b4b0(hkpPositionConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171b4b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPositionConstraintMotor::clone  (binary VA: 0x171b510)
// Original: hkpPositionConstraintMotor::clone
// ----------------------------------------------------------------------------
int hkpPositionConstraintMotor::clone(hkpPositionConstraintMotor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_171b510)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPositionConstraintMotor::Construct  (binary VA: 0x171b5c0)
// Original: hkpPositionConstraintMotor::hkpPositionConstraintMotor
// ----------------------------------------------------------------------------
void hkpPositionConstraintMotor::Construct(hkpPositionConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171b5c0)((uint32_t)(uintptr_t)self);
}


