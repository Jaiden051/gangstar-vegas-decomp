#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSphereB.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a14b0(void);
extern "C" void g4r_16a2020(void);
extern "C" void g4r_16a25f0(void);
extern "C" void g4r_16a2bc0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_16a1c60(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a1c60(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::cleanup  (binary VA: 0x16a1180)
// Original: hkpSphereBoxAgent::cleanup
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::cleanup(hkpSphereBoxAgent::Self *self, hkpConstraintOwner::Self *a2)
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
// Function: hkpSphereBoxAgent::Destroy  (binary VA: 0x16a11c0)
// Original: hkpSphereBoxAgent::~hkpSphereBoxAgent
// ----------------------------------------------------------------------------
void hkpSphereBoxAgent::Destroy(hkpSphereBoxAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::Destroy_ea16a1390  (binary VA: 0x16a1390)
// Original: hkpSphereBoxAgent::~hkpSphereBoxAgent
// ----------------------------------------------------------------------------
void hkpSphereBoxAgent::Destroy_ea16a1390(hkpSphereBoxAgent::Self *self)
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
// Function: hkpSphereBoxAgent::createSphereBoxAgent  (binary VA: 0x16a13f0)
// Original: hkpSphereBoxAgent::createSphereBoxAgent
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::createSphereBoxAgent(int a1, int a2, int a3, int a4)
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
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2099F28);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::createBoxSphereAgent  (binary VA: 0x16a1450)
// Original: hkpSphereBoxAgent::createBoxSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::createBoxSphereAgent(int a1, int a2, int a3, int a4)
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
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2099EC8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::processCollision  (binary VA: 0x16a14b0)
// Original: hkpSphereBoxAgent::processCollision
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::processCollision(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a14b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::staticGetPenetrations  (binary VA: 0x16a1c60)
// Original: hkpSphereBoxAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::staticGetPenetrations(uint32_t *a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1c60)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::getPenetrations  (binary VA: 0x16a1f80)
// Original: hkpSphereBoxAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::getPenetrations(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5)
{
  return hkpSphereBoxAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::staticGetClosestPoints  (binary VA: 0x16a2020)
// Original: hkpSphereBoxAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a2020)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::getClosestPoints  (binary VA: 0x16a25f0)
// Original: hkpSphereBoxAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a25f0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::registerAgent  (binary VA: 0x16a2bc0)
// Original: hkpSphereBoxAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::registerAgent(hkpSphereBoxAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16a2bc0)((uint32_t)(uintptr_t)self);
}


