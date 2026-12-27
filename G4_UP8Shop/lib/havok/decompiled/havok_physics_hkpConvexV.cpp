#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexV.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7890(void);
extern "C" void g4r_16b7a10(void);
extern "C" void g4r_16b7c20(void);
extern "C" void g4r_16b7dc0(void);
extern "C" void g4r_16d24a0(void);
extern "C" void g4r_16d26c0(void);
extern "C" void g4r_16d2770(void);
extern "C" void g4r_16d2a50(void);
extern "C" void g4r_16d2d40(void);
extern "C" void g4r_16d3cc0(void);
extern "C" void g4r_16d4450(void);
extern "C" void g4r_16d44d0(void);
extern "C" void g4r_16d4680(void);
extern "C" void g4r_16d4760(void);
extern "C" void g4r_16d4be0(void);
extern "C" void g4r_16d5220(void);
extern "C" void g4r_16d5820(void);
extern "C" void g4r_16ec6f0(void);
extern "C" void g4r_16ec7a0(void);
extern "C" void g4r_16ec890(void);
extern "C" void g4r_16ec980(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d4d30(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7ab0(void);
extern "C" void g4r_16b7e50(void);
extern "C" void g4r_16d58e0(void);
extern "C" void g4r_16e8a10(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7ab0(void);
extern "C" void g4r_16b7e50(void);
extern "C" void g4r_16d58e0(void);
extern "C" void g4r_16e8a10(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::staticClass  (binary VA: 0x1693870)
// Original: hkpConvexVerticesShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexVerticesShape::staticClass()
{
  return &hkpConvexVerticesShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::staticClass  (binary VA: 0x169eaf0)
// Original: hkpConvexVerticesConnectivity::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexVerticesConnectivity::staticClass()
{
  return &hkpConvexVerticesConnectivityClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::createGeometry  (binary VA: 0x16b7460)
// Original: hkpConvexVerticesConnectivityUtil::createGeometry
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  int address;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v3 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   32);
  v3[1] = -65535;
  v14 = v3;
  *v3 = ((uint32_t)(uintptr_t)&off_20586B8);
  v3[2] = 0;
  v3[3] = 0;
  v3[4] = 0x80000000;
  v3[5] = 0;
  v3[6] = 0;
  v3[7] = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(v3 + 2));
  v17 = 0;
  v20 = 0;
  v4 = v14;
  v21 = *((uint32_t *)a2 + 6);
  if ( v21 > 0 )
  {
    v5 = v14;
    do
    {
      v18 = *(uint8_t *)(*((uint32_t *)a2 + 5) + v17);
      v6 = *((uint32_t *)a2 + 2);
      v15 = *(uint16_t *)(v6 + 2 * v20);
      if ( v18 > 2 )
      {
        v7 = v5[6];
        v16 = 2 * *(uint8_t *)(*((uint32_t *)a2 + 5) + v17) - 4;
        v8 = 0;
        while ( 1 )
        {
          v10 = 2 * v20 + v8 + v6;
          v11 = *(uint16_t *)(v10 + 4);
          v12 = *(uint16_t *)(v10 + 2);
          if ( (v5[7] & 0x3FFFFFFF) == v7 )
          {
            v19 = *(uint16_t *)(v10 + 2);
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(v5 + 5),
              16,
              v15);
            v7 = v5[6];
            v12 = v19;
          }
          v9 = (int *)(v5[5] + 16 * v7);
          v8 += 2;
          *v9 = v15;
          v9[1] = v12;
          v9[2] = v11;
          v9[3] = -1;
          v7 = v5[6] + 1;
          v5[6] = v7;
          if ( v8 == v16 )
            break;
          v6 = *((uint32_t *)a2 + 2);
        }
      }
      ++v17;
      v20 += v18;
    }
    while ( v17 != v21 );
    return v5;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::createGeometry  (binary VA: 0x16b7610)
// Original: hkpConvexVerticesConnectivityUtil::createGeometry
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkpConvexVerticesConnectivity::Self *a3)
{
  int address;
  uint32_t *v4;
  uint32_t *v5;
  int i;
  float *v7;
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  uint32_t *v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  int v30;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v4 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                   *(uint32_t *)(*(uint32_t *)address + 44),
                   32);
  v4[1] = -65535;
  v23 = v4;
  *v4 = ((uint32_t)(uintptr_t)&off_20586B8);
  v4[2] = 0;
  v4[3] = 0;
  v4[4] = 0x80000000;
  v4[5] = 0;
  v4[6] = 0;
  v4[7] = 0x80000000;
  hkpConvexVerticesShape::getOriginalVertices(self, (hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(v4 + 2));
  v5 = v23;
  for ( i = 0; (int32_t)v23[3] > i; v7[3] = (float)(v12 + v13) + *((float *)a3 + 15) )
  {
    v7 = (float *)(v23[2] + 16 * i++);
    v8 = v7[1];
    v9 = v7[2];
    v10 = (float)((float)(*((float *)a3 + 1) * *v7) + (float)(*((float *)a3 + 5) * v8))
        + (float)(*((float *)a3 + 9) * v9);
    v11 = (float)((float)(*((float *)a3 + 2) * *v7) + (float)(*((float *)a3 + 6) * v8))
        + (float)(*((float *)a3 + 10) * v9);
    v12 = (float)(*((float *)a3 + 3) * *v7) + (float)(*((float *)a3 + 7) * v8);
    v13 = *((float *)a3 + 11) * v9;
    *v7 = (float)((float)((float)(*v7 * *(float *)a3) + (float)(v8 * *((float *)a3 + 4)))
                + (float)(v9 * *((float *)a3 + 8)))
        + *((float *)a3 + 12);
    v7[1] = v10 + *((float *)a3 + 13);
    v7[2] = v11 + *((float *)a3 + 14);
  }
  v26 = 0;
  v29 = 0;
  v14 = v23;
  v30 = *((uint32_t *)a2 + 6);
  if ( v30 > 0 )
  {
    do
    {
      v27 = *(uint8_t *)(*((uint32_t *)a2 + 5) + v26);
      v15 = *((uint32_t *)a2 + 2);
      v24 = *(uint16_t *)(v15 + 2 * v29);
      if ( v27 > 2 )
      {
        v16 = v14[6];
        v17 = 0;
        v25 = 2 * *(uint8_t *)(*((uint32_t *)a2 + 5) + v26) - 4;
        while ( 1 )
        {
          v19 = 2 * v29 + v17 + v15;
          v20 = *(uint16_t *)(v19 + 4);
          v21 = *(uint16_t *)(v19 + 2);
          if ( (v14[7] & 0x3FFFFFFF) == v16 )
          {
            v28 = *(uint16_t *)(v19 + 2);
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(v14 + 5),
              16,
              v24);
            v16 = v14[6];
            v21 = v28;
          }
          v18 = (int *)(v14[5] + 16 * v16);
          v17 += 2;
          *v18 = v24;
          v18[1] = v21;
          v18[2] = v20;
          v18[3] = -1;
          v16 = v14[6] + 1;
          v14[6] = v16;
          if ( v17 == v25 )
            break;
          v15 = *((uint32_t *)a2 + 2);
        }
      }
      ++v26;
      v29 += v27;
    }
    while ( v26 != v30 );
    return v14;
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::findConnectivity  (binary VA: 0x16b7890)
// Original: hkpConvexVerticesConnectivityUtil::findConnectivity
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::findConnectivity(hkpConvexVerticesConnectivityUtil::Self *self)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16b7890)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::ensureConnectivity  (binary VA: 0x16b7a10)
// Original: hkpConvexVerticesConnectivityUtil::ensureConnectivity
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivityUtil::Self * hkpConvexVerticesConnectivityUtil::ensureConnectivity(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  return (hkpConvexVerticesConnectivityUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b7a10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::ensureConnectivityAll  (binary VA: 0x16b7ab0)
// Original: hkpConvexVerticesConnectivityUtil::ensureConnectivityAll
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivityUtil::Self * hkpConvexVerticesConnectivityUtil::ensureConnectivityAll(hkpConvexVerticesConnectivityUtil::Self *self, const hkpShape::Self *a2)
{
  return (hkpConvexVerticesConnectivityUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b7ab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::calculateVolume  (binary VA: 0x16b7c20)
// Original: hkpConvexVerticesConnectivityUtil::calculateVolume
// ----------------------------------------------------------------------------
long double hkpConvexVerticesConnectivityUtil::calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkArrayBase<hkVector4f::Self> *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_16b7c20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::calculateVolume  (binary VA: 0x16b7dc0)
// Original: hkpConvexVerticesConnectivityUtil::calculateVolume
// ----------------------------------------------------------------------------
long double hkpConvexVerticesConnectivityUtil::calculateVolume(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_16b7dc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::cut  (binary VA: 0x16b7e50)
// Original: hkpConvexVerticesConnectivityUtil::cut
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesConnectivityUtil::cut(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkVector4f::Self *a3, float a4)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b7e50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getSize  (binary VA: 0x16d2440)
// Original: hkpConvexVerticesShape::getSize
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::getSize()
{
  return 112;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::calcSizeForSpu  (binary VA: 0x16d2450)
// Original: hkpConvexVerticesShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::calcSizeForSpu()
{
  return 112;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getNumCollisionSpheres  (binary VA: 0x16d2460)
// Original: hkpConvexVerticesShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::getNumCollisionSpheres(hkpConvexVerticesShape::Self *self)
{
  return *((uint32_t *)self + 19);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getFirstVertex  (binary VA: 0x16d2470)
// Original: hkpConvexVerticesShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpConvexVerticesShape::getFirstVertex(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2)
{
  int *v3;
  int v4; // xmm1_4
  int v5; // xmm2_4
  int v6; // xmm0_4

  v3 = *((int **)self + 16);
  v4 = v3[8];
  v5 = v3[4];
  v6 = *v3;
  *((uint32_t *)a2 + 3) = 0;
  *(uint32_t *)a2 = v6;
  *((uint32_t *)a2 + 1) = v5;
  *((uint32_t *)a2 + 2) = v4;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getAabb  (binary VA: 0x16d24a0)
// Original: hkpConvexVerticesShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpConvexVerticesShape::getAabb(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d24a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::convertVertexIdsToVertices  (binary VA: 0x16d26c0)
// Original: hkpConvexVerticesShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d26c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getCentre  (binary VA: 0x16d2750)
// Original: hkpConvexVerticesShape::getCentre
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpConvexVerticesShape::getCentre(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 15);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getCollisionSpheres  (binary VA: 0x16d2770)
// Original: hkpConvexVerticesShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpConvexVerticesShape::getCollisionSpheres(hkpConvexVerticesShape::Self *self, hkSphere::Self *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d2770)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getSupportingVertex  (binary VA: 0x16d2a50)
// Original: hkpConvexVerticesShape::getSupportingVertex
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesShape::getSupportingVertex(int a1, float *a2, uint32_t *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16d2a50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Destroy  (binary VA: 0x16d2d40)
// Original: hkpConvexVerticesShape::~hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Destroy(hkpConvexVerticesShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d2d40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Destroy_ea16d2e30  (binary VA: 0x16d2e30)
// Original: hkpConvexVerticesShape::~hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Destroy_ea16d2e30(hkpConvexVerticesShape::Self *self)
{
  int v1;
  int v2;

  hkpConvexVerticesShape::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 112;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::castRay  (binary VA: 0x16d3cc0)
// Original: hkpConvexVerticesShape::castRay
// ----------------------------------------------------------------------------
bool * hkpConvexVerticesShape::castRay(bool *a1, int a2, int a3, uint32_t *a4)
{
  return (bool *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d3cc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d4450)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *self, float a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16d4450)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d44d0)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *self, hkFourTransposedPointsf::Self *a2, int a3, hkVector4f::Self *a4, int a5, const hkAabb::Self *a6, float a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d44d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, COERCE_UNSIGNED_INT(a7));
}



// ============================================================================
// Address:   0x16d4630 (size: 65 bytes)
// Symbol:    _ZN22hkpConvexVerticesShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexVerticesShape::hkpConvexVerticesShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN22hkpConvexVerticesShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpConvexVerticesShape::Construct(
        int a1,
        int a2))(hkpConvexVerticesShape::Self * self)
{
  void (**result)(hkpConvexVerticesShape::Self *);

  hkpConvexShape::hkpConvexShape(a1, a2);
  result = (void (**)(hkpConvexVerticesShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209B068));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B068);
  if ( a2 != 0 )
    *(uint8_t *)(a1 + 8) = 5;
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getOriginalVertices  (binary VA: 0x16d4680)
// Original: hkpConvexVerticesShape::getOriginalVertices
// ----------------------------------------------------------------------------
hkArrayUtil::Self * hkpConvexVerticesShape::getOriginalVertices(hkpConvexVerticesShape::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2)
{
  return (hkArrayUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d4680)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::copyVertexData  (binary VA: 0x16d4760)
// Original: hkpConvexVerticesShape::copyVertexData
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::copyVertexData(hkpConvexVerticesShape::Self *self, hkAabbUtil::Self *a2, int a3, float *a4)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d4760)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16d4be0)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::Construct(hkpConvexVerticesShape::Self *a1, int a2, int *a3, int a4)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d4be0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::getPlaneEquations  (binary VA: 0x16d4d20)
// Original: hkpConvexVerticesShape::getPlaneEquations
// ----------------------------------------------------------------------------
char * hkpConvexVerticesShape::getPlaneEquations(hkpConvexVerticesShape::Self *self)
{
  return (char *)self + 84;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::transformVerticesAndPlaneEquations  (binary VA: 0x16d4d30)
// Original: hkpConvexVerticesShape::transformVerticesAndPlaneEquations
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::transformVerticesAndPlaneEquations(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, hkAabbUtil::Self *a16, float *a17, signed int a18, char *a19, int a20)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d4d30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::sortPlanes  (binary VA: 0x16d5220)
// Original: hkpConvexVerticesShape::sortPlanes
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::sortPlanes(hkpConvexVerticesShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d5220)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::setConnectivity  (binary VA: 0x16d5820)
// Original: hkpConvexVerticesShape::setConnectivity
// ----------------------------------------------------------------------------
int hkpConvexVerticesShape::setConnectivity(hkpConvexVerticesShape::Self *self, const hkpConvexVerticesConnectivity::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16d5820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::setPlaneEquations  (binary VA: 0x16d58e0)
// Original: hkpConvexVerticesShape::setPlaneEquations
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpConvexVerticesShape::setPlaneEquations(hkpConvexVerticesShape::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d58e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x16e89c0 (size: 70 bytes)
// Symbol:    _ZN22hkpConvexVerticesShape11BuildConfigC1Ev
// Demangled: hkpConvexVerticesShape::BuildConfig::BuildConfig(void)
// ============================================================================
// Alternative name is '_ZN22hkpConvexVerticesShape11BuildConfigC2Ev'
hkpConvexVerticesShape::BuildConfig::Self *hkpConvexVerticesShape::BuildConfig::Construct(
        hkpConvexVerticesShape::BuildConfig::Self *self)
{
  int v2; // xmm0_4

  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 1;
  *((uint8_t *)self + 2) = 0;
  *((uint32_t *)self + 2) = 0;
  v2 = hkConvexShapeDefaultRadius;
  *((uint32_t *)self + 3) = 1028443341;
  *((uint32_t *)self + 1) = v2;
  *((uint32_t *)self + 4) = 1032805417;
  *((uint32_t *)self + 5) = -1110651699;
  return self;
}
// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesShape::Construct  (binary VA: 0x16e8a10)
// Original: hkpConvexVerticesShape::hkpConvexVerticesShape
// ----------------------------------------------------------------------------
void hkpConvexVerticesShape::Construct(hkpConvexVerticesConnectivity::Self *a1, hkpConvexVerticesConnectivity::Self *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e8a10)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::clear  (binary VA: 0x16ec6d0)
// Original: hkpConvexVerticesConnectivity::clear
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivity::Self * hkpConvexVerticesConnectivity::clear(hkpConvexVerticesConnectivity::Self *self)
{
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::Destroy  (binary VA: 0x16ec6f0)
// Original: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity
// ----------------------------------------------------------------------------
void hkpConvexVerticesConnectivity::Destroy(hkpConvexVerticesConnectivity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16ec6f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::Destroy_ea16ec7a0  (binary VA: 0x16ec7a0)
// Original: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity
// ----------------------------------------------------------------------------
void hkpConvexVerticesConnectivity::Destroy_ea16ec7a0(hkpConvexVerticesConnectivity::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16ec7a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::addFace  (binary VA: 0x16ec890)
// Original: hkpConvexVerticesConnectivity::addFace
// ----------------------------------------------------------------------------
int hkpConvexVerticesConnectivity::addFace(hkpConvexVerticesConnectivity::Self *self, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ec890)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivity::isClosed  (binary VA: 0x16ec980)
// Original: hkpConvexVerticesConnectivity::isClosed
// ----------------------------------------------------------------------------
hkpConvexVerticesConnectivity::Self * hkpConvexVerticesConnectivity::isClosed(hkpConvexVerticesConnectivity::Self *self, uint32_t *a2)
{
  return (hkpConvexVerticesConnectivity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ec980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


