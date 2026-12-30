#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpTriangl.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c5d00(void);
extern "C" void g4r_16c5d60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c57d0(void);
extern "C" void g4r_16c58c0(void);
extern "C" void g4r_16c5970(void);
extern "C" void g4r_16c5ab0(void);
extern "C" void g4r_16c6240(void);
extern "C" void g4r_16c63b0(void);
extern "C" void g4r_16c6b30(void);

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::staticClass  (binary VA: 0x1692b70)
// Original: hkpTriangleShape::staticClass
// ----------------------------------------------------------------------------
void * hkpTriangleShape::staticClass()
{
  return &hkpTriangleShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getSize  (binary VA: 0x16c5780)
// Original: hkpTriangleShape::getSize
// ----------------------------------------------------------------------------
int hkpTriangleShape::getSize()
{
  return 96;
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::calcSizeForSpu  (binary VA: 0x16c5790)
// Original: hkpTriangleShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpTriangleShape::calcSizeForSpu()
{
  return 96;
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getNumCollisionSpheres  (binary VA: 0x16c57a0)
// Original: hkpTriangleShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpTriangleShape::getNumCollisionSpheres(hkpTriangleShape::Self *self)
{
  return 3 * *((uint8_t *)self + 23) + 3;
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getFirstVertex  (binary VA: 0x16c57b0)
// Original: hkpTriangleShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpTriangleShape::getFirstVertex(hkpTriangleShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::convertVertexIdsToVertices  (binary VA: 0x16c57d0)
// Original: hkpTriangleShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpTriangleShape::convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c57d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getCentre  (binary VA: 0x16c58c0)
// Original: hkpTriangleShape::getCentre
// ----------------------------------------------------------------------------
void * hkpTriangleShape::getCentre(hkpTriangleShape::Self *self, hkVector4f::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16c58c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getCollisionSpheres  (binary VA: 0x16c5970)
// Original: hkpTriangleShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpTriangleShape::getCollisionSpheres(hkpTriangleShape::Self *self, hkSphere::Self *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16c5970)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::Destroy  (binary VA: 0x16c5a90)
// Original: hkpTriangleShape::~hkpTriangleShape
// ----------------------------------------------------------------------------
void hkpTriangleShape::Destroy(hkpTriangleShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::getAabb  (binary VA: 0x16c5ab0)
// Original: hkpTriangleShape::getAabb
// ----------------------------------------------------------------------------
int hkpTriangleShape::getAabb(hkpTriangleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c5ab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::Destroy_ea16c5d00  (binary VA: 0x16c5d00)
// Original: hkpTriangleShape::~hkpTriangleShape
// ----------------------------------------------------------------------------
void hkpTriangleShape::Destroy_ea16c5d00(hkpTriangleShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c5d00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::castRayBundle  (binary VA: 0x16c5d60)
// Original: hkpTriangleShape::castRayBundle
// ----------------------------------------------------------------------------
int * hkpTriangleShape::castRayBundle(int *a1, int a2, int a3, uint32_t *a4, int a5)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c5d60)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}
// Function: hkpTriangleShape::getSupportingVertex  (binary VA: 0x16c6240)
// Original: hkpTriangleShape::getSupportingVertex
// ----------------------------------------------------------------------------
int hkpTriangleShape::getSupportingVertex(float *a1, float *a2, float *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c6240)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::castRay  (binary VA: 0x16c63b0)
// Original: hkpTriangleShape::castRay
// ----------------------------------------------------------------------------
char * hkpTriangleShape::castRay(char *a1, float *a2, float *a3, int a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c63b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::weldContactPoint  (binary VA: 0x16c6b30)
// Original: hkpTriangleShape::weldContactPoint
// ----------------------------------------------------------------------------
int hkpTriangleShape::weldContactPoint(hkpTriangleShape::Self *self, uint16_t *a2, uint8_t *a3, hkVector4f::Self *a4, const hkTransformf::Self *a5, const hkpConvexShape::Self *a6, const hkTransformf::Self *a7, hkVector4f::Self *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c6b30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}



// ============================================================================
// Address:   0x16c76b0 (size: 59 bytes)
// Symbol:    _ZN16hkpTriangleShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpTriangleShape::hkpTriangleShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN16hkpTriangleShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpTriangleShape::ConstructLegacy(int a1, int a2))(hkpTriangleShape::Self * self)
{
  hkpConvexShape::ConstructLegacy(a1, a2);
  *(uint8_t *)(a1 + 8) = 2;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209A8C8);
  return (void (**)(hkpTriangleShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209A8C8));
}

