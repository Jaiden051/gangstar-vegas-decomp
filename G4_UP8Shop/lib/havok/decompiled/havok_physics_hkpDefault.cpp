#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpDefault.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_16ecbd0(void);
extern "C" void g4r_173f4d0(void);
extern "C" void g4r_173f9e0(void);
extern "C" void g4r_1770570(void);
extern "C" void g4r_17705b0(void);
extern "C" void g4r_1770610(void);
extern "C" void g4r_17fab50(void);
extern "C" void g4r_17fabb0(void);
extern "C" void g4r_17fac60(void);
extern "C" void g4r_1818b40(void);
extern "C" void g4r_1818bd0(void);
extern "C" void g4r_1818d30(void);
extern "C" void g4r_1818e20(void);
extern "C" void g4r_1818ed0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_173f530(void);
extern "C" void g4r_173f7a0(void);
extern "C" void g4r_1770640(void);
extern "C" void g4r_17706e0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_17faca0(void);

// ----------------------------------------------------------------------------
// Function: hkpDefaultConvexListFilter::staticClass  (binary VA: 0x16d64b0)
// Original: hkpDefaultConvexListFilter::staticClass
// ----------------------------------------------------------------------------
void * hkpDefaultConvexListFilter::staticClass()
{
  return &hkpDefaultConvexListFilterClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultConvexListFilter::getConvexListCollisionType  (binary VA: 0x16ecb90)
// Original: hkpDefaultConvexListFilter::getConvexListCollisionType
// ----------------------------------------------------------------------------
bool hkpDefaultConvexListFilter::getConvexListCollisionType(int a1, int a2, int a3, uint32_t *a4)
{
  return (*(uint32_t *)(*a4 + 4 * *(uint8_t *)(*(uint32_t *)a3 + 8) + 272) & 0x400000) != 0;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultConvexListFilter::Destroy  (binary VA: 0x16ecbb0)
// Original: hkpDefaultConvexListFilter::~hkpDefaultConvexListFilter
// ----------------------------------------------------------------------------
void hkpDefaultConvexListFilter::Destroy(hkpDefaultConvexListFilter::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultConvexListFilter::Destroy_ea16ecbd0  (binary VA: 0x16ecbd0)
// Original: hkpDefaultConvexListFilter::~hkpDefaultConvexListFilter
// ----------------------------------------------------------------------------
void hkpDefaultConvexListFilter::Destroy_ea16ecbd0(hkpDefaultConvexListFilter::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_16ecbd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::staticClass  (binary VA: 0x172cec0)
// Original: hkpDefaultWorldMemoryWatchDog::staticClass
// ----------------------------------------------------------------------------
void * hkpDefaultWorldMemoryWatchDog::staticClass()
{
  return &hkpDefaultWorldMemoryWatchDogClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::init  (binary VA: 0x173f480)
// Original: hkpDefaultWorldMaintenanceMgr::init
// ----------------------------------------------------------------------------
int hkpDefaultWorldMaintenanceMgr::init(hkpDefaultWorldMaintenanceMgr::Self *self, hkpWorld::Self *a2)
{
  int result;

  *(uint32_t *)(*((uint32_t *)a2 + 2) + 20) = *((uint32_t *)self + 2);
  result = *((uint32_t *)a2 + 2);
  *(uint32_t *)(result + 24) = *((uint32_t *)self + 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::Destroy  (binary VA: 0x173f4b0)
// Original: hkpDefaultWorldMaintenanceMgr::~hkpDefaultWorldMaintenanceMgr
// ----------------------------------------------------------------------------
void hkpDefaultWorldMaintenanceMgr::Destroy(hkpDefaultWorldMaintenanceMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::Destroy_ea173f4d0  (binary VA: 0x173f4d0)
// Original: hkpDefaultWorldMaintenanceMgr::~hkpDefaultWorldMaintenanceMgr
// ----------------------------------------------------------------------------
void hkpDefaultWorldMaintenanceMgr::Destroy_ea173f4d0(hkpDefaultWorldMaintenanceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173f4d0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit  (binary VA: 0x173f530)
// Original: hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit
// ----------------------------------------------------------------------------
int hkpDefaultWorldMaintenanceMgr::performMaintenanceNoSplit(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173f530)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::performMaintenance  (binary VA: 0x173f7a0)
// Original: hkpDefaultWorldMaintenanceMgr::performMaintenance
// ----------------------------------------------------------------------------
int hkpDefaultWorldMaintenanceMgr::performMaintenance(int a1, hkpWorldOperationUtil::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_173f7a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMaintenanceMgr::Construct  (binary VA: 0x173f9e0)
// Original: hkpDefaultWorldMaintenanceMgr::hkpDefaultWorldMaintenanceMgr
// ----------------------------------------------------------------------------
void hkpDefaultWorldMaintenanceMgr::Construct(hkpDefaultWorldMaintenanceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173f9e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::getAmountOfFreeHeapMemoryRequested  (binary VA: 0x1770540)
// Original: hkpDefaultWorldMemoryWatchDog::getAmountOfFreeHeapMemoryRequested
// ----------------------------------------------------------------------------
int hkpDefaultWorldMemoryWatchDog::getAmountOfFreeHeapMemoryRequested(hkpDefaultWorldMemoryWatchDog::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::Destroy  (binary VA: 0x1770550)
// Original: hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog
// ----------------------------------------------------------------------------
void hkpDefaultWorldMemoryWatchDog::Destroy(hkpDefaultWorldMemoryWatchDog::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland  (binary VA: 0x1770570)
// Original: hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpDefaultWorldMemoryWatchDog::reduceConstraintsInIsland(int16_t a1, int a2)
{
  return (hkpWorld::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1770570)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::Destroy_ea17705b0  (binary VA: 0x17705b0)
// Original: hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog
// ----------------------------------------------------------------------------
void hkpDefaultWorldMemoryWatchDog::Destroy_ea17705b0(hkpDefaultWorldMemoryWatchDog::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17705b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::Construct  (binary VA: 0x1770610)
// Original: hkpDefaultWorldMemoryWatchDog::hkpDefaultWorldMemoryWatchDog
// ----------------------------------------------------------------------------
void hkpDefaultWorldMemoryWatchDog::Construct(hkpDefaultWorldMemoryWatchDog::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1770610)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland  (binary VA: 0x1770640)
// Original: hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland
// ----------------------------------------------------------------------------
int hkpDefaultWorldMemoryWatchDog::removeObjectsFromIsland(hkpDefaultWorldMemoryWatchDog::Self *self, hkpSimulationIsland::Self *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1770640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable  (binary VA: 0x17706e0)
// Original: hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable
// ----------------------------------------------------------------------------
int hkpDefaultWorldMemoryWatchDog::freeHeapMemoryTillRequestedAmountIsAvailable(hkpDefaultWorldMemoryWatchDog::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_17706e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::getClassType  (binary VA: 0x17faae0)
// Original: hkpDefaultToiResourceMgr::getClassType
// ----------------------------------------------------------------------------
void * hkpDefaultToiResourceMgr::getClassType()
{
  return &hkpDefaultToiResourceMgrClass;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::getScratchpadCapacity  (binary VA: 0x17fab00)
// Original: hkpDefaultToiResourceMgr::getScratchpadCapacity
// ----------------------------------------------------------------------------
int hkpDefaultToiResourceMgr::getScratchpadCapacity(hkpDefaultToiResourceMgr::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::Destroy  (binary VA: 0x17fab10)
// Original: hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr
// ----------------------------------------------------------------------------
void hkpDefaultToiResourceMgr::Destroy(hkpDefaultToiResourceMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::resourcesDepleted  (binary VA: 0x17fab30)
// Original: hkpDefaultToiResourceMgr::resourcesDepleted
// ----------------------------------------------------------------------------
int hkpDefaultToiResourceMgr::resourcesDepleted()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::cannotSolve  (binary VA: 0x17fab40)
// Original: hkpDefaultToiResourceMgr::cannotSolve
// ----------------------------------------------------------------------------
int hkpDefaultToiResourceMgr::cannotSolve()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::Destroy_ea17fab50  (binary VA: 0x17fab50)
// Original: hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr
// ----------------------------------------------------------------------------
void hkpDefaultToiResourceMgr::Destroy_ea17fab50(hkpDefaultToiResourceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17fab50)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::endToiAndFreeResources  (binary VA: 0x17fabb0)
// Original: hkpDefaultToiResourceMgr::endToiAndFreeResources
// ----------------------------------------------------------------------------
int hkpDefaultToiResourceMgr::endToiAndFreeResources(int a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17fabb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::Construct  (binary VA: 0x17fac60)
// Original: hkpDefaultToiResourceMgr::hkpDefaultToiResourceMgr
// ----------------------------------------------------------------------------
void hkpDefaultToiResourceMgr::Construct(hkpDefaultToiResourceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17fac60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::shouldHandleGivenToi  (binary VA: 0x17fac90)
// Original: hkpDefaultToiResourceMgr::shouldHandleGivenToi
// ----------------------------------------------------------------------------
uint8_t * hkpDefaultToiResourceMgr::shouldHandleGivenToi(uint8_t *a1)
{
  *a1 = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::beginToiAndSetupResources  (binary VA: 0x17faca0)
// Original: hkpDefaultToiResourceMgr::beginToiAndSetupResources
// ----------------------------------------------------------------------------
uint32_t * hkpDefaultToiResourceMgr::beginToiAndSetupResources(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17faca0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getNumVertices  (binary VA: 0x1818b00)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getNumVertices
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getNumVertices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 12);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getNumTriangles  (binary VA: 0x1818b20)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getNumTriangles
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getNumTriangles(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 24);
  else
    return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getVertex  (binary VA: 0x1818b40)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getVertex
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getVertex(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, hkVector4f::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1818b40)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getIndices  (binary VA: 0x1818b70)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getIndices
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getIndices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, int *a3)
{
  int *v3;
  int result;

  v3 = (int *)(*(uint32_t *)(*((uint32_t *)self + 10) + 20) + 16 * a2);
  *a3 = *v3;
  a3[1] = v3[1];
  result = v3[2];
  a3[2] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getTriangleUserData  (binary VA: 0x1818ba0)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getTriangleUserData
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getTriangleUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2)
{
  return *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 10) + 20) + 16 * a2 + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getNumConvexShapes  (binary VA: 0x1818bc0)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getNumConvexShapes
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getNumConvexShapes(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  return *((uint32_t *)self + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getConvexShape  (binary VA: 0x1818bd0)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getConvexShape
// ----------------------------------------------------------------------------
hkQsTransformf::Self * hkpDefaultBvCompressedMeshShapeCinfo::getConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, const hkpConvexShape::Self **a3, hkQsTransformf::Self *a4)
{
  return (hkQsTransformf::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1818bd0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::getConvexShapeUserData  (binary VA: 0x1818c40)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::getConvexShapeUserData
// ----------------------------------------------------------------------------
int hkpDefaultBvCompressedMeshShapeCinfo::getConvexShapeUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2)
{
  return *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 11) + (a2 << 6)) + 12);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::Destroy  (binary VA: 0x1818d30)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::~hkpDefaultBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpDefaultBvCompressedMeshShapeCinfo::Destroy(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1818d30)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::Destroy_ea1818e20  (binary VA: 0x1818e20)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::~hkpDefaultBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpDefaultBvCompressedMeshShapeCinfo::Destroy_ea1818e20(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1818e20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape  (binary VA: 0x1818ed0)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape
// ----------------------------------------------------------------------------
uint32_t * hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, const hkpConvexShape::Self *a2, const hkQsTransformf::Self *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1818ed0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


