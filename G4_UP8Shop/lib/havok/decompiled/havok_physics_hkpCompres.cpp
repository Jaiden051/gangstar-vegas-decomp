#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpCompres.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ffa50(void);
extern "C" void g4r_17021d0(void);
extern "C" void g4r_1702ae0(void);
extern "C" void g4r_1adb150(void);
extern "C" void g4r_1adb410(void);
extern "C" void g4r_1adb4f0(void);
extern "C" void g4r_1adb550(void);
extern "C" void g4r_1adc020(void);
extern "C" void g4r_1adc280(void);
extern "C" void g4r_1adc4c0(void);
extern "C" void g4r_1adc610(void);
extern "C" void g4r_1adc940(void);
extern "C" void g4r_1add5f0(void);
extern "C" void g4r_1adda40(void);
extern "C" void g4r_1addb80(void);
extern "C" void g4r_1ade030(void);
extern "C" void g4r_1ade170(void);
extern "C" void g4r_1ae0d80(void);
extern "C" void g4r_1ae14b0(void);
extern "C" void g4r_1ae1810(void);
extern "C" void g4r_1ae18a0(void);
extern "C" void g4r_1ae1af0(void);
extern "C" void g4r_1ae1b40(void);
extern "C" void g4r_1ae2630(void);
extern "C" void g4r_1ae2c90(void);
extern "C" void g4r_1ae4d80(void);
extern "C" void g4r_1ae5990(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ffab0(void);
extern "C" void g4r_16ffbb0(void);
extern "C" void g4r_16ffe50(void);
extern "C" void g4r_17003b0(void);
extern "C" void g4r_1700af0(void);
extern "C" void g4r_1700bf0(void);
extern "C" void g4r_1700e90(void);
extern "C" void g4r_1701080(void);
extern "C" void g4r_1701d90(void);
extern "C" void g4r_1702110(void);
extern "C" void g4r_1702210(void);
extern "C" void g4r_1702290(void);
extern "C" void g4r_1702680(void);
extern "C" void g4r_1702a00(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1700900(void);
extern "C" void g4r_1702460(void);
extern "C" void g4r_1702850(void);
extern "C" void g4r_1adaca0(void);
extern "C" void g4r_1ae1310(void);
extern "C" void g4r_1ae53d0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1700900(void);
extern "C" void g4r_1702460(void);
extern "C" void g4r_1702850(void);
extern "C" void g4r_1adaca0(void);
extern "C" void g4r_1ae1310(void);

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::staticClass  (binary VA: 0x16c1e70)
// Original: hkpCompressedMeshShape::Chunk::staticClass
// ----------------------------------------------------------------------------
void * hkpCompressedMeshShape::Chunk::staticClass()
{
  return &hkpCompressedMeshShapeChunkClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::BigTriangle::staticClass  (binary VA: 0x16c1e90)
// Original: hkpCompressedMeshShape::BigTriangle::staticClass
// ----------------------------------------------------------------------------
void * hkpCompressedMeshShape::BigTriangle::staticClass()
{
  return &hkpCompressedMeshShapeBigTriangleClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::ConvexPiece::staticClass  (binary VA: 0x16c1eb0)
// Original: hkpCompressedMeshShape::ConvexPiece::staticClass
// ----------------------------------------------------------------------------
void * hkpCompressedMeshShape::ConvexPiece::staticClass()
{
  return &hkpCompressedMeshShapeConvexPieceClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::staticClass  (binary VA: 0x16c1ed0)
// Original: hkpCompressedMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpCompressedMeshShape::staticClass()
{
  return &hkpCompressedMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getFirstKey  (binary VA: 0x16ffa10)
// Original: hkpCompressedMeshShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getFirstKey(hkpCompressedMeshShape::Self *self)
{
  return G4_VCALL<int>(self, 92, -1);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::calcSizeForSpu  (binary VA: 0x16ffa40)
// Original: hkpCompressedMeshShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::calcSizeForSpu()
{
  return 224;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::setWeldingInfo  (binary VA: 0x16ffa50)
// Original: hkpCompressedMeshShape::setWeldingInfo
// ----------------------------------------------------------------------------
hkpCompressedMeshShape::Self * hkpCompressedMeshShape::setWeldingInfo(hkpCompressedMeshShape::Self *self, unsigned int a2, int16_t a3)
{
  return (hkpCompressedMeshShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16ffa50)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::initWeldingInfo  (binary VA: 0x16ffab0)
// Original: hkpCompressedMeshShape::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::initWeldingInfo(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16ffab0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getAabb  (binary VA: 0x16ffbb0)
// Original: hkpCompressedMeshShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpCompressedMeshShape::getAabb(hkpCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16ffbb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Destroy  (binary VA: 0x16ffe50)
// Original: hkpCompressedMeshShape::~hkpCompressedMeshShape
// ----------------------------------------------------------------------------
void hkpCompressedMeshShape::Destroy(hkpCompressedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16ffe50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Destroy_ea17003b0  (binary VA: 0x17003b0)
// Original: hkpCompressedMeshShape::~hkpCompressedMeshShape
// ----------------------------------------------------------------------------
void hkpCompressedMeshShape::Destroy_ea17003b0(hkpCompressedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17003b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Construct  (binary VA: 0x1700900)
// Original: hkpCompressedMeshShape::hkpCompressedMeshShape
// ----------------------------------------------------------------------------
void hkpCompressedMeshShape::Construct(hkpCompressedMeshShape::Self *self, int a2, float a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1700900)((uint32_t)(uintptr_t)self, (uint32_t)a2, COERCE_UNSIGNED_INT(a3));
}



// ============================================================================
// Address:   0x1700a80 (size: 108 bytes)
// Symbol:    _ZN22hkpCompressedMeshShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpCompressedMeshShape::hkpCompressedMeshShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN22hkpCompressedMeshShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpCompressedMeshShape::Construct(
        int a1,
        int a2))(hkpCompressedMeshShape::Self * self)
{
  void (**result)(hkpCompressedMeshShape::Self *);

  hkpShapeCollection::Construct(a1, a2);
  result = (void (**)(hkpCompressedMeshShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_209BCD8));
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_209BC68);
  *(uint32_t *)(a1 + 16) = ((uint32_t)(uintptr_t)&off_209BCD8);
  if ( a2 != 0 )
  {
    result = *(void (***)(hkpCompressedMeshShape::Self *))(a1 + 208);
    *(uint8_t *)(a1 + 8) = 15;
    *(uint8_t *)(a1 + 21) = 6;
    if ( result != nullptr )
    {
      result = *(void (***)(hkpCompressedMeshShape::Self *))(a1 + 204);
      *(uint16_t *)(a1 + 200) = 8;
      *(uint32_t *)(a1 + 196) = (uint32_t)(uintptr_t)(result);
    }
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::getNextIndex  (binary VA: 0x1700af0)
// Original: hkpCompressedMeshShape::Chunk::getNextIndex
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::Chunk::getNextIndex(hkpCompressedMeshShape::Chunk::Self *self, int a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1700af0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getNextKey  (binary VA: 0x1700bf0)
// Original: hkpCompressedMeshShape::getNextKey
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getNextKey(hkpCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1700bf0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::getTriangle  (binary VA: 0x1700e90)
// Original: hkpCompressedMeshShape::Chunk::getTriangle
// ----------------------------------------------------------------------------
hkpCompressedMeshShape::Chunk::Self * hkpCompressedMeshShape::Chunk::getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, int a3, int a4, float a5, hkVector4f::Self *a6, hkVector4f::Self *a7, hkVector4f::Self *a8)
{
  return (hkpCompressedMeshShape::Chunk::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1700e90)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, COERCE_UNSIGNED_INT(a5), (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getChildShape  (binary VA: 0x1701080)
// Original: hkpCompressedMeshShape::getChildShape
// ----------------------------------------------------------------------------
hkpConvexVerticesShape::Self * hkpCompressedMeshShape::getChildShape(int a1, unsigned int a2, hkpConvexVerticesShape::Self *a3)
{
  return (hkpConvexVerticesShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1701080)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::getNumTriangles  (binary VA: 0x1701d90)
// Original: hkpCompressedMeshShape::Chunk::getNumTriangles
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::Chunk::getNumTriangles(hkpCompressedMeshShape::Chunk::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1701d90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::isValidShapeKey  (binary VA: 0x1702110)
// Original: hkpCompressedMeshShape::isValidShapeKey
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::isValidShapeKey(hkpCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1702110)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::setShapeKeyBitsPerIndex  (binary VA: 0x17021d0)
// Original: hkpCompressedMeshShape::setShapeKeyBitsPerIndex
// ----------------------------------------------------------------------------
hkpCompressedMeshShape::Self * hkpCompressedMeshShape::setShapeKeyBitsPerIndex(hkpCompressedMeshShape::Self *self, int a2)
{
  return (hkpCompressedMeshShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17021d0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::getTriangle  (binary VA: 0x1702210)
// Original: hkpCompressedMeshShape::Chunk::getTriangle
// ----------------------------------------------------------------------------
hkpCompressedMeshShape::Chunk::Self * hkpCompressedMeshShape::Chunk::getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, float a3, hkVector4f::Self *a4, hkVector4f::Self *a5, hkVector4f::Self *a6)
{
  return (hkpCompressedMeshShape::Chunk::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1702210)((uint32_t)(uintptr_t)self, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::Chunk::getVertices  (binary VA: 0x1702290)
// Original: hkpCompressedMeshShape::Chunk::getVertices
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::Chunk::getVertices(hkpCompressedMeshShape::Chunk::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1702290)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getChunkAabb  (binary VA: 0x1702460)
// Original: hkpCompressedMeshShape::getChunkAabb
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getChunkAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::Chunk::Self *a2, hkAabb::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1702460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::ConvexPiece::getVertices  (binary VA: 0x1702680)
// Original: hkpCompressedMeshShape::ConvexPiece::getVertices
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::ConvexPiece::getVertices(hkpCompressedMeshShape::ConvexPiece::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1702680)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getConvexPieceAabb  (binary VA: 0x1702850)
// Original: hkpCompressedMeshShape::getConvexPieceAabb
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getConvexPieceAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::ConvexPiece::Self *a2, hkAabb::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1702850)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getMaterial  (binary VA: 0x1702a00)
// Original: hkpCompressedMeshShape::getMaterial
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getMaterial(hkpCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1702a00)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShape::getCollisionFilterInfo  (binary VA: 0x1702ae0)
// Original: hkpCompressedMeshShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpCompressedMeshShape::getCollisionFilterInfo(hkpCompressedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1702ae0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::MappingTree::Destroy  (binary VA: 0x1adaca0)
// Original: hkpCompressedMeshShapeBuilder::MappingTree::~MappingTree
// ----------------------------------------------------------------------------
void hkpCompressedMeshShapeBuilder::MappingTree::Destroy(hkpCompressedMeshShapeBuilder::MappingTree::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1adaca0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::createMeshShape  (binary VA: 0x1adb150)
// Original: hkpCompressedMeshShapeBuilder::createMeshShape
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::createMeshShape(uint32_t *a1, int a2, char a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1adb150)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::gatherStatistics  (binary VA: 0x1adb270)
// Original: hkpCompressedMeshShapeBuilder::gatherStatistics
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::gatherStatistics(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  float v17; // xmm0_4
  int v18;
  int v19;
  int v20;
  float v21; // xmm0_4
  int result;
  int v23;
  uint32_t *v24;

  v2 = *((uint32_t *)a2 + 31);
  if ( v2 <= 0 )
  {
    v8 = 224;
    v3 = 0;
    v4 = 224;
    v23 = 0;
  }
  else
  {
    v3 = 0;
    v23 = 0;
    v4 = 224;
    v5 = (uint32_t *)(*((uint32_t *)a2 + 30) + 20);
    v24 = &v5[20 * v2];
    do
    {
      v6 = v5[6];
      v3 += v6;
      v7 = v5[3] + *v5 + v5[9] + v6;
      v23 += (int32_t)*v5 / 3;
      v5 += 20;
      v4 += 2 * v7 + 80;
    }
    while ( v5 != v24 );
    v8 = v4;
  }
  *((uint32_t *)self + 34) = v4;
  v9 = *((uint32_t *)a2 + 34);
  if ( v9 <= 0 )
  {
    v12 = v4;
    v14 = 0;
  }
  else
  {
    v10 = (int *)(*((uint32_t *)a2 + 33) + 20);
    v11 = &v10[8 * v9];
    v12 = v4;
    do
    {
      v13 = *v10;
      v10 += 8;
      v12 += 2 * v13 + 32;
    }
    while ( v10 != v11 );
    v8 = v12;
    v14 = v12 - v4;
  }
  *((uint32_t *)self + 35) = v14;
  v15 = *((uint32_t *)a2 + 25);
  v16 = v8 + 16 * (v15 + *((uint32_t *)a2 + 28));
  *((uint32_t *)self + 36) = v16 - v12;
  v17 = *(float *)self;
  v18 = 4 * *((uint32_t *)a2 + 13) + 2 * *((uint32_t *)a2 + 16) + *((uint32_t *)a2 + 19) + (*((uint32_t *)a2 + 22) << 6) + v16;
  v19 = *((uint32_t *)self + 21);
  v20 = *((uint32_t *)self + 20);
  *((uint32_t *)self + 23) = 0xFFFF;
  *((uint32_t *)self + 27) = v23 + v15 - v20;
  *((float *)self + 22) = 65535.0 * v17;
  *((float *)self + 24) = v17;
  v21 = (float)v18 / (float)(16 * (v20 + v19) + 32);
  result = *((uint32_t *)a2 + 31);
  *((uint32_t *)self + 29) = v18;
  *((uint32_t *)self + 28) = result;
  *((uint32_t *)self + 31) = v3;
  *((float *)self + 30) = v21;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::beginSubpart  (binary VA: 0x1adb410)
// Original: hkpCompressedMeshShapeBuilder::beginSubpart
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::beginSubpart(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1adb410)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::endSubpart  (binary VA: 0x1adb4f0)
// Original: hkpCompressedMeshShapeBuilder::endSubpart
// ----------------------------------------------------------------------------
uint32_t * hkpCompressedMeshShapeBuilder::endSubpart(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1adb4f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addInstance  (binary VA: 0x1adb550)
// Original: hkpCompressedMeshShapeBuilder::addInstance
// ----------------------------------------------------------------------------
uint32_t * hkpCompressedMeshShapeBuilder::addInstance(hkpCompressedMeshShapeBuilder::Self *self, int a2, const hkMatrix4f::Self *a3, hkpCompressedMeshShape::Self *a4, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1adb550)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::appendGeometry  (binary VA: 0x1adc020)
// Original: hkpCompressedMeshShapeBuilder::appendGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::appendGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkGeometry::Self *a2, const hkGeometry::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1adc020)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::snapToGrid  (binary VA: 0x1adc280)
// Original: hkpCompressedMeshShapeBuilder::snapToGrid
// ----------------------------------------------------------------------------
hkpCompressedMeshShapeBuilder::Self * hkpCompressedMeshShapeBuilder::snapToGrid(hkpCompressedMeshShapeBuilder::Self *self, hkVector4f::Self *a2)
{
  return (hkpCompressedMeshShapeBuilder::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1adc280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addMaterial  (binary VA: 0x1adc4c0)
// Original: hkpCompressedMeshShapeBuilder::addMaterial
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addMaterial(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Chunk::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1adc4c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::quantizeVertices  (binary VA: 0x1adc610)
// Original: hkpCompressedMeshShapeBuilder::quantizeVertices
// ----------------------------------------------------------------------------
const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> * hkpCompressedMeshShapeBuilder::quantizeVertices(hkpCompressedMeshShapeBuilder::Self *self, float *a2, const hkVector4f::Self *a3, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4)
{
  return (const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1adc610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::createChunk  (binary VA: 0x1adc940)
// Original: hkpCompressedMeshShapeBuilder::createChunk
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::createChunk(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, const hkVector4f::Self *a3, hkpCompressedMeshShape::Chunk::Self *a4, hkpCompressedMeshShapeBuilder::MappingTree::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1adc940)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::splitCriterion  (binary VA: 0x1add5f0)
// Original: hkpCompressedMeshShapeBuilder::splitCriterion
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::splitCriterion(hkpCompressedMeshShapeBuilder::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1add5f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, COERCE_UNSIGNED_INT(a5), (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addLeftOverTriangle  (binary VA: 0x1adda40)
// Original: hkpCompressedMeshShapeBuilder::addLeftOverTriangle
// ----------------------------------------------------------------------------
uint32_t * hkpCompressedMeshShapeBuilder::addLeftOverTriangle(uint32_t *a1, hkVector4f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4, uint32_t *a5, uint32_t *a6)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1adda40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::splitGeometry  (binary VA: 0x1addb80)
// Original: hkpCompressedMeshShapeBuilder::splitGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::splitGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, hkGeometry::Self *a3, hkGeometry::Self *a4, int a5, float a6, hkpCompressedMeshShapeBuilder::MappingTree::Self *a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1addb80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, COERCE_UNSIGNED_INT(a6), (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::splitGeometry  (binary VA: 0x1ade030)
// Original: hkpCompressedMeshShapeBuilder::splitGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::splitGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkGeometry::Self *a3, hkGeometry::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ade030)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addChunk  (binary VA: 0x1ade170)
// Original: hkpCompressedMeshShapeBuilder::addChunk
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addChunk(hkpCompressedMeshShapeBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ade170)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::chunkToGeometry  (binary VA: 0x1ae0d80)
// Original: hkpCompressedMeshShapeBuilder::chunkToGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::chunkToGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae0d80)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::convexPieceToGeometry  (binary VA: 0x1ae1310)
// Original: hkpCompressedMeshShapeBuilder::convexPieceToGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::convexPieceToGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkpCompressedMeshShape::Self *a2, int *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae1310)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::bigTrianglesToGeometry  (binary VA: 0x1ae14b0)
// Original: hkpCompressedMeshShapeBuilder::bigTrianglesToGeometry
// ----------------------------------------------------------------------------
hkpCompressedMeshShapeBuilder::Self * hkpCompressedMeshShapeBuilder::bigTrianglesToGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkpCompressedMeshShape::Self *a2)
{
  return (hkpCompressedMeshShapeBuilder::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ae14b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::MappingTree::getKeys  (binary VA: 0x1ae1810)
// Original: hkpCompressedMeshShapeBuilder::MappingTree::getKeys
// ----------------------------------------------------------------------------
hkpCompressedMeshShapeBuilder::MappingTree::Self * hkpCompressedMeshShapeBuilder::MappingTree::getKeys(hkpCompressedMeshShapeBuilder::MappingTree::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, int a3)
{
  return (hkpCompressedMeshShapeBuilder::MappingTree::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae1810)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addBigTriangles  (binary VA: 0x1ae18a0)
// Original: hkpCompressedMeshShapeBuilder::addBigTriangles
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addBigTriangles(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShape::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ae18a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::snapGeometry  (binary VA: 0x1ae1af0)
// Original: hkpCompressedMeshShapeBuilder::snapGeometry
// ----------------------------------------------------------------------------
hkpCompressedMeshShapeBuilder::Self * hkpCompressedMeshShapeBuilder::snapGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkGeometry::Self *a2)
{
  return (hkpCompressedMeshShapeBuilder::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ae1af0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::filterGeometry  (binary VA: 0x1ae1b40)
// Original: hkpCompressedMeshShapeBuilder::filterGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::filterGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShapeBuilder::MappingTree::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ae1b40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::snapGeometry  (binary VA: 0x1ae2630)
// Original: hkpCompressedMeshShapeBuilder::snapGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::snapGeometry(hkpCompressedMeshShapeBuilder::Self *self, hkpCompressedMeshShapeBuilder::MappingTree::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1ae2630)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addGeometry  (binary VA: 0x1ae2c90)
// Original: hkpCompressedMeshShapeBuilder::addGeometry
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addGeometry(hkpCompressedMeshShapeBuilder::Self *self, const hkGeometry::Self *a2, const hkMatrix4f::Self *a3, hkpCompressedMeshShape::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ae2c90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::createMeshFromGeometry  (binary VA: 0x1ae4d80)
// Original: hkpCompressedMeshShapeBuilder::createMeshFromGeometry
// ----------------------------------------------------------------------------
hkpCompressedMeshShape::Self * hkpCompressedMeshShapeBuilder::createMeshFromGeometry(hkGeometry::Self *a1, int a2, char a3)
{
  return (hkpCompressedMeshShape::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae4d80)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addConvexPiece  (binary VA: 0x1ae53d0)
// Original: hkpCompressedMeshShapeBuilder::addConvexPiece
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addConvexPiece(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkpCompressedMeshShape::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae53d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCompressedMeshShapeBuilder::addConvexPiece_ea1ae5990  (binary VA: 0x1ae5990)
// Original: hkpCompressedMeshShapeBuilder::addConvexPiece
// ----------------------------------------------------------------------------
int hkpCompressedMeshShapeBuilder::addConvexPiece_ea1ae5990(hkpCompressedMeshShapeBuilder::Self *self, hkAabbUtil::Self **a2, hkpCompressedMeshShape::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ae5990)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


