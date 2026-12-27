#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpRagdoll.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17146d0(void);
extern "C" void g4r_17147f0(void);
extern "C" void g4r_1714e40(void);
extern "C" void g4r_1715330(void);
extern "C" void g4r_171bdc0(void);
extern "C" void g4r_1726510(void);
extern "C" void g4r_1726600(void);
extern "C" void g4r_1726730(void);
extern "C" void g4r_1726e80(void);
extern "C" void g4r_1727460(void);
extern "C" void g4r_1727830(void);
extern "C" void g4r_1727aa0(void);
extern "C" void g4r_1727c20(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1715310(void);
extern "C" void g4r_1727440(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1af0b80(void);
extern "C" void g4r_1af2960(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af0b80(void);
extern "C" void g4r_1af2960(void);

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::Atoms::staticClass  (binary VA: 0x1712050)
// Original: hkpRagdollLimitsData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpRagdollLimitsData::Atoms::staticClass()
{
  return &hkpRagdollLimitsDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::staticClass  (binary VA: 0x1712070)
// Original: hkpRagdollLimitsData::staticClass
// ----------------------------------------------------------------------------
void * hkpRagdollLimitsData::staticClass()
{
  return &hkpRagdollLimitsDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::getRuntimeInfo  (binary VA: 0x1714640)
// Original: hkpRagdollLimitsData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRagdollLimitsData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 3;
  *a3 = 28;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::getType  (binary VA: 0x1714660)
// Original: hkpRagdollLimitsData::getType
// ----------------------------------------------------------------------------
int hkpRagdollLimitsData::getType()
{
  return 19;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::Destroy  (binary VA: 0x1714670)
// Original: hkpRagdollLimitsData::~hkpRagdollLimitsData
// ----------------------------------------------------------------------------
void hkpRagdollLimitsData::Destroy(hkpRagdollLimitsData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::getConstraintInfo  (binary VA: 0x1714690)
// Original: hkpRagdollLimitsData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpRagdollLimitsData::getConstraintInfo(int a1, int a2)
{
  return (int)(uintptr_t)(hkpConstraintData::getConstraintInfoUtil(a1 + 16, 208, a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::isValid  (binary VA: 0x17146d0)
// Original: hkpRagdollLimitsData::isValid
// ----------------------------------------------------------------------------
hkpRagdollLimitsData::Self * hkpRagdollLimitsData::isValid(hkpRagdollLimitsData::Self *self, float *a2)
{
  return (hkpRagdollLimitsData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17146d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::Destroy_ea1714790  (binary VA: 0x1714790)
// Original: hkpRagdollLimitsData::~hkpRagdollLimitsData
// ----------------------------------------------------------------------------
void hkpRagdollLimitsData::Destroy_ea1714790(hkpRagdollLimitsData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 224;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::setInWorldSpace  (binary VA: 0x17147f0)
// Original: hkpRagdollLimitsData::setInWorldSpace
// ----------------------------------------------------------------------------
hkpRagdollLimitsData::Self * hkpRagdollLimitsData::setInWorldSpace(hkpRagdollLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (hkpRagdollLimitsData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17147f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::setInBodySpace  (binary VA: 0x1714e40)
// Original: hkpRagdollLimitsData::setInBodySpace
// ----------------------------------------------------------------------------
hkpRagdollLimitsData::Self * hkpRagdollLimitsData::setInBodySpace(hkpRagdollLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (hkpRagdollLimitsData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1714e40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::setConeLimitStabilization  (binary VA: 0x1715310)
// Original: hkpRagdollLimitsData::setConeLimitStabilization
// ----------------------------------------------------------------------------
int hkpRagdollLimitsData::setConeLimitStabilization(int a1, int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1715310)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::Construct  (binary VA: 0x1715330)
// Original: hkpRagdollLimitsData::hkpRagdollLimitsData
// ----------------------------------------------------------------------------
void hkpRagdollLimitsData::Construct(hkpRagdollLimitsData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1715330)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::getConstraintFrameA  (binary VA: 0x1715530)
// Original: hkpRagdollLimitsData::getConstraintFrameA
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollLimitsData::getConstraintFrameA(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 15);
  *((uint32_t *)a2 + 8) = *((uint32_t *)self + 16);
  *((uint32_t *)a2 + 9) = *((uint32_t *)self + 17);
  *((uint32_t *)a2 + 10) = *((uint32_t *)self + 18);
  *((uint32_t *)a2 + 11) = *((uint32_t *)self + 19);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsData::getConstraintFrameB  (binary VA: 0x1715580)
// Original: hkpRagdollLimitsData::getConstraintFrameB
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollLimitsData::getConstraintFrameB(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 20);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 21);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 22);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 23);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 24);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 25);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 26);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 27);
  *((uint32_t *)a2 + 8) = *((uint32_t *)self + 28);
  *((uint32_t *)a2 + 9) = *((uint32_t *)self + 29);
  *((uint32_t *)a2 + 10) = *((uint32_t *)self + 30);
  *((uint32_t *)a2 + 11) = *((uint32_t *)self + 31);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollMotorConstraintAtom::staticClass  (binary VA: 0x1719af0)
// Original: hkpRagdollMotorConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpRagdollMotorConstraintAtom::staticClass()
{
  return &hkpRagdollMotorConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Construct  (binary VA: 0x171bdc0)
// Original: hkpRagdollConstraintData::hkpRagdollConstraintData
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::Construct(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171bdc0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Atoms::staticClass  (binary VA: 0x171be70)
// Original: hkpRagdollConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpRagdollConstraintData::Atoms::staticClass()
{
  return &hkpRagdollConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::staticClass  (binary VA: 0x171be90)
// Original: hkpRagdollConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpRagdollConstraintData::staticClass()
{
  return &hkpRagdollConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setBreachImpulse  (binary VA: 0x1726380)
// Original: hkpRagdollConstraintData::setBreachImpulse
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::setBreachImpulse(hkpRagdollConstraintData::Self *self, float a2)
{
  *((float *)self + 94) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getBreachImpulse  (binary VA: 0x17263a0)
// Original: hkpRagdollConstraintData::getBreachImpulse
// ----------------------------------------------------------------------------
long double hkpRagdollConstraintData::getBreachImpulse(hkpRagdollConstraintData::Self *self)
{
  return *((float *)self + 94);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setBodyToNotify  (binary VA: 0x17263c0)
// Original: hkpRagdollConstraintData::setBodyToNotify
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setBodyToNotify(hkpRagdollConstraintData::Self *self, char a2)
{
  *((uint8_t *)self + 371) = 1 << ((a2) & 31);
  return 1 << ((a2) & 31);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getNotifiedBodyIndex  (binary VA: 0x17263e0)
// Original: hkpRagdollConstraintData::getNotifiedBodyIndex
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::getNotifiedBodyIndex(hkpRagdollConstraintData::Self *self)
{
  return (int)*((uint8_t *)self + 371) >> 1;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getRuntimeInfo  (binary VA: 0x17263f0)
// Original: hkpRagdollConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRagdollConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 18;
  *a3 = 176;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getType  (binary VA: 0x1726410)
// Original: hkpRagdollConstraintData::getType
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::getType()
{
  return 7;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setSolvingMethod  (binary VA: 0x1726420)
// Original: hkpRagdollConstraintData::setSolvingMethod
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setSolvingMethod(int a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      *(uint8_t *)(a1 + 162) = 0;
      *(uint8_t *)(a1 + 370) = 1;
    }
  }
  else
  {
    *(uint8_t *)(a1 + 162) = 1;
    *(uint8_t *)(a1 + 370) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getInertiaStabilizationFactor  (binary VA: 0x1726460)
// Original: hkpRagdollConstraintData::getInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::getInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float *a2, float *a3)
{
  *a3 = a2[95];
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setInertiaStabilizationFactor  (binary VA: 0x1726490)
// Original: hkpRagdollConstraintData::setInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::setInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float a2, float a3)
{
  hkpRagdollConstraintData::Self *result;
  float v4; // xmm0_4

  result = self;
  v4 = 0.0;
  if ( a3 >= 0.0 )
    v4 = fminf(1.0, a3);
  *(uint32_t *)self = 0;
  *(float *)(LODWORD(a2) + 380) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getConstraintInfo  (binary VA: 0x17264d0)
// Original: hkpRagdollConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRagdollConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 368, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::isValid  (binary VA: 0x1726510)
// Original: hkpRagdollConstraintData::isValid
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::isValid(hkpRagdollConstraintData::Self *self, int a2)
{
  return (hkpRagdollConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1726510)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Destroy  (binary VA: 0x1726600)
// Original: hkpRagdollConstraintData::~hkpRagdollConstraintData
// ----------------------------------------------------------------------------
void hkpRagdollConstraintData::Destroy(hkpRagdollConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1726600)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Destroy_ea1726690  (binary VA: 0x1726690)
// Original: hkpRagdollConstraintData::~hkpRagdollConstraintData
// ----------------------------------------------------------------------------
void hkpRagdollConstraintData::Destroy_ea1726690(hkpRagdollConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpRagdollConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 384;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Atoms::Construct  (binary VA: 0x17266f0)
// Original: hkpRagdollConstraintData::Atoms::Atoms
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::Atoms::Construct(int a1, int a2)
{
  int result;

  result = a1;
  *(uint16_t *)(a1 + 164) = -1;
  *(uint16_t *)(a1 + 166) = -1;
  if ( a2 != 0 )
  {
    *(uint16_t *)(a1 + 164) = 144;
    *(uint16_t *)(a1 + 166) = 148;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setInWorldSpace  (binary VA: 0x1726730)
// Original: hkpRagdollConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setInWorldSpace(hkpRagdollConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1726730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setInBodySpace  (binary VA: 0x1726e80)
// Original: hkpRagdollConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::setInBodySpace(hkpRagdollConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (hkpRagdollConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1726e80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setMaxFrictionTorque  (binary VA: 0x1727420)
// Original: hkpRagdollConstraintData::setMaxFrictionTorque
// ----------------------------------------------------------------------------
hkpRagdollConstraintData::Self * hkpRagdollConstraintData::setMaxFrictionTorque(hkpRagdollConstraintData::Self *self, float a2)
{
  *((float *)self + 66) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setConeLimitStabilization  (binary VA: 0x1727440)
// Original: hkpRagdollConstraintData::setConeLimitStabilization
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setConeLimitStabilization(int a1, int a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1727440)((uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::Construct  (binary VA: 0x1727460)
// Original: hkpRagdollConstraintData::hkpRagdollConstraintData
// ----------------------------------------------------------------------------
void hkpRagdollConstraintData::Construct(hkpRagdollConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1727460)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setAsymmetricConeAngle  (binary VA: 0x1727830)
// Original: hkpRagdollConstraintData::setAsymmetricConeAngle
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpRagdollConstraintData::setAsymmetricConeAngle(hkpRagdollConstraintData::Self *self, float a2, float a3)
{
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1727830)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getConstraintFrameA  (binary VA: 0x1727920)
// Original: hkpRagdollConstraintData::getConstraintFrameA
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollConstraintData::getConstraintFrameA(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 15);
  *((uint32_t *)a2 + 8) = *((uint32_t *)self + 16);
  *((uint32_t *)a2 + 9) = *((uint32_t *)self + 17);
  *((uint32_t *)a2 + 10) = *((uint32_t *)self + 18);
  *((uint32_t *)a2 + 11) = *((uint32_t *)self + 19);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getConstraintFrameB  (binary VA: 0x1727970)
// Original: hkpRagdollConstraintData::getConstraintFrameB
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollConstraintData::getConstraintFrameB(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 24);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 25);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 26);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 27);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 28);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 29);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 30);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 31);
  *((uint32_t *)a2 + 8) = *((uint32_t *)self + 32);
  *((uint32_t *)a2 + 9) = *((uint32_t *)self + 33);
  *((uint32_t *)a2 + 10) = *((uint32_t *)self + 34);
  *((uint32_t *)a2 + 11) = *((uint32_t *)self + 35);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setTarget  (binary VA: 0x17279d0)
// Original: hkpRagdollConstraintData::setTarget
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollConstraintData::setTarget(hkpRagdollConstraintData::Self *self, const hkMatrix3f::Self *a2)
{
  return hkMatrix3f::setMul(
           (hkpRagdollConstraintData::Self *)((char *)self + 192),
           (hkpRagdollConstraintData::Self *)((char *)self + 96),
           a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies  (binary VA: 0x1727a10)
// Original: hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollConstraintData::setTargetRelativeOrientationOfBodies(hkpRagdollConstraintData::Self *self, const hkRotationf::Self *a2)
{
  return hkMatrix3f::setMul(
           (hkpRagdollConstraintData::Self *)((char *)self + 192),
           a2,
           (hkpRagdollConstraintData::Self *)((char *)self + 32));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getTarget  (binary VA: 0x1727a50)
// Original: hkpRagdollConstraintData::getTarget
// ----------------------------------------------------------------------------
hkMatrix3f::Self * hkpRagdollConstraintData::getTarget(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2)
{
  return hkMatrix3f::setMulInverseMul(
           a2,
           (hkpRagdollConstraintData::Self *)((char *)self + 96),
           (hkpRagdollConstraintData::Self *)((char *)self + 192));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getTwistMotor  (binary VA: 0x1727a90)
// Original: hkpRagdollConstraintData::getTwistMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::getTwistMotor(hkpRagdollConstraintData::Self *self)
{
  return *((uint32_t *)self + 60);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setMotor  (binary VA: 0x1727aa0)
// Original: hkpRagdollConstraintData::setMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setMotor(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1727aa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setTwistMotor  (binary VA: 0x1727b40)
// Original: hkpRagdollConstraintData::setTwistMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setTwistMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return hkpRagdollConstraintData::setMotor((int)(uintptr_t)(self), 0, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getConeMotor  (binary VA: 0x1727b80)
// Original: hkpRagdollConstraintData::getConeMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::getConeMotor(hkpRagdollConstraintData::Self *self)
{
  return *((uint32_t *)self + 62);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setConeMotor  (binary VA: 0x1727b90)
// Original: hkpRagdollConstraintData::setConeMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setConeMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return hkpRagdollConstraintData::setMotor((int)(uintptr_t)(self), 2, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::getPlaneMotor  (binary VA: 0x1727bd0)
// Original: hkpRagdollConstraintData::getPlaneMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::getPlaneMotor(hkpRagdollConstraintData::Self *self)
{
  return *((uint32_t *)self + 61);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setPlaneMotor  (binary VA: 0x1727be0)
// Original: hkpRagdollConstraintData::setPlaneMotor
// ----------------------------------------------------------------------------
int hkpRagdollConstraintData::setPlaneMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return hkpRagdollConstraintData::setMotor((int)(uintptr_t)(self), 1, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollConstraintData::setMotorsEnabled  (binary VA: 0x1727c20)
// Original: hkpRagdollConstraintData::setMotorsEnabled
// ----------------------------------------------------------------------------
uint32_t * hkpRagdollConstraintData::setMotorsEnabled(int a1, uint32_t *a2, char a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1727c20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollDrawer::drawConstraint  (binary VA: 0x1af0b80)
// Original: hkpRagdollDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpRagdollDrawer::drawConstraint(hkpRagdollDrawer::Self *self, const hkpRagdollConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, void *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af0b80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpRagdollLimitsDrawer::drawConstraint  (binary VA: 0x1af2960)
// Original: hkpRagdollLimitsDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpRagdollLimitsDrawer::drawConstraint(hkpRagdollLimitsDrawer::Self *self, const hkpRagdollLimitsData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, void *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af2960)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}


