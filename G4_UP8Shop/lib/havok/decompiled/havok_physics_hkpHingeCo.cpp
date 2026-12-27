#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpHingeCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17168d0(void);
extern "C" void g4r_17169b0(void);
extern "C" void g4r_1716ba0(void);
extern "C" void g4r_1716e90(void);

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::Atoms::staticClass  (binary VA: 0x1715dc0)
// Original: hkpHingeConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpHingeConstraintData::Atoms::staticClass()
{
  return &hkpHingeConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::staticClass  (binary VA: 0x1715de0)
// Original: hkpHingeConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpHingeConstraintData::staticClass()
{
  return &hkpHingeConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setBreachImpulse  (binary VA: 0x1716710)
// Original: hkpHingeConstraintData::setBreachImpulse
// ----------------------------------------------------------------------------
hkpHingeConstraintData::Self * hkpHingeConstraintData::setBreachImpulse(hkpHingeConstraintData::Self *self, float a2)
{
  *((float *)self + 50) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getBreachImpulse  (binary VA: 0x1716730)
// Original: hkpHingeConstraintData::getBreachImpulse
// ----------------------------------------------------------------------------
long double hkpHingeConstraintData::getBreachImpulse(hkpHingeConstraintData::Self *self)
{
  return *((float *)self + 50);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setBodyToNotify  (binary VA: 0x1716750)
// Original: hkpHingeConstraintData::setBodyToNotify
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::setBodyToNotify(hkpHingeConstraintData::Self *self, char a2)
{
  *((uint8_t *)self + 195) = 1 << ((a2) & 31);
  return 1 << ((a2) & 31);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getNotifiedBodyIndex  (binary VA: 0x1716770)
// Original: hkpHingeConstraintData::getNotifiedBodyIndex
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::getNotifiedBodyIndex(hkpHingeConstraintData::Self *self)
{
  return (int)*((uint8_t *)self + 195) >> 1;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getRuntimeInfo  (binary VA: 0x1716780)
// Original: hkpHingeConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::getRuntimeInfo(int a1, char a2, uint32_t *a3)
{
  int result;

  *a3 = a2 != 0 ? 0x28 : 0;
  result = a2 == 0 ? 0 : 5;
  a3[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getType  (binary VA: 0x17167b0)
// Original: hkpHingeConstraintData::getType
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::getType()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setSolvingMethod  (binary VA: 0x17167c0)
// Original: hkpHingeConstraintData::setSolvingMethod
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::setSolvingMethod(int a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      *(uint8_t *)(a1 + 162) = 0;
      *(uint8_t *)(a1 + 194) = 1;
    }
  }
  else
  {
    *(uint8_t *)(a1 + 162) = 1;
    *(uint8_t *)(a1 + 194) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getInertiaStabilizationFactor  (binary VA: 0x1716800)
// Original: hkpHingeConstraintData::getInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpHingeConstraintData::Self * hkpHingeConstraintData::getInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float *a2, float *a3)
{
  *a3 = a2[51];
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setInertiaStabilizationFactor  (binary VA: 0x1716830)
// Original: hkpHingeConstraintData::setInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpHingeConstraintData::Self * hkpHingeConstraintData::setInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float a2, float a3)
{
  hkpHingeConstraintData::Self *result;
  float v4; // xmm0_4

  result = self;
  v4 = 0.0;
  if ( a3 >= 0.0 )
    v4 = fminf(1.0, a3);
  *(uint32_t *)self = 0;
  *(float *)(LODWORD(a2) + 204) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::Destroy  (binary VA: 0x1716870)
// Original: hkpHingeConstraintData::~hkpHingeConstraintData
// ----------------------------------------------------------------------------
void hkpHingeConstraintData::Destroy(hkpHingeConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::getConstraintInfo  (binary VA: 0x1716890)
// Original: hkpHingeConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpHingeConstraintData::getConstraintInfo(int a1, int a2)
{
  return (int)(uintptr_t)(hkpConstraintData::getConstraintInfoUtil(a1 + 16, 192, a2));
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::isValid  (binary VA: 0x17168d0)
// Original: hkpHingeConstraintData::isValid
// ----------------------------------------------------------------------------
hkpHingeConstraintData::Self * hkpHingeConstraintData::isValid(hkpHingeConstraintData::Self *self, uint8_t *a2)
{
  return (hkpHingeConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17168d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::Destroy_ea1716950  (binary VA: 0x1716950)
// Original: hkpHingeConstraintData::~hkpHingeConstraintData
// ----------------------------------------------------------------------------
void hkpHingeConstraintData::Destroy_ea1716950(hkpHingeConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 208;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::Construct  (binary VA: 0x17169b0)
// Original: hkpHingeConstraintData::hkpHingeConstraintData
// ----------------------------------------------------------------------------
void hkpHingeConstraintData::Construct(hkpHingeConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17169b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setInWorldSpace  (binary VA: 0x1716ba0)
// Original: hkpHingeConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpHingeConstraintData::setInWorldSpace(hkpHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1716ba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeConstraintData::setInBodySpace  (binary VA: 0x1716e90)
// Original: hkpHingeConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpHingeConstraintData::Self * hkpHingeConstraintData::setInBodySpace(hkpHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (hkpHingeConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1716e90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}


