#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpShapePh.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1787610(void);
extern "C" void g4r_1787790(void);
extern "C" void g4r_1787800(void);
extern "C" void g4r_17878d0(void);
extern "C" void g4r_17879d0(void);

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::staticClass  (binary VA: 0x1752ed0)
// Original: hkpShapePhantom::staticClass
// ----------------------------------------------------------------------------
void * hkpShapePhantom::staticClass()
{
  return &hkpShapePhantomClass;
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::getMotionState  (binary VA: 0x1787540)
// Original: hkpShapePhantom::getMotionState
// ----------------------------------------------------------------------------
char * hkpShapePhantom::getMotionState(hkpShapePhantom::Self *self)
{
  return (char *)self + 160;
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::calcAabb  (binary VA: 0x1787550)
// Original: hkpShapePhantom::calcAabb
// ----------------------------------------------------------------------------
int hkpShapePhantom::calcAabb(hkpShapePhantom::Self *self, hkAabb::Self *a2)
{
  float v2; // xmm0_4
  int v3;

  v2 = 0.0;
  v3 = *((uint32_t *)self + 2);
  if ( v3 != 0 )
    v2 = 0.5 * *(float *)(*(uint32_t *)(v3 + 112) + 12);
  return (*(int (**)(uint32_t, char *, float, hkAabb::Self *))(**((uint32_t **)self + 4) + 24))(
           *((uint32_t *)self + 4),
           (char *)self + 160,
           COERCE_FLOAT(LODWORD(v2)),
           a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::deallocateInternalArrays  (binary VA: 0x17875b0)
// Original: hkpShapePhantom::deallocateInternalArrays
// ----------------------------------------------------------------------------
int hkpShapePhantom::deallocateInternalArrays(hkpShapePhantom::Self *self)
{
  return hkpPhantom::deallocateInternalArrays(self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::Destroy  (binary VA: 0x17875e0)
// Original: hkpShapePhantom::~hkpShapePhantom
// ----------------------------------------------------------------------------
void hkpShapePhantom::Destroy(hkpShapePhantom::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0B88);
  hkpPhantom::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::setShape  (binary VA: 0x1787610)
// Original: hkpShapePhantom::setShape
// ----------------------------------------------------------------------------
int hkpShapePhantom::setShape(hkpShapePhantom::Self *self, const hkpShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1787610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::Destroy_ea1787790  (binary VA: 0x1787790)
// Original: hkpShapePhantom::~hkpShapePhantom
// ----------------------------------------------------------------------------
void hkpShapePhantom::Destroy_ea1787790(hkpShapePhantom::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1787790)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::Construct  (binary VA: 0x1787800)
// Original: hkpShapePhantom::hkpShapePhantom
// ----------------------------------------------------------------------------
void hkpShapePhantom::Construct(hkpShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1787800)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::setTransform  (binary VA: 0x17878d0)
// Original: hkpShapePhantom::setTransform
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpShapePhantom::setTransform(hkpShapePhantom::Self *self, const hkTransformf::Self *a2)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17878d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpShapePhantom::setPosition  (binary VA: 0x17879d0)
// Original: hkpShapePhantom::setPosition
// ----------------------------------------------------------------------------
int hkpShapePhantom::setPosition(hkpShapePhantom::Self *self, const hkVector4f::Self *a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17879d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}


