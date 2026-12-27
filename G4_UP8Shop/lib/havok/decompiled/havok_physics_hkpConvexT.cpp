#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpConvexT.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169ff50(void);
extern "C" void g4r_169ffe0(void);
extern "C" void g4r_16a00f0(void);
extern "C" void g4r_16c7900(void);
extern "C" void g4r_16c79d0(void);
extern "C" void g4r_16c7b10(void);
extern "C" void g4r_16c7e30(void);
extern "C" void g4r_16c81a0(void);
extern "C" void g4r_16c8230(void);
extern "C" void g4r_16d7a00(void);
extern "C" void g4r_16d7c30(void);
extern "C" void g4r_16d7cc0(void);
extern "C" void g4r_16d8000(void);
extern "C" void g4r_16d80d0(void);
extern "C" void g4r_16d8c30(void);
extern "C" void g4r_16d8e80(void);
extern "C" void g4r_16d90d0(void);
extern "C" void g4r_16d92a0(void);
extern "C" void g4r_16d9570(void);
extern "C" void g4r_16d9bd0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16c7890(void);





// recovered bodies (sources/Recovered)
extern "C" void g4r_16d9490(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_16c8020(void);
extern "C" void g4r_16d7a70(void);
extern "C" void g4r_16d84a0(void);

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShapeBase::staticClass  (binary VA: 0x169a050)
// Original: hkpConvexTransformShapeBase::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexTransformShapeBase::staticClass()
{
  return &hkpConvexTransformShapeBaseClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShapeBase::Destroy  (binary VA: 0x169ff50)
// Original: hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase
// ----------------------------------------------------------------------------
void hkpConvexTransformShapeBase::Destroy(hkpConvexTransformShapeBase::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169ff50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShapeBase::Destroy_ea169ffe0  (binary VA: 0x169ffe0)
// Original: hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase
// ----------------------------------------------------------------------------
void hkpConvexTransformShapeBase::Destroy_ea169ffe0(hkpConvexTransformShapeBase::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_169ffe0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShapeBase::Construct  (binary VA: 0x16a00f0)
// Original: hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
// ----------------------------------------------------------------------------
int32_t hkpConvexTransformShapeBase::Construct(int32_t a1, char a2, int a3, int a4, int a5)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a00f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::staticClass  (binary VA: 0x16a38a0)
// Original: hkpConvexTranslateShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexTranslateShape::staticClass()
{
  return &hkpConvexTranslateShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::staticClass  (binary VA: 0x16b4ab0)
// Original: hkpConvexTransformShape::staticClass
// ----------------------------------------------------------------------------
void * hkpConvexTransformShape::staticClass()
{
  return &hkpConvexTransformShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getNumCollisionSpheres  (binary VA: 0x16c7740)
// Original: hkpConvexTranslateShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::getNumCollisionSpheres(hkpConvexTranslateShape::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 52))(*((uint32_t *)self + 6));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getAabb  (binary VA: 0x16c7760)
// Original: hkpConvexTranslateShape::getAabb
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::getAabb(hkpConvexTranslateShape::Self *self, const hkTransformf::Self *a2, int64_t a3)
{
  int result;
  float v5; // xmm0_4
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm4_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  float v15; // xmm2_4
  float v16; // xmm4_4
  float v17; // xmm1_4
  float v18; // xmm4_4
  float v19; // xmm0_4

  result = (*(int (**)(uint32_t, const hkTransformf::Self *, uint32_t, uint32_t))(**((uint32_t **)self + 6) + 24))(
             *((uint32_t *)self + 6),
             a2,
             a3,
             HIDWORD(a3));
  v5 = *((float *)self + 8);
  v6 = *((float *)self + 9);
  v7 = *((float *)self + 10);
  v8 = (float)((float)(*(float *)a2 * v5) + (float)(*((float *)a2 + 4) * v6)) + (float)(*((float *)a2 + 8) * v7);
  v9 = (float)((float)(*((float *)a2 + 1) * v5) + (float)(*((float *)a2 + 5) * v6)) + (float)(*((float *)a2 + 9) * v7);
  v10 = (float)((float)(*((float *)a2 + 2) * v5) + (float)(*((float *)a2 + 6) * v6)) + (float)(*((float *)a2 + 10) * v7);
  v11 = (float)((float)(v5 * *((float *)a2 + 3)) + (float)(v6 * *((float *)a2 + 7))) + (float)(v7 * *((float *)a2 + 11));
  v12 = *(float *)HIDWORD(a3) + v8;
  v13 = v8 + *(float *)(HIDWORD(a3) + 16);
  *(float *)HIDWORD(a3) = v12;
  v14 = *(float *)(HIDWORD(a3) + 4) + v9;
  *(float *)(HIDWORD(a3) + 16) = v13;
  v15 = v9 + *(float *)(HIDWORD(a3) + 20);
  *(float *)(HIDWORD(a3) + 4) = v14;
  v16 = *(float *)(HIDWORD(a3) + 8) + v10;
  *(float *)(HIDWORD(a3) + 20) = v15;
  v17 = v10 + *(float *)(HIDWORD(a3) + 24);
  *(float *)(HIDWORD(a3) + 8) = v16;
  v18 = *(float *)(HIDWORD(a3) + 12) + v11;
  *(float *)(HIDWORD(a3) + 24) = v17;
  v19 = v11 + *(float *)(HIDWORD(a3) + 28);
  *(float *)(HIDWORD(a3) + 12) = v18;
  *(float *)(HIDWORD(a3) + 28) = v19;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getMaximumProjection  (binary VA: 0x16c7890)
// Original: hkpConvexTranslateShape::getMaximumProjection
// ----------------------------------------------------------------------------
long double hkpConvexTranslateShape::getMaximumProjection(hkpConvexTranslateShape::Self *self, const hkVector4f::Self *a2)
{
  return reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_16c7890)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::calcSizeForSpu  (binary VA: 0x16c7900)
// Original: hkpConvexTranslateShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::calcSizeForSpu(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16c7900)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getSupportingVertex  (binary VA: 0x16c7970)
// Original: hkpConvexTranslateShape::getSupportingVertex
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::getSupportingVertex(int a1, int a2, float *a3)
{
  int result;

  result = (*(int (**)(uint32_t, int, float *))(**(uint32_t **)(a1 + 24) + 40))(*(uint32_t *)(a1 + 24), a2, a3);
  *a3 = *a3 + *(float *)(a1 + 32);
  a3[1] = a3[1] + *(float *)(a1 + 36);
  a3[2] = a3[2] + *(float *)(a1 + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::convertVertexIdsToVertices  (binary VA: 0x16c79d0)
// Original: hkpConvexTranslateShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::convertVertexIdsToVertices(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c79d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getCentre  (binary VA: 0x16c7a50)
// Original: hkpConvexTranslateShape::getCentre
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::getCentre(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2)
{
  int result;

  result = (*(int (**)(uint32_t, hkVector4f::Self *))(**((uint32_t **)self + 6) + 48))(*((uint32_t *)self + 6), a2);
  *(float *)a2 = *(float *)a2 + *((float *)self + 8);
  *((float *)a2 + 1) = *((float *)a2 + 1) + *((float *)self + 9);
  *((float *)a2 + 2) = *((float *)a2 + 2) + *((float *)self + 10);
  *((float *)a2 + 3) = *((float *)a2 + 3) + *((float *)self + 11);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getFirstVertex  (binary VA: 0x16c7ab0)
// Original: hkpConvexTranslateShape::getFirstVertex
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::getFirstVertex(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2)
{
  int result;

  result = (*(int (**)(uint32_t, hkVector4f::Self *))(**((uint32_t **)self + 6) + 76))(*((uint32_t *)self + 6), a2);
  *(float *)a2 = *(float *)a2 + *((float *)self + 8);
  *((float *)a2 + 1) = *((float *)a2 + 1) + *((float *)self + 9);
  *((float *)a2 + 2) = *((float *)a2 + 2) + *((float *)self + 10);
  *((float *)a2 + 3) = *((float *)a2 + 3) + *((float *)self + 11);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getCollisionSpheres  (binary VA: 0x16c7b10)
// Original: hkpConvexTranslateShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpConvexTranslateShape::getCollisionSpheres(hkpConvexTranslateShape::Self *self, hkSphere::Self *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16c7b10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::getContainer  (binary VA: 0x16c7e20)
// Original: hkpConvexTranslateShape::getContainer
// ----------------------------------------------------------------------------
char * hkpConvexTranslateShape::getContainer(hkpConvexTranslateShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::castRayWithCollector  (binary VA: 0x16c7e30)
// Original: hkpConvexTranslateShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::castRayWithCollector(int a1, float *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c7e30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::castRay  (binary VA: 0x16c8020)
// Original: hkpConvexTranslateShape::castRay
// ----------------------------------------------------------------------------
int hkpConvexTranslateShape::castRay(uint8_t *a1, int a2, float *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16c8020)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::Destroy  (binary VA: 0x16c81a0)
// Original: hkpConvexTranslateShape::~hkpConvexTranslateShape
// ----------------------------------------------------------------------------
void hkpConvexTranslateShape::Destroy(hkpConvexTranslateShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c81a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTranslateShape::Destroy_ea16c8230  (binary VA: 0x16c8230)
// Original: hkpConvexTranslateShape::~hkpConvexTranslateShape
// ----------------------------------------------------------------------------
void hkpConvexTranslateShape::Destroy_ea16c8230(hkpConvexTranslateShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16c8230)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x16c8300 (size: 71 bytes)
// Symbol:    _ZN23hkpConvexTranslateShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexTranslateShape::hkpConvexTranslateShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN23hkpConvexTranslateShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpConvexTranslateShape::hkpConvexTranslateShape(
        int a1,
        int a2))(hkpConvexTranslateShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 10;
  *(uint32_t *)(a1 + 20) = ((uint32_t)(uintptr_t)&off_20994E8);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209A948);
  return (void (**)(hkpConvexTranslateShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209A948));
}
// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getNumCollisionSpheres  (binary VA: 0x16d79d0)
// Original: hkpConvexTransformShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::getNumCollisionSpheres(hkpConvexTransformShape::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 6) + 52))(*((uint32_t *)self + 6));
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getContainer  (binary VA: 0x16d79f0)
// Original: hkpConvexTransformShape::getContainer
// ----------------------------------------------------------------------------
char * hkpConvexTransformShape::getContainer(hkpConvexTransformShape::Self *self)
{
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::calcSizeForSpu  (binary VA: 0x16d7a00)
// Original: hkpConvexTransformShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::calcSizeForSpu(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16d7a00)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::castRayWithCollector  (binary VA: 0x16d7a70)
// Original: hkpConvexTransformShape::castRayWithCollector
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::castRayWithCollector(int *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d7a70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::Destroy  (binary VA: 0x16d7c30)
// Original: hkpConvexTransformShape::~hkpConvexTransformShape
// ----------------------------------------------------------------------------
void hkpConvexTransformShape::Destroy(hkpConvexTransformShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d7c30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getAabb  (binary VA: 0x16d7cc0)
// Original: hkpConvexTransformShape::getAabb
// ----------------------------------------------------------------------------
hkTransformf::Self * hkpConvexTransformShape::getAabb(hkpConvexTransformShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d7cc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::Destroy_ea16d8000  (binary VA: 0x16d8000)
// Original: hkpConvexTransformShape::~hkpConvexTransformShape
// ----------------------------------------------------------------------------
void hkpConvexTransformShape::Destroy_ea16d8000(hkpConvexTransformShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d8000)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getSupportingVertex  (binary VA: 0x16d80d0)
// Original: hkpConvexTransformShape::getSupportingVertex
// ----------------------------------------------------------------------------
void * hkpConvexTransformShape::getSupportingVertex(int a1, float *a2, float *a3)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16d80d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::castRay  (binary VA: 0x16d84a0)
// Original: hkpConvexTransformShape::castRay
// ----------------------------------------------------------------------------
uint8_t * hkpConvexTransformShape::castRay(int a1, int a2, int a3, int a4)
{
  return (uint8_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d84a0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getCentre  (binary VA: 0x16d8c30)
// Original: hkpConvexTransformShape::getCentre
// ----------------------------------------------------------------------------
void * hkpConvexTransformShape::getCentre(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d8c30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getFirstVertex  (binary VA: 0x16d8e80)
// Original: hkpConvexTransformShape::getFirstVertex
// ----------------------------------------------------------------------------
void * hkpConvexTransformShape::getFirstVertex(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d8e80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::convertVertexIdsToVertices  (binary VA: 0x16d90d0)
// Original: hkpConvexTransformShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
float * hkpConvexTransformShape::convertVertexIdsToVertices(int a1, int a2, int a3, float *a4)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d90d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::getCollisionSpheres  (binary VA: 0x16d92a0)
// Original: hkpConvexTransformShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpConvexTransformShape::getCollisionSpheres(hkpConvexTransformShape::Self *self, hkSphere::Self *a2)
{
  return (hkSphere::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d92a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::Construct  (binary VA: 0x16d9490)
// Original: hkpConvexTransformShape::hkpConvexTransformShape
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::Construct(uint32_t *a1, int a2, hkTransformf::Self *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d9490)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x16d9520 (size: 71 bytes)
// Symbol:    _ZN23hkpConvexTransformShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpConvexTransformShape::hkpConvexTransformShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN23hkpConvexTransformShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpConvexTransformShape::Construct(
        int a1,
        int a2))(hkpConvexTransformShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 11;
  *(uint32_t *)(a1 + 20) = ((uint32_t)(uintptr_t)&off_20994E8);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209B2A8);
  return (void (**)(hkpConvexTransformShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209B2A8));
}
// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::setTransform  (binary VA: 0x16d9570)
// Original: hkpConvexTransformShape::setTransform
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::setTransform(hkpConvexTransformShape::Self *self, const hkQsTransformf::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d9570)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexTransformShape::Construct  (binary VA: 0x16d9bd0)
// Original: hkpConvexTransformShape::hkpConvexTransformShape
// ----------------------------------------------------------------------------
int hkpConvexTransformShape::Construct(hkpConvexTransformShape::Self *a1, int a2, hkQsTransformf::Self *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d9bd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


