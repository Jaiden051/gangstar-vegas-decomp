#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTriangl.h"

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
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 96;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriangleShape::castRayBundle  (binary VA: 0x16c5d60)
// Original: hkpTriangleShape::castRayBundle
// ----------------------------------------------------------------------------
int * hkpTriangleShape::castRayBundle(int *a1, int a2, int a3, uint32_t *a4)
{
  int *address;
  uint32_t *v5;
  uint64_t v6; // rax
  int v7;
  uint32_t *v8;
  uint64_t v9; // rax
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  address = (int *)_emutls_get_address(&g4_emutls_v_hkMonitorStream__m_instance);
  v11 = *address;
  v5 = *(uint32_t **)(*address + 4);
  if ( (unsigned int)(uintptr_t)(v5) < *(uint32_t *)(*address + 12) )
  {
    *v5 = (uint32_t)(uintptr_t)("TtrayBundleTriangle");
    v6 = __rdtsc();
    v5[1] = v6;
    *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(v5 + 3);
  }
  v12 = a4[4];
  v14 = a4[44];
  v15 = a4[64];
  v13 = a4[24];
  hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect(a1);
  v7 = *a1;
  if ( (*a1 & 1) != 0 )
  {
    *a4 = 0;
    a4[4] = v12;
    a4[1] = 0;
    a4[2] = 0;
    a4[3] = 0;
    a4[a4[16] + 8] = -1;
  }
  if ( (v7 & 2) != 0 )
  {
    a4[24] = v13;
    a4[20] = 0;
    a4[21] = 0;
    a4[22] = 0;
    a4[23] = 0;
    a4[a4[36] + 28] = -1;
  }
  if ( (v7 & 4) != 0 )
  {
    a4[44] = v14;
    a4[40] = 0;
    a4[41] = 0;
    a4[42] = 0;
    a4[43] = 0;
    a4[a4[56] + 48] = -1;
  }
  if ( (v7 & 8) != 0 )
  {
    a4[64] = v15;
    a4[60] = 0;
    a4[61] = 0;
    a4[62] = 0;
    a4[63] = 0;
    a4[a4[76] + 68] = -1;
  }
  v8 = *(uint32_t **)(v11 + 4);
  if ( (unsigned int)(uintptr_t)(v8) < *(uint32_t *)(v11 + 12) )
  {
    *v8 = (uint32_t)(uintptr_t)("Et");
    v9 = __rdtsc();
    v8[1] = v9;
    *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(v8 + 3);
  }
  return a1;
}

// ----------------------------------------------------------------------------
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
void (**hkpTriangleShape::hkpTriangleShape(int a1, int a2))(hkpTriangleShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 2;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209A8C8);
  return (void (**)(hkpTriangleShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209A8C8));
}

