#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSphereC.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16bc050(void);
extern "C" void g4r_16bc260(void);
extern "C" void g4r_16bc2c0(void);
extern "C" void g4r_16bc320(void);
extern "C" void g4r_16bcea0(void);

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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16bc050)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16bc260)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::createSphereCapsuleAgent  (binary VA: 0x16bc2c0)
// Original: hkpSphereCapsuleAgent::createSphereCapsuleAgent
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::createSphereCapsuleAgent(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bc2c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereCapsuleAgent::createCapsuleSphereAgent  (binary VA: 0x16bc320)
// Original: hkpSphereCapsuleAgent::createCapsuleSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereCapsuleAgent::createCapsuleSphereAgent(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bc320)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16bcea0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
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


