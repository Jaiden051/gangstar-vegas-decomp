#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpSphereC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16bcb80(void);
extern "C" void g4r_16bcf40(void);
extern "C" void g4r_16bd590(void);
extern "C" void g4r_16bdbd0(void);
extern "C" void g4r_16be220(void);
extern "C" void g4r_16be2f0(void);

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::cleanup  (binary VA: 0x16bc050)
// Original: hkpSphereCapsuleAgent::cleanup
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::cleanup(hkpSphereCapsuleAgent::Self *self, hkpConstraintOwner::Self *a2)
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
// Function: hkpSphereCapsuleAgent::Destroy  (binary VA: 0x16bc090)
// Original: hkpSphereCapsuleAgent::~hkpSphereCapsuleAgent
// ----------------------------------------------------------------------------
void hkpSphereCapsuleAgent::Destroy(hkpSphereCapsuleAgent::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::Destroy_ea16bc260  (binary VA: 0x16bc260)
// Original: hkpSphereCapsuleAgent::~hkpSphereCapsuleAgent
// ----------------------------------------------------------------------------
void hkpSphereCapsuleAgent::Destroy_ea16bc260(hkpSphereCapsuleAgent::Self *self)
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
// Function: hkpSphereCapsuleAgent::createSphereCapsuleAgent  (binary VA: 0x16bc2c0)
// Original: hkpSphereCapsuleAgent::createSphereCapsuleAgent
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::createSphereCapsuleAgent(int a1, int a2, int a3, int a4)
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
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_209A6C8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::createCapsuleSphereAgent  (binary VA: 0x16bc320)
// Original: hkpSphereCapsuleAgent::createCapsuleSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::createCapsuleSphereAgent(int a1, int a2, int a3, int a4)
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
  *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_209A668);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::staticGetPenetrations  (binary VA: 0x16bcb80)
// Original: hkpSphereCapsuleAgent::staticGetPenetrations
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::staticGetPenetrations(int *a1, int *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bcb80)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::getPenetrations  (binary VA: 0x16bcea0)
// Original: hkpSphereCapsuleAgent::getPenetrations
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::getPenetrations(int a1, int *a2, int *a3, int a4, int a5)
{
  return hkpSphereCapsuleAgent::staticGetPenetrations(a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::staticGetClosestPoints  (binary VA: 0x16bcf40)
// Original: hkpSphereCapsuleAgent::staticGetClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::staticGetClosestPoints(uint32_t *a1, uint32_t *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bcf40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::processCollision  (binary VA: 0x16bd590)
// Original: hkpSphereCapsuleAgent::processCollision
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::processCollision(int a1, int *a2, int *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bd590)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::getClosestPoints  (binary VA: 0x16bdbd0)
// Original: hkpSphereCapsuleAgent::getClosestPoints
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::getClosestPoints(int a1, uint32_t *a2, uint32_t *a3, int a4, int *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bdbd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::registerAgent  (binary VA: 0x16be220)
// Original: hkpSphereCapsuleAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::registerAgent(hkpSphereCapsuleAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16be220)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::getClosestPoint  (binary VA: 0x16be2f0)
// Original: hkpSphereCapsuleAgent::getClosestPoint
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::getClosestPoint(int *a1, int *a2, int a3, float *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16be2f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}


