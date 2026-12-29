#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCallbac.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1724470(void);
extern "C" void g4r_1724570(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17244d0(void);

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::staticClass  (binary VA: 0x1714540)
// Original: hkpCallbackConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpCallbackConstraintMotor::staticClass()
{
  return &hkpCallbackConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Destroy  (binary VA: 0x1724450)
// Original: hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
void hkpCallbackConstraintMotor::Destroy(hkpCallbackConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Destroy_ea1724470  (binary VA: 0x1724470)
// Original: hkpCallbackConstraintMotor::~hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
void hkpCallbackConstraintMotor::Destroy_ea1724470(hkpCallbackConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1724470)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::clone  (binary VA: 0x17244d0)
// Original: hkpCallbackConstraintMotor::clone
// ----------------------------------------------------------------------------
int hkpCallbackConstraintMotor::clone(hkpCallbackConstraintMotor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17244d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCallbackConstraintMotor::Construct  (binary VA: 0x1724570)
// Original: hkpCallbackConstraintMotor::hkpCallbackConstraintMotor
// ----------------------------------------------------------------------------
int hkpCallbackConstraintMotor::Construct(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1724570)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}


