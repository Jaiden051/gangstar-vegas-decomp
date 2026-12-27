#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpDefault.h"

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
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 8;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_209F1C8);
  *((uint32_t *)self + 2) = 1107558400;
  *((uint32_t *)self + 3) = 1115422720;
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
  uint8_t v3[5];

  return hkpWorld::removeEntity(
           (hkpWorld::Self *)v3,
           *(hkpEntity::Self **)(*(uint32_t *)(a2 + 8) + 24),
           **(hkpWorld::Self ***)(*(uint32_t *)(a2 + 8) + 76));
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::Destroy_ea17705b0  (binary VA: 0x17705b0)
// Original: hkpDefaultWorldMemoryWatchDog::~hkpDefaultWorldMemoryWatchDog
// ----------------------------------------------------------------------------
void hkpDefaultWorldMemoryWatchDog::Destroy_ea17705b0(hkpDefaultWorldMemoryWatchDog::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 12;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultWorldMemoryWatchDog::Construct  (binary VA: 0x1770610)
// Original: hkpDefaultWorldMemoryWatchDog::hkpDefaultWorldMemoryWatchDog
// ----------------------------------------------------------------------------
void hkpDefaultWorldMemoryWatchDog::Construct(hkpDefaultWorldMemoryWatchDog::Self *self, int a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A02C8);
  *((uint32_t *)self + 1) = -65535;
  *((uint32_t *)self + 2) = a2;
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
  int v1;
  int v2;

  hkpDefaultToiResourceMgr::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 16;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::endToiAndFreeResources  (binary VA: 0x17fabb0)
// Original: hkpDefaultToiResourceMgr::endToiAndFreeResources
// ----------------------------------------------------------------------------
int hkpDefaultToiResourceMgr::endToiAndFreeResources(int a1, int a2, int a3, int a4)
{
  int address;

  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  return (*(int (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)address + 52) + 20))(
           *(uint32_t *)(*(uint32_t *)address + 52),
           *(uint32_t *)(a4 + 24),
           *(uint32_t *)(a1 + 8));
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultToiResourceMgr::Construct  (binary VA: 0x17fac60)
// Original: hkpDefaultToiResourceMgr::hkpDefaultToiResourceMgr
// ----------------------------------------------------------------------------
void hkpDefaultToiResourceMgr::Construct(hkpDefaultToiResourceMgr::Self *self)
{
  *((uint32_t *)self + 1) = -65535;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A0FE8);
  *((uint32_t *)self + 3) = 0x20000;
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
  uint32_t *v3;
  int result;

  v3 = (uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 10) + 8) + 16 * a2);
  *(uint32_t *)a3 = *v3;
  *((uint32_t *)a3 + 1) = v3[1];
  *((uint32_t *)a3 + 2) = v3[2];
  result = v3[3];
  *((uint32_t *)a3 + 3) = result;
  return result;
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
  uint32_t *v5;

  *a3 = *(const hkpConvexShape::Self **)(*((uint32_t *)self + 11) + (a2 << 6));
  v5 = (uint32_t *)(*((uint32_t *)self + 11) + (a2 << 6));
  *(uint32_t *)a4 = v5[4];
  *((uint32_t *)a4 + 1) = v5[5];
  *((uint32_t *)a4 + 2) = v5[6];
  *((uint32_t *)a4 + 3) = v5[7];
  *((uint32_t *)a4 + 4) = v5[8];
  *((uint32_t *)a4 + 5) = v5[9];
  *((uint32_t *)a4 + 6) = v5[10];
  *((uint32_t *)a4 + 7) = v5[11];
  *((uint32_t *)a4 + 8) = v5[12];
  *((uint32_t *)a4 + 9) = v5[13];
  *((uint32_t *)a4 + 10) = v5[14];
  *((uint32_t *)a4 + 11) = v5[15];
  return a4;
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
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  int32_t v6; // kr00_4
  int32_t v7;
  int32_t v8; // ett
  int v9;

  v1 = 0;
  v2 = *((uint32_t *)self + 12);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A1308);
  if ( v2 > 0 )
  {
    do
    {
      v3 = (int *)(*((uint32_t *)self + 11) + (v1 << 6));
      v4 = *v3;
      if ( *v3 != 0 )
      {
        if ( *(uint16_t *)(v4 + 6) != 0 )
        {
          do
          {
            v6 = *(uint32_t *)(v4 + 4);
            HIWORD(v5) = HIWORD(v6);
            LOWORD(v5) = 0;
            v7 = v5 | (uint16_t)(v6 - 1);
            v8 = v6;
          }
          while ( v8 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v8, v7) );
          if ( (uint16_t)v7 == 0 )
            G4_VCALL<void>(v4, 16);
          v3 = (int *)(*((uint32_t *)self + 11) + (v1 << 6));
        }
        *v3 = 0;
        v2 = *((uint32_t *)self + 12);
      }
      ++v1;
    }
    while ( v1 < v2 );
  }
  v9 = *((uint32_t *)self + 13);
  *((uint32_t *)self + 12) = 0;
  if ( v9 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 11),
      v9 << 6);
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 13) = 0x80000000;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A12C8);
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::Destroy_ea1818e20  (binary VA: 0x1818e20)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::~hkpDefaultBvCompressedMeshShapeCinfo
// ----------------------------------------------------------------------------
void hkpDefaultBvCompressedMeshShapeCinfo::Destroy_ea1818e20(hkpDefaultBvCompressedMeshShapeCinfo::Self *self)
{
  int address;

  hkpDefaultBvCompressedMeshShapeCinfo::Destroy(self);
  if ( self != nullptr )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    (*(void (**)(uint32_t, hkpDefaultBvCompressedMeshShapeCinfo::Self *, int))(**(uint32_t **)(*(uint32_t *)address + 44)
                                                                             + 12))(
      *(uint32_t *)(*(uint32_t *)address + 44),
      self,
      56);
  }
}

