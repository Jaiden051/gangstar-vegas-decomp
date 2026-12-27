#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpRackAnd.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1724610(void);
extern "C" void g4r_1724750(void);
extern "C" void g4r_1725180(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17248d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af16a0(void);

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::Atoms::staticClass  (binary VA: 0x1715b60)
// Original: hkpRackAndPinionConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpRackAndPinionConstraintData::Atoms::staticClass()
{
  return &hkpRackAndPinionConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::staticClass  (binary VA: 0x1715b80)
// Original: hkpRackAndPinionConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpRackAndPinionConstraintData::staticClass()
{
  return &hkpRackAndPinionConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintAtom::staticClass  (binary VA: 0x1719ad0)
// Original: hkpRackAndPinionConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpRackAndPinionConstraintAtom::staticClass()
{
  return &hkpRackAndPinionConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::getType  (binary VA: 0x17245c0)
// Original: hkpRackAndPinionConstraintData::getType
// ----------------------------------------------------------------------------
int hkpRackAndPinionConstraintData::getType()
{
  return 21;
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::getRuntimeInfo  (binary VA: 0x17245d0)
// Original: hkpRackAndPinionConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRackAndPinionConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 1;
  *a3 = 20;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::Destroy  (binary VA: 0x17245f0)
// Original: hkpRackAndPinionConstraintData::~hkpRackAndPinionConstraintData
// ----------------------------------------------------------------------------
void hkpRackAndPinionConstraintData::Destroy(hkpRackAndPinionConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::isValid  (binary VA: 0x1724610)
// Original: hkpRackAndPinionConstraintData::isValid
// ----------------------------------------------------------------------------
hkpRackAndPinionConstraintData::Self * hkpRackAndPinionConstraintData::isValid(hkpRackAndPinionConstraintData::Self *self, float *a2)
{
  return (hkpRackAndPinionConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1724610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::getConstraintInfo  (binary VA: 0x17246b0)
// Original: hkpRackAndPinionConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpRackAndPinionConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 160, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::Destroy_ea17246f0  (binary VA: 0x17246f0)
// Original: hkpRackAndPinionConstraintData::~hkpRackAndPinionConstraintData
// ----------------------------------------------------------------------------
void hkpRackAndPinionConstraintData::Destroy_ea17246f0(hkpRackAndPinionConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 176;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::Construct  (binary VA: 0x1724750)
// Original: hkpRackAndPinionConstraintData::hkpRackAndPinionConstraintData
// ----------------------------------------------------------------------------
void hkpRackAndPinionConstraintData::Construct(hkpRackAndPinionConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1724750)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::setInWorldSpace  (binary VA: 0x17248d0)
// Original: hkpRackAndPinionConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpRackAndPinionConstraintData::setInWorldSpace(int a1, hkTransformf::Self *a2, hkTransformf::Self *a3, hkVector4f::Self *a4, int a5, int a6, int a7, int a8)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17248d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionConstraintData::setInBodySpace  (binary VA: 0x1725180)
// Original: hkpRackAndPinionConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
int hkpRackAndPinionConstraintData::setInBodySpace(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1725180)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpRackAndPinionDrawer::drawConstraint  (binary VA: 0x1af16a0)
// Original: hkpRackAndPinionDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpRackAndPinionDrawer::drawConstraint(hkpRackAndPinionDrawer::Self *self, const hkpRackAndPinionConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af16a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


