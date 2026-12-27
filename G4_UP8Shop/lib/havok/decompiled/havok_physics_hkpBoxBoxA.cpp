#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpBoxBoxA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0290(void);
extern "C" void g4r_16a03c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0730(void);
extern "C" void g4r_16a0cb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0730(void);
extern "C" void g4r_16a0cb0(void);

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::cleanup  (binary VA: 0x16a0210)
// Original: hkpBoxBoxAgent::cleanup
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::cleanup(hkpBoxBoxAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  int v2;
  int v4;

  v2 = 0;
  if ( *((uint8_t *)self + 49) != 0 )
  {
    do
    {
      v4 = *((uint16_t *)self + 2 * v2++ + 9);
      (*(void (**)(uint32_t, int, hkpConstraintOwner::Self *))(**((uint32_t **)self + 2) + 28))(
        *((uint32_t *)self + 2),
        v4,
        a2);
    }
    while ( v2 < *((uint8_t *)self + 49) );
  }
  return G4_VCALL<int>(self, 4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::Destroy  (binary VA: 0x16a0270)
// Original: hkpBoxBoxAgent::~hkpBoxBoxAgent
// ----------------------------------------------------------------------------
void hkpBoxBoxAgent::Destroy(hkpBoxBoxAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::createBoxBoxAgent  (binary VA: 0x16a0290)
// Original: hkpBoxBoxAgent::createBoxBoxAgent
// ----------------------------------------------------------------------------
uint32_t * hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody::Self *a1, hkpCdBody::Self *a2, int a3, hkpContactMgr::Self *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0290)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::Destroy_ea16a0360  (binary VA: 0x16a0360)
// Original: hkpBoxBoxAgent::~hkpBoxBoxAgent
// ----------------------------------------------------------------------------
void hkpBoxBoxAgent::Destroy_ea16a0360(hkpBoxBoxAgent::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::processCollision  (binary VA: 0x16a03c0)
// Original: hkpBoxBoxAgent::processCollision
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::processCollision(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a03c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::staticGetPenetrations  (binary VA: 0x16a0730)
// Original: hkpBoxBoxAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::staticGetPenetrations(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0730)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::getPenetrations  (binary VA: 0x16a0bd0)
// Original: hkpBoxBoxAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::getPenetrations(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int a5)
{
  return hkpBoxBoxAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::initAgentFunc  (binary VA: 0x16a0c10)
// Original: hkpBoxBoxAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::initAgentFunc(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(hkpBoxBoxAgent::createBoxBoxAgent);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(hkpBoxBoxAgent::staticGetPenetrations);
  *(uint32_t *)(a1 + 8) = hkpGskBaseAgent::staticGetClosestPoints;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(((int * (*)(unsigned int, float *, float *, float *, int, int, int, int, int, int, int, unsigned int, int, int, int, int, int, int *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, float, int, int, int, int, int, int, int, int, int, int, int, float, float, float, float, unsigned int, unsigned int, unsigned int, unsigned int, g4_int128_t, int32_t, unsigned int, int32_t, int32_t, unsigned int, float *, int, int, int, int, int, int, unsigned int))hkpIterativeLinearCastAgent::staticLinearCast));
  *(uint8_t *)(a1 + 16) = 0;
  *(uint8_t *)(a1 + 17) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::registerAgent  (binary VA: 0x16a0c50)
// Original: hkpBoxBoxAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::registerAgent(hkpBoxBoxAgent::Self *self)
{
  uint8_t v2[40];

  v2[16] = 0;
  v2[17] = 0;
  hkpBoxBoxAgent::initAgentFunc((int)(uintptr_t)(v2));
  return hkpCollisionDispatcher::registerCollisionAgent(self, v2, 3, 3);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::staticGetClosestPoints  (binary VA: 0x16a0cb0)
// Original: hkpBoxBoxAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::staticGetClosestPoints(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0cb0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::getClosestPoints  (binary VA: 0x16a1120)
// Original: hkpBoxBoxAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::getClosestPoints(int a1, const hkTransformf::Self **a2, const hkTransformf::Self **a3, int a4, int *a5)
{
  return hkpBoxBoxAgent::staticGetClosestPoints(a2, a3, a4, a5);
}


