#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpLimited.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1711e00(void);
extern "C" void g4r_1720910(void);
extern "C" void g4r_1720980(void);
extern "C" void g4r_17209c0(void);
extern "C" void g4r_1720b20(void);
extern "C" void g4r_1720e40(void);
extern "C" void g4r_17217b0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1720a00(void);
extern "C" void g4r_1720aa0(void);
extern "C" void g4r_1720b80(void);
extern "C" void g4r_1720e90(void);
extern "C" void g4r_1721290(void);
extern "C" void g4r_17217f0(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: hkpLimitedForceConstraintMotor::Destroy  (binary VA: 0x1711da0)
// Original: hkpLimitedForceConstraintMotor::~hkpLimitedForceConstraintMotor
// ----------------------------------------------------------------------------
void hkpLimitedForceConstraintMotor::Destroy(hkpLimitedForceConstraintMotor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedForceConstraintMotor::Destroy_ea1711e00  (binary VA: 0x1711e00)
// Original: hkpLimitedForceConstraintMotor::~hkpLimitedForceConstraintMotor
// ----------------------------------------------------------------------------
void hkpLimitedForceConstraintMotor::Destroy_ea1711e00(hkpLimitedForceConstraintMotor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1711e00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::Atoms::staticClass  (binary VA: 0x171b070)
// Original: hkpLimitedHingeConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpLimitedHingeConstraintData::Atoms::staticClass()
{
  return &hkpLimitedHingeConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::staticClass  (binary VA: 0x171b090)
// Original: hkpLimitedHingeConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpLimitedHingeConstraintData::staticClass()
{
  return &hkpLimitedHingeConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedForceConstraintMotor::staticClass  (binary VA: 0x171b7f0)
// Original: hkpLimitedForceConstraintMotor::staticClass
// ----------------------------------------------------------------------------
void * hkpLimitedForceConstraintMotor::staticClass()
{
  return &hkpLimitedForceConstraintMotorClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setBreachImpulse  (binary VA: 0x1720870)
// Original: hkpLimitedHingeConstraintData::setBreachImpulse
// ----------------------------------------------------------------------------
hkpLimitedHingeConstraintData::Self * hkpLimitedHingeConstraintData::setBreachImpulse(hkpLimitedHingeConstraintData::Self *self, float a2)
{
  *((float *)self + 66) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getBreachImpulse  (binary VA: 0x1720890)
// Original: hkpLimitedHingeConstraintData::getBreachImpulse
// ----------------------------------------------------------------------------
long double hkpLimitedHingeConstraintData::getBreachImpulse(hkpLimitedHingeConstraintData::Self *self)
{
  return *((float *)self + 66);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setBodyToNotify  (binary VA: 0x17208b0)
// Original: hkpLimitedHingeConstraintData::setBodyToNotify
// ----------------------------------------------------------------------------
int hkpLimitedHingeConstraintData::setBodyToNotify(hkpLimitedHingeConstraintData::Self *self, char a2)
{
  *((uint8_t *)self + 259) = 1 << ((a2) & 31);
  return 1 << ((a2) & 31);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getNotifiedBodyIndex  (binary VA: 0x17208d0)
// Original: hkpLimitedHingeConstraintData::getNotifiedBodyIndex
// ----------------------------------------------------------------------------
int hkpLimitedHingeConstraintData::getNotifiedBodyIndex(hkpLimitedHingeConstraintData::Self *self)
{
  return (int)*((uint8_t *)self + 259) >> 1;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getRuntimeInfo  (binary VA: 0x17208e0)
// Original: hkpLimitedHingeConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpLimitedHingeConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 10;
  *a3 = 96;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getType  (binary VA: 0x1720900)
// Original: hkpLimitedHingeConstraintData::getType
// ----------------------------------------------------------------------------
int hkpLimitedHingeConstraintData::getType()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setSolvingMethod  (binary VA: 0x1720910)
// Original: hkpLimitedHingeConstraintData::setSolvingMethod
// ----------------------------------------------------------------------------
int hkpLimitedHingeConstraintData::setSolvingMethod(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1720910)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getInertiaStabilizationFactor  (binary VA: 0x1720950)
// Original: hkpLimitedHingeConstraintData::getInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpLimitedHingeConstraintData::Self * hkpLimitedHingeConstraintData::getInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float *a2, float *a3)
{
  *a3 = a2[67];
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setInertiaStabilizationFactor  (binary VA: 0x1720980)
// Original: hkpLimitedHingeConstraintData::setInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpLimitedHingeConstraintData::Self * hkpLimitedHingeConstraintData::setInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float a2, float a3)
{
  return (hkpLimitedHingeConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1720980)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getConstraintInfo  (binary VA: 0x17209c0)
// Original: hkpLimitedHingeConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpLimitedHingeConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17209c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::isValid  (binary VA: 0x1720a00)
// Original: hkpLimitedHingeConstraintData::isValid
// ----------------------------------------------------------------------------
hkpLimitedHingeConstraintData::Self * hkpLimitedHingeConstraintData::isValid(hkpLimitedHingeConstraintData::Self *self, uint8_t *a2)
{
  return (hkpLimitedHingeConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1720a00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::Destroy  (binary VA: 0x1720aa0)
// Original: hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData
// ----------------------------------------------------------------------------
void hkpLimitedHingeConstraintData::Destroy(hkpLimitedHingeConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1720aa0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::Destroy_ea1720b20  (binary VA: 0x1720b20)
// Original: hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData
// ----------------------------------------------------------------------------
void hkpLimitedHingeConstraintData::Destroy_ea1720b20(hkpLimitedHingeConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1720b20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::Construct  (binary VA: 0x1720b80)
// Original: hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData
// ----------------------------------------------------------------------------
void hkpLimitedHingeConstraintData::Construct(hkpLimitedHingeConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1720b80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::Atoms::Construct  (binary VA: 0x1720e40)
// Original: hkpLimitedHingeConstraintData::Atoms::Atoms
// ----------------------------------------------------------------------------
uint16_t * hkpLimitedHingeConstraintData::Atoms::Construct(uint16_t *a1, int a2)
{
  return (uint16_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1720e40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setInWorldSpace  (binary VA: 0x1720e90)
// Original: hkpLimitedHingeConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpLimitedHingeConstraintData::setInWorldSpace(hkpLimitedHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1720e90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setInBodySpace  (binary VA: 0x1721290)
// Original: hkpLimitedHingeConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpLimitedHingeConstraintData::Self * hkpLimitedHingeConstraintData::setInBodySpace(hkpLimitedHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (hkpLimitedHingeConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1721290)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setMotorEnabled  (binary VA: 0x17217b0)
// Original: hkpLimitedHingeConstraintData::setMotorEnabled
// ----------------------------------------------------------------------------
uint32_t * hkpLimitedHingeConstraintData::setMotorEnabled(int a1, uint32_t *a2, char a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17217b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::setMotor  (binary VA: 0x17217f0)
// Original: hkpLimitedHingeConstraintData::setMotor
// ----------------------------------------------------------------------------
int hkpLimitedHingeConstraintData::setMotor(hkpLimitedHingeConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17217f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1af4730 (size: 2438 bytes)
// Symbol:    _ZN21hkpLimitedHingeDrawer14drawConstraintEPK29hkpLimitedHingeConstraintDataRK12hkTransformfS5_P21hkDebugDisplayHandlerii
// Demangled: hkpLimitedHingeDrawer::drawConstraint(hkpLimitedHingeConstraintData const*,hkTransformf const&,hkTransformf const&,hkDebugDisplayHandler *,int,int)
// ============================================================================

