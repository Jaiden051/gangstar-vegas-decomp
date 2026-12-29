#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpSphereB.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a1180(void);
extern "C" void g4r_16a1390(void);
extern "C" void g4r_16a13f0(void);
extern "C" void g4r_16a1450(void);
extern "C" void g4r_16a1f80(void);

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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a1180)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16a1390)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::createSphereBoxAgent  (binary VA: 0x16a13f0)
// Original: hkpSphereBoxAgent::createSphereBoxAgent
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::createSphereBoxAgent(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a13f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSphereBoxAgent::createBoxSphereAgent  (binary VA: 0x16a1450)
// Original: hkpSphereBoxAgent::createBoxSphereAgent
// ----------------------------------------------------------------------------
int hkpSphereBoxAgent::createBoxSphereAgent(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1450)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1f80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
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


