#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSphereS.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1690c30(void);
extern "C" void g4r_1690e00(void);
extern "C" void g4r_1691410(void);
extern "C" void g4r_16e4200(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16e40d0(void);
extern "C" void g4r_16e4550(void);
extern "C" void g4r_16e47f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16e40d0(void);
extern "C" void g4r_16e4550(void);
extern "C" void g4r_16e47f0(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getSize  (binary VA: 0x1690b90)
// Original: hkpSphereShape::getSize
// ----------------------------------------------------------------------------
int hkpSphereShape::getSize()
{
  return 32;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::calcSizeForSpu  (binary VA: 0x1690ba0)
// Original: hkpSphereShape::calcSizeForSpu
// ----------------------------------------------------------------------------
int hkpSphereShape::calcSizeForSpu()
{
  return 32;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getSupportingVertex  (binary VA: 0x1690bb0)
// Original: hkpSphereShape::getSupportingVertex
// ----------------------------------------------------------------------------
g4_int128_t * hkpSphereShape::getSupportingVertex(int a1, int a2, g4_int128_t *a3)
{
  *a3 = 0;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::convertVertexIdsToVertices  (binary VA: 0x1690bc0)
// Original: hkpSphereShape::convertVertexIdsToVertices
// ----------------------------------------------------------------------------
uint32_t * hkpSphereShape::convertVertexIdsToVertices(int a1, int a2, int a3, int a4)
{
  int v4;
  uint32_t *result;

  v4 = a3 - 1;
  result = (uint32_t *)(a4 + 16 * (a3 - 1));
  if ( a3 - 1 >= 0 )
  {
    do
    {
      --v4;
      *result = 0;
      result[1] = 0;
      result[2] = 0;
      result[3] = 0;
      result -= 4;
    }
    while ( v4 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getCentre  (binary VA: 0x1690c10)
// Original: hkpSphereShape::getCentre
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpSphereShape::getCentre(hkpSphereShape::Self *self, hkVector4f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getNumCollisionSpheres  (binary VA: 0x1690c20)
// Original: hkpSphereShape::getNumCollisionSpheres
// ----------------------------------------------------------------------------
int hkpSphereShape::getNumCollisionSpheres()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getAabb  (binary VA: 0x1690c30)
// Original: hkpSphereShape::getAabb
// ----------------------------------------------------------------------------
hkAabb::Self * hkpSphereShape::getAabb(hkpSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4)
{
  return (hkAabb::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1690c30)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getCollisionSpheres  (binary VA: 0x1690cc0)
// Original: hkpSphereShape::getCollisionSpheres
// ----------------------------------------------------------------------------
hkSphere::Self * hkpSphereShape::getCollisionSpheres(hkpSphereShape::Self *self, hkSphere::Self *a2)
{
  int v3; // xmm0_4

  v3 = *((uint32_t *)self + 4);
  *(uint32_t *)a2 = 0;
  *((uint32_t *)a2 + 1) = 0;
  *((uint32_t *)a2 + 2) = 0;
  *((uint32_t *)a2 + 3) = v3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::getFirstVertex  (binary VA: 0x1690d10)
// Original: hkpSphereShape::getFirstVertex
// ----------------------------------------------------------------------------
hkVector4f::Self * hkpSphereShape::getFirstVertex(hkpSphereShape::Self *self, hkVector4f::Self *a2)
{
  *(g4_int128_t *)a2 = 0;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::Destroy  (binary VA: 0x1690d20)
// Original: hkpSphereShape::~hkpSphereShape
// ----------------------------------------------------------------------------
void hkpSphereShape::Destroy(hkpSphereShape::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::Destroy_ea1690d40  (binary VA: 0x1690d40)
// Original: hkpSphereShape::~hkpSphereShape
// ----------------------------------------------------------------------------
void hkpSphereShape::Destroy_ea1690d40(hkpSphereShape::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 32;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::castRay  (binary VA: 0x1690e00)
// Original: hkpSphereShape::castRay
// ----------------------------------------------------------------------------
char * hkpSphereShape::castRay(char *a1, int a2, int a3, int a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1690e00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::castRayBundle  (binary VA: 0x1691410)
// Original: hkpSphereShape::castRayBundle
// ----------------------------------------------------------------------------
int * hkpSphereShape::castRayBundle(int *a1, int a2, float *a3, int a4, int *a5)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1691410)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereShape::Construct  (binary VA: 0x1692870)
// Original: hkpSphereShape::hkpSphereShape
// ----------------------------------------------------------------------------
void hkpSphereShape::Construct(hkpSphereShape::Self *self, float a2)
{
  *((float *)self + 4) = a2;
  *((uint32_t *)self + 1) = -65535;
  *((uint8_t *)self + 8) = 0;
  *((uint8_t *)self + 9) = 4;
  *((uint8_t *)self + 10) = 0;
  *((uint8_t *)self + 11) = 0;
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2099128);
}



// ============================================================================
// Address:   0x16928c0 (size: 59 bytes)
// Symbol:    _ZN14hkpSphereShapeC2E24hkFinishLoadedObjectFlag
// Demangled: hkpSphereShape::hkpSphereShape(hkFinishLoadedObjectFlag)
// ============================================================================
// Alternative name is '_ZN14hkpSphereShapeC1E24hkFinishLoadedObjectFlag'
void (**hkpSphereShape::Construct(int a1, int a2))(hkpSphereShape::Self * self)
{
  hkpConvexShape::hkpConvexShape(a1, a2);
  *(uint8_t *)(a1 + 8) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2099128);
  return (void (**)(hkpSphereShape::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2099128));
}
// ----------------------------------------------------------------------------
// Function: hkpSphereShape::staticClass  (binary VA: 0x1699a90)
// Original: hkpSphereShape::staticClass
// ----------------------------------------------------------------------------
void * hkpSphereShape::staticClass()
{
  return &hkpSphereShapeClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::cleanup  (binary VA: 0x16e4010)
// Original: hkpSphereSphereAgent::cleanup
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::cleanup(hkpSphereSphereAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int v2;

  v2 = *((uint16_t *)self + 6);
  if ( (uint16_t)v2 != 0xFFFF )
  {
    (*(void (**)(uint32_t, int, hkpConstraintOwner::Self *))(**((uint32_t **)self + 2) + 28))(
      *((uint32_t *)self + 2),
      v2,
      a2);
    *((uint16_t *)self + 6) = -1;
  }
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::Destroy  (binary VA: 0x16e4050)
// Original: hkpSphereSphereAgent::~hkpSphereSphereAgent
// ----------------------------------------------------------------------------
void hkpSphereSphereAgent::Destroy(hkpSphereSphereAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::Destroy_ea16e4070  (binary VA: 0x16e4070)
// Original: hkpSphereSphereAgent::~hkpSphereSphereAgent
// ----------------------------------------------------------------------------
void hkpSphereSphereAgent::Destroy_ea16e4070(hkpSphereSphereAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::staticGetPenetrations  (binary VA: 0x16e40d0)
// Original: hkpSphereSphereAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e40d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::getPenetrations  (binary VA: 0x16e41c0)
// Original: hkpSphereSphereAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  return hkpSphereSphereAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::processCollision  (binary VA: 0x16e4200)
// Original: hkpSphereSphereAgent::processCollision
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e4200)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::createSphereSphereAgent  (binary VA: 0x16e44f0)
// Original: hkpSphereSphereAgent::createSphereSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::createSphereSphereAgent(int a1, int a2, int a3, int a4)
{
  int address;
  int result;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  result = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
             *(uint32_t *)(*(uint32_t *)address + 44),
             16);
  *(uint32_t *)(result + 4) = -65535;
  *(uint32_t *)(result + 8) = a4;
  *(uint16_t *)(result + 12) = -1;
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_209B528);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::getClosestPoints  (binary VA: 0x16e4550)
// Original: hkpSphereSphereAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e4550)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::staticGetClosestPoints  (binary VA: 0x16e47f0)
// Original: hkpSphereSphereAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16e47f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}



// ============================================================================
// Address:   0x16e4a90 (size: 51 bytes)
// Symbol:    _ZN20hkpSphereSphereAgent13initAgentFuncERN22hkpCollisionDispatcher10AgentFuncsE
// Demangled: hkpSphereSphereAgent::initAgentFunc(hkpCollisionDispatcher::AgentFuncs &)
// ============================================================================
int (**hkpSphereSphereAgent::initAgentFunc(
        int (**a1)(int a1, int a2, int a3, int a4)))(int a1, int a2, int a3, int a4)
{
  *a1 = hkpSphereSphereAgent::createSphereSphereAgent;
  a1[1] = (int (*)(int, int, int, int))hkpSphereSphereAgent::staticGetPenetrations;
  a1[2] = (int (*)(int, int, int, int))hkpSphereSphereAgent::staticGetClosestPoints;
  a1[3] = (int (*)(int, int, int, int))((int * (*)(unsigned int, float *, float *, float *, int, int, int, int, int, int, int, unsigned int, int, int, int, int, int, int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, float, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, int32_t, unsigned int, int32_t, int32_t, unsigned int, float *, int, int, int, int, int, int, unsigned int))hkpIterativeLinearCastAgent::staticLinearCast);
  return a1;
}
// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::registerAgent  (binary VA: 0x16e4ad0)
// Original: hkpSphereSphereAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::registerAgent(hkpSphereSphereAgent::Self *self)
{
  int (*v2[10])(int, int, int, int);

  LOWORD(v2[4]) = 0;
  hkpSphereSphereAgent::initAgentFunc(v2);
  return hkpCollisionDispatcher::registerCollisionAgent((int *)self, (int)(uintptr_t)(v2), 0, 0);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereSphereAgent::registerAgent2  (binary VA: 0x16e4b30)
// Original: hkpSphereSphereAgent::registerAgent2
// ----------------------------------------------------------------------------
int hkpSphereSphereAgent::registerAgent2(hkpSphereSphereAgent::Self *self)
{
  int (*v2[10])(int, int, int, int);

  LOWORD(v2[4]) = 0;
  hkpSphereSphereAgent::initAgentFunc(v2);
  return hkpCollisionDispatcher::registerCollisionAgent2((int *)self, (int)(uintptr_t)(v2), 0, 0);
}


