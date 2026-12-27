#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpStiffSp.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed5d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1aed5d0(void);

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::Atoms::staticClass  (binary VA: 0x1712a70)
// Original: hkpStiffSpringConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpStiffSpringConstraintData::Atoms::staticClass()
{
  return &hkpStiffSpringConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::staticClass  (binary VA: 0x1712a90)
// Original: hkpStiffSpringConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpStiffSpringConstraintData::staticClass()
{
  return &hkpStiffSpringConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::getRuntimeInfo  (binary VA: 0x1715fa0)
// Original: hkpStiffSpringConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int64_t hkpStiffSpringConstraintData::getRuntimeInfo(int a1, char a2, uint64_t *a3)
{
  int64_t result; // rax

  LODWORD(result) = a2 != 0 ? 8 : 0;
  HIDWORD(result) = a2 != 0;
  *a3 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::isValid  (binary VA: 0x1715fd0)
// Original: hkpStiffSpringConstraintData::isValid
// ----------------------------------------------------------------------------
hkpStiffSpringConstraintData::Self * hkpStiffSpringConstraintData::isValid(hkpStiffSpringConstraintData::Self *self, int a2)
{
  hkpStiffSpringConstraintData::Self *result;
  float v3; // xmm0_4

  result = self;
  v3 = *(float *)(a2 + 84);
  *(uint8_t *)self = v3 > 0.0 && *(float *)(a2 + 88) >= v3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::getType  (binary VA: 0x1716010)
// Original: hkpStiffSpringConstraintData::getType
// ----------------------------------------------------------------------------
int hkpStiffSpringConstraintData::getType()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::Destroy  (binary VA: 0x1716020)
// Original: hkpStiffSpringConstraintData::~hkpStiffSpringConstraintData
// ----------------------------------------------------------------------------
void hkpStiffSpringConstraintData::Destroy(hkpStiffSpringConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::getConstraintInfo  (binary VA: 0x1716040)
// Original: hkpStiffSpringConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpStiffSpringConstraintData::getConstraintInfo(int a1, int a2)
{
  return (int)(uintptr_t)(hkpConstraintData::getConstraintInfoUtil(a1 + 16, 76, a2));
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::Destroy_ea1716080  (binary VA: 0x1716080)
// Original: hkpStiffSpringConstraintData::~hkpStiffSpringConstraintData
// ----------------------------------------------------------------------------
void hkpStiffSpringConstraintData::Destroy_ea1716080(hkpStiffSpringConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintData::Construct  (binary VA: 0x17160e0)
// Original: hkpStiffSpringConstraintData::hkpStiffSpringConstraintData
// ----------------------------------------------------------------------------
void hkpStiffSpringConstraintData::Construct(hkpStiffSpringConstraintData::Self *self)
{
  *((uint32_t *)self + 17) = 2139095022;
  *((uint32_t *)self + 18) = 2139095022;
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209CAC8);
  *((uint16_t *)self + 8) = 3;
  *((uint16_t *)self + 32) = 23;
  *((uint32_t *)self + 19) = 1602224112;
  *((uint16_t *)self + 40) = 6;
  *((uint32_t *)self + 8) = 0;
  *((uint8_t *)self + 66) = 1;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringConstraintAtom::staticClass  (binary VA: 0x1719b90)
// Original: hkpStiffSpringConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpStiffSpringConstraintAtom::staticClass()
{
  return &hkpStiffSpringConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::ConstraintInfo::staticClass  (binary VA: 0x1751fe0)
// Original: hkpStiffSpringChainData::ConstraintInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpStiffSpringChainData::ConstraintInfo::staticClass()
{
  return &hkpStiffSpringChainDataConstraintInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::staticClass  (binary VA: 0x1752000)
// Original: hkpStiffSpringChainData::staticClass
// ----------------------------------------------------------------------------
void * hkpStiffSpringChainData::staticClass()
{
  return &hkpStiffSpringChainDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::isValid  (binary VA: 0x1773e10)
// Original: hkpStiffSpringChainData::isValid
// ----------------------------------------------------------------------------
hkpStiffSpringChainData::Self * hkpStiffSpringChainData::isValid(hkpStiffSpringChainData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::getNumConstraintInfos  (binary VA: 0x1773e20)
// Original: hkpStiffSpringChainData::getNumConstraintInfos
// ----------------------------------------------------------------------------
int hkpStiffSpringChainData::getNumConstraintInfos(hkpStiffSpringChainData::Self *self)
{
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::getType  (binary VA: 0x1773e30)
// Original: hkpStiffSpringChainData::getType
// ----------------------------------------------------------------------------
int hkpStiffSpringChainData::getType()
{
  return 100;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::getConstraintInfo  (binary VA: 0x1773e40)
// Original: hkpStiffSpringChainData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpStiffSpringChainData::getConstraintInfo(int a1, uint32_t *a2)
{
  int v3;

  a2[4] = a1 + 16;
  a2[5] = 16;
  a2[2] = 0;
  a2[3] = 0;
  a2[1] = 16;
  *a2 = 0;
  v3 = *(uint32_t *)(a1 + 36);
  a2[2] = v3;
  a2[3] = v3;
  a2[1] = ((60 * v3 + 4 * (5 * v3 + 5) + 47) & 0xFFFFFFF0) + 16;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::getRuntimeInfo  (binary VA: 0x1773ea0)
// Original: hkpStiffSpringChainData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpStiffSpringChainData::getRuntimeInfo(int a1, char a2, int *a3)
{
  int v3;
  int64_t v4; // rax

  v3 = 0;
  v4 = (unsigned int)(uintptr_t)(a3);
  if ( a2 != 0 )
  {
    HIDWORD(v4) = *(uint32_t *)(a1 + 36);
    v3 = 8 * HIDWORD(v4);
  }
  *a3 = v3;
  *(uint32_t *)(v4 + 4) = HIDWORD(v4);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::Destroy  (binary VA: 0x1773ed0)
// Original: hkpStiffSpringChainData::~hkpStiffSpringChainData
// ----------------------------------------------------------------------------
void hkpStiffSpringChainData::Destroy(hkpStiffSpringChainData::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A05C8);
  v1 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 9) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 8),
      48 * v1);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::Destroy_ea1773f40  (binary VA: 0x1773f40)
// Original: hkpStiffSpringChainData::~hkpStiffSpringChainData
// ----------------------------------------------------------------------------
void hkpStiffSpringChainData::Destroy_ea1773f40(hkpStiffSpringChainData::Self *self)
{
  int v1;
  int v2;

  hkpStiffSpringChainData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::Construct  (binary VA: 0x1773fa0)
// Original: hkpStiffSpringChainData::hkpStiffSpringChainData
// ----------------------------------------------------------------------------
void hkpStiffSpringChainData::Construct(hkpStiffSpringChainData::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A05C8);
  *((uint16_t *)self + 8) = 1;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0x80000000;
  *((uint32_t *)self + 11) = 1058642330;
  *((uint32_t *)self + 12) = 1065353216;
  *((uint32_t *)self + 13) = 843893965;
  hkpBridgeConstraintAtom::init((hkpStiffSpringChainData::Self *)((char *)self + 16), self);
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::Construct  (binary VA: 0x1774660)
// Original: hkpStiffSpringChainData::hkpStiffSpringChainData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpStiffSpringChainData::Construct(hkpConstraintData::Self **a1, int a2)
{
  hkpBridgeConstraintAtom::Self *result;

  hkpConstraintData::Construct(a1);
  result = (hkpBridgeConstraintAtom::Self *)((uint32_t)(uintptr_t)&off_20A05C8);
  *a1 = (hkpConstraintData::Self *)((uint32_t)(uintptr_t)&off_20A05C8);
  if ( a2 != 0 )
  {
    hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom::Self *)(a1 + 4), a1[6]);
    return hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom::Self *)(a1 + 4), (hkpConstraintData::Self *)a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringChainData::addConstraintInfoInBodySpace  (binary VA: 0x17746d0)
// Original: hkpStiffSpringChainData::addConstraintInfoInBodySpace
// ----------------------------------------------------------------------------
int hkpStiffSpringChainData::addConstraintInfoInBodySpace(hkpStiffSpringChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4)
{
  int v4;
  int v5;
  int result;
  int v7;
  int v8;

  v4 = *((uint32_t *)self + 9);
  if ( v4 == (*((uint32_t *)self + 10) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpStiffSpringChainData::Self *)((char *)self + 32),
      48,
      v8);
    v4 = *((uint32_t *)self + 9);
  }
  v5 = *((uint32_t *)self + 8);
  *((uint32_t *)self + 9) = v4 + 1;
  result = v5 + 48 * v4;
  *(uint32_t *)result = *(uint32_t *)a2;
  *(uint32_t *)(result + 4) = *((uint32_t *)a2 + 1);
  *(uint32_t *)(result + 8) = *((uint32_t *)a2 + 2);
  *(uint32_t *)(result + 12) = *((uint32_t *)a2 + 3);
  *(uint32_t *)(result + 16) = *(uint32_t *)a3;
  *(uint32_t *)(result + 20) = *((uint32_t *)a3 + 1);
  *(uint32_t *)(result + 24) = *((uint32_t *)a3 + 2);
  v7 = *((uint32_t *)a3 + 3);
  *(float *)(result + 32) = a4;
  *(uint32_t *)(result + 28) = v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpStiffSpringDrawer::drawConstraint  (binary VA: 0x1aed5d0)
// Original: hkpStiffSpringDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpStiffSpringDrawer::drawConstraint(hkpStiffSpringDrawer::Self *self, const hkpStiffSpringConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aed5d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


