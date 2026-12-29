#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpGskfAge.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d0d20(void);
extern "C" void g4r_16d0d40(void);
extern "C" void g4r_16d0db0(void);
extern "C" void g4r_16d0e10(void);
extern "C" void g4r_16d0e50(void);
extern "C" void g4r_16d0ed0(void);
extern "C" void g4r_16d0f30(void);
extern "C" void g4r_16d0f70(void);
extern "C" void g4r_16d0fd0(void);
extern "C" void g4r_16d1020(void);
extern "C" void g4r_16d10d0(void);
extern "C" void g4r_16d1180(void);

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::Destroy  (binary VA: 0x16d0d20)
// Original: hkpGskfAgent::~hkpGskfAgent
// ----------------------------------------------------------------------------
void hkpGskfAgent::Destroy(hkpGskfAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d0d20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::commitPotential  (binary VA: 0x16d0d40)
// Original: hkpGskfAgent::commitPotential
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpGskfAgent::commitPotential(hkpGskfAgent::Self *self, uint16_t a2)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d0d40)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::createZombie  (binary VA: 0x16d0db0)
// Original: hkpGskfAgent::createZombie
// ----------------------------------------------------------------------------
void hkpGskfAgent::createZombie(hkpGskfAgent::Self *self, uint16_t a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_16d0db0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::cleanup  (binary VA: 0x16d0e10)
// Original: hkpGskfAgent::cleanup
// ----------------------------------------------------------------------------
int hkpGskfAgent::cleanup(hkpGskfAgent::Self *self, hkpConstraintOwner::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d0e10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::removePoint  (binary VA: 0x16d0e50)
// Original: hkpGskfAgent::removePoint
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpGskfAgent::removePoint(hkpGskfAgent::Self *self, uint16_t a2)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16d0e50)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::Destroy_ea16d0ed0  (binary VA: 0x16d0ed0)
// Original: hkpGskfAgent::~hkpGskfAgent
// ----------------------------------------------------------------------------
void hkpGskfAgent::Destroy_ea16d0ed0(hkpGskfAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d0ed0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::initAgentFunc  (binary VA: 0x16d0f30)
// Original: hkpGskfAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpGskfAgent::initAgentFunc(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d0f30)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::registerAgent  (binary VA: 0x16d0f70)
// Original: hkpGskfAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpGskfAgent::registerAgent(hkpGskfAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d0f70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::Construct  (binary VA: 0x16d0fd0)
// Original: hkpGskfAgent::hkpGskfAgent
// ----------------------------------------------------------------------------
void hkpGskfAgent::Construct(hkpGskfAgent::Self *self, const hkTransformf::Self **a2, const hkTransformf::Self **a3, hkpContactMgr::Self *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d0fd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::createGskfAgent  (binary VA: 0x16d1020)
// Original: hkpGskfAgent::createGskfAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpGskfAgent::createGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d1020)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::processCollisionNoTim  (binary VA: 0x16d10d0)
// Original: hkpGskfAgent::processCollisionNoTim
// ----------------------------------------------------------------------------
int hkpGskfAgent::processCollisionNoTim(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d10d0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpGskfAgent::processCollision  (binary VA: 0x16d1180)
// Original: hkpGskfAgent::processCollision
// ----------------------------------------------------------------------------
int hkpGskfAgent::processCollision(float *a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d1180)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}


