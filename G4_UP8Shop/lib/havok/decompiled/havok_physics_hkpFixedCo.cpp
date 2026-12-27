#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpFixedCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1713af0(void);
extern "C" void g4r_1713cf0(void);
extern "C" void g4r_1714240(void);

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::Atoms::staticClass  (binary VA: 0x1712590)
// Original: hkpFixedConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpFixedConstraintData::Atoms::staticClass()
{
  return &hkpFixedConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::staticClass  (binary VA: 0x17125b0)
// Original: hkpFixedConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpFixedConstraintData::staticClass()
{
  return &hkpFixedConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setMaximumLinearImpulse  (binary VA: 0x1713830)
// Original: hkpFixedConstraintData::setMaximumLinearImpulse
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::setMaximumLinearImpulse(hkpFixedConstraintData::Self *self, float a2)
{
  *((float *)self + 41) = a2;
  *((uint8_t *)self + 181) = a2 < 3.40282e38f;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setMaximumAngularImpulse  (binary VA: 0x1713860)
// Original: hkpFixedConstraintData::setMaximumAngularImpulse
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::setMaximumAngularImpulse(hkpFixedConstraintData::Self *self, float a2)
{
  *((float *)self + 42) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getMaximumLinearImpulse  (binary VA: 0x1713880)
// Original: hkpFixedConstraintData::getMaximumLinearImpulse
// ----------------------------------------------------------------------------
long double hkpFixedConstraintData::getMaximumLinearImpulse(hkpFixedConstraintData::Self *self)
{
  return *((float *)self + 41);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getMaximumAngularImpulse  (binary VA: 0x17138a0)
// Original: hkpFixedConstraintData::getMaximumAngularImpulse
// ----------------------------------------------------------------------------
long double hkpFixedConstraintData::getMaximumAngularImpulse(hkpFixedConstraintData::Self *self)
{
  return *((float *)self + 42);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setBodyToNotify  (binary VA: 0x17138c0)
// Original: hkpFixedConstraintData::setBodyToNotify
// ----------------------------------------------------------------------------
int hkpFixedConstraintData::setBodyToNotify(hkpFixedConstraintData::Self *self, char a2)
{
  *((uint8_t *)self + 179) = 1 << ((a2) & 31);
  return 1 << ((a2) & 31);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getNotifiedBodyIndex  (binary VA: 0x17138e0)
// Original: hkpFixedConstraintData::getNotifiedBodyIndex
// ----------------------------------------------------------------------------
int hkpFixedConstraintData::getNotifiedBodyIndex(hkpFixedConstraintData::Self *self)
{
  return (int)*((uint8_t *)self + 179) >> 1;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getRuntimeInfo  (binary VA: 0x17138f0)
// Original: hkpFixedConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpFixedConstraintData::getRuntimeInfo(int a1, char a2, uint32_t *a3)
{
  uint32_t *result;

  result = a3;
  if ( a2 == 0 && *(float *)(a1 + 184) == 3.40282e38f )
  {
    *a3 = 0;
    a3[1] = 0;
  }
  else
  {
    *a3 = 48;
    a3[1] = 6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::isValid  (binary VA: 0x1713940)
// Original: hkpFixedConstraintData::isValid
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::isValid(hkpFixedConstraintData::Self *self, int a2)
{
  hkpFixedConstraintData::Self *result;
  bool v3;

  result = self;
  v3 = true;
  if ( *(uint8_t *)(a2 + 178) == 0 )
    v3 = *(uint8_t *)(a2 + 162) != 0;
  *(uint8_t *)self = v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getType  (binary VA: 0x1713970)
// Original: hkpFixedConstraintData::getType
// ----------------------------------------------------------------------------
int hkpFixedConstraintData::getType()
{
  return 23;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setSolvingMethod  (binary VA: 0x1713980)
// Original: hkpFixedConstraintData::setSolvingMethod
// ----------------------------------------------------------------------------
int hkpFixedConstraintData::setSolvingMethod(int a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      *(uint8_t *)(a1 + 162) = 0;
      *(uint8_t *)(a1 + 178) = 1;
    }
  }
  else
  {
    *(uint8_t *)(a1 + 162) = 1;
    *(uint8_t *)(a1 + 178) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getInertiaStabilizationFactor  (binary VA: 0x17139c0)
// Original: hkpFixedConstraintData::getInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::getInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float *a2, float *a3)
{
  *a3 = a2[47];
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setInertiaStabilizationFactor  (binary VA: 0x17139f0)
// Original: hkpFixedConstraintData::setInertiaStabilizationFactor
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::setInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float a2, float a3)
{
  hkpFixedConstraintData::Self *result;
  float v4; // xmm0_4

  result = self;
  v4 = 0.0;
  if ( a3 >= 0.0 )
    v4 = fminf(1.0, a3);
  *(uint32_t *)self = 0;
  *(float *)(LODWORD(a2) + 188) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::Destroy  (binary VA: 0x1713a30)
// Original: hkpFixedConstraintData::~hkpFixedConstraintData
// ----------------------------------------------------------------------------
void hkpFixedConstraintData::Destroy(hkpFixedConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::getConstraintInfo  (binary VA: 0x1713a50)
// Original: hkpFixedConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpFixedConstraintData::getConstraintInfo(int a1, int a2)
{
  return (int)(uintptr_t)(hkpConstraintData::getConstraintInfoUtil(a1 + 16, 192, a2));
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::Destroy_ea1713a90  (binary VA: 0x1713a90)
// Original: hkpFixedConstraintData::~hkpFixedConstraintData
// ----------------------------------------------------------------------------
void hkpFixedConstraintData::Destroy_ea1713a90(hkpFixedConstraintData::Self *self)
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
// Function: hkpFixedConstraintData::Construct  (binary VA: 0x1713af0)
// Original: hkpFixedConstraintData::hkpFixedConstraintData
// ----------------------------------------------------------------------------
void hkpFixedConstraintData::Construct(hkpFixedConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1713af0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setInWorldSpace  (binary VA: 0x1713cf0)
// Original: hkpFixedConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
float * hkpFixedConstraintData::setInWorldSpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1713cf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintData::setInBodySpace  (binary VA: 0x1714240)
// Original: hkpFixedConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpFixedConstraintData::Self * hkpFixedConstraintData::setInBodySpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3)
{
  return (hkpFixedConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1714240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpFixedConstraintDrawer::drawConstraint  (binary VA: 0x1af7240)
// Original: hkpFixedConstraintDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpFixedConstraintDrawer::drawConstraint(hkpFixedConstraintDrawer::Self *self, const hkpFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  uint8_t v8[28];

  hkpPrimitiveDrawer::setDisplayHandler((hkpFixedConstraintDrawer::Self *)((char *)self + 192), a5);
  hkpConstraintDrawer::updateCommonParameters(self, a3, a4);
  hkVector4f::setTransformedPos(
    (hkpFixedConstraintDrawer::Self *)((char *)self + 80),
    a4,
    (const hkpFixedConstraintData::Self *)((char *)a2 + 144));
  hkVector4f::setTransformedPos(
    (hkpFixedConstraintDrawer::Self *)((char *)self + 64),
    a3,
    (const hkpFixedConstraintData::Self *)((char *)a2 + 80));
  hkpConstraintDrawer::drawPivots(self, a6, a7);
  hkpConstraintDrawer::drawBodyFrames(self, a6, a7);
  return (*(int (**)(uint8_t *, hkDebugDisplayHandler::Self *, char *, char *, int, int, int))(*(uint32_t *)a5 + 72))(
           v8,
           a5,
           (char *)self + 64,
           (char *)self + 80,
           -65536,
           a6,
           a7);
}


