#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "havok_physics_hkpSimulat.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_176c640(void);
extern "C" void g4r_176c730(void);
extern "C" void g4r_176c790(void);
extern "C" void g4r_176c7f0(void);
extern "C" void g4r_176f4b0(void);
extern "C" void g4r_1783770(void);
extern "C" void g4r_17837a0(void);
extern "C" void g4r_17838f0(void);
extern "C" void g4r_1783ac0(void);
extern "C" void g4r_1783b20(void);
extern "C" void g4r_1784050(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_176c5a0(void);
extern "C" void g4r_176c670(void);
extern "C" void g4r_176ca70(void);
extern "C" void g4r_176cc30(void);
extern "C" void g4r_176ccd0(void);
extern "C" void g4r_176e140(void);
extern "C" void g4r_176f510(void);
extern "C" void g4r_176f990(void);
extern "C" void g4r_17837d0(void);
extern "C" void g4r_1783950(void);
extern "C" void g4r_1783a40(void);
extern "C" void g4r_1783b90(void);
extern "C" void g4r_1783c10(void);
extern "C" void g4r_1783f50(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_176c8c0(void);
extern "C" void g4r_176dfe0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_176d8a0(void);
extern "C" void g4r_1837900(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_176d8a0(void);
extern "C" void g4r_1837900(void);


struct hkStepInfo
{
  float m_startTime;
  float m_endTime;
  float m_deltaTime;
  float m_invDeltaTime;
};

extern "C" void g4r_176d930(void);

// ----------------------------------------------------------------------------
// Function: hkpSimulation::staticClass  (binary VA: 0x172d9b0)
// Original: hkpSimulation::staticClass
// ----------------------------------------------------------------------------
void * hkpSimulation::staticClass()
{
  return &hkpSimulationClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::stepBeginSt  (binary VA: 0x17405f0)
// Original: hkpSimulation::stepBeginSt
// ----------------------------------------------------------------------------
int hkpSimulation::stepBeginSt()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::finishMtStep  (binary VA: 0x1740600)
// Original: hkpSimulation::finishMtStep
// ----------------------------------------------------------------------------
int hkpSimulation::finishMtStep()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::getMultithreadConfig  (binary VA: 0x1740610)
// Original: hkpSimulation::getMultithreadConfig
// ----------------------------------------------------------------------------
void hkpSimulation::getMultithreadConfig()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::setMultithreadConfig  (binary VA: 0x1740620)
// Original: hkpSimulation::setMultithreadConfig
// ----------------------------------------------------------------------------
void hkpSimulation::setMultithreadConfig()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::assertThereIsNoCollisionInformationForEntities  (binary VA: 0x176c540)
// Original: hkpSimulation::assertThereIsNoCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpSimulation::assertThereIsNoCollisionInformationForEntities()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::removeCollisionInformationForAgent  (binary VA: 0x176c550)
// Original: hkpSimulation::removeCollisionInformationForAgent
// ----------------------------------------------------------------------------
void hkpSimulation::removeCollisionInformationForAgent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::assertThereIsNoCollisionInformationForAgent  (binary VA: 0x176c560)
// Original: hkpSimulation::assertThereIsNoCollisionInformationForAgent
// ----------------------------------------------------------------------------
void hkpSimulation::assertThereIsNoCollisionInformationForAgent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::warpTime  (binary VA: 0x176c570)
// Original: hkpSimulation::warpTime
// ----------------------------------------------------------------------------
void hkpSimulation::warpTime()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Destroy  (binary VA: 0x176c580)
// Original: hkpSimulation::~hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Destroy(hkpSimulation::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::stepDeltaTime  (binary VA: 0x176c5a0)
// Original: hkpSimulation::stepDeltaTime
// ----------------------------------------------------------------------------
int hkpSimulation::stepDeltaTime(hkpSimulation::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176c5a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentResetCollisionInformation  (binary VA: 0x176c640)
// Original: hkpSimulation::processAgentResetCollisionInformation
// ----------------------------------------------------------------------------
int hkpSimulation::processAgentResetCollisionInformation(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_176c640)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentCollideDiscrete  (binary VA: 0x176c670)
// Original: hkpSimulation::processAgentCollideDiscrete
// ----------------------------------------------------------------------------
uint32_t * hkpSimulation::processAgentCollideDiscrete(int a1, int a2, int *a3, uint32_t *a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176c670)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Destroy_ea176c730  (binary VA: 0x176c730)
// Original: hkpSimulation::~hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Destroy_ea176c730(hkpSimulation::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_176c730)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::Construct  (binary VA: 0x176c790)
// Original: hkpSimulation::hkpSimulation
// ----------------------------------------------------------------------------
void hkpSimulation::Construct(hkpSimulation::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_176c790)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::create  (binary VA: 0x176c7f0)
// Original: hkpSimulation::create
// ----------------------------------------------------------------------------
hkpSimulation::Self * hkpSimulation::create(hkpSimulation::Self *self)
{
  return (hkpSimulation::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176c7f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::setFrameTimeMarker  (binary VA: 0x176c850)
// Original: hkpSimulation::setFrameTimeMarker
// ----------------------------------------------------------------------------
hkpSimulation::Self * hkpSimulation::setFrameTimeMarker(hkpSimulation::Self *self, float a2)
{
  *((float *)self + 8) = *((float *)self + 5) + a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::isSimulationAtMarker  (binary VA: 0x176c870)
// Original: hkpSimulation::isSimulationAtMarker
// ----------------------------------------------------------------------------
int hkpSimulation::isSimulationAtMarker(hkpSimulation::Self *self)
{
  int v1;
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *((float *)self + 5);
  if ( v3 == *((float *)self + 8) )
  {
    LOBYTE(v1) = !__builtin_isunordered(v3, *((float *)self + 8));
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::isSimulationAtPsi  (binary VA: 0x176c890)
// Original: hkpSimulation::isSimulationAtPsi
// ----------------------------------------------------------------------------
int hkpSimulation::isSimulationAtPsi(hkpSimulation::Self *self)
{
  int v1;
  int result;
  float v3; // xmm0_4

  result = 0;
  v3 = *((float *)self + 6);
  if ( v3 == *((float *)self + 5) )
  {
    LOBYTE(v1) = !__builtin_isunordered(v3, *((float *)self + 5));
    return v1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::checkDeltaTimeIsOk  (binary VA: 0x176c8b0)
// Original: hkpSimulation::checkDeltaTimeIsOk
// ----------------------------------------------------------------------------
void hkpSimulation::checkDeltaTimeIsOk()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::reCollideAfterStepFailure  (binary VA: 0x176c8c0)
// Original: hkpSimulation::reCollideAfterStepFailure
// ----------------------------------------------------------------------------
int hkpSimulation::reCollideAfterStepFailure(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176c8c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collide  (binary VA: 0x176ca70)
// Original: hkpSimulation::collide
// ----------------------------------------------------------------------------
int hkpSimulation::collide(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176ca70)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo  (binary VA: 0x176cc30)
// Original: hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo
// ----------------------------------------------------------------------------
long double hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo(hkpSimulation::Self *self)
{
  return reinterpret_cast<double (*)(uint32_t)>(&g4r_176cc30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::advanceTime  (binary VA: 0x176ccd0)
// Original: hkpSimulation::advanceTime
// ----------------------------------------------------------------------------
int hkpSimulation::advanceTime(hkpWorldCallbackUtil::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176ccd0)((uint32_t)(uintptr_t)self);
}

extern "C" int32_t g4r_176cd80(uint32_t *a1, uint32_t *a2, int32_t a3);

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesBroadPhaseDiscrete  (binary VA: 0x176cd80)
// Original: hkpSimulation::collideEntitiesBroadPhaseDiscrete
// ----------------------------------------------------------------------------
int hkpSimulation::collideEntitiesBroadPhaseDiscrete(hkpEntity::Self **a1, int a2, hkpWorld::Self *a3)
{
  return g4r_176cd80((uint32_t *)a1, (uint32_t *)(uintptr_t)a2, (int32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::applyActions  (binary VA: 0x176d8a0)
// Original: hkpSimulation::applyActions
// ----------------------------------------------------------------------------
int hkpSimulation::applyActions(hkpSimulation::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_176d8a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::integrateInternal  (binary VA: 0x176d930)
// Original: hkpSimulation::integrateInternal
// ----------------------------------------------------------------------------
int hkpSimulation::integrateInternal(hkpSimulation::Self *self, const hkStepInfo *stepInfo)
{
  // the lift dropped this function: use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176d930)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)stepInfo); // G4_PTR32
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::integrate  (binary VA: 0x176dfe0)
// Original: hkpSimulation::integrate
// ----------------------------------------------------------------------------
int hkpSimulation::integrate(hkpSimulation::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_176dfe0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::processAgentsOfEntities  (binary VA: 0x176e140)
// Original: hkpSimulation::processAgentsOfEntities
// ----------------------------------------------------------------------------
void hkpSimulation::processAgentsOfEntities(int a1, int a2, int a3, int a4, char *a5, int a6, int a7)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176e140)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesNarrowPhaseDiscrete  (binary VA: 0x176f4b0)
// Original: hkpSimulation::collideEntitiesNarrowPhaseDiscrete
// ----------------------------------------------------------------------------
void hkpSimulation::collideEntitiesNarrowPhaseDiscrete(int a1, int a2, int a3, int a4, int a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176f4b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::collideEntitiesDiscrete  (binary VA: 0x176f510)
// Original: hkpSimulation::collideEntitiesDiscrete
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSimulation::collideEntitiesDiscrete(int a1, hkpSimulation::Self *a2, hkpEntity::Self **a3, hkpWorld::Self *a4, int *a5, int a6)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176f510)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulation::resetCollisionInformationForEntities  (binary VA: 0x176f990)
// Original: hkpSimulation::resetCollisionInformationForEntities
// ----------------------------------------------------------------------------
void hkpSimulation::resetCollisionInformationForEntities(int a1, hkpEntityAabbUtil::Self *a2, hkpEntity::Self **a3, int a4, char a5)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_176f990)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::getClassType  (binary VA: 0x1783740)
// Original: hkpSimulationIsland::getClassType
// ----------------------------------------------------------------------------
void * hkpSimulationIsland::getClassType()
{
  return &hkpSimulationIslandClass;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addCallbackRequest  (binary VA: 0x1783760)
// Original: hkpSimulationIsland::addCallbackRequest
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addCallbackRequest(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2, char a3)
{
  int result;

  result = *((uint32_t *)a2 + 12);
  *(uint8_t *)(result + 18) |= a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addConstraintToCriticalLockedIsland  (binary VA: 0x1783770)
// Original: hkpSimulationIsland::addConstraintToCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addConstraintToCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783770)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::removeConstraintFromCriticalLockedIsland  (binary VA: 0x17837a0)
// Original: hkpSimulationIsland::removeConstraintFromCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpSimulationIsland::removeConstraintFromCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17837a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Destroy  (binary VA: 0x17837d0)
// Original: hkpSimulationIsland::~hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Destroy(hkpSimulationIsland::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17837d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Destroy_ea17838f0  (binary VA: 0x17838f0)
// Original: hkpSimulationIsland::~hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Destroy_ea17838f0(hkpSimulationIsland::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17838f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::Construct  (binary VA: 0x1783950)
// Original: hkpSimulationIsland::hkpSimulationIsland
// ----------------------------------------------------------------------------
void hkpSimulationIsland::Construct(hkpSimulationIsland::Self *self, hkpWorld::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1783950)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::internalAddEntity  (binary VA: 0x1783a40)
// Original: hkpSimulationIsland::internalAddEntity
// ----------------------------------------------------------------------------
int hkpSimulationIsland::internalAddEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783a40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::internalRemoveEntity  (binary VA: 0x1783ac0)
// Original: hkpSimulationIsland::internalRemoveEntity
// ----------------------------------------------------------------------------
hkpSimulationIsland::Self * hkpSimulationIsland::internalRemoveEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2)
{
  return (hkpSimulationIsland::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783ac0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::addAction  (binary VA: 0x1783b20)
// Original: hkpSimulationIsland::addAction
// ----------------------------------------------------------------------------
int hkpSimulationIsland::addAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783b20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::removeAction  (binary VA: 0x1783b90)
// Original: hkpSimulationIsland::removeAction
// ----------------------------------------------------------------------------
int hkpSimulationIsland::removeAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783b90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isFullyConnected  (binary VA: 0x1783c10)
// Original: hkpSimulationIsland::isFullyConnected
// ----------------------------------------------------------------------------
bool hkpSimulationIsland::isFullyConnected(hkpSimulationIsland::Self *self, hkUnionFind::Self *a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1783c10)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isFullyConnected  (binary VA: 0x1783f50)
// Original: hkpSimulationIsland::isFullyConnected
// ----------------------------------------------------------------------------
int hkpSimulationIsland::isFullyConnected(hkpSimulationIsland::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1783f50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::isValid  (binary VA: 0x1784040)
// Original: hkpSimulationIsland::isValid
// ----------------------------------------------------------------------------
void hkpSimulationIsland::isValid()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::mergeConstraintInfo  (binary VA: 0x1784050)
// Original: hkpSimulationIsland::mergeConstraintInfo
// ----------------------------------------------------------------------------
hkpSimulationIsland::Self * hkpSimulationIsland::mergeConstraintInfo(hkpSimulationIsland::Self *self, hkpSimulationIsland::Self *a2)
{
  return (hkpSimulationIsland::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1784050)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIsland::markForWrite  (binary VA: 0x1784080)
// Original: hkpSimulationIsland::markForWrite
// ----------------------------------------------------------------------------
void hkpSimulationIsland::markForWrite()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::getProcessTag  (binary VA: 0x1837630)
// Original: hkpSimulationIslandViewer::getProcessTag
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::getProcessTag()
{
  return hkpSimulationIslandViewer::m_tag;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::worldAddedCallback  (binary VA: 0x1837660)
// Original: hkpSimulationIslandViewer::worldAddedCallback
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::worldAddedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::addWorldPostSimulationListener(a2, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::worldRemovedCallback  (binary VA: 0x18376a0)
// Original: hkpSimulationIslandViewer::worldRemovedCallback
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpSimulationIslandViewer::worldRemovedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return hkpWorld::removeWorldPostSimulationListener(a2, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Destroy  (binary VA: 0x18376e0)
// Original: hkpSimulationIslandViewer::~hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
void hkpSimulationIslandViewer::Destroy(hkpSimulationIslandViewer::Self *self)
{
  int v1;
  int v2;
  hkpWorld::Self *v3;
  int v4;
  hkpWorld::Self *v5;
  void (**v6)(hkpWorld::Self *);
  int v7;
  int v8;
  int v9;
  hkpWorld::Self *v10;
  void (**v11)(hkpWorld::Self *);
  int v12;
  hkpWorld::Self *v13;
  hkpWorld::Self *v14;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A2BC8);
  *((uint32_t *)self + 2) = ((uint32_t)(uintptr_t)&off_20A2C00);
  *((uint32_t *)self + 8) = ((uint32_t)(uintptr_t)&off_20A2C2C);
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_20A2C44);
  v1 = *((uint32_t *)self + 9);
  if ( v1 != 0 && *(int *)(v1 + 112) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(hkpWorld::Self **)(*(uint32_t *)(v1 + 108) + 4 * v2++);
      hkpWorld::removeWorldPostSimulationListener(v3, (hkpSimulationIslandViewer::Self *)((char *)self + 40));
      v1 = *((uint32_t *)self + 9);
    }
    while ( v2 < (int32_t)*(uint32_t *)(v1 + 112) );
  }
  v4 = *((uint32_t *)self + 16) - 1;
  v5 = (hkpWorld::Self *)(*((uint32_t *)self + 15) + (v4 << 7));
  if ( v4 >= 0 )
  {
    do
    {
      v6 = *(void (***)(hkpWorld::Self *))v5;
      --v4;
      v13 = v5;
      v5 = (hkpWorld::Self *)((char *)v5 - 128);
      (*v6)(v13);
    }
    while ( v4 != -1 );
  }
  v7 = *((uint32_t *)self + 17);
  *((uint32_t *)self + 16) = 0;
  if ( v7 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 15),
      v7 << 7);
  v8 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 17) = 0x80000000;
  v9 = v8 - 1;
  v10 = (hkpWorld::Self *)(*((uint32_t *)self + 12) + ((v8 - 1) << 7));
  if ( v8 - 1 >= 0 )
  {
    do
    {
      v11 = *(void (***)(hkpWorld::Self *))v10;
      --v9;
      v14 = v10;
      v10 = (hkpWorld::Self *)((char *)v10 - 128);
      (*v11)(v14);
    }
    while ( v9 != -1 );
  }
  v12 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 13) = 0;
  if ( v12 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 12),
      v12 << 7);
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 14) = 0x80000000;
  *((uint32_t *)self + 10) = ((uint32_t)(uintptr_t)&off_209E868);
  hkpWorldViewerBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Destroy_ea1837870  (binary VA: 0x1837870)
// Original: hkpSimulationIslandViewer::~hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
void hkpSimulationIslandViewer::Destroy_ea1837870(hkpSimulationIslandViewer::Self *self)
{
  int v1;
  int v2;

  hkpSimulationIslandViewer::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 72;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::postSimulationCallback  (binary VA: 0x1837900)
// Original: hkpSimulationIslandViewer::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::postSimulationCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1837900)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::registerViewer  (binary VA: 0x1838290)
// Original: hkpSimulationIslandViewer::registerViewer
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::registerViewer()
{
  int result;

  result = hkProcessFactory::registerProcess(
             hkSingleton<hkProcessFactory::Self>::s_instance,
             "Simulation Islands",
             hkpSimulationIslandViewer::create);
  hkpSimulationIslandViewer::m_tag = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::Construct  (binary VA: 0x18382e0)
// Original: hkpSimulationIslandViewer::hkpSimulationIslandViewer
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::Construct(int a1, int a2)
{
  int result;
  int v3;
  hkpWorld::Self *v4;

  hkpWorldViewerBase::Construct(a1, a2);
  *(uint8_t *)(a1 + 44) = 1;
  *(uint8_t *)(a1 + 45) = 1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20A2BC8);
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 8) = ((uint32_t)(uintptr_t)&off_20A2C00);
  *(uint32_t *)(a1 + 40) = ((uint32_t)(uintptr_t)&off_20A2C44);
  result = *(uint32_t *)(a1 + 36);
  *(uint32_t *)(a1 + 32) = ((uint32_t)(uintptr_t)&off_20A2C2C);
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0x80000000;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0x80000000;
  if ( result != 0 && *(int *)(result + 112) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(hkpWorld::Self **)(*(uint32_t *)(result + 108) + 4 * v3++);
      hkpWorld::addWorldPostSimulationListener(v4, (hkpWorldPostSimulationListener::Self *)(a1 + 40));
      result = *(uint32_t *)(a1 + 36);
    }
    while ( v3 < (int32_t)*(uint32_t *)(result + 112) );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpSimulationIslandViewer::create  (binary VA: 0x18383a0)
// Original: hkpSimulationIslandViewer::create
// ----------------------------------------------------------------------------
int hkpSimulationIslandViewer::create(int a1)
{
  int address;
  int v2;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
         *(uint32_t *)(*(uint32_t *)address + 44),
         72);
  hkpSimulationIslandViewer::Construct(v2, a1);
  if ( v2 != 0 )
    return v2 + 8;
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Recovered from binary VA 0x176f720:
// hkpSimulation::reintegrateAndRecollideEntities(hkpEntity**, int, hkpWorld*, int)
// ----------------------------------------------------------------------------
extern "C" void g4_havok_hkpSimulation_reintegrateAndRecollideEntities(
    hkpSimulation::Self *self,
    hkpEntity::Self **entities,
    int numEntities,
    hkpWorld::Self *world,
    int recollideMode)
{
  *(int *)((char *)world + 0x8C) += 1;
  float psiTime = (float)hkpWorld::getCurrentPsiTime(world);
  float curTime = (float)hkpWorld::getCurrentTime(world);
  float dt = psiTime - curTime;
  float invDt = (dt != 0.0f) ? (1.0f / dt) : 0.0f;

  float stepInfo[4] = { curTime, psiTime, dt, invDt };
  uint8_t *colInput = *(uint8_t **)((char *)world + 0x70);
  memcpy(colInput + 0x50, stepInfo, sizeof(stepInfo));

  if ( (recollideMode & 1) != 0 )
  {
    for ( int i = 0; i < numEntities; ++i )
    {
      uint8_t *ent = (uint8_t *)entities[i];
      if ( ent[0xE8] != 5 )
      {
        float t = (float)hkpWorld::getCurrentTime(world);
        uint32_t tBits = 0;
        memcpy(&tBits, &t, 4);
        hkSweptTransformUtil::backStepMotionState((hkSweptTransformUtil::Self *)(uintptr_t)tBits, (int)(uintptr_t)(ent + 0xF0));
      }
    }
    hkRigidMotionUtilStep((int)(uintptr_t)stepInfo, (int)(uintptr_t)entities, numEntities, 0xE0);
    hkpEntityAabbUtil::entityBatchRecalcAabb((int)(uintptr_t)(*(void **)((char *)world + 0x70)), (int)(uintptr_t)entities, numEntities);
  }

  if ( (recollideMode & 2) != 0 )
    hkpSimulation::collideEntitiesBroadPhaseDiscrete(entities, numEntities, world);

  if ( (recollideMode & 4) != 0 )
  {
    hkpSimulation::collideEntitiesNarrowPhaseDiscrete(
      (int)(uintptr_t)self,
      (int)(uintptr_t)entities,
      numEntities,
      (int)(uintptr_t)(*(void **)((char *)world + 0x70)),
      0);
  }
  else if ( (recollideMode & 1) != 0 )
  {
    G4_VCALL<void>(self, 0x38, entities, numEntities, world, 2);
  }

  int lockCount = *(int *)((char *)world + 0x8C) - 1;
  *(int *)((char *)world + 0x8C) = lockCount;
  if ( lockCount == 0 && *((uint8_t *)world + 0x94) == 0 )
  {
    if ( *(int *)((char *)world + 0x84) != 0 )
      hkpWorld::internal_executePendingOperations(world);
    if ( *(int *)((char *)world + 0x9C) == 1 && *(int *)((char *)world + 0x88) != 0 )
      hkpWorld::internal_executePendingBodyOperations(world);
  }
}


