#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCogWhee.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1723360(void);
extern "C" void g4r_17234b0(void);
extern "C" void g4r_1723fc0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1723640(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1af5630(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1af5630(void);

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::Atoms::staticClass  (binary VA: 0x1715650)
// Original: hkpCogWheelConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpCogWheelConstraintData::Atoms::staticClass()
{
  return &hkpCogWheelConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::staticClass  (binary VA: 0x1715670)
// Original: hkpCogWheelConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpCogWheelConstraintData::staticClass()
{
  return &hkpCogWheelConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintAtom::staticClass  (binary VA: 0x1719950)
// Original: hkpCogWheelConstraintAtom::staticClass
// ----------------------------------------------------------------------------
void * hkpCogWheelConstraintAtom::staticClass()
{
  return &hkpCogWheelConstraintAtomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::getType  (binary VA: 0x1723310)
// Original: hkpCogWheelConstraintData::getType
// ----------------------------------------------------------------------------
int hkpCogWheelConstraintData::getType()
{
  return 22;
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::getRuntimeInfo  (binary VA: 0x1723320)
// Original: hkpCogWheelConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpCogWheelConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 1;
  *a3 = 32;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::Destroy  (binary VA: 0x1723340)
// Original: hkpCogWheelConstraintData::~hkpCogWheelConstraintData
// ----------------------------------------------------------------------------
void hkpCogWheelConstraintData::Destroy(hkpCogWheelConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::isValid  (binary VA: 0x1723360)
// Original: hkpCogWheelConstraintData::isValid
// ----------------------------------------------------------------------------
hkpCogWheelConstraintData::Self * hkpCogWheelConstraintData::isValid(hkpCogWheelConstraintData::Self *self, float *a2)
{
  return (hkpCogWheelConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1723360)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::getConstraintInfo  (binary VA: 0x1723410)
// Original: hkpCogWheelConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpCogWheelConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return hkpConstraintData::getConstraintInfoUtil(a1 + 16, 160, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::Destroy_ea1723450  (binary VA: 0x1723450)
// Original: hkpCogWheelConstraintData::~hkpCogWheelConstraintData
// ----------------------------------------------------------------------------
void hkpCogWheelConstraintData::Destroy_ea1723450(hkpCogWheelConstraintData::Self *self)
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
// Function: hkpCogWheelConstraintData::Construct  (binary VA: 0x17234b0)
// Original: hkpCogWheelConstraintData::hkpCogWheelConstraintData
// ----------------------------------------------------------------------------
void hkpCogWheelConstraintData::Construct(hkpCogWheelConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17234b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::setInWorldSpace  (binary VA: 0x1723640)
// Original: hkpCogWheelConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
hkpCogWheelConstraintData::Self * hkpCogWheelConstraintData::setInWorldSpace(hkpCogWheelConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, const hkVector4f::Self *a7, const hkVector4f::Self *a8, float a9)
{
  return (hkpCogWheelConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1723640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, COERCE_UNSIGNED_INT(a6), (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, COERCE_UNSIGNED_INT(a9));
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelConstraintData::setInBodySpace  (binary VA: 0x1723fc0)
// Original: hkpCogWheelConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
hkpCogWheelConstraintData::Self * hkpCogWheelConstraintData::setInBodySpace(hkpCogWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, float a7)
{
  return (hkpCogWheelConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1723fc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4), (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, COERCE_UNSIGNED_INT(a7));
}

// ----------------------------------------------------------------------------
// Function: hkpCogWheelDrawer::drawConstraint  (binary VA: 0x1af5630)
// Original: hkpCogWheelDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpCogWheelDrawer::drawConstraint(hkpCogWheelDrawer::Self *self, const hkpCogWheelConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af5630)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


