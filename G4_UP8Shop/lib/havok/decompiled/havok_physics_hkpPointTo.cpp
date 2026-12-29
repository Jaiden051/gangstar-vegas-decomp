#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpPointTo.h"
extern "C" void g4r_1af1bc0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1721890(void);
extern "C" void g4r_17219b0(void);
extern "C" void g4r_17227b0(void);
extern "C" void g4r_1725670(void);
extern "C" void g4r_17256b0(void);
extern "C" void g4r_1725710(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1721930(void);
extern "C" void g4r_1722590(void);
extern "C" void g4r_1722710(void);
extern "C" void g4r_1722c70(void);
extern "C" void g4r_1725770(void);
extern "C" void g4r_17258d0(void);
extern "C" void g4r_1725bc0(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_1721a10(void);
extern "C" void g4r_1aed9a0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_17227f0(void);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Atoms::staticClass  (binary VA: 0x17161f0)
// Original: hkpPointToPlaneConstraintData::Atoms::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPlaneConstraintData::Atoms::staticClass()
{
  return &hkpPointToPlaneConstraintDataAtomsClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::staticClass  (binary VA: 0x1716210)
// Original: hkpPointToPlaneConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPlaneConstraintData::staticClass()
{
  return &hkpPointToPlaneConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::staticClass  (binary VA: 0x1717500)
// Original: hkpPointToPathConstraintData::staticClass
// ----------------------------------------------------------------------------
void * hkpPointToPathConstraintData::staticClass()
{
  return &hkpPointToPathConstraintDataClass;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getConstraintInfo  (binary VA: 0x1721890)
// Original: hkpPointToPathConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPathConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1721890)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getRuntimeInfo  (binary VA: 0x17218d0)
// Original: hkpPointToPathConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPathConstraintData::getRuntimeInfo(int a1, int a2, uint32_t *a3)
{
  a3[1] = 8;
  *a3 = 68;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::isValid  (binary VA: 0x17218f0)
// Original: hkpPointToPathConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPointToPathConstraintData::Self * hkpPointToPathConstraintData::isValid(hkpPointToPathConstraintData::Self *self, int a2)
{
  hkpPointToPathConstraintData::Self *result;

  result = self;
  *(uint8_t *)self = *(uint32_t *)(a2 + 32) != 0 && *(uint8_t *)(a2 + 40) != 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::getType  (binary VA: 0x1721920)
// Original: hkpPointToPathConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::getType()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Destroy  (binary VA: 0x1721930)
// Original: hkpPointToPathConstraintData::~hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Destroy(hkpPointToPathConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1721930)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Destroy_ea17219b0  (binary VA: 0x17219b0)
// Original: hkpPointToPathConstraintData::~hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Destroy_ea17219b0(hkpPointToPathConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17219b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::buildJacobian  (binary VA: 0x1721a10)
// Original: hkpPointToPathConstraintData::buildJacobian
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::buildJacobian(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1721a10)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::Construct  (binary VA: 0x1722590)
// Original: hkpPointToPathConstraintData::hkpPointToPathConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPathConstraintData::Construct(hkpPointToPathConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1722590)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setPath  (binary VA: 0x1722710)
// Original: hkpPointToPathConstraintData::setPath
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setPath(hkpPointToPathConstraintData::Self *self, hkpParametricCurve::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1722710)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::calcPivot  (binary VA: 0x17227b0)
// Original: hkpPointToPathConstraintData::calcPivot
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpPointToPathConstraintData::calcPivot(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, hkVector4f::Self *a3)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17227b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setInWorldSpace  (binary VA: 0x17227f0)
// Original: hkpPointToPathConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setInWorldSpace(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpParametricCurve::Self *a5, const hkTransformf::Self *a6, int a7, float a8, float a9, float a10, int a11, float a12, float a13, float a14, int a15, char a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, const hkVector4f::Self *a60, hkpParametricCurve::Self *a61, const hkTransformf::Self *a62, int a63)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17227f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathConstraintData::setInBodySpace  (binary VA: 0x1722c70)
// Original: hkpPointToPathConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
int hkpPointToPathConstraintData::setInBodySpace(hkpPointToPathConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkpParametricCurve::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1722c70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getRuntimeInfo  (binary VA: 0x1725610)
// Original: hkpPointToPlaneConstraintData::getRuntimeInfo
// ----------------------------------------------------------------------------
int64_t hkpPointToPlaneConstraintData::getRuntimeInfo(int a1, char a2, uint64_t *a3)
{
  int64_t result; // rax

  LODWORD(result) = a2 != 0 ? 8 : 0;
  HIDWORD(result) = a2 != 0;
  *a3 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getType  (binary VA: 0x1725640)
// Original: hkpPointToPlaneConstraintData::getType
// ----------------------------------------------------------------------------
int hkpPointToPlaneConstraintData::getType()
{
  return 14;
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Destroy  (binary VA: 0x1725650)
// Original: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Destroy(hkpPointToPlaneConstraintData::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::getConstraintInfo  (binary VA: 0x1725670)
// Original: hkpPointToPlaneConstraintData::getConstraintInfo
// ----------------------------------------------------------------------------
uint32_t * hkpPointToPlaneConstraintData::getConstraintInfo(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1725670)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::isValid  (binary VA: 0x17256b0)
// Original: hkpPointToPlaneConstraintData::isValid
// ----------------------------------------------------------------------------
hkpPointToPlaneConstraintData::Self * hkpPointToPlaneConstraintData::isValid(hkpPointToPlaneConstraintData::Self *self, int a2)
{
  return (hkpPointToPlaneConstraintData::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17256b0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Destroy_ea1725710  (binary VA: 0x1725710)
// Original: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Destroy_ea1725710(hkpPointToPlaneConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1725710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::Construct  (binary VA: 0x1725770)
// Original: hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
// ----------------------------------------------------------------------------
void hkpPointToPlaneConstraintData::Construct(hkpPointToPlaneConstraintData::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1725770)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::setInWorldSpace  (binary VA: 0x17258d0)
// Original: hkpPointToPlaneConstraintData::setInWorldSpace
// ----------------------------------------------------------------------------
char * hkpPointToPlaneConstraintData::setInWorldSpace(hkpPointToPlaneConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17258d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneConstraintData::setInBodySpace  (binary VA: 0x1725bc0)
// Original: hkpPointToPlaneConstraintData::setInBodySpace
// ----------------------------------------------------------------------------
char * hkpPointToPlaneConstraintData::setInBodySpace(hkpPointToPlaneConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1725bc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPlaneDrawer::drawConstraint  (binary VA: 0x1aed9a0)
// Original: hkpPointToPlaneDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPointToPlaneDrawer::drawConstraint(hkpPointToPlaneDrawer::Self *self, const hkpPointToPlaneConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1aed9a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpPointToPathDrawer::drawConstraint  (binary VA: 0x1af1bc0)
// Original: hkpPointToPathDrawer::drawConstraint
// ----------------------------------------------------------------------------
int hkpPointToPathDrawer::drawConstraint(hkpPointToPathDrawer::Self *self, const hkpPointToPathConstraintData::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, hkDebugDisplayHandler::Self *a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1af1bc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}


