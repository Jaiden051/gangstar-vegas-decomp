#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpCapsule.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16977a0(void);
extern "C" void g4r_1697950(void);
extern "C" void g4r_1697bb0(void);
extern "C" void g4r_1697c60(void);
extern "C" void g4r_1697d40(void);
extern "C" void g4r_1697e20(void);
extern "C" void g4r_1697ff0(void);
extern "C" void g4r_16b4ca0(void);
extern "C" void g4r_16b4d10(void);
extern "C" void g4r_16b5cb0(void);
extern "C" void g4r_16b6130(void);
extern "C" void g4r_16efd30(void);
extern "C" void g4r_16efdc0(void);
extern "C" void g4r_16f0830(void);
extern "C" void g4r_16f0e70(void);
extern "C" void g4r_16f14c0(void);
extern "C" void g4r_16f1dd0(void);
extern "C" void g4r_16f2620(void);
extern "C" void g4r_16f2fc0(void);
extern "C" void g4r_16f3050(void);
extern "C" void g4r_16f30e0(void);
extern "C" void g4r_16f3610(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16b5250(void);
extern "C" void g4r_16b5780(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16b5250(void);
extern "C" void g4r_16b5780(void);

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::staticClass  (binary VA: 0x1693aa0)
// Original: hkpCapsuleShape::staticClass
// ----------------------------------------------------------------------------
void * hkpCapsuleShape::staticClass()
{
  return &hkpCapsuleShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getSize  (binary VA: 0x1697770)
// Original: hkpCapsuleShape::getSize
// ----------------------------------------------------------------------------
int hkpCapsuleShape::getSize()
{
  return 64;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::calcSizeForSpu  (binary VA: 0x1697780)
// Original: hkpCapsuleShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpCapsuleShape::calcSizeForSpu()
{
  return 64;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getNumCollisionSpheres  (binary VA: 0x1697790)
// Original: hkpCapsuleShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpCapsuleShape::getNumCollisionSpheres()
{
  return 2;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getCentre  (binary VA: 0x16977a0)
// Original: hkpCapsuleShape::getCentre
// ----------------------------------------------------------------------------
void * hkpCapsuleShape::getCentre(hkpCapsuleShape::Self *self, hkVector4f::Self *a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16977a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::convertVertexIdsToVertices  (binary VA: 0x1697820)
// Original: hkpCapsuleShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
int hkpCapsuleShape::convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4)
{
  uint16_t *v4;
  int result;
  int v6;
  int v7;

  v4 = a2;
  result = a4;
  v6 = a1 + 32;
  if ( a3 > 0 )
  {
    do
    {
      v7 = *v4++;
      result += 16;
      *(uint32_t *)(result - 16) = *(uint32_t *)(v7 + v6);
      *(uint32_t *)(result - 12) = *(uint32_t *)(v7 + v6 + 4);
      *(uint32_t *)(result - 8) = *(uint32_t *)(v7 + v6 + 8);
      *(uint32_t *)(result - 4) = v7 | 0x3F000000;
    }
    while ( v4 != &a2[a3] );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getFirstVertex  (binary VA: 0x1697870)
// Original: hkpCapsuleShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpCapsuleShape::getFirstVertex(hkpCapsuleShape::Self *self, hkVector4f::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 15);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getCollisionSpheres  (binary VA: 0x1697890)
// Original: hkpCapsuleShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpCapsuleShape::getCollisionSpheres(hkpCapsuleShape::Self *self, hkSphere::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  *((uint32_t *)a2 + 4) = *((uint32_t *)self + 12);
  *((uint32_t *)a2 + 5) = *((uint32_t *)self + 13);
  *((uint32_t *)a2 + 6) = *((uint32_t *)self + 14);
  *((uint32_t *)a2 + 7) = *((uint32_t *)self + 15);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::Destroy  (binary VA: 0x16978d0)
// Original: hkpCapsuleShape::~hkpCapsuleShape
// ----------------------------------------------------------------------------
void hkpCapsuleShape::Destroy(hkpCapsuleShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::Destroy_ea16978f0  (binary VA: 0x16978f0)
// Original: hkpCapsuleShape::~hkpCapsuleShape
// ----------------------------------------------------------------------------
void hkpCapsuleShape::Destroy_ea16978f0(hkpCapsuleShape::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 64;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getAabb  (binary VA: 0x1697950)
// Original: hkpCapsuleShape::getAabb
// ----------------------------------------------------------------------------
hkAabb::Self * hkpCapsuleShape::getAabb(hkpCapsuleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (hkAabb::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1697950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::getSupportingVertex  (binary VA: 0x1697bb0)
// Original: hkpCapsuleShape::getSupportingVertex
// ----------------------------------------------------------------------------
int hkpCapsuleShape::getSupportingVertex(int a1, float *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1697bb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::Construct  (binary VA: 0x1697c60)
// Original: hkpCapsuleShape::hkpCapsuleShape
// ----------------------------------------------------------------------------
void hkpCapsuleShape::Construct(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1697c60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, COERCE_UNSIGNED_INT(a4));
}



// ============================================================================
// Address:   0x1697d00 (size: 59 bytes)
// Symbol:    _ZN15hkpCapsuleShapeC1E24hkFinishLoadedObjectFlag
// Demangled: hkpCapsuleShape::hkpCapsuleShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN15hkpCapsuleShapeC2E24hkFinishLoadedObjectFlag'
void (**hkpCapsuleShape::Construct(int a1, int a2))(hkpCapsuleShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 4;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099628);
  return (void (**)(hkpCapsuleShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099628));
}
// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::closestInfLineSegInfLineSeg  (binary VA: 0x1697d40)
// Original: hkpCapsuleShape::closestInfLineSegInfLineSeg
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpCapsuleShape::closestInfLineSegInfLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float *a6, float *a7, float *a8, hkVector4f::Self *a9)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1697d40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::closestPointLineSeg  (binary VA: 0x1697e20)
// Original: hkpCapsuleShape::closestPointLineSeg
// ----------------------------------------------------------------------------
const hkVector4f::Self * hkpCapsuleShape::closestPointLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4)
{
  return (const hkVector4f::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1697e20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleShape::castRay  (binary VA: 0x1697ff0)
// Original: hkpCapsuleShape::castRay
// ----------------------------------------------------------------------------
char * hkpCapsuleShape::castRay(char *a1, float *a2, __m128 *a3, int a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1697ff0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::cleanup  (binary VA: 0x16b4bc0)
// Original: hkpCapsuleCapsuleAgent::cleanup
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::cleanup(hkpCapsuleCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  uint16_t *v2;
  int result;

  v2 = (uint16_t *)self;
  do
  {
    result = v2[6];
    if ( (uint16_t)result != 0xFFFF )
      result = (*(int (**)(uint32_t, int, hkpConstraintOwner::Self *, uint32_t))(**((uint32_t **)self + 2) + 28))(
                 *((uint32_t *)self + 2),
                 result,
                 a2,
                 *((uint32_t *)self + 2));
    ++v2;
  }
  while ( v2 != (uint16_t *)((char *)self + 6) );
  if ( self != nullptr )
    return G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::Destroy  (binary VA: 0x16b4c20)
// Original: hkpCapsuleCapsuleAgent::~hkpCapsuleCapsuleAgent
// ----------------------------------------------------------------------------
void hkpCapsuleCapsuleAgent::Destroy(hkpCapsuleCapsuleAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::Destroy_ea16b4c40  (binary VA: 0x16b4c40)
// Original: hkpCapsuleCapsuleAgent::~hkpCapsuleCapsuleAgent
// ----------------------------------------------------------------------------
void hkpCapsuleCapsuleAgent::Destroy_ea16b4c40(hkpCapsuleCapsuleAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 20;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent  (binary VA: 0x16b4ca0)
// Original: hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b4ca0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::processCollision  (binary VA: 0x16b4d10)
// Original: hkpCapsuleCapsuleAgent::processCollision
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::processCollision(int a1, int *a2, int *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b4d10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::getClosestPoints  (binary VA: 0x16b5250)
// Original: hkpCapsuleCapsuleAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::getClosestPoints(int a1, int *a2, int *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b5250)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::staticGetClosestPoints  (binary VA: 0x16b5780)
// Original: hkpCapsuleCapsuleAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::staticGetClosestPoints(int *a1, int *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b5780)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::staticGetPenetrations  (binary VA: 0x16b5cb0)
// Original: hkpCapsuleCapsuleAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16b5cb0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::getPenetrations  (binary VA: 0x16b60f0)
// Original: hkpCapsuleCapsuleAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  return hkpCapsuleCapsuleAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleCapsuleAgent::registerAgent  (binary VA: 0x16b6130)
// Original: hkpCapsuleCapsuleAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpCapsuleCapsuleAgent::registerAgent(hkpCapsuleCapsuleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16b6130)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::cleanup  (binary VA: 0x16efaa0)
// Original: hkpCapsuleTriangleAgent::cleanup
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::cleanup(hkpCapsuleTriangleAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  uint16_t *v2;
  int result;

  v2 = (uint16_t *)self;
  do
  {
    result = v2[6];
    if ( (uint16_t)result != 0xFFFF )
      result = (*(int (**)(uint32_t, int, hkpConstraintOwner::Self *, uint32_t))(**((uint32_t **)self + 2) + 28))(
                 *((uint32_t *)self + 2),
                 result,
                 a2,
                 *((uint32_t *)self + 2));
    ++v2;
  }
  while ( v2 != (uint16_t *)((char *)self + 6) );
  if ( self != nullptr )
    return G4_VCALL<int>(self, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::Destroy  (binary VA: 0x16efb00)
// Original: hkpCapsuleTriangleAgent::~hkpCapsuleTriangleAgent
// ----------------------------------------------------------------------------
void hkpCapsuleTriangleAgent::Destroy(hkpCapsuleTriangleAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::Destroy_ea16efcd0  (binary VA: 0x16efcd0)
// Original: hkpCapsuleTriangleAgent::~hkpCapsuleTriangleAgent
// ----------------------------------------------------------------------------
void hkpCapsuleTriangleAgent::Destroy_ea16efcd0(hkpCapsuleTriangleAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 40;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::createCapsuleTriangleAgent  (binary VA: 0x16efd30)
// Original: hkpCapsuleTriangleAgent::createCapsuleTriangleAgent
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::createCapsuleTriangleAgent(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16efd30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::createTriangleCapsuleAgent  (binary VA: 0x16efdc0)
// Original: hkpCapsuleTriangleAgent::createTriangleCapsuleAgent
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::createTriangleCapsuleAgent(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16efdc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::getPenetrations  (binary VA: 0x16f0830)
// Original: hkpCapsuleTriangleAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f0830)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::staticGetPenetrations  (binary VA: 0x16f0e70)
// Original: hkpCapsuleTriangleAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f0e70)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::getClosestPoints  (binary VA: 0x16f14c0)
// Original: hkpCapsuleTriangleAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::getClosestPoints(int a1, int *a2, int *a3, float *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f14c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::processCollision  (binary VA: 0x16f1dd0)
// Original: hkpCapsuleTriangleAgent::processCollision
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::processCollision(int a1, int *a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f1dd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::staticGetClosestPoints  (binary VA: 0x16f2620)
// Original: hkpCapsuleTriangleAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::staticGetClosestPoints(int *a1, int *a2, float *a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f2620)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::initAgentFunc  (binary VA: 0x16f2f40)
// Original: hkpCapsuleTriangleAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::initAgentFunc(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpCapsuleTriangleAgent::createCapsuleTriangleAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpCapsuleTriangleAgent::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(hkpCapsuleTriangleAgent::staticGetClosestPoints);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(((int * (*)(unsigned int, float *, float *, float *, int, int, int, int, int, int, int, unsigned int, int, int, int, int, int, int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, float, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, int32_t, unsigned int, int32_t, int32_t, unsigned int, float *, int, int, int, int, int, int, unsigned int))hkpIterativeLinearCastAgent::staticLinearCast));
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::initAgentFuncInverse  (binary VA: 0x16f2f80)
// Original: hkpCapsuleTriangleAgent::initAgentFuncInverse
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::initAgentFuncInverse(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpCapsuleTriangleAgent::createTriangleCapsuleAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticGetClosestPoints);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpCapsuleTriangleAgent_38b2ef::staticLinearCast);
  *(uint8_t *)(a1 + 16) = 1;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::registerAgent  (binary VA: 0x16f2fc0)
// Original: hkpCapsuleTriangleAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::registerAgent(hkpCapsuleTriangleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16f2fc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::registerAgent2  (binary VA: 0x16f3050)
// Original: hkpCapsuleTriangleAgent::registerAgent2
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::registerAgent2(hkpCapsuleTriangleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16f3050)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::getClosestPointsPublic  (binary VA: 0x16f30e0)
// Original: hkpCapsuleTriangleAgent::getClosestPointsPublic
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::getClosestPointsPublic(int *a1, int *a2, int a3, int a4, int a5, float a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f30e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, COERCE_UNSIGNED_INT(a6));
}

// ----------------------------------------------------------------------------
// Function: hkpCapsuleTriangleAgent::getClosestPoint  (binary VA: 0x16f3610)
// Original: hkpCapsuleTriangleAgent::getClosestPoint
// ----------------------------------------------------------------------------
int hkpCapsuleTriangleAgent::getClosestPoint(int *a1, int *a2, float *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16f3610)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}


