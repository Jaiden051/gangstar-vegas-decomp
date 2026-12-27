#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpDeforma.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_171c140(void);
extern "C" void g4r_171c3f0(void);
extern "C" void g4r_171cd30(void);

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::Atoms::staticClass  (binary VA: 0x1712830)
// Original: hkpDeformableFixedConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpDeformableFixedConstraintData::Atoms::staticClass()
{
  return &hkpDeformableFixedConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::staticClass  (binary VA: 0x1712850)
// Original: hkpDeformableFixedConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpDeformableFixedConstraintData::staticClass()
{
  return &hkpDeformableFixedConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableAngConstraintAtom::staticClass  (binary VA: 0x17199b0)
// Original: hkpDeformableAngConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpDeformableAngConstraintAtom::staticClass()
{
  return &hkpDeformableAngConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableLinConstraintAtom::staticClass  (binary VA: 0x17199d0)
// Original: hkpDeformableLinConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpDeformableLinConstraintAtom::staticClass()
{
  return &hkpDeformableLinConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::getRuntimeInfo  (binary VA: 0x171c030)
// Original: hkpDeformableFixedConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int hkpDeformableFixedConstraintData::getRuntimeInfo(int a1, char a2, uint32_t *a3)
{
  int result;

  *a3 = a2 != 0 ? 0x30 : 0;
  result = a2 == 0 ? 0 : 6;
  a3[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::isValid  (binary VA: 0x171c060)
// Original: hkpDeformableFixedConstraintData::isValid
// ----------------------------------------------------------------------------
hkpDeformableFixedConstraintData::Self * hkpDeformableFixedConstraintData::isValid(hkpDeformableFixedConstraintData::Self *self)
{
  *(uint8_t *)self = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::getType  (binary VA: 0x171c070)
// Original: hkpDeformableFixedConstraintData::getType
// ----------------------------------------------------------------------------
int hkpDeformableFixedConstraintData::getType()
{
  return 24;
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::Destroy  (binary VA: 0x171c080)
// Original: hkpDeformableFixedConstraintData::~hkpDeformableFixedConstraintData
// ----------------------------------------------------------------------------
void hkpDeformableFixedConstraintData::Destroy(hkpDeformableFixedConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::getConstraintInfo  (binary VA: 0x171c0a0)
// Original: hkpDeformableFixedConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpDeformableFixedConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 336, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::Destroy_ea171c0e0  (binary VA: 0x171c0e0)
// Original: hkpDeformableFixedConstraintData::~hkpDeformableFixedConstraintData
// ----------------------------------------------------------------------------
void hkpDeformableFixedConstraintData::Destroy_ea171c0e0(hkpDeformableFixedConstraintData::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 352;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::Construct  (binary VA: 0x171c140)
// Original: hkpDeformableFixedConstraintData::hkpDeformableFixedConstraintData
// ----------------------------------------------------------------------------
void hkpDeformableFixedConstraintData::Construct(hkpDeformableFixedConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_171c140)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::setInWorldSpace  (binary VA: 0x171c3f0)
// Original: hkpDeformableFixedConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpDeformableFixedConstraintData::setInWorldSpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, const hkTransformf::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_171c3f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintData::setInBodySpace  (binary VA: 0x171cd30)
// Original: hkpDeformableFixedConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpDeformableFixedConstraintData::Self * hkpDeformableFixedConstraintData::setInBodySpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3)
{
  return (hkpDeformableFixedConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_171cd30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDeformableFixedConstraintDrawer::drawConstraint  (binary VA: 0x1af15a0)
// Original: hkpDeformableFixedConstraintDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpDeformableFixedConstraintDrawer::drawConstraint(hkpDeformableFixedConstraintDrawer::Self *self, const hkpDeformableFixedConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  uint8_t v8[28];

  hkpPrimitiveDrawer::setDisplayHandler((hkpDeformableFixedConstraintDrawer::Self *)((char *)self + 192), a5);
  hkpConstraintDrawer::updateCommonParameters(self, a3, a4);
  hkVector4f::setTransformedPos(
    (hkpDeformableFixedConstraintDrawer::Self *)((char *)self + 80),
    a4,
    (const hkpDeformableFixedConstraintData::Self *)((char *)a2 + 144));
  hkVector4f::setTransformedPos(
    (hkpDeformableFixedConstraintDrawer::Self *)((char *)self + 64),
    a3,
    (const hkpDeformableFixedConstraintData::Self *)((char *)a2 + 80));
  hkpConstraintDrawer::drawPivots(self, a6, a7);
  hkpConstraintDrawer::drawBodyFrames(self, a6, a7);
  return (*(int (**)(uint8_t *, hkDebugDisplayHandler::Self *, char *, char *, int, int, int))(*(uint32_t *)a5 + 72))(
           v8,
           a5,
           (char *)self + 64,
           (char *)self + 80,
           -65536,
           a6,
           a7);
}


