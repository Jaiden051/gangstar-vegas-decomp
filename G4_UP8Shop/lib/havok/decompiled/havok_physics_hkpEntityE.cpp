#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpEntityE.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_175f020(void);
extern "C" void g4r_175f110(void);

// ----------------------------------------------------------------------------
// Function: hkpEntityEntityBroadPhaseListener::Destroy  (binary VA: 0x175efe0)
// Original: hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpEntityEntityBroadPhaseListener::Destroy(hkpEntityEntityBroadPhaseListener::Self *self)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209F128);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityEntityBroadPhaseListener::addCollisionPair  (binary VA: 0x175f020)
// Original: hkpEntityEntityBroadPhaseListener::addCollisionPair
// ----------------------------------------------------------------------------
int hkpEntityEntityBroadPhaseListener::addCollisionPair(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_175f020)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityEntityBroadPhaseListener::removeCollisionPair  (binary VA: 0x175f0b0)
// Original: hkpEntityEntityBroadPhaseListener::removeCollisionPair
// ----------------------------------------------------------------------------
unsigned int hkpEntityEntityBroadPhaseListener::removeCollisionPair(int a1, uint32_t *a2)
{
  unsigned int result;

  result = hkAgentNnMachine_FindAgent(*(char *)(*a2 + 5) + *a2, *(char *)(a2[1] + 5) + a2[1]);
  if ( result != 0 )
    return hkpWorldAgentUtil::removeAgent(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpEntityEntityBroadPhaseListener::Destroy_ea175f110  (binary VA: 0x175f110)
// Original: hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpEntityEntityBroadPhaseListener::Destroy_ea175f110(hkpEntityEntityBroadPhaseListener::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_175f110)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEntityEntityBroadPhaseListener::Construct  (binary VA: 0x175f190)
// Original: hkpEntityEntityBroadPhaseListener::hkpEntityEntityBroadPhaseListener
// ----------------------------------------------------------------------------
void hkpEntityEntityBroadPhaseListener::Construct(hkpEntityEntityBroadPhaseListener::Self *self, hkpWorld::Self *a2)
{
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_209FD0C);
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209FCE8);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
}


