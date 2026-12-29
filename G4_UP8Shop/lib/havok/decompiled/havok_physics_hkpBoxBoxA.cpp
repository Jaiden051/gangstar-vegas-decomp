#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpBoxBoxA.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16a0210(void);
extern "C" void g4r_16a0360(void);
extern "C" void g4r_16a0bd0(void);
extern "C" void g4r_16a0c10(void);
extern "C" void g4r_16a0c50(void);
extern "C" void g4r_16a1120(void);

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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_16a0210)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16a0360)((uint32_t)(uintptr_t)self);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a0bd0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::initAgentFunc  (binary VA: 0x16a0c10)
// Original: hkpBoxBoxAgent::initAgentFunc
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::initAgentFunc(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16a0c10)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpBoxBoxAgent::registerAgent  (binary VA: 0x16a0c50)
// Original: hkpBoxBoxAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpBoxBoxAgent::registerAgent(hkpBoxBoxAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16a0c50)((uint32_t)(uintptr_t)self);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16a1120)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}


