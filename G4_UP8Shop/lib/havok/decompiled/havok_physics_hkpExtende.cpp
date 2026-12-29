#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpExtende.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e4e70(void);
extern "C" void g4r_16e6150(void);
extern "C" void g4r_16e61f0(void);
extern "C" void g4r_16e7fb0(void);
extern "C" void g4r_1775420(void);
extern "C" void g4r_1775500(void);
extern "C" void g4r_1775b20(void);
extern "C" void g4r_1775b60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e4b90(void);
extern "C" void g4r_16e4ec0(void);
extern "C" void g4r_16e4f80(void);
extern "C" void g4r_16e5120(void);
extern "C" void g4r_16e52c0(void);
extern "C" void g4r_16e5470(void);
extern "C" void g4r_16e5e80(void);
extern "C" void g4r_16e6060(void);
extern "C" void g4r_16e6250(void);
extern "C" void g4r_16e69a0(void);
extern "C" void g4r_16e6b20(void);
extern "C" void g4r_16e6ea0(void);
extern "C" void g4r_16e74f0(void);
extern "C" void g4r_16e7890(void);
extern "C" void g4r_16e7ae0(void);
extern "C" void g4r_16e7d60(void);
extern "C" void g4r_16e7e30(void);
extern "C" void g4r_16e8020(void);
extern "C" void g4r_16e80f0(void);
extern "C" void g4r_16e8420(void);
extern "C" void g4r_16e8500(void);
extern "C" void g4r_1775470(void);
extern "C" void g4r_1775550(void);
extern "C" void g4r_17755d0(void);
extern "C" void g4r_17756f0(void);
extern "C" void g4r_17757f0(void);
extern "C" void g4r_1775950(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16e4db0(void);
extern "C" void g4r_1775a70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e4db0(void);
extern "C" void g4r_1775a70(void);

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Subpart::staticClass  (binary VA: 0x169b3a0)
// Original: hkpExtendedMeshShape::Subpart::staticClass
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::Subpart::staticClass()
{
  return &hkpExtendedMeshShapeSubpartClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::TrianglesSubpart::staticClass  (binary VA: 0x169b3c0)
// Original: hkpExtendedMeshShape::TrianglesSubpart::staticClass
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::TrianglesSubpart::staticClass()
{
  return &hkpExtendedMeshShapeTrianglesSubpartClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::ShapesSubpart::staticClass  (binary VA: 0x169b3e0)
// Original: hkpExtendedMeshShape::ShapesSubpart::staticClass
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::ShapesSubpart::staticClass()
{
  return &hkpExtendedMeshShapeShapesSubpartClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::staticClass  (binary VA: 0x169b400)
// Original: hkpExtendedMeshShape::staticClass
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::staticClass()
{
  return &hkpExtendedMeshShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getAabb  (binary VA: 0x16e4b90)
// Original: hkpExtendedMeshShape::getAabb
// ----------------------------------------------------------------------------
const hkTransformf::Self * hkpExtendedMeshShape::getAabb(hkpExtendedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (const hkTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e4b90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::calcSizeForSpu  (binary VA: 0x16e4db0)
// Original: hkpExtendedMeshShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::calcSizeForSpu(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e4db0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getNumChildShapes  (binary VA: 0x16e4e70)
// Original: hkpExtendedMeshShape::getNumChildShapes
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getNumChildShapes(hkpExtendedMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16e4e70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getFirstKey  (binary VA: 0x16e4ec0)
// Original: hkpExtendedMeshShape::getFirstKey
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getFirstKey(hkpExtendedMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16e4ec0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getNextKey  (binary VA: 0x16e4f80)
// Original: hkpExtendedMeshShape::getNextKey
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getNextKey(hkpExtendedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e4f80)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::setWeldingInfo  (binary VA: 0x16e5120)
// Original: hkpExtendedMeshShape::setWeldingInfo
// ----------------------------------------------------------------------------
unsigned int hkpExtendedMeshShape::setWeldingInfo(hkpExtendedMeshShape::Self *self, int a2, unsigned int a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e5120)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::initWeldingInfo  (binary VA: 0x16e52c0)
// Original: hkpExtendedMeshShape::initWeldingInfo
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::initWeldingInfo(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e52c0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getChildShape  (binary VA: 0x16e5470)
// Original: hkpExtendedMeshShape::getChildShape
// ----------------------------------------------------------------------------
int32_t hkpExtendedMeshShape::getChildShape(int a1, int a2, int32_t a3)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e5470)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Construct  (binary VA: 0x16e5e80)
// Original: hkpExtendedMeshShape::hkpExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::Construct(hkpExtendedMeshShape::Self *self, float a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e5e80)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2), (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getNumChildShapesInTrianglesSubpart  (binary VA: 0x16e6060)
// Original: hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16e6060)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getNumChildShapesInShapesSubpart  (binary VA: 0x16e6140)
// Original: hkpExtendedMeshShape::_getNumChildShapesInShapesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getNumChildShapesInShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2)
{
  return *((uint32_t *)a2 + 6);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getMeshMaterial  (binary VA: 0x16e6150)
// Original: hkpExtendedMeshShape::getMeshMaterial
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getMeshMaterial(hkpExtendedMeshShape::Self *self, signed int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e6150)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::getCollisionFilterInfo  (binary VA: 0x16e61f0)
// Original: hkpExtendedMeshShape::getCollisionFilterInfo
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::getCollisionFilterInfo(hkpExtendedMeshShape::Self *self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e61f0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::calcAabbExtents  (binary VA: 0x16e6250)
// Original: hkpExtendedMeshShape::calcAabbExtents
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::Self *self, hkpExtendedMeshShape::TrianglesSubpart::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e6250)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::calcAabbExtents  (binary VA: 0x16e69a0)
// Original: hkpExtendedMeshShape::calcAabbExtents
// ----------------------------------------------------------------------------
float * hkpExtendedMeshShape::calcAabbExtents(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e69a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::recalcAabbExtents  (binary VA: 0x16e6b20)
// Original: hkpExtendedMeshShape::recalcAabbExtents
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShape::recalcAabbExtents(hkpExtendedMeshShape::Self *self)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16e6b20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Construct  (binary VA: 0x16e6ea0)
// Original: hkpExtendedMeshShape::hkpExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::Construct(hkpExtendedMeshShape::Self *self, const hkpMeshShape::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16e6ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::assertTrianglesSubpartValidity  (binary VA: 0x16e74d0)
// Original: hkpExtendedMeshShape::assertTrianglesSubpartValidity
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::assertTrianglesSubpartValidity()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::assertShapesSubpartValidity  (binary VA: 0x16e74e0)
// Original: hkpExtendedMeshShape::assertShapesSubpartValidity
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::assertShapesSubpartValidity()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::ShapesSubpart::Construct  (binary VA: 0x16e74f0)
// Original: hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::ShapesSubpart::Construct(float *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e74f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Construct  (binary VA: 0x16e75d0)
// Original: hkpExtendedMeshShape::hkpExtendedMeshShape
// ----------------------------------------------------------------------------
extern "C" void g4r_16e75d0(void);
int hkpExtendedMeshShape::Construct(__m128i *a1, int a2)
{
  return reinterpret_cast<int32_t (*)(uint32_t *, int32_t)>(&g4r_16e75d0)(reinterpret_cast<uint32_t *>(a1), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::ShapesSubpart::Construct  (binary VA: 0x16e7890)
// Original: hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
// ----------------------------------------------------------------------------
hkpExtendedMeshShape::ShapesSubpart::Self * hkpExtendedMeshShape::ShapesSubpart::Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkVector4f::Self *a4)
{
  return (hkpExtendedMeshShape::ShapesSubpart::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e7890)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::ShapesSubpart::Construct  (binary VA: 0x16e7ae0)
// Original: hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::ShapesSubpart::Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkTransformf::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e7ae0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::ShapesSubpart::Destroy  (binary VA: 0x16e7d60)
// Original: hkpExtendedMeshShape::ShapesSubpart::~ShapesSubpart
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::ShapesSubpart::Destroy(hkpExtendedMeshShape::ShapesSubpart::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16e7d60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Destroy  (binary VA: 0x16e7e30)
// Original: hkpExtendedMeshShape::~hkpExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::Destroy(hkpExtendedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16e7e30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::Destroy_ea16e7fb0  (binary VA: 0x16e7fb0)
// Original: hkpExtendedMeshShape::~hkpExtendedMeshShape
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::Destroy_ea16e7fb0(hkpExtendedMeshShape::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16e7fb0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::expandOneTriangleSubparts  (binary VA: 0x16e8020)
// Original: hkpExtendedMeshShape::expandOneTriangleSubparts
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::expandOneTriangleSubparts(hkpExtendedMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16e8020)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::addTrianglesSubpart  (binary VA: 0x16e80f0)
// Original: hkpExtendedMeshShape::addTrianglesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e80f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::expandOneShapesSubparts  (binary VA: 0x16e8420)
// Original: hkpExtendedMeshShape::expandOneShapesSubparts
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::expandOneShapesSubparts(hkpExtendedMeshShape::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16e8420)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::addShapesSubpart  (binary VA: 0x16e8500)
// Original: hkpExtendedMeshShape::addShapesSubpart
// ----------------------------------------------------------------------------
int hkpExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16e8500)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::freeTriangleSubparts  (binary VA: 0x16e89a0)
// Original: hkpExtendedMeshShape::freeTriangleSubparts
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::freeTriangleSubparts()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShape::freeShapesSubparts  (binary VA: 0x16e89b0)
// Original: hkpExtendedMeshShape::freeShapesSubparts
// ----------------------------------------------------------------------------
void hkpExtendedMeshShape::freeShapesSubparts()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::staticClass  (binary VA: 0x1763770)
// Original: hkpExtendedMeshShapeBreakableMaterial::staticClass
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShapeBreakableMaterial::staticClass()
{
  return &hkpExtendedMeshShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::getClassType  (binary VA: 0x17753f0)
// Original: hkpExtendedMeshShapeBreakableMaterial::getClassType
// ----------------------------------------------------------------------------
void * hkpExtendedMeshShapeBreakableMaterial::getClassType()
{
  return &hkpExtendedMeshShapeBreakableMaterialClass;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping  (binary VA: 0x1775410)
// Original: hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::setDefaultMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 3);
  LOBYTE(v1) = v1 & 0xF;
  result = v1 | 0x40;
  *((uint32_t *)self + 3) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndex  (binary VA: 0x1775420)
// Original: hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndex
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndex(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1775420)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial  (binary VA: 0x1775470)
// Original: hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::getShapeKeyMaterial(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1775470)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId  (binary VA: 0x17754e0)
// Original: hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId
// ----------------------------------------------------------------------------
unsigned int hkpExtendedMeshShapeBreakableMaterial::convertShapeKeyToSubShapeId(hkpExtendedMeshShapeBreakableMaterial::Self *self, unsigned int a2)
{
  return a2 & (-1 << ((*((uint8_t *)self + 13)) & 31));
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::convertShapeKeysToSubShapeIds  (binary VA: 0x1775500)
// Original: hkpExtendedMeshShapeBreakableMaterial::convertShapeKeysToSubShapeIds
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::convertShapeKeysToSubShapeIds(hkpExtendedMeshShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1775500)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes  (binary VA: 0x1775550)
// Original: hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::getShapeKeysForSubShapes(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1775550)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::createInverseMapping  (binary VA: 0x17755d0)
// Original: hkpExtendedMeshShapeBreakableMaterial::createInverseMapping
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::createInverseMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17755d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices  (binary VA: 0x17756f0)
// Original: hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices
// ----------------------------------------------------------------------------
int hkpExtendedMeshShapeBreakableMaterial::getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17756f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::Destroy  (binary VA: 0x17757f0)
// Original: hkpExtendedMeshShapeBreakableMaterial::~hkpExtendedMeshShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpExtendedMeshShapeBreakableMaterial::Destroy(hkpExtendedMeshShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17757f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::Destroy_ea1775950  (binary VA: 0x1775950)
// Original: hkpExtendedMeshShapeBreakableMaterial::~hkpExtendedMeshShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpExtendedMeshShapeBreakableMaterial::Destroy_ea1775950(hkpExtendedMeshShapeBreakableMaterial::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1775950)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::Construct  (binary VA: 0x1775a70)
// Original: hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial
// ----------------------------------------------------------------------------
unsigned int hkpExtendedMeshShapeBreakableMaterial::Construct(uint32_t *a1, uint32_t *a2, char a3, int a4)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1775a70)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}



// ============================================================================
// Address:   0x1775ae0 (size: 55 bytes)
// Symbol:    _ZN37hkpExtendedMeshShapeBreakableMaterialC1E24hkFinishLoadedObjectFlag
// Demangled: hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN37hkpExtendedMeshShapeBreakableMaterialC2E24hkFinishLoadedObjectFlag'
void (**hkpExtendedMeshShapeBreakableMaterial::Construct(
        uint32_t *a1))(hkpExtendedMeshShapeBreakableMaterial::Self * self)
{
  hkpBreakableMultiMaterial::Construct(a1);
  *a1 = ((uint32_t)(uintptr_t)&off_20A0648);
  return (void (**)(hkpExtendedMeshShapeBreakableMaterial::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20A0648));
}
// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::Construct  (binary VA: 0x1775b20)
// Original: hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial
// ----------------------------------------------------------------------------
void hkpExtendedMeshShapeBreakableMaterial::Construct(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkpExtendedMeshShapeBreakableMaterial::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1775b20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpExtendedMeshShapeBreakableMaterial::duplicate  (binary VA: 0x1775b60)
// Original: hkpExtendedMeshShapeBreakableMaterial::duplicate
// ----------------------------------------------------------------------------
hkpExtendedMeshShapeBreakableMaterial::Self * hkpExtendedMeshShapeBreakableMaterial::duplicate(hkpExtendedMeshShapeBreakableMaterial::Self *self)
{
  return (hkpExtendedMeshShapeBreakableMaterial::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1775b60)((uint32_t)(uintptr_t)self);
}


