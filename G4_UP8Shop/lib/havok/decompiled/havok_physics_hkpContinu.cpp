#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpContinu.h"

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
  int v2;
  int64_t i; // rax
  float *v4;

  v2 = *(uint32_t *)(*((uint32_t *)self + 3) + 8);
  for ( i = 0; (int32_t)*(uint32_t *)(v2 + 52) > (int)i; *v4 = *v4 + a2 )
  {
    LODWORD(i) = i + 1;
    v4 = (float *)(*(uint32_t *)(v2 + 48) + HIDWORD(i));
    HIDWORD(i) += 112;
  }
  return i;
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
  int v1;
  int v2;

  hkpContinuousSimulation::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 80;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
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
  int address;
  hkpContinuousSimulation::Self *v2;

  *(uintptr_t *)(unk_21293C8) = (uintptr_t)(1);
  address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  v2 = (hkpContinuousSimulation::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                                    *(uint32_t *)(*(uint32_t *)address + 44),
                                    80);
  hkpContinuousSimulation::Construct(v2, (hkpWorld::Self *)(self));
  return v2;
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
  return ((hkpSimulation::processAgentsOfEntities(
           a1,
           a2,
           a3,
           a4,
           hkpContinuousSimulation::processAgentCollideContinuous,
           0,
           0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: hkpContinuousSimulation::removeToiEventsOfEntities  (binary VA: 0x1741b50)
// Original: hkpContinuousSimulation::removeToiEventsOfEntities
// ----------------------------------------------------------------------------
void hkpContinuousSimulation::removeToiEventsOfEntities(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  signed int Key;
  signed int v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int i;
  hkpEntity::Self *v30;
  int v31;
  int v32;
  uint32_t v33[2];
  int v34;

  v3 = *((uint32_t *)self + 13);
  if ( v3 != 0 )
  {
    v33[0] = 0;
    v33[1] = 0;
    v34 = -1;
    if ( a3 != 0 )
    {
      hkMapBase_unsigned_long_unsigned_l_393416::reserve(
        (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v33,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
        a3);
      if ( a3 > 0 )
      {
        for ( i = 0; i != a3; ++i )
        {
          v30 = a2[i];
          hkMapBase_unsigned_long_unsigned_l_393416::insert(
            (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v33,
            (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
            (unsigned int)(uintptr_t)(v30),
            0);
        }
      }
      v3 = *((uint32_t *)self + 13);
    }
    v4 = 0;
    if ( v3 <= 0 )
    {
LABEL_13:
      hkMapBase_unsigned_long_unsigned_l_393416::clearAndDeallocate(
        (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v33,
        (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase_unsigned_long_unsigned_l_393416::Destroy();
      return;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v31 = 112 * v4;
        v32 = v4;
        v7 = *((uint32_t *)self + 12) + 112 * v4;
        Key = hkMapBase_unsigned_long_unsigned_l_393416::findKey(
                (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v33,
                *(uint32_t *)(v7 + 12));
        v9 = hkMapBase_unsigned_long_unsigned_l_393416::findKey(
               (hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *)v33,
               *(uint32_t *)(v7 + 16));
        if ( Key <= v34 || v9 <= v34 )
          break;
        v5 = v32;
        v6 = *((uint32_t *)self + 13);
LABEL_7:
        v4 = v5 + 1;
        if ( v5 + 1 >= v6 )
          goto LABEL_13;
      }
      v10 = *(uint32_t *)(v7 + 12);
      if ( *(uint8_t *)(v10 + 232) == 5 )
        v10 = *(uint32_t *)(v7 + 16);
      (*(void (**)(uint32_t, uint32_t, int))(**(uint32_t **)(v7 + 20) + 40))(
        *(uint32_t *)(v7 + 20),
        *(uint32_t *)(v10 + 200),
        v7 + 24);
      v5 = v32 - 1;
      v11 = *((uint32_t *)self + 12);
      v12 = *((uint32_t *)self + 13) - 1;
      *((uint32_t *)self + 13) = v12;
      if ( v32 == v12 )
      {
        v6 = v32;
        goto LABEL_7;
      }
      v13 = (int *)(112 * v12 + v11);
      v14 = (uint32_t *)(v31 + v11);
      v15 = *v13;
      v14[1] = v13[1];
      *v14 = v15;
      v16 = v13[2];
      v14[3] = v13[3];
      v14[2] = v16;
      v17 = v13[4];
      v14[5] = v13[5];
      v14[4] = v17;
      v18 = v13[6];
      v14[7] = v13[7];
      v14[6] = v18;
      v19 = v13[8];
      v14[9] = v13[9];
      v14[8] = v19;
      v20 = v13[10];
      v14[11] = v13[11];
      v14[10] = v20;
      v21 = v13[12];
      v14[13] = v13[13];
      v14[12] = v21;
      v22 = v13[14];
      v14[15] = v13[15];
      v14[14] = v22;
      v23 = v13[17];
      v14[16] = v13[16];
      v14[17] = v23;
      v24 = v13[18];
      v14[19] = v13[19];
      v14[18] = v24;
      v25 = v13[20];
      v14[21] = v13[21];
      v14[20] = v25;
      v26 = v13[22];
      v14[23] = v13[23];
      v14[22] = v26;
      v27 = v13[24];
      v14[25] = v13[25];
      v14[24] = v27;
      v28 = v13[27];
      v14[26] = v13[26];
      v14[27] = v28;
      v4 = v32;
      if ( v32 >= (int32_t)(*((uint32_t *)self + 13)) )
        goto LABEL_13;
    }
  }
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

