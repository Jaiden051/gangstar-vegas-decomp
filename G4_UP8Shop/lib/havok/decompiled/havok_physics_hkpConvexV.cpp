#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpConvexV.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b7460(void);
extern "C" void g4r_16b7610(void);
extern "C" void g4r_16d2470(void);
extern "C" void g4r_16d2e30(void);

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
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16b7460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpConvexVerticesConnectivityUtil::createGeometry  (binary VA: 0x16b7610)
// Original: hkpConvexVerticesConnectivityUtil::createGeometry
// ----------------------------------------------------------------------------
uint32_t * hkpConvexVerticesConnectivityUtil::createGeometry(hkpConvexVerticesConnectivityUtil::Self *self, const hkpConvexVerticesShape::Self *a2, const hkpConvexVerticesConnectivity::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_16b7610)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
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
  return (hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d2470)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d2e30)((uint32_t)(uintptr_t)self);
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

  hkpConvexShape::ConstructLegacy(a1, a2);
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


