#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpHingeLi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171cf70(void);
extern "C" void g4r_171d0c0(void);
extern "C" void g4r_171d380(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::Atoms::staticClass  (binary VA: 0x171b2b0)
// Original: hkpHingeLimitsData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpHingeLimitsData::Atoms::staticClass()
{
  return &hkpHingeLimitsDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::staticClass  (binary VA: 0x171b2d0)
// Original: hkpHingeLimitsData::staticClass
// ----------------------------------------------------------------------------
void * hkpHingeLimitsData::staticClass()
{
  return &hkpHingeLimitsDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::getRuntimeInfo  (binary VA: 0x171ce20)
// Original: hkpHingeLimitsData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpHingeLimitsData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 3;
  *a3 = 28;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::getType  (binary VA: 0x171ce40)
// Original: hkpHingeLimitsData::getType
// ----------------------------------------------------------------------------
int hkpHingeLimitsData::getType()
{
  return 18;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::Destroy  (binary VA: 0x171ce50)
// Original: hkpHingeLimitsData::~hkpHingeLimitsData
// ----------------------------------------------------------------------------
void hkpHingeLimitsData::Destroy(hkpHingeLimitsData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::getConstraintInfo  (binary VA: 0x171ce70)
// Original: hkpHingeLimitsData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpHingeLimitsData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 144, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::isValid  (binary VA: 0x171ceb0)
// Original: hkpHingeLimitsData::isValid
// ----------------------------------------------------------------------------
hkpHingeLimitsData::Self * hkpHingeLimitsData::isValid(hkpHingeLimitsData::Self *self, int a2)
{
  bool isOrthonormal;
  bool v3;

  isOrthonormal = hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 32), 0.00001f);
  v3 = false;
  if ( isOrthonormal )
    v3 = hkRotationf::isOrthonormal((hkRotationf::Self *)(a2 + 80), 0.00001f);
  *(uint8_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::Destroy_ea171cf10  (binary VA: 0x171cf10)
// Original: hkpHingeLimitsData::~hkpHingeLimitsData
// ----------------------------------------------------------------------------
void hkpHingeLimitsData::Destroy_ea171cf10(hkpHingeLimitsData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 160;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::Construct  (binary VA: 0x171cf70)
// Original: hkpHingeLimitsData::hkpHingeLimitsData
// ----------------------------------------------------------------------------
void hkpHingeLimitsData::Construct(hkpHingeLimitsData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171cf70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::setInWorldSpace  (binary VA: 0x171d0c0)
// Original: hkpHingeLimitsData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkMatrix3f::Self * hkpHingeLimitsData::setInWorldSpace(hkpHingeLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4)
{
  return (const hkMatrix3f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171d0c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpHingeLimitsData::setInBodySpace  (binary VA: 0x171d380)
// Original: hkpHingeLimitsData::setInBodySpace
// ----------------------------------------------------------------------------
hkpHingeLimitsData::Self * hkpHingeLimitsData::setInBodySpace(hkpHingeLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (hkpHingeLimitsData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171d380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}



// ============================================================================
// Address:   0x1af39b0 (size: 1632 bytes)
// Symbol:    _ZN20hkpHingeLimitsDrawer14drawConstraintEPK18hkpHingeLimitsDataRK12hkTransformfS5_P21hkDebugDisplayHandlerii
// Demangled: hkpHingeLimitsDrawer::drawConstraint(hkpHingeLimitsData const*,hkTransformf const&,hkTransformf const&,hkDebugDisplayHandler *,int,int)
// ============================================================================