// ----------------------------------------------------------------------------
// Function: hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape  (binary VA: 0x1818ed0)
// Original: hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape
// ----------------------------------------------------------------------------
uint32_t * hkpDefaultBvCompressedMeshShapeCinfo::addConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, const hkpConvexShape::Self *a2, const hkQsTransformf::Self *a3)
{
  int v3;
  int v4;
  uint32_t *result;
  int v6;
  int32_t v7; // kr00_4
  int v8;

  v3 = *((uint32_t *)self + 12);
  if ( v3 == (*((uint32_t *)self + 13) & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpDefaultBvCompressedMeshShapeCinfo::Self *)((char *)self + 44),
      64,
      v8);
    v3 = *((uint32_t *)self + 12);
  }
  v4 = *((uint32_t *)self + 11);
  *((uint32_t *)self + 12) = v3 + 1;
  result = (uint32_t *)(v4 + (v3 << 6));
  *result = (uint32_t)(uintptr_t)(a2);
  result[4] = *(uint32_t *)a3;
  result[5] = *((uint32_t *)a3 + 1);
  result[6] = *((uint32_t *)a3 + 2);
  result[7] = *((uint32_t *)a3 + 3);
  result[8] = *((uint32_t *)a3 + 4);
  result[9] = *((uint32_t *)a3 + 5);
  result[10] = *((uint32_t *)a3 + 6);
  result[11] = *((uint32_t *)a3 + 7);
  result[12] = *((uint32_t *)a3 + 8);
  result[13] = *((uint32_t *)a3 + 9);
  result[14] = *((uint32_t *)a3 + 10);
  result[15] = *((uint32_t *)a3 + 11);
  if ( *((uint16_t *)a2 + 3) != 0 )
  {
    do
    {
      v7 = *((uint32_t *)a2 + 1);
      HIWORD(v6) = HIWORD(v7);
      LOWORD(v6) = 0;
      result = (uint32_t *)__sync_val_compare_and_swap(
                           (volatile int32_t *)a2 + 1,
                           v7,
                           v6 | (uint16_t)(v7 + 1));
    }
    while ( (uint32_t *)v7 != result );
  }
  return result;
}


