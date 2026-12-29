#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpPredGsk.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16d6de0(void);
extern "C" void g4r_16d6e00(void);
extern "C" void g4r_16d6e60(void);
extern "C" void g4r_16d6f20(void);
extern "C" void g4r_16d78a0(void);

// ----------------------------------------------------------------------------
// Function: hkpPredGskfAgent::Destroy  (binary VA: 0x16d6de0)
// Original: hkpPredGskfAgent::~hkpPredGskfAgent
// ----------------------------------------------------------------------------
void hkpPredGskfAgent::Destroy(hkpPredGskfAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6de0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPredGskfAgent::Destroy_ea16d6e00  (binary VA: 0x16d6e00)
// Original: hkpPredGskfAgent::~hkpPredGskfAgent
// ----------------------------------------------------------------------------
void hkpPredGskfAgent::Destroy_ea16d6e00(hkpPredGskfAgent::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16d6e00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpPredGskfAgent::createPredGskfAgent  (binary VA: 0x16d6e60)
// Original: hkpPredGskfAgent::createPredGskfAgent
// ----------------------------------------------------------------------------
hkpGskfAgent::Self * hkpPredGskfAgent::createPredGskfAgent(const hkTransformf::Self **a1, const hkTransformf::Self **a2, int a3, hkpContactMgr::Self *a4)
{
  return (hkpGskfAgent::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d6e60)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpPredGskfAgent::processCollision  (binary VA: 0x16d6f20)
// Original: hkpPredGskfAgent::processCollision
// ----------------------------------------------------------------------------
int hkpPredGskfAgent::processCollision(int a1, const hkTransformf::Self *a2, int a3, int a4, uint32_t *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_16d6f20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpPredGskfAgent::registerAgent  (binary VA: 0x16d78a0)
// Original: hkpPredGskfAgent::registerAgent
// ----------------------------------------------------------------------------
int hkpPredGskfAgent::registerAgent(hkpPredGskfAgent::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_16d78a0)((uint32_t)(uintptr_t)self);
}


