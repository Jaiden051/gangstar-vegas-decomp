#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWheelCo.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171f1f0(void);
extern "C" void g4r_171f3d0(void);
extern "C" void g4r_171f680(void);
extern "C" void g4r_171fd90(void);
extern "C" void g4r_17206c0(void);

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::Atoms::staticClass  (binary VA: 0x1716550)
// Original: hkpWheelConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpWheelConstraintData::Atoms::staticClass()
{
  return &hkpWheelConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::staticClass  (binary VA: 0x1716570)
// Original: hkpWheelConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpWheelConstraintData::staticClass()
{
  return &hkpWheelConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::getRuntimeInfo  (binary VA: 0x171f0f0)
// Original: hkpWheelConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpWheelConstraintData::getRuntimeInfo(int a1, char a2, uint32_t *a3)
{
  int result;

  *a3 = a2 != 0 ? 0x30 : 0;
  result = a2 == 0 ? 0 : 6;
  a3[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::getType  (binary VA: 0x171f120)
// Original: hkpWheelConstraintData::getType
// ----------------------------------------------------------------------------
int hkpWheelConstraintData::getType()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::Destroy  (binary VA: 0x171f130)
// Original: hkpWheelConstraintData::~hkpWheelConstraintData
// ----------------------------------------------------------------------------
void hkpWheelConstraintData::Destroy(hkpWheelConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::getConstraintInfo  (binary VA: 0x171f150)
// Original: hkpWheelConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpWheelConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 336, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::Destroy_ea171f190  (binary VA: 0x171f190)
// Original: hkpWheelConstraintData::~hkpWheelConstraintData
// ----------------------------------------------------------------------------
void hkpWheelConstraintData::Destroy_ea171f190(hkpWheelConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 384;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::isValid  (binary VA: 0x171f1f0)
// Original: hkpWheelConstraintData::isValid
// ----------------------------------------------------------------------------
hkpWheelConstraintData::Self * hkpWheelConstraintData::isValid(hkpWheelConstraintData::Self *self, float *a2)
{
  return (hkpWheelConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171f1f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::Construct  (binary VA: 0x171f3d0)
// Original: hkpWheelConstraintData::hkpWheelConstraintData
// ----------------------------------------------------------------------------
void hkpWheelConstraintData::Construct(hkpWheelConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171f3d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::setInWorldSpace  (binary VA: 0x171f680)
// Original: hkpWheelConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpWheelConstraintData::setInWorldSpace(hkpWheelConstraintData::Self *self, __m128 *a2, const hkTransformf::Self *a3, __m128 *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171f680)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::setInBodySpace  (binary VA: 0x171fd90)
// Original: hkpWheelConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpWheelConstraintData::Self * hkpWheelConstraintData::setInBodySpace(hkpWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (hkpWheelConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171fd90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWheelConstraintData::setSteeringAngle  (binary VA: 0x17206c0)
// Original: hkpWheelConstraintData::setSteeringAngle
// ----------------------------------------------------------------------------
void hkpWheelConstraintData::setSteeringAngle(hkpWheelConstraintData::Self *self, float x)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_17206c0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(x));
}


