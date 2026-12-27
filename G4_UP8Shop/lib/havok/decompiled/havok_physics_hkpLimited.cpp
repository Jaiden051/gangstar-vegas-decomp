#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpLimited.h"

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
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      *(uint8_t *)(a1 + 162) = 0;
      *(uint8_t *)(a1 + 258) = 1;
    }
  }
  else
  {
    *(uint8_t *)(a1 + 162) = 1;
    *(uint8_t *)(a1 + 258) = 0;
  }
  return result;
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
  hkpLimitedHingeConstraintData::Self *result;
  float v4; // xmm0_4

  result = self;
  v4 = 0.0;
  if ( a3 >= 0.0 )
    v4 = fminf(1.0, a3);
  *(uint32_t *)self = 0;
  *(float *)(LODWORD(a2) + 268) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpLimitedHingeConstraintData::getConstraintInfo  (binary VA: 0x17209c0)
// Original: hkpLimitedHingeConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpLimitedHingeConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 256, a2);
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
  int v1;
  int v2;

  hkpLimitedHingeConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 272;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  uint16_t *result;

  result = a1;
  a1[82] = -1;
  a1[83] = -1;
  a1[84] = -1;
  if ( a2 != 0 )
  {
    a1[82] = 80;
    a1[83] = 84;
    a1[84] = 32;
  }
  return result;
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
  uint32_t *result;

  result = a2;
  *(uint8_t *)(a1 + 210) = a3 == 0;
  *(uint8_t *)(a1 + 178) = a3;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
    a2[3] = 0;
    a2[4] = 0;
    a2[5] = 0;
    a2[6] = 0;
    a2[7] = 0;
  }
  return result;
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

