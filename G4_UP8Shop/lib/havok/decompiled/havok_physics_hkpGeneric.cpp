#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpGeneric.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1781be0(void);
extern "C" void g4r_1781db0(void);
extern "C" void g4r_1781e70(void);
extern "C" void g4r_1781f10(void);
extern "C" void g4r_1781f80(void);
extern "C" void g4r_17820b0(void);
extern "C" void g4r_17821a0(void);

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::staticClass  (binary VA: 0x1730960)
// Original: hkpGenericConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpGenericConstraintData::staticClass()
{
  return &hkpGenericConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintDataScheme::ConstraintInfo::staticClass  (binary VA: 0x17314c0)
// Original: hkpGenericConstraintDataScheme::ConstraintInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpGenericConstraintDataScheme::ConstraintInfo::staticClass()
{
  return &hkpGenericConstraintDataSchemeConstraintInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintDataScheme::staticClass  (binary VA: 0x17314e0)
// Original: hkpGenericConstraintDataScheme::staticClass
// ----------------------------------------------------------------------------
void * hkpGenericConstraintDataScheme::staticClass()
{
  return &hkpGenericConstraintDataSchemeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintDataScheme::Construct  (binary VA: 0x17636c0)
// Original: hkpGenericConstraintDataScheme::hkpGenericConstraintDataScheme
// ----------------------------------------------------------------------------
int hkpGenericConstraintDataScheme::Construct(uint32_t *a1, int a2)
{
  int result;

  result = a2;
  if ( a2 != 0 )
  {
    *a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[1] = 16;
    hkpConstraintConstructionKit::computeConstraintInfo(a1 + 7, a1);
    result = a1[1];
    *a1 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::getConstraintInfo  (binary VA: 0x1781b60)
// Original: hkpGenericConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
__m128i * hkpGenericConstraintData::getConstraintInfo(uint32_t *a1, __m128i *a2)
{
  *a2 = g4_m128_from<__m128i>(0LL);
g4_m128_lane<int32_t>(a2[1], 0) = (int32_t)(uintptr_t)(a1 + 4);
g4_m128_lane<int32_t>(a2[1], 1) = 16;
g4_m128_lane<int32_t>(*(a2), 0) = a1[8];
g4_m128_lane<int32_t>(*(a2), 1) = a1[9];
g4_m128_lane<int32_t>(*(a2), 2) = a1[10];
g4_m128_lane<int32_t>(*(a2), 3) = a1[11];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::getRuntimeInfo  (binary VA: 0x1781ba0)
// Original: hkpGenericConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpGenericConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  int v4;

  v4 = *(uint32_t *)(a1 + 40);
  a3[1] = v4;
  *a3 = 8 * v4;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::isValid  (binary VA: 0x1781bc0)
// Original: hkpGenericConstraintData::isValid
// ----------------------------------------------------------------------------
hkpGenericConstraintData::Self * hkpGenericConstraintData::isValid(hkpGenericConstraintData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::getType  (binary VA: 0x1781bd0)
// Original: hkpGenericConstraintData::getType
// ----------------------------------------------------------------------------
int hkpGenericConstraintData::getType()
{
  return 10;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::Destroy  (binary VA: 0x1781be0)
// Original: hkpGenericConstraintData::~hkpGenericConstraintData
// ----------------------------------------------------------------------------
void hkpGenericConstraintData::Destroy(hkpGenericConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1781be0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::Destroy_ea1781d50  (binary VA: 0x1781d50)
// Original: hkpGenericConstraintData::~hkpGenericConstraintData
// ----------------------------------------------------------------------------
void hkpGenericConstraintData::Destroy_ea1781d50(hkpGenericConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpGenericConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::Construct  (binary VA: 0x1781db0)
// Original: hkpGenericConstraintData::hkpGenericConstraintData
// ----------------------------------------------------------------------------
void hkpGenericConstraintData::Construct(hkpGenericConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1781db0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::Construct  (binary VA: 0x1781e70)
// Original: hkpGenericConstraintData::hkpGenericConstraintData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpGenericConstraintData::Construct(hkpConstraintData::Self *a1, int a2)
{
  return (hkpBridgeConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1781e70)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::getParameters  (binary VA: 0x1781f00)
// Original: hkpGenericConstraintData::getParameters
// ----------------------------------------------------------------------------
int hkpGenericConstraintData::getParameters(hkpGenericConstraintData::Self *self, int a2)
{
  return *((uint32_t *)self + 12) + 16 * a2;
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::setParameters  (binary VA: 0x1781f10)
// Original: hkpGenericConstraintData::setParameters
// ----------------------------------------------------------------------------
int hkpGenericConstraintData::setParameters(hkpGenericConstraintData::Self *self, int a2, int a3, const hkVector4f::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1781f10)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::constrainAllLinearW  (binary VA: 0x1781f80)
// Original: hkpGenericConstraintData::constrainAllLinearW
// ----------------------------------------------------------------------------
int hkpGenericConstraintData::constrainAllLinearW(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, int *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1781f80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::setLinearFrictionW  (binary VA: 0x17820b0)
// Original: hkpGenericConstraintData::setLinearFrictionW
// ----------------------------------------------------------------------------
int hkpGenericConstraintData::setLinearFrictionW(int a1, int *a2, float **a3, int a4, int a5, int a6, int *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17820b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::hatchScheme  (binary VA: 0x17821a0)
// Original: hkpGenericConstraintData::hatchScheme
// ----------------------------------------------------------------------------
char * hkpGenericConstraintData::hatchScheme(int a1, int a2, float *a3, int *a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17821a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::buildJacobian  (binary VA: 0x17836d0)
// Original: hkpGenericConstraintData::buildJacobian
// ----------------------------------------------------------------------------
char * hkpGenericConstraintData::buildJacobian(int a1, int a2, int *a3)
{
  (*(void (**)(int, int *, int, int))(a2 + 92))(a2, a3, a3[1], 8);
  return hkpGenericConstraintData::hatchScheme(a1, a1 + 32, (float *)a2, a3);
}

// ----------------------------------------------------------------------------
// Function: hkpGenericConstraintData::getScheme  (binary VA: 0x1783730)
// Original: hkpGenericConstraintData::getScheme
// ----------------------------------------------------------------------------
char * hkpGenericConstraintData::getScheme(hkpGenericConstraintData::Self *self)
{
  return (char *)self + 32;
}


