#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpRotatio.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171da00(void);
extern "C" void g4r_171da40(void);
extern "C" void g4r_171daa0(void);
extern "C" void g4r_171dc30(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_171db00(void);
extern "C" void g4r_171dc80(void);

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::Atoms::staticClass  (binary VA: 0x1713570)
// Original: hkpRotationalConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpRotationalConstraintData::Atoms::staticClass()
{
  return &hkpRotationalConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::staticClass  (binary VA: 0x1713590)
// Original: hkpRotationalConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpRotationalConstraintData::staticClass()
{
  return &hkpRotationalConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::getRuntimeInfo  (binary VA: 0x171d9a0)
// Original: hkpRotationalConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpRotationalConstraintData::getRuntimeInfo(int a1, char a2, uint32_t *a3)
{
  int result;

  *a3 = a2 != 0 ? 0x18 : 0;
  result = a2 == 0 ? 0 : 3;
  a3[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::getType  (binary VA: 0x171d9d0)
// Original: hkpRotationalConstraintData::getType
// ----------------------------------------------------------------------------
int hkpRotationalConstraintData::getType()
{
  return 16;
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::Destroy  (binary VA: 0x171d9e0)
// Original: hkpRotationalConstraintData::~hkpRotationalConstraintData
// ----------------------------------------------------------------------------
void hkpRotationalConstraintData::Destroy(hkpRotationalConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::getConstraintInfo  (binary VA: 0x171da00)
// Original: hkpRotationalConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRotationalConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171da00)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::isValid  (binary VA: 0x171da40)
// Original: hkpRotationalConstraintData::isValid
// ----------------------------------------------------------------------------
hkpRotationalConstraintData::Self * hkpRotationalConstraintData::isValid(hkpRotationalConstraintData::Self *self, int a2)
{
  return (hkpRotationalConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171da40)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::Destroy_ea171daa0  (binary VA: 0x171daa0)
// Original: hkpRotationalConstraintData::~hkpRotationalConstraintData
// ----------------------------------------------------------------------------
void hkpRotationalConstraintData::Destroy_ea171daa0(hkpRotationalConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171daa0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::Construct  (binary VA: 0x171db00)
// Original: hkpRotationalConstraintData::hkpRotationalConstraintData
// ----------------------------------------------------------------------------
void hkpRotationalConstraintData::Construct(hkpRotationalConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171db00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::setInWorldSpace  (binary VA: 0x171dc30)
// Original: hkpRotationalConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
hkRotationf::Self * hkpRotationalConstraintData::setInWorldSpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2, const hkQuaternionf::Self *a3)
{
  return (hkRotationf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_171dc30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpRotationalConstraintData::setInBodySpace  (binary VA: 0x171dc80)
// Original: hkpRotationalConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkRotationf::Self * hkpRotationalConstraintData::setInBodySpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2)
{
  return (hkRotationf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_171dc80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


