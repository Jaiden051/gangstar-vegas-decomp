#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpContinu.h"
extern "C" void g4r_1741e20(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1740650(void);
extern "C" void g4r_17407b0(void);
extern "C" void g4r_1740ef0(void);
extern "C" void g4r_1741af0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1740710(void);
extern "C" void g4r_1740810(void);
extern "C" void g4r_1740930(void);
extern "C" void g4r_1740f50(void);
extern "C" void g4r_1741330(void);
extern "C" void g4r_17420b0(void);
extern "C" void g4r_1742c00(void);
extern "C" void g4r_1742dd0(void);
extern "C" void g4r_1744230(void);
extern "C" void g4r_17442c0(void);
extern "C" void g4r_1744480(void);
extern "C" void g4r_17446f0(void);
extern "C" void g4r_1744ae0(void);
extern "C" void g4r_1745050(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_1744bd0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1740df0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1742630(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1742630(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1742230(void);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::assertThereIsNoCollisionInformationForEntities  (binary VA: 0x1740630)
// Original: hkpContinuousSimulation::assertThereIsNoCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::assertThereIsNoCollisionInformationForEntities()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::assertThereIsNoCollisionInformationForAgent  (binary VA: 0x1740640)
// Original: hkpContinuousSimulation::assertThereIsNoCollisionInformationForAgent
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::assertThereIsNoCollisionInformationForAgent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::warpTime  (binary VA: 0x1740650)
// Original: hkpContinuousSimulation::warpTime
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::warpTime(hkpContinuousSimulation::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1740650)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::Destroy  (binary VA: 0x1740710)
// Original: hkpContinuousSimulation::~hkpContinuousSimulation
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::Destroy(hkpContinuousSimulation::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1740710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::Destroy_ea17407b0  (binary VA: 0x17407b0)
// Original: hkpContinuousSimulation::~hkpContinuousSimulation
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::Destroy_ea17407b0(hkpContinuousSimulation::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17407b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::removeCollisionInformationForAgent  (binary VA: 0x1740810)
// Original: hkpContinuousSimulation::removeCollisionInformationForAgent
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::removeCollisionInformationForAgent(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1740810)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly  (binary VA: 0x1740930)
// Original: hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(int a1, int *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1740930)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::Construct  (binary VA: 0x1740df0)
// Original: hkpContinuousSimulation::hkpContinuousSimulation
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::Construct(hkpContinuousSimulation::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1740df0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::create  (binary VA: 0x1740ef0)
// Original: hkpContinuousSimulation::create
// ----------------------------------------------------------------------------
hkpContinuousSimulation::Self * hkpContinuousSimulation::create(hkpContinuousSimulation::Self *self)
{
  return (hkpContinuousSimulation::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1740ef0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs  (binary VA: 0x1740f50)
// Original: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs(int a1, int *a2, int a3, int a4, int a5, int a6)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1740f50)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous  (binary VA: 0x1741330)
// Original: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::collideEntitiesBroadPhaseContinuous(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3, hkpWorld::Self *a4, char *a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1741330)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous  (binary VA: 0x1741af0)
// Original: hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::collideEntitiesNarrowPhaseContinuous(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1741af0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::removeToiEventsOfEntities  (binary VA: 0x1741e20)
// Original: hkpContinuousSimulation::removeToiEventsOfEntities
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::removeToiEventsOfEntities(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1741e20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::removeToiEventsOfEntity  (binary VA: 0x17420b0)
// Original: hkpContinuousSimulation::removeToiEventsOfEntity
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::removeToiEventsOfEntity(hkpContinuousSimulation::Self *self, hkpEntity::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_17420b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::handleSimpleToi  (binary VA: 0x1742230)
// Original: hkpContinuousSimulation::handleSimpleToi
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::handleSimpleToi(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1742230)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::handleAllToisTill  (binary VA: 0x1742630)
// Original: hkpContinuousSimulation::handleAllToisTill
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::handleAllToisTill(hkpContinuousSimulation::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1742630)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::advanceTimeInternal  (binary VA: 0x1742c00)
// Original: hkpContinuousSimulation::advanceTimeInternal
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::advanceTimeInternal(long double a1, hkpContinuousSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1742c00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::advanceTime  (binary VA: 0x1742dd0)
// Original: hkpContinuousSimulation::advanceTime
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::advanceTime(long double a1, hkpWorld::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1742dd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::resetCollisionInformationForEntities  (binary VA: 0x1744230)
// Original: hkpContinuousSimulation::resetCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::resetCollisionInformationForEntities(hkpContinuousSimulation::Self *a1, hkpEntity::Self **a2, hkpEntity::Self **a3, int a4, int a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1744230)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::addToiEvent  (binary VA: 0x17442c0)
// Original: hkpContinuousSimulation::addToiEvent
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::addToiEvent(uint32_t *a1, uint32_t *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17442c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideIslandNarrowPhaseContinuous  (binary VA: 0x1744480)
// Original: hkpContinuousSimulation::collideIslandNarrowPhaseContinuous
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(uint32_t *a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1744480)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideInternal  (binary VA: 0x17446f0)
// Original: hkpContinuousSimulation::collideInternal
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::collideInternal(hkpWorld::Self **a1, float *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17446f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::processAgentCollideContinuous  (binary VA: 0x1744ae0)
// Original: hkpContinuousSimulation::processAgentCollideContinuous
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::processAgentCollideContinuous(uint32_t *a1, int a2, uint32_t *a3, float *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1744ae0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly  (binary VA: 0x1744bd0)
// Original: hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(uint32_t *a1, int a2, int a3, uint32_t *a4, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a5)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1744bd0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::processAgentNnEntries  (binary VA: 0x1745050)
// Original: hkpContinuousSimulation::processAgentNnEntries
// ----------------------------------------------------------------------------
int hkpContinuousSimulation::processAgentNnEntries(uint32_t *a1, int a2, int a3, int *a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1745050)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}



// ============================================================================
// Address:   0x1747200 (size: 2739 bytes)
// Symbol:    _ZN23hkpContinuousSimulation11simulateToiEP8hkpWorldR11hkpToiEventff
// Demangled: hkpContinuousSimulation::simulateToi(hkpWorld *,hkpToiEvent &,float,float)
// ============================================================================

