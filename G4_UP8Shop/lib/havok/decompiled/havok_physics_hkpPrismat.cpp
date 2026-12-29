#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpPrismat.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1727cc0(void);
extern "C" void g4r_1727e00(void);
extern "C" void g4r_1728070(void);
extern "C" void g4r_1728dc0(void);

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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1727cc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1727e00)((uint32_t)(uintptr_t)self);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1728070)((uint32_t)a1, (uint32_t)a2);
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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1728dc0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPrismaticDrawer::drawConstraint  (binary VA: 0x1af50c0)
// Original: hkpPrismaticDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPrismaticDrawer::drawConstraint(hkpPrismaticDrawer::Self *self, const hkpPrismaticConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af50c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


