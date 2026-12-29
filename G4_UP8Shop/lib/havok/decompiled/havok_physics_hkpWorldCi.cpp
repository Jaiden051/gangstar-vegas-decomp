#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpWorldCi.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_174b5b0(void);
extern "C" void g4r_174b7d0(void);
extern "C" void g4r_174b810(void);
extern "C" void g4r_174b910(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldCinfo::Construct  (binary VA: 0x174b5b0)
// Original: hkpWorldCinfo::hkpWorldCinfo
// ----------------------------------------------------------------------------
void hkpWorldCinfo::Construct(hkpWorldCinfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_174b5b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldCinfo::setBroadPhaseWorldSize  (binary VA: 0x174b7d0)
// Original: hkpWorldCinfo::setBroadPhaseWorldSize
// ----------------------------------------------------------------------------
hkpWorldCinfo::Self * hkpWorldCinfo::setBroadPhaseWorldSize(hkpWorldCinfo::Self *self, unsigned int a2)
{
  return (hkpWorldCinfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174b7d0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldCinfo::setupSolverInfo  (binary VA: 0x174b810)
// Original: hkpWorldCinfo::setupSolverInfo
// ----------------------------------------------------------------------------
uint32_t * hkpWorldCinfo::setupSolverInfo(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174b810)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldCinfo::Construct  (binary VA: 0x174b910)
// Original: hkpWorldCinfo::hkpWorldCinfo
// ----------------------------------------------------------------------------
float * hkpWorldCinfo::Construct(float *a1, int a2)
{
  return (float *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174b910)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldCinfo::staticClass  (binary VA: 0x175f4d0)
// Original: hkpWorldCinfo::staticClass
// ----------------------------------------------------------------------------
void * hkpWorldCinfo::staticClass()
{
  return &hkpWorldCinfoClass;
}


