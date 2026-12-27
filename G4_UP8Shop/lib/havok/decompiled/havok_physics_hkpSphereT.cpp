#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSphereT.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a4cd0(void);
extern "C" void g4r_16a4ed0(void);
extern "C" void g4r_16a4f50(void);
extern "C" void g4r_16a4fe0(void);
extern "C" void g4r_16a5a10(void);
extern "C" void g4r_16a5f30(void);
extern "C" void g4r_16a6570(void);
extern "C" void g4r_16a6c60(void);
extern "C" void g4r_16a6cf0(void);
extern "C" void g4r_16a6d80(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::cleanup  (binary VA: 0x16a4a60)
// Original: hkpSphereTriangleAgent::cleanup
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::cleanup(hkpSphereTriangleAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int v2;

  v2 = *((uint16_t *)self + 6);
  if ( (uint16_t)v2 != 0xFFFF )
    (*(void (**)(uint32_t, int, hkpConstraintOwner::Self *))(**((uint32_t **)self + 2) + 28))(
      *((uint32_t *)self + 2),
      v2,
      a2);
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::Destroy  (binary VA: 0x16a4aa0)
// Original: hkpSphereTriangleAgent::~hkpSphereTriangleAgent
// ----------------------------------------------------------------------------
void hkpSphereTriangleAgent::Destroy(hkpSphereTriangleAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::Destroy_ea16a4c70  (binary VA: 0x16a4c70)
// Original: hkpSphereTriangleAgent::~hkpSphereTriangleAgent
// ----------------------------------------------------------------------------
void hkpSphereTriangleAgent::Destroy_ea16a4c70(hkpSphereTriangleAgent::Self *self)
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
// Function: hkpSphereTriangleAgent::staticGetPenetrations  (binary VA: 0x16a4cd0)
// Original: hkpSphereTriangleAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4cd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::createSphereTriangleAgent  (binary VA: 0x16a4ed0)
// Original: hkpSphereTriangleAgent::createSphereTriangleAgent
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::createSphereTriangleAgent(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4ed0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::createTriangleSphereAgent  (binary VA: 0x16a4f50)
// Original: hkpSphereTriangleAgent::createTriangleSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::createTriangleSphereAgent(uint32_t *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4f50)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::getPenetrations  (binary VA: 0x16a4fe0)
// Original: hkpSphereTriangleAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a4fe0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::getClosestPoints  (binary VA: 0x16a5a10)
// Original: hkpSphereTriangleAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::getClosestPoints(int a1, int *a2, float **a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a5a10)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::processCollision  (binary VA: 0x16a5f30)
// Original: hkpSphereTriangleAgent::processCollision
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::processCollision(int a1, int *a2, float **a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a5f30)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::staticGetClosestPoints  (binary VA: 0x16a6570)
// Original: hkpSphereTriangleAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::staticGetClosestPoints(int *a1, float **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a6570)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::initAgentFunc  (binary VA: 0x16a6be0)
// Original: hkpSphereTriangleAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::initAgentFunc(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpSphereTriangleAgent::createSphereTriangleAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpSphereTriangleAgent::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(hkpSphereTriangleAgent::staticGetClosestPoints);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(((int * (*)(unsigned int, float *, float *, float *, int, int, int, int, int, int, int, unsigned int, int, int, int, int, int, int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, float, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, int32_t, unsigned int, int32_t, int32_t, unsigned int, float *, int, int, int, int, int, int, unsigned int))hkpIterativeLinearCastAgent::staticLinearCast));
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::initAgentFuncInverse  (binary VA: 0x16a6c20)
// Original: hkpSphereTriangleAgent::initAgentFuncInverse
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::initAgentFuncInverse(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpSphereTriangleAgent::createTriangleSphereAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticGetClosestPoints);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(hkpSymmetricAgentLinearCast_hkpSphereTriangleAgent_4500b0::staticLinearCast);
  *(uint8_t *)(a1 + 16) = 1;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::registerAgent  (binary VA: 0x16a6c60)
// Original: hkpSphereTriangleAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::registerAgent(hkpSphereTriangleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16a6c60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::registerAgent2  (binary VA: 0x16a6cf0)
// Original: hkpSphereTriangleAgent::registerAgent2
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::registerAgent2(hkpSphereTriangleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16a6cf0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereTriangleAgent::getClosestPoint  (binary VA: 0x16a6d80)
// Original: hkpSphereTriangleAgent::getClosestPoint
// ----------------------------------------------------------------------------
int hkpSphereTriangleAgent::getClosestPoint(int *a1, float **a2, int a3, int a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a6d80)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}


