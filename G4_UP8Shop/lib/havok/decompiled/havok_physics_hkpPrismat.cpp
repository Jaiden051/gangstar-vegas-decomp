#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpPrismat.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1727d00(void);
extern "C" void g4r_1727d80(void);
extern "C" void g4r_1727e60(void);
extern "C" void g4r_1728800(void);
extern "C" void g4r_1728d20(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17280b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1af50c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af50c0(void);

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Atoms::staticClass  (binary VA: 0x171ddd0)
// Original: hkpPrismaticConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpPrismaticConstraintData::Atoms::staticClass()
{
  return &hkpPrismaticConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::staticClass  (binary VA: 0x171ddf0)
// Original: hkpPrismaticConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPrismaticConstraintData::staticClass()
{
  return &hkpPrismaticConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getRuntimeInfo  (binary VA: 0x1727c90)
// Original: hkpPrismaticConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 10;
  *a3 = 88;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getType  (binary VA: 0x1727cb0)
// Original: hkpPrismaticConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::getType()
{
  return 6;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::getConstraintInfo  (binary VA: 0x1727cc0)
// Original: hkpPrismaticConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 240, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::isValid  (binary VA: 0x1727d00)
// Original: hkpPrismaticConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPrismaticConstraintData::Self * hkpPrismaticConstraintData::isValid(hkpPrismaticConstraintData::Self *self, float *a2)
{
  return (hkpPrismaticConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1727d00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Destroy  (binary VA: 0x1727d80)
// Original: hkpPrismaticConstraintData::~hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Destroy(hkpPrismaticConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1727d80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Destroy_ea1727e00  (binary VA: 0x1727e00)
// Original: hkpPrismaticConstraintData::~hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Destroy_ea1727e00(hkpPrismaticConstraintData::Self *self)
{
  int v1;
  int v2;

  hkpPrismaticConstraintData::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 256;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Construct  (binary VA: 0x1727e60)
// Original: hkpPrismaticConstraintData::hkpPrismaticConstraintData
// ----------------------------------------------------------------------------
void hkpPrismaticConstraintData::Construct(hkpPrismaticConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1727e60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::Atoms::Construct  (binary VA: 0x1728070)
// Original: hkpPrismaticConstraintData::Atoms::Atoms
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::Atoms::Construct(int a1, int a2)
{
  int result;

  result = a1;
  *(uint16_t *)(a1 + 148) = -1;
  *(uint16_t *)(a1 + 150) = -1;
  if ( a2 != 0 )
  {
    *(uint16_t *)(a1 + 148) = 80;
    *(uint16_t *)(a1 + 150) = 84;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setInWorldSpace  (binary VA: 0x17280b0)
// Original: hkpPrismaticConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpPrismaticConstraintData::setInWorldSpace(hkpPrismaticConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17280b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setInBodySpace  (binary VA: 0x1728800)
// Original: hkpPrismaticConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpPrismaticConstraintData::Self * hkpPrismaticConstraintData::setInBodySpace(hkpPrismaticConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7)
{
  return (hkpPrismaticConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1728800)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setMotor  (binary VA: 0x1728d20)
// Original: hkpPrismaticConstraintData::setMotor
// ----------------------------------------------------------------------------
int hkpPrismaticConstraintData::setMotor(hkpPrismaticConstraintData::Self *self, hkpConstraintMotor::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1728d20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticConstraintData::setMotorEnabled  (binary VA: 0x1728dc0)
// Original: hkpPrismaticConstraintData::setMotorEnabled
// ----------------------------------------------------------------------------
uint32_t * hkpPrismaticConstraintData::setMotorEnabled(int a1, uint32_t *a2, char a3)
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

// ----------------------------------------------------------------------------
// Function: hkpPrismaticDrawer::drawConstraint  (binary VA: 0x1af50c0)
// Original: hkpPrismaticDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPrismaticDrawer::drawConstraint(hkpPrismaticDrawer::Self *self, const hkpPrismaticConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af50c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


