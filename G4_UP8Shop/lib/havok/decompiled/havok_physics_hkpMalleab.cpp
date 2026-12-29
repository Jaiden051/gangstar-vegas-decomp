#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMalleab.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1773a50(void);
extern "C" void g4r_1773bd0(void);
extern "C" void g4r_1773c30(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1773b50(void);
extern "C" void g4r_1773c90(void);
extern "C" void g4r_1773d40(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1773aa0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::staticClass  (binary VA: 0x172f1c0)
// Original: hkpMalleableConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpMalleableConstraintData::staticClass()
{
  return &hkpMalleableConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getConstraintInfo  (binary VA: 0x1773a50)
// Original: hkpMalleableConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::getConstraintInfo(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1773a50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getType  (binary VA: 0x1773a90)
// Original: hkpMalleableConstraintData::getType
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::getType()
{
  return 13;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::buildJacobian  (binary VA: 0x1773aa0)
// Original: hkpMalleableConstraintData::buildJacobian
// ----------------------------------------------------------------------------
int hkpMalleableConstraintData::buildJacobian(int a1, const void *a2, int a3, int a4, int a5, int a6, int a7, int a8, uint16_t *a9, int a10)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1773aa0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Destroy  (binary VA: 0x1773b50)
// Original: hkpMalleableConstraintData::~hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Destroy(hkpMalleableConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1773b50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Destroy_ea1773bd0  (binary VA: 0x1773bd0)
// Original: hkpMalleableConstraintData::~hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Destroy_ea1773bd0(hkpMalleableConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1773bd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Construct  (binary VA: 0x1773c30)
// Original: hkpMalleableConstraintData::hkpMalleableConstraintData
// ----------------------------------------------------------------------------
void hkpMalleableConstraintData::Construct(hkpMalleableConstraintData::Self *self, hkpConstraintData::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1773c30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::Construct  (binary VA: 0x1773c90)
// Original: hkpMalleableConstraintData::hkpMalleableConstraintData
// ----------------------------------------------------------------------------
hkpBridgeConstraintAtom::Self * hkpMalleableConstraintData::Construct(hkpConstraintData::Self **a1, int a2)
{
  return (hkpBridgeConstraintAtom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1773c90)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::setStrength  (binary VA: 0x1773d00)
// Original: hkpMalleableConstraintData::setStrength
// ----------------------------------------------------------------------------
hkpMalleableConstraintData::Self * hkpMalleableConstraintData::setStrength(hkpMalleableConstraintData::Self *self, float a2)
{
  *((float *)self + 8) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::getStrength  (binary VA: 0x1773d20)
// Original: hkpMalleableConstraintData::getStrength
// ----------------------------------------------------------------------------
long double hkpMalleableConstraintData::getStrength(hkpMalleableConstraintData::Self *self)
{
  return *((float *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: hkpMalleableConstraintData::deepClone  (binary VA: 0x1773d40)
// Original: hkpMalleableConstraintData::deepClone
// ----------------------------------------------------------------------------
hkpMalleableConstraintData::Self * hkpMalleableConstraintData::deepClone(hkpMalleableConstraintData::Self *self)
{
  return (hkpMalleableConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1773d40)((uint32_t)(uintptr_t)self);
}


