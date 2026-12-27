#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpLinearC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171e030(void);
extern "C" void g4r_171e0d0(void);
extern "C" void g4r_171e1b0(void);
extern "C" void g4r_171e450(void);
extern "C" void g4r_171e990(void);
extern "C" void g4r_171ee40(void);

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::Atoms::staticClass  (binary VA: 0x1712d60)
// Original: hkpLinearClearanceConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpLinearClearanceConstraintData::Atoms::staticClass()
{
  return &hkpLinearClearanceConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::staticClass  (binary VA: 0x1712d80)
// Original: hkpLinearClearanceConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpLinearClearanceConstraintData::staticClass()
{
  return &hkpLinearClearanceConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::getRuntimeInfo  (binary VA: 0x171dfc0)
// Original: hkpLinearClearanceConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpLinearClearanceConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 14;
  *a3 = 120;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::getType  (binary VA: 0x171dfe0)
// Original: hkpLinearClearanceConstraintData::getType
// ----------------------------------------------------------------------------
int hkpLinearClearanceConstraintData::getType()
{
  return 25;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::getConstraintInfo  (binary VA: 0x171dff0)
// Original: hkpLinearClearanceConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpLinearClearanceConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 272, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::isValid  (binary VA: 0x171e030)
// Original: hkpLinearClearanceConstraintData::isValid
// ----------------------------------------------------------------------------
hkpLinearClearanceConstraintData::Self * hkpLinearClearanceConstraintData::isValid(hkpLinearClearanceConstraintData::Self *self, int a2)
{
  return (hkpLinearClearanceConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171e030)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::Destroy  (binary VA: 0x171e0d0)
// Original: hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData
// ----------------------------------------------------------------------------
void hkpLinearClearanceConstraintData::Destroy(hkpLinearClearanceConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171e0d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::Destroy_ea171e150  (binary VA: 0x171e150)
// Original: hkpLinearClearanceConstraintData::~hkpLinearClearanceConstraintData
// ----------------------------------------------------------------------------
void hkpLinearClearanceConstraintData::Destroy_ea171e150(hkpLinearClearanceConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpLinearClearanceConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 288;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::Construct  (binary VA: 0x171e1b0)
// Original: hkpLinearClearanceConstraintData::hkpLinearClearanceConstraintData
// ----------------------------------------------------------------------------
void hkpLinearClearanceConstraintData::Construct(hkpLinearClearanceConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171e1b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::Atoms::Construct  (binary VA: 0x171e410)
// Original: hkpLinearClearanceConstraintData::Atoms::Atoms
// ----------------------------------------------------------------------------
int hkpLinearClearanceConstraintData::Atoms::Construct(int a1, int a2)
{
  int result;

  result = a1;
  *(uint16_t *)(a1 + 148) = -1;
  *(uint16_t *)(a1 + 150) = -1;
  if ( a2 != 0 )
  {
    *(uint16_t *)(a1 + 148) = 112;
    *(uint16_t *)(a1 + 150) = 116;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::setInBodySpace  (binary VA: 0x171e450)
// Original: hkpLinearClearanceConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
int hkpLinearClearanceConstraintData::setInBodySpace(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171e450)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::setInWorldSpace  (binary VA: 0x171e990)
// Original: hkpLinearClearanceConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpLinearClearanceConstraintData::setInWorldSpace(int a1, int a2, hkTransformf::Self *a3, hkTransformf::Self *a4, hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171e990)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::setMotor  (binary VA: 0x171ee40)
// Original: hkpLinearClearanceConstraintData::setMotor
// ----------------------------------------------------------------------------
int hkpLinearClearanceConstraintData::setMotor(hkpLinearClearanceConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171ee40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpLinearClearanceConstraintData::setMotorEnabled  (binary VA: 0x171eee0)
// Original: hkpLinearClearanceConstraintData::setMotorEnabled
// ----------------------------------------------------------------------------
uint32_t * hkpLinearClearanceConstraintData::setMotorEnabled(int a1, uint32_t *a2, char a3)
{
  uint32_t *result;

  result = a2;
  *(uint8_t *)(a1 + 178) = a3 == 0;
  *(uint8_t *)(a1 + 162) = a3;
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


