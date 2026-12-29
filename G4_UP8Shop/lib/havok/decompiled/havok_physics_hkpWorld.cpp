#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpWorld.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1733b90(void);
extern "C" void g4r_1733c60(void);
extern "C" void g4r_1733d30(void);
extern "C" void g4r_1733e00(void);
extern "C" void g4r_1733ed0(void);
extern "C" void g4r_1733fa0(void);
extern "C" void g4r_1734070(void);
extern "C" void g4r_1734140(void);
extern "C" void g4r_1734210(void);
extern "C" void g4r_17342e0(void);
extern "C" void g4r_17343b0(void);
extern "C" void g4r_1734480(void);
extern "C" void g4r_1734550(void);
extern "C" void g4r_1734720(void);
extern "C" void g4r_17347a0(void);
extern "C" void g4r_1734910(void);
extern "C" void g4r_1734960(void);
extern "C" void g4r_17366c0(void);
extern "C" void g4r_1736700(void);
extern "C" void g4r_1737240(void);
extern "C" void g4r_17372b0(void);
extern "C" void g4r_173b320(void);
extern "C" void g4r_173c490(void);
extern "C" void g4r_173c790(void);
extern "C" void g4r_173c8b0(void);
extern "C" void g4r_173c900(void);
extern "C" void g4r_173c940(void);
extern "C" void g4r_173c980(void);
extern "C" void g4r_173ccb0(void);
extern "C" void g4r_173cd20(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1733680(void);
extern "C" void g4r_17338a0(void);
extern "C" void g4r_1733b20(void);
extern "C" void g4r_1733bf0(void);
extern "C" void g4r_1733cc0(void);
extern "C" void g4r_1733d90(void);
extern "C" void g4r_1733e60(void);
extern "C" void g4r_1733f30(void);
extern "C" void g4r_1734000(void);
extern "C" void g4r_17340d0(void);
extern "C" void g4r_17341a0(void);
extern "C" void g4r_1734270(void);
extern "C" void g4r_1734340(void);
extern "C" void g4r_1734410(void);
extern "C" void g4r_17344e0(void);
extern "C" void g4r_17345b0(void);
extern "C" void g4r_1734660(void);
extern "C" void g4r_1734840(void);
extern "C" void g4r_1734ea0(void);
extern "C" void g4r_1734f50(void);
extern "C" void g4r_17350e0(void);
extern "C" void g4r_17351c0(void);
extern "C" void g4r_1735c10(void);
extern "C" void g4r_1735f00(void);
extern "C" void g4r_1736290(void);
extern "C" void g4r_1737400(void);
extern "C" void g4r_1737650(void);
extern "C" void g4r_1737840(void);
extern "C" void g4r_1738c10(void);
extern "C" void g4r_1739520(void);
extern "C" void g4r_17396b0(void);
extern "C" void g4r_1739ca0(void);
extern "C" void g4r_173b380(void);
extern "C" void g4r_173b620(void);
extern "C" void g4r_173b7a0(void);
extern "C" void g4r_173b820(void);
extern "C" void g4r_173bba0(void);
extern "C" void g4r_173bd50(void);
extern "C" void g4r_173c350(void);
extern "C" void g4r_173c550(void);
extern "C" void g4r_173c5f0(void);
extern "C" void g4r_173c670(void);
extern "C" void g4r_173c7f0(void);
extern "C" void g4r_173c9e0(void);
extern "C" void g4r_173ca90(void);
extern "C" void g4r_173cb30(void);
extern "C" void g4r_173cbd0(void);
extern "C" void g4r_173cc40(void);













// recovered bodies (sources/Recovered)
extern "C" void g4r_1733980(void);
extern "C" void g4r_17352a0(void);
extern "C" void g4r_17379e0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17377b0(void);
extern "C" void g4r_1737b20(void);
extern "C" void g4r_173c4e0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_17372e0(void);
extern "C" void g4r_1737f90(void);
extern "C" void g4r_1738750(void);
extern "C" void g4r_173a140(void);
extern "C" void g4r_173a710(void);
extern "C" void g4r_173ce50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17372e0(void);
extern "C" void g4r_1737f90(void);
extern "C" void g4r_1738750(void);
extern "C" void g4r_173a140(void);
extern "C" void g4r_173a710(void);
extern "C" void g4r_173ce50(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_17354b0(void);
extern "C" void g4r_1735970(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1735740(void);
void g4r_1735d10(void);
void g4r_1736740(void);
void g4r_1736e60(void);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::staticClass  (binary VA: 0x172b610)
// Original: hkpWorld::staticClass
// ----------------------------------------------------------------------------
void * hkpWorld::staticClass()
{
  return &hkpWorldClass;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Construct  (binary VA: 0x1733680)
// Original: hkpWorld::hkpWorld
// ----------------------------------------------------------------------------
int hkpWorld::Construct(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1733680)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::attachActionToEntity  (binary VA: 0x17338a0)
// Original: hkpWorld::attachActionToEntity
// ----------------------------------------------------------------------------
int hkpWorld::attachActionToEntity(hkpWorld::Self *self, hkpAction::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17338a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::detachActionFromEntity  (binary VA: 0x1733980)
// Original: hkpWorld::detachActionFromEntity
// ----------------------------------------------------------------------------
int hkpWorld::detachActionFromEntity(hkpWorld::Self *self, hkpSimulationIsland::Self **a2, hkpEntity::Self *a3, int a4, int a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1733980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setGravity  (binary VA: 0x1733b00)
// Original: hkpWorld::setGravity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::setGravity(hkpWorld::Self *self, const hkVector4f::Self *a2)
{
  *((uint32_t *)self + 4) = *(uint32_t *)a2;
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addActionListener  (binary VA: 0x1733b20)
// Original: hkpWorld::addActionListener
// ----------------------------------------------------------------------------
int hkpWorld::addActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733b20)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeActionListener  (binary VA: 0x1733b90)
// Original: hkpWorld::removeActionListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733b90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addConstraintListener  (binary VA: 0x1733bf0)
// Original: hkpWorld::addConstraintListener
// ----------------------------------------------------------------------------
int hkpWorld::addConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733bf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeConstraintListener  (binary VA: 0x1733c60)
// Original: hkpWorld::removeConstraintListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733c60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntityListener  (binary VA: 0x1733cc0)
// Original: hkpWorld::addEntityListener
// ----------------------------------------------------------------------------
int hkpWorld::addEntityListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733cc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntityListener  (binary VA: 0x1733d30)
// Original: hkpWorld::removeEntityListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeEntityListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733d30)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantomListener  (binary VA: 0x1733d90)
// Original: hkpWorld::addPhantomListener
// ----------------------------------------------------------------------------
int hkpWorld::addPhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733d90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantomListener  (binary VA: 0x1733e00)
// Original: hkpWorld::removePhantomListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removePhantomListener(hkpWorld::Self *self, hkpPhantomListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733e00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandActivationListener  (binary VA: 0x1733e60)
// Original: hkpWorld::addIslandActivationListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandActivationListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733e60)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandActivationListener  (binary VA: 0x1733ed0)
// Original: hkpWorld::removeIslandActivationListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandActivationListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733ed0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostCollideListener  (binary VA: 0x1733f30)
// Original: hkpWorld::addWorldPostCollideListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostCollideListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733f30)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostCollideListener  (binary VA: 0x1733fa0)
// Original: hkpWorld::removeWorldPostCollideListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeWorldPostCollideListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1733fa0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostSimulationListener  (binary VA: 0x1734000)
// Original: hkpWorld::addWorldPostSimulationListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734000)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostSimulationListener  (binary VA: 0x1734070)
// Original: hkpWorld::removeWorldPostSimulationListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734070)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldPostIntegrateListener  (binary VA: 0x17340d0)
// Original: hkpWorld::addWorldPostIntegrateListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldPostIntegrateListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17340d0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldPostIntegrateListener  (binary VA: 0x1734140)
// Original: hkpWorld::removeWorldPostIntegrateListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeWorldPostIntegrateListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734140)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandPostCollideListener  (binary VA: 0x17341a0)
// Original: hkpWorld::addIslandPostCollideListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandPostCollideListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17341a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandPostCollideListener  (binary VA: 0x1734210)
// Original: hkpWorld::removeIslandPostCollideListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandPostCollideListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734210)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addIslandPostIntegrateListener  (binary VA: 0x1734270)
// Original: hkpWorld::addIslandPostIntegrateListener
// ----------------------------------------------------------------------------
int hkpWorld::addIslandPostIntegrateListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734270)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeIslandPostIntegrateListener  (binary VA: 0x17342e0)
// Original: hkpWorld::removeIslandPostIntegrateListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeIslandPostIntegrateListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17342e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addContactListener  (binary VA: 0x1734340)
// Original: hkpWorld::addContactListener
// ----------------------------------------------------------------------------
int hkpWorld::addContactListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734340)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeContactListener  (binary VA: 0x17343b0)
// Original: hkpWorld::removeContactListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeContactListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17343b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldDeletionListener  (binary VA: 0x1734410)
// Original: hkpWorld::addWorldDeletionListener
// ----------------------------------------------------------------------------
int hkpWorld::addWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734410)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldDeletionListener  (binary VA: 0x1734480)
// Original: hkpWorld::removeWorldDeletionListener
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734480)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addContactImpulseLimitBreachedListener  (binary VA: 0x17344e0)
// Original: hkpWorld::addContactImpulseLimitBreachedListener
// ----------------------------------------------------------------------------
int hkpWorld::addContactImpulseLimitBreachedListener(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17344e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeContactImpulseLimitBreachedListener  (binary VA: 0x1734550)
// Original: hkpWorld::removeContactImpulseLimitBreachedListener
// ----------------------------------------------------------------------------
uint32_t * hkpWorld::removeContactImpulseLimitBreachedListener(uint32_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734550)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addWorldExtension  (binary VA: 0x17345b0)
// Original: hkpWorld::addWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::addWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17345b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeWorldExtension  (binary VA: 0x1734660)
// Original: hkpWorld::removeWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::removeWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734660)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findWorldExtension  (binary VA: 0x1734720)
// Original: hkpWorld::findWorldExtension
// ----------------------------------------------------------------------------
int hkpWorld::findWorldExtension(hkpWorld::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734720)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCurrentTime  (binary VA: 0x1734760)
// Original: hkpWorld::getCurrentTime
// ----------------------------------------------------------------------------
long double hkpWorld::getCurrentTime(hkpWorld::Self *self)
{
  return *(float *)(*((uint32_t *)self + 2) + 20);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCurrentPsiTime  (binary VA: 0x1734780)
// Original: hkpWorld::getCurrentPsiTime
// ----------------------------------------------------------------------------
long double hkpWorld::getCurrentPsiTime(hkpWorld::Self *self)
{
  return *(float *)(*((uint32_t *)self + 2) + 24);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setFrameTimeMarker  (binary VA: 0x17347a0)
// Original: hkpWorld::setFrameTimeMarker
// ----------------------------------------------------------------------------
int hkpWorld::setFrameTimeMarker(hkpSimulation::Self **self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17347a0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::isSimulationAtMarker  (binary VA: 0x17347e0)
// Original: hkpWorld::isSimulationAtMarker
// ----------------------------------------------------------------------------
int hkpWorld::isSimulationAtMarker(hkpSimulation::Self **self)
{
  return hkpSimulation::isSimulationAtMarker(*(self + 2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::isSimulationAtPsi  (binary VA: 0x1734810)
// Original: hkpWorld::isSimulationAtPsi
// ----------------------------------------------------------------------------
int hkpWorld::isSimulationAtPsi(hkpSimulation::Self **self)
{
  return hkpSimulation::isSimulationAtPsi(*(self + 2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::finishMtStep  (binary VA: 0x1734840)
// Original: hkpWorld::finishMtStep
// ----------------------------------------------------------------------------
int hkpWorld::finishMtStep(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1734840)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMultithreadConfig  (binary VA: 0x17348f0)
// Original: hkpWorld::getMultithreadConfig
// ----------------------------------------------------------------------------
int hkpWorld::getMultithreadConfig(hkpWorld::Self *self, hkpMultithreadConfig::Self *a2)
{
  return (*(int (**)(uint32_t, hkpMultithreadConfig::Self *))(**((uint32_t **)self + 2) + 44))(*((uint32_t *)self + 2), a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMultithreadConfig  (binary VA: 0x1734910)
// Original: hkpWorld::setMultithreadConfig
// ----------------------------------------------------------------------------
int hkpWorld::setMultithreadConfig(hkpWorld::Self *self, const hkpMultithreadConfig::Self *a2, hkJobQueue::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1734910)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkDeterminismOfIslandBroadPhase  (binary VA: 0x1734940)
// Original: hkpWorld::checkDeterminismOfIslandBroadPhase
// ----------------------------------------------------------------------------
void hkpWorld::checkDeterminismOfIslandBroadPhase()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkDeterminism  (binary VA: 0x1734950)
// Original: hkpWorld::checkDeterminism
// ----------------------------------------------------------------------------
void hkpWorld::checkDeterminism()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getCinfo  (binary VA: 0x1734960)
// Original: hkpWorld::getCinfo
// ----------------------------------------------------------------------------
int hkpWorld::getCinfo(hkpWorld::Self *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734960)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMemoryWatchDog  (binary VA: 0x1734e90)
// Original: hkpWorld::getMemoryWatchDog
// ----------------------------------------------------------------------------
int hkpWorld::getMemoryWatchDog(hkpWorld::Self *self)
{
  return *((uint32_t *)self + 20);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMemoryWatchDog  (binary VA: 0x1734ea0)
// Original: hkpWorld::setMemoryWatchDog
// ----------------------------------------------------------------------------
int hkpWorld::setMemoryWatchDog(hkpWorld::Self *self, hkWorldMemoryAvailableWatchDog::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734ea0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkAccessGetActiveSimulationIslands  (binary VA: 0x1734f40)
// Original: hkpWorld::checkAccessGetActiveSimulationIslands
// ----------------------------------------------------------------------------
void hkpWorld::checkAccessGetActiveSimulationIslands()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setBroadPhaseBorder  (binary VA: 0x1734f50)
// Original: hkpWorld::setBroadPhaseBorder
// ----------------------------------------------------------------------------
int hkpWorld::setBroadPhaseBorder(hkpWorld::Self *self, hkpBroadPhaseBorder::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1734f50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getBroadPhaseBorder  (binary VA: 0x1735000)
// Original: hkpWorld::getBroadPhaseBorder
// ----------------------------------------------------------------------------
int hkpWorld::getBroadPhaseBorder(hkpWorld::Self *self)
{
  return *((uint32_t *)self + 115);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRay  (binary VA: 0x17350e0)
// Original: hkpWorld::castRay
// ----------------------------------------------------------------------------
int hkpWorld::castRay(int a1, int *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17350e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRay  (binary VA: 0x17351c0)
// Original: hkpWorld::castRay
// ----------------------------------------------------------------------------
int hkpWorld::castRay(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17351c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::castRayMt  (binary VA: 0x17352a0)
// Original: hkpWorld::castRayMt
// ----------------------------------------------------------------------------
int hkpWorld::castRayMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, int *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17352a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getClosestPoints  (binary VA: 0x17354b0)
// Original: hkpWorld::getClosestPoints
// ----------------------------------------------------------------------------
int hkpWorld::getClosestPoints(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17354b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getClosestPointsMt  (binary VA: 0x1735740)
// Original: hkpWorld::getClosestPointsMt
// ----------------------------------------------------------------------------
int hkpWorld::getClosestPointsMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735740)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getPenetrations  (binary VA: 0x1735970)
// Original: hkpWorld::getPenetrations
// ----------------------------------------------------------------------------
int hkpWorld::getPenetrations(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735970)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::linearCast  (binary VA: 0x1735c10)
// Original: hkpWorld::linearCast
// ----------------------------------------------------------------------------
int hkpWorld::linearCast(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735c10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::linearCastMt  (binary VA: 0x1735d10)
// Original: hkpWorld::linearCastMt
// ----------------------------------------------------------------------------
int hkpWorld::linearCastMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, uint32_t *a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1735d10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getWorldAsOneSystem  (binary VA: 0x1735f00)
// Original: hkpWorld::getWorldAsOneSystem
// ----------------------------------------------------------------------------
hkpPhysicsSystem::Self * hkpWorld::getWorldAsOneSystem(hkpWorld::Self *self)
{
  return (hkpPhysicsSystem::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1735f00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getWorldAsSystems  (binary VA: 0x1736290)
// Original: hkpWorld::getWorldAsSystems
// ----------------------------------------------------------------------------
int * hkpWorld::getWorldAsSystems(hkpWorld::Self *a1, hkMemoryAllocator::Self *a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1736290)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::internal_executePendingOperations  (binary VA: 0x17366c0)
// Original: hkpWorld::internal_executePendingOperations
// ----------------------------------------------------------------------------
int hkpWorld::internal_executePendingOperations(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17366c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::internal_executePendingBodyOperations  (binary VA: 0x1736700)
// Original: hkpWorld::internal_executePendingBodyOperations
// ----------------------------------------------------------------------------
int hkpWorld::internal_executePendingBodyOperations(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1736700)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::shiftBroadPhase  (binary VA: 0x1736740)
// Original: hkpWorld::shiftBroadPhase
// ----------------------------------------------------------------------------
int hkpWorld::shiftBroadPhase(int a1, int *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1736740)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeActionImmediately  (binary VA: 0x1736e60)
// Original: hkpWorld::removeActionImmediately
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeActionImmediately(hkpWorld::Self *self, hkpAction::Self *a2, int a3, int a4, int a5, int a6)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1736e60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkConstraintsViolated  (binary VA: 0x1737240)
// Original: hkpWorld::checkConstraintsViolated
// ----------------------------------------------------------------------------
int * hkpWorld::checkConstraintsViolated(hkpWorld::Self *self)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1737240)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::queueOperation  (binary VA: 0x17372b0)
// Original: hkpWorld::queueOperation
// ----------------------------------------------------------------------------
int hkpWorld::queueOperation(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17372b0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::reenableCollisionBetweenEntityPair  (binary VA: 0x17372e0)
// Original: hkpWorld::reenableCollisionBetweenEntityPair
// ----------------------------------------------------------------------------
int hkpWorld::reenableCollisionBetweenEntityPair(hkpWorld::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17372e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntity  (binary VA: 0x1737400)
// Original: hkpWorld::addEntity
// ----------------------------------------------------------------------------
hkpEntity::Self * hkpWorld::addEntity(hkpWorld::Self *a1, hkpEntity::Self *a2, int a3)
{
  return (hkpEntity::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737400)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntity  (binary VA: 0x1737650)
// Original: hkpWorld::removeEntity
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeEntity(hkpWorld::Self *self, hkpEntity::Self *a2, hkpWorld::Self *a3)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::reintegrateAndRecollideEntities  (binary VA: 0x17377b0)
// Original: hkpWorld::reintegrateAndRecollideEntities
// ----------------------------------------------------------------------------
int hkpWorld::reintegrateAndRecollideEntities(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17377b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantom  (binary VA: 0x1737840)
// Original: hkpWorld::removePhantom
// ----------------------------------------------------------------------------
int hkpWorld::removePhantom(hkpWorld::Self *self, hkpPhantom::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1737840)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::activateRegion  (binary VA: 0x17379e0)
// Original: hkpWorld::activateRegion
// ----------------------------------------------------------------------------
int hkpWorld::activateRegion(hkpWorld::Self *self, const hkAabb::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17379e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnPhantom  (binary VA: 0x1737b20)
// Original: hkpWorld::updateCollisionFilterOnPhantom
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnPhantom(hkpWorld::Self *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1737b20)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addEntityBatch  (binary VA: 0x1737f90)
// Original: hkpWorld::addEntityBatch
// ----------------------------------------------------------------------------
int hkpWorld::addEntityBatch(int a1, hkpEntity::Self *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1737f90)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeEntityBatch  (binary VA: 0x1738750)
// Original: hkpWorld::removeEntityBatch
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeEntityBatch(hkpWorld::Self *self, hkpWorld::Self **a2, int a3)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1738750)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnEntity  (binary VA: 0x1738c10)
// Original: hkpWorld::updateCollisionFilterOnEntity
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnEntity(hkpWorld::Self *a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1738c10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantom  (binary VA: 0x1739520)
// Original: hkpWorld::addPhantom
// ----------------------------------------------------------------------------
hkpPhantom::Self * hkpWorld::addPhantom(hkpWorld::Self *self, hkpPhantom::Self *a2)
{
  return (hkpPhantom::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1739520)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhantomBatch  (binary VA: 0x17396b0)
// Original: hkpWorld::addPhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::addPhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_17396b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhantomBatch  (binary VA: 0x1739ca0)
// Original: hkpWorld::removePhantomBatch
// ----------------------------------------------------------------------------
int hkpWorld::removePhantomBatch(hkpWorld::Self *self, hkpPhantom::Self *const *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1739ca0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeAll  (binary VA: 0x173a140)
// Original: hkpWorld::removeAll
// ----------------------------------------------------------------------------
int hkpWorld::removeAll(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173a140)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Destroy  (binary VA: 0x173a710)
// Original: hkpWorld::~hkpWorld
// ----------------------------------------------------------------------------
void hkpWorld::Destroy(hkpWorld::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173a710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::Destroy_ea173b320  (binary VA: 0x173b320)
// Original: hkpWorld::~hkpWorld
// ----------------------------------------------------------------------------
void hkpWorld::Destroy_ea173b320(hkpWorld::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173b320)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addAction  (binary VA: 0x173b380)
// Original: hkpWorld::addAction
// ----------------------------------------------------------------------------
hkpAction::Self * hkpWorld::addAction(hkpWorld::Self *self, hkpAction::Self *a2)
{
  return (hkpAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173b380)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addConstraint  (binary VA: 0x173b620)
// Original: hkpWorld::addConstraint
// ----------------------------------------------------------------------------
int hkpWorld::addConstraint(hkpWorld::Self *self, hkpConstraintInstance::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173b620)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::createAndAddConstraintInstance  (binary VA: 0x173b7a0)
// Original: hkpWorld::createAndAddConstraintInstance
// ----------------------------------------------------------------------------
hkpConstraintInstance::Self * hkpWorld::createAndAddConstraintInstance(hkpWorld::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, hkpConstraintData::Self *a4)
{
  return (hkpConstraintInstance::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173b7a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addPhysicsSystem  (binary VA: 0x173b820)
// Original: hkpWorld::addPhysicsSystem
// ----------------------------------------------------------------------------
void hkpWorld::addPhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_173b820)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removeAction  (binary VA: 0x173bb40)
// Original: hkpWorld::removeAction
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::removeAction(hkpWorld::Self *self, hkpAction::Self *a2)
{
  int v3;
  int v4;
  int v5;
  hkpAction::Self *v6;

  if ( *((uint32_t *)self + 35) == 0 )
    return hkpWorld::removeActionImmediately(self, a2, v3, v4, v5, (int)(uintptr_t)(v6));
  v6 = a2;
  LOBYTE(v5) = 12;
  return (hkpWorld::Self *)hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(&v5));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::removePhysicsSystem  (binary VA: 0x173bba0)
// Original: hkpWorld::removePhysicsSystem
// ----------------------------------------------------------------------------
int hkpWorld::removePhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173bba0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::updateCollisionFilterOnWorld  (binary VA: 0x173bd50)
// Original: hkpWorld::updateCollisionFilterOnWorld
// ----------------------------------------------------------------------------
int hkpWorld::updateCollisionFilterOnWorld(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173bd50)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setCollisionFilter  (binary VA: 0x173c350)
// Original: hkpWorld::setCollisionFilter
// ----------------------------------------------------------------------------
int hkpWorld::setCollisionFilter(int a1, int a2, char a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173c350)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::addBodyOperation  (binary VA: 0x173c490)
// Original: hkpWorld::addBodyOperation
// ----------------------------------------------------------------------------
int hkpWorld::addBodyOperation(int a1, int a2, int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173c490)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::queueCallback  (binary VA: 0x173c4e0)
// Original: hkpWorld::queueCallback
// ----------------------------------------------------------------------------
int hkpWorld::queueCallback(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173c4e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findInitialContactPoints  (binary VA: 0x173c550)
// Original: hkpWorld::findInitialContactPoints
// ----------------------------------------------------------------------------
int hkpWorld::findInitialContactPoints(hkpWorld::Self *self, hkpEntity::Self **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173c550)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::findInitialContactPointsOfAllEntities  (binary VA: 0x173c5f0)
// Original: hkpWorld::findInitialContactPointsOfAllEntities
// ----------------------------------------------------------------------------
int hkpWorld::findInitialContactPointsOfAllEntities(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173c5f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::calcRequiredSolverBufferSize  (binary VA: 0x173c670)
// Original: hkpWorld::calcRequiredSolverBufferSize
// ----------------------------------------------------------------------------
int hkpWorld::calcRequiredSolverBufferSize(hkpWorldOperationUtil::Self *a1, signed int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173c670)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lock  (binary VA: 0x173c790)
// Original: hkpWorld::lock
// ----------------------------------------------------------------------------
int hkpWorld::lock(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173c790)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlock  (binary VA: 0x173c7c0)
// Original: hkpWorld::unlock
// ----------------------------------------------------------------------------
int hkpWorld::unlock(hkpWorld::Self *self)
{
  --*((uint32_t *)self + 46);
  return hkReferencedObject::unlockAll();
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::stepDeltaTime  (binary VA: 0x173c7f0)
// Original: hkpWorld::stepDeltaTime
// ----------------------------------------------------------------------------
int hkpWorld::stepDeltaTime(hkpWorld::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173c7f0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::integrate  (binary VA: 0x173c8b0)
// Original: hkpWorld::integrate
// ----------------------------------------------------------------------------
int hkpWorld::integrate(hkpWorld::Self *self, float a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173c8b0)((uint32_t)(uintptr_t)self, COERCE_UNSIGNED_INT(a2));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::collide  (binary VA: 0x173c900)
// Original: hkpWorld::collide
// ----------------------------------------------------------------------------
int hkpWorld::collide(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173c900)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::advanceTime  (binary VA: 0x173c940)
// Original: hkpWorld::advanceTime
// ----------------------------------------------------------------------------
int hkpWorld::advanceTime(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173c940)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::initMtStep  (binary VA: 0x173c980)
// Original: hkpWorld::initMtStep
// ----------------------------------------------------------------------------
int hkpWorld::initMtStep(hkpWorld::Self *self, hkJobQueue::Self *a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173c980)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::stepMultithreaded  (binary VA: 0x173c9e0)
// Original: hkpWorld::stepMultithreaded
// ----------------------------------------------------------------------------
int hkpWorld::stepMultithreaded(hkpWorld::Self *a1, pthread_mutex_t *a2, int a3, float a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_173c9e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockReadOnly  (binary VA: 0x173ca60)
// Original: hkpWorld::lockReadOnly
// ----------------------------------------------------------------------------
void hkpWorld::lockReadOnly()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockReadOnly  (binary VA: 0x173ca70)
// Original: hkpWorld::unlockReadOnly
// ----------------------------------------------------------------------------
void hkpWorld::unlockReadOnly()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::checkUnmarked  (binary VA: 0x173ca80)
// Original: hkpWorld::checkUnmarked
// ----------------------------------------------------------------------------
int hkpWorld::checkUnmarked()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockIslandForConstraintUpdate  (binary VA: 0x173ca90)
// Original: hkpWorld::lockIslandForConstraintUpdate
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::lockIslandForConstraintUpdate(pthread_mutex_t **self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173ca90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::lockForIslandSplit  (binary VA: 0x173cb30)
// Original: hkpWorld::lockForIslandSplit
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorld::lockForIslandSplit(pthread_mutex_t **self)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cb30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockIslandForConstraintUpdate  (binary VA: 0x173cbd0)
// Original: hkpWorld::unlockIslandForConstraintUpdate
// ----------------------------------------------------------------------------
int hkpWorld::unlockIslandForConstraintUpdate(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cbd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::unlockForIslandSplit  (binary VA: 0x173cc40)
// Original: hkpWorld::unlockForIslandSplit
// ----------------------------------------------------------------------------
int hkpWorld::unlockForIslandSplit(hkpWorld::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cc40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::setMultithreadedAccessChecking  (binary VA: 0x173ccb0)
// Original: hkpWorld::setMultithreadedAccessChecking
// ----------------------------------------------------------------------------
hkMultiThreadCheck::Self * hkpWorld::setMultithreadedAccessChecking(int a1, int a2)
{
  return (hkMultiThreadCheck::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_173ccb0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorld::getMultithreadedAccessChecking  (binary VA: 0x173cd20)
// Original: hkpWorld::getMultithreadedAccessChecking
// ----------------------------------------------------------------------------
bool hkpWorld::getMultithreadedAccessChecking(hkpWorld::Self *self)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_173cd20)((uint32_t)(uintptr_t)self);
}



// ============================================================================
// Address:   0x173ce50 (size: 9733 bytes)
// Symbol:    _ZN8hkpWorldC1ERK13hkpWorldCinfoj
// Demangled: hkpWorld::hkpWorld(hkpWorldCinfo const&,unsigned int)
// ============================================================================
void hkpWorld::Construct(hkpWorld::Self *self, const hkpWorldCinfo::Self *info, char *sdkversion_ptr)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173ce50)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)info, (uint32_t)(uintptr_t)sdkversion_ptr);
}


