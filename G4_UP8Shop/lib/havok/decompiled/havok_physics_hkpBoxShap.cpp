#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBoxShap.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16da380(void);
extern "C" void g4r_16da500(void);
extern "C" void g4r_16da690(void);
extern "C" void g4r_16da730(void);
extern "C" void g4r_16dafa0(void);
extern "C" void g4r_16db4b0(void);

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::staticClass  (binary VA: 0x1696a90)
// Original: hkpBoxShape::staticClass
// ----------------------------------------------------------------------------
void * hkpBoxShape::staticClass()
{
  return &hkpBoxShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getSize  (binary VA: 0x16da310)
// Original: hkpBoxShape::getSize
// ----------------------------------------------------------------------------
int hkpBoxShape::getSize()
{
  return 48;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::calcSizeForSpu  (binary VA: 0x16da320)
// Original: hkpBoxShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpBoxShape::calcSizeForSpu()
{
  return 48;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getNumCollisionSpheres  (binary VA: 0x16da330)
// Original: hkpBoxShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpBoxShape::getNumCollisionSpheres()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::Destroy  (binary VA: 0x16da340)
// Original: hkpBoxShape::~hkpBoxShape
// ----------------------------------------------------------------------------
void hkpBoxShape::Destroy(hkpBoxShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getFirstVertex  (binary VA: 0x16da360)
// Original: hkpBoxShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpBoxShape::getFirstVertex(hkpBoxShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getAabb  (binary VA: 0x16da380)
// Original: hkpBoxShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpBoxShape::getAabb(hkpBoxShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16da380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getSupportingVertex  (binary VA: 0x16da500)
// Original: hkpBoxShape::getSupportingVertex
// ----------------------------------------------------------------------------
int hkpBoxShape::getSupportingVertex(float *a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16da500)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getCentre  (binary VA: 0x16da620)
// Original: hkpBoxShape::getCentre
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpBoxShape::getCentre(hkpBoxShape::Self *self, hkVector4f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::Destroy_ea16da630  (binary VA: 0x16da630)
// Original: hkpBoxShape::~hkpBoxShape
// ----------------------------------------------------------------------------
void hkpBoxShape::Destroy_ea16da630(hkpBoxShape::Self *self)
{
  int v1;
  int v2;

  hkpBoxShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 48;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::convertVertexIdsToVertices  (binary VA: 0x16da690)
// Original: hkpBoxShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
float * hkpBoxShape::convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16da690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::getCollisionSpheres  (binary VA: 0x16da730)
// Original: hkpBoxShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpBoxShape::getCollisionSpheres(hkpBoxShape::Self *self, __m128 *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16da730)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::castRay  (binary VA: 0x16dafa0)
// Original: hkpBoxShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpBoxShape::castRay(uint8_t *a1, float *a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16dafa0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxShape::Construct  (binary VA: 0x16db4b0)
// Original: hkpBoxShape::hkpBoxShape
// ----------------------------------------------------------------------------
void hkpBoxShape::Construct(hkpBoxShape::Self *self, const hkVector4f::Self *a2, float a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16db4b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}



// ============================================================================
// Address:   0x16db520 (size: 59 bytes)
// Symbol:    _ZN11hkpBoxShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpBoxShape::hkpBoxShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN11hkpBoxShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpBoxShape::Construct(int a1, int a2))(hkpBoxShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 3;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B328);
  return (void (**)(hkpBoxShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209B328));
}
// ----------------------------------------------------------------------------
// Function: hkpBoxShape::setHalfExtents  (binary VA: 0x16db560)
// Original: hkpBoxShape::setHalfExtents
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpBoxShape::setHalfExtents(hkpBoxShape::Self *self, const hkVector4f::Self *a2)
{
  float v3; // xmm0_4

  v3 = fminf(fminf(*(float *)a2, *((float *)a2 + 1)), *((float *)a2 + 2));
  *((uint32_t *)self + 8) = *(uint32_t *)a2;
  *((uint32_t *)self + 9) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 10) = *((uint32_t *)a2 + 2);
  *((float *)self + 11) = v3;
  return a2;
}


