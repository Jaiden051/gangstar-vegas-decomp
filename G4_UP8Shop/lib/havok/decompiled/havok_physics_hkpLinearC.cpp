#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpLinearC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171dff0(void);
extern "C" void g4r_171e150(void);
extern "C" void g4r_171e410(void);
extern "C" void g4r_171eee0(void);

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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171dff0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171e150)((uint32_t)(uintptr_t)self);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171e410)((uint32_t)a1, (uint32_t)a2);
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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_171eee0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


