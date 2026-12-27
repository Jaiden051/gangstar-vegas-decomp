#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldOp.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_174b9d0(void);
extern "C" void g4r_174bef0(void);
extern "C" void g4r_174c350(void);
extern "C" void g4r_174c500(void);
extern "C" void g4r_174c8c0(void);
extern "C" void g4r_174cb50(void);
extern "C" void g4r_174cf00(void);
extern "C" void g4r_174cfe0(void);
extern "C" void g4r_174ee30(void);
extern "C" void g4r_174eec0(void);
extern "C" void g4r_174f080(void);
extern "C" void g4r_174f200(void);
extern "C" void g4r_174f3b0(void);
extern "C" void g4r_174f500(void);
extern "C" void g4r_174f6a0(void);
extern "C" void g4r_174f720(void);
extern "C" void g4r_174f870(void);
extern "C" void g4r_174fa20(void);
extern "C" void g4r_174fab0(void);
extern "C" void g4r_174fb20(void);
extern "C" void g4r_1750170(void);
extern "C" void g4r_17501f0(void);
extern "C" void g4r_17503d0(void);
extern "C" void g4r_17507f0(void);
extern "C" void g4r_1751a60(void);
extern "C" void g4r_1778660(void);
extern "C" void g4r_1778730(void);
extern "C" void g4r_1779490(void);
extern "C" void g4r_1779720(void);













// recovered bodies (sources/Recovered)
extern "C" void g4r_174c150(void);
extern "C" void g4r_174c710(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_174d0e0(void);
extern "C" void g4r_1751190(void);
extern "C" void g4r_1779e00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_174d0e0(void);
extern "C" void g4r_1751190(void);
extern "C" void g4r_1779e00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_174b990(void);
extern "C" void g4r_17785b0(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::updateEntityBP  (binary VA: 0x174b9d0)
// Original: hkpWorldOperationUtil::updateEntityBP
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::updateEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (hkpWorldOperationUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174b9d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addEntityBP  (binary VA: 0x174bef0)
// Original: hkpWorldOperationUtil::addEntityBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174bef0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addPhantomBP  (binary VA: 0x174c150)
// Original: hkpWorldOperationUtil::addPhantomBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addPhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, char *a4, int a5, int a6, char *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174c150)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addEntitySI  (binary VA: 0x174c350)
// Original: hkpWorldOperationUtil::addEntitySI
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addEntitySI(hkpSimulationIsland::Self **a1, hkpEntity::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174c350)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeEntityBP  (binary VA: 0x174c500)
// Original: hkpWorldOperationUtil::removeEntityBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174c500)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removePhantomBP  (binary VA: 0x174c710)
// Original: hkpWorldOperationUtil::removePhantomBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removePhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, int a4, int a5, int a6, char *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174c710)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland  (binary VA: 0x174c8c0)
// Original: hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174c8c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland  (binary VA: 0x174cb50)
// Original: hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174cb50)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addConstraintToCriticalLockedIsland  (binary VA: 0x174ce40)
// Original: hkpWorldOperationUtil::addConstraintToCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  int result;
  hkpWorld::Self *v3;
  hkpConstraintInstance::Self *v4;
  hkpConstraintInstance::Self *v5;

  hkpWorldConstraintUtil::addConstraint(self, a2, v4);
  result = *((uint32_t *)self + 82);
  if ( result != 0 )
    result = hkpWorldCallbackUtil::fireConstraintAdded(self, a2, v5);
  if ( *((uint16_t *)a2 + 18) != 0 )
    return hkpConstraintCallbackUtil::fireConstraintAdded(a2, v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland  (binary VA: 0x174cea0)
// Original: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v3;
  hkpConstraintInstance::Self *v4;

  if ( *((uint32_t *)self + 82) != 0 )
    hkpWorldCallbackUtil::fireConstraintRemoved(self, a2, v4);
  if ( *((uint16_t *)a2 + 18) != 0 )
    hkpConstraintCallbackUtil::fireConstraintRemoved(a2, v3);
  return (int)(uintptr_t)(hkpWorldConstraintUtil::removeConstraint(a2, v3));
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addConstraintImmediately  (binary VA: 0x174cf00)
// Original: hkpWorldOperationUtil::addConstraintImmediately
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::addConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorld::Self *a2, int a3)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174cf00)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeConstraintImmediately  (binary VA: 0x174cfe0)
// Original: hkpWorldOperationUtil::removeConstraintImmediately
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorldConstraintUtil::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174cfe0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIsland  (binary VA: 0x174d0e0)
// Original: hkpWorldOperationUtil::splitSimulationIsland
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland::Self *a1, hkpWorld::Self *a2, hkMemoryAllocator::Self *a3, uint32_t *a4)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_174d0e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::validateWorld  (binary VA: 0x174ee30)
// Original: hkpWorldOperationUtil::validateWorld
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::validateWorld(hkpWorldOperationUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_174ee30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedConstraints  (binary VA: 0x174eec0)
// Original: hkpWorldOperationUtil::removeAttachedConstraints
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedConstraints(int a1, hkMemoryAllocator::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174eec0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus  (binary VA: 0x174f080)
// Original: hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus
// ----------------------------------------------------------------------------
char * hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(int a1, int a2, uint16_t *a3, int a4)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_174f080)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalDeactivateIsland  (binary VA: 0x174f200)
// Original: hkpWorldOperationUtil::internalDeactivateIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::internalDeactivateIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174f200)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandInactive  (binary VA: 0x174f3b0)
// Original: hkpWorldOperationUtil::markIslandInactive
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandInactive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174f3b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIsland  (binary VA: 0x174f500)
// Original: hkpWorldOperationUtil::splitSimulationIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::splitSimulationIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174f500)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIslands  (binary VA: 0x174f6a0)
// Original: hkpWorldOperationUtil::splitSimulationIslands
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::splitSimulationIslands(hkpWorldOperationUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_174f6a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandInactiveMt  (binary VA: 0x174f720)
// Original: hkpWorldOperationUtil::markIslandInactiveMt
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandInactiveMt(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174f720)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandActive  (binary VA: 0x174f870)
// Original: hkpWorldOperationUtil::markIslandActive
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandActive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174f870)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeIslandFromDirtyList  (binary VA: 0x174f9f0)
// Original: hkpWorldOperationUtil::removeIslandFromDirtyList
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *result;
  int v3;

  result = a2;
  v3 = *((uint16_t *)a2 + 17);
  if ( (uint16_t)v3 != 0xFFFF )
  {
    *(uint32_t *)(*((uint32_t *)self + 16) + 4 * v3) = 0;
    *((uint16_t *)a2 + 17) = -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeIsland  (binary VA: 0x174fa20)
// Original: hkpWorldOperationUtil::removeIsland
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::removeIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174fa20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeEntitySI  (binary VA: 0x174fab0)
// Original: hkpWorldOperationUtil::removeEntitySI
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::removeEntitySI(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  return (hkpWorldOperationUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174fab0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalMergeTwoIslands  (binary VA: 0x174fb20)
// Original: hkpWorldOperationUtil::internalMergeTwoIslands
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpSimulationIsland::Self *a3)
{
  return (hkpWorldOperationUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_174fb20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::mergeIslands  (binary VA: 0x1750170)
// Original: hkpWorldOperationUtil::mergeIslands
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::mergeIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self **a2, hkpSimulationIsland::Self **a3)
{
  return (hkpWorldOperationUtil::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1750170)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addActionsToEntitysIsland  (binary VA: 0x17501f0)
// Original: hkpWorldOperationUtil::addActionsToEntitysIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addActionsToEntitysIsland(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17501f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalActivateIsland  (binary VA: 0x17503d0)
// Original: hkpWorldOperationUtil::internalActivateIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::internalActivateIsland(hkpWorldOperationUtil::Self *a1, hkpWorld::Self *a2, char a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17503d0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::replaceMotionObject  (binary VA: 0x17507f0)
// Original: hkpWorldOperationUtil::replaceMotionObject
// ----------------------------------------------------------------------------
__m128i * hkpWorldOperationUtil::replaceMotionObject(__m128i **a1, int a2, char a3, char a4, hkpWorld::Self *a5)
{
  return (__m128i *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17507f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::setRigidBodyMotionType  (binary VA: 0x1751190)
// Original: hkpWorldOperationUtil::setRigidBodyMotionType
// ----------------------------------------------------------------------------
void hkpWorldOperationUtil::setRigidBodyMotionType(hkpWorldCallbackUtil::Self **a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1751190)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::cleanupDirtyIslands  (binary VA: 0x1751a60)
// Original: hkpWorldOperationUtil::cleanupDirtyIslands
// ----------------------------------------------------------------------------
void hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorldOperationUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1751a60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::Construct  (binary VA: 0x1778610)
// Original: hkpWorldOperationQueue::hkpWorldOperationQueue
// ----------------------------------------------------------------------------
void hkpWorldOperationQueue::Construct(hkpWorldOperationQueue::Self *self, hkpWorld::Self *a2)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0x80000000;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::Destroy  (binary VA: 0x1778660)
// Original: hkpWorldOperationQueue::~hkpWorldOperationQueue
// ----------------------------------------------------------------------------
void hkpWorldOperationQueue::Destroy(hkpWorldOperationQueue::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1778660)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::queueOperation  (binary VA: 0x1778730)
// Original: hkpWorldOperationQueue::queueOperation
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::queueOperation(uint32_t *a1, __m128i *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1778730)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::queueBodyOperation  (binary VA: 0x1779490)
// Original: hkpWorldOperationQueue::queueBodyOperation
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::queueBodyOperation(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1779490)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::executeAllPendingBodyOperations  (binary VA: 0x1779720)
// Original: hkpWorldOperationQueue::executeAllPendingBodyOperations
// ----------------------------------------------------------------------------
char * hkpWorldOperationQueue::executeAllPendingBodyOperations(hkpWorldOperationQueue::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1779720)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::executeAllPending  (binary VA: 0x1779e00)
// Original: hkpWorldOperationQueue::executeAllPending
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::executeAllPending(hkpWorldOperationQueue::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1779e00)((uint32_t)(uintptr_t)self);
}


