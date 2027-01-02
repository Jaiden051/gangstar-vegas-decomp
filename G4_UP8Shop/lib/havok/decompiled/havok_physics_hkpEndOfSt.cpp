#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpEndOfSt.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1767740(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1767370(void);
extern "C" void g4r_1767480(void);
extern "C" void g4r_17675c0(void);
extern "C" void g4r_1767640(void);
extern "C" void g4r_17676c0(void);
extern "C" void g4r_1767bd0(void);

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Destroy  (binary VA: 0x1767370)
// Original: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Destroy(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1767370)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Destroy_ea1767480  (binary VA: 0x1767480)
// Original: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Destroy_ea1767480(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1767480)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Construct  (binary VA: 0x17675c0)
// Original: hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil
// ----------------------------------------------------------------------------
void hkpEndOfStepCallbackUtil::Construct(hkpEndOfStepCallbackUtil::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17675c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::registerCollision  (binary VA: 0x1767640)
// Original: hkpEndOfStepCallbackUtil::registerCollision
// ----------------------------------------------------------------------------
uint32_t * hkpEndOfStepCallbackUtil::registerCollision(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1767640)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::unregisterCollision  (binary VA: 0x17676c0)
// Original: hkpEndOfStepCallbackUtil::unregisterCollision
// ----------------------------------------------------------------------------
uint32_t * hkpEndOfStepCallbackUtil::unregisterCollision(uint32_t *a1, int a2, int a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_17676c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::Collision::opEq  (binary VA: 0x1767740)
// Original: hkpEndOfStepCallbackUtil::Collision::operator==
// ----------------------------------------------------------------------------
hkpEndOfStepCallbackUtil::Collision::Self * hkpEndOfStepCallbackUtil::Collision::opEq(hkpEndOfStepCallbackUtil::Collision::Self *self, const hkpEndOfStepCallbackUtil::Collision::Self *a2, uint32_t *a3)
{
  return (hkpEndOfStepCallbackUtil::Collision::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1767740)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision  (binary VA: 0x1767780)
// Original: hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision
// ----------------------------------------------------------------------------
int hkpEndOfStepCallbackUtil::fireContactPointEventsForCollision(uint32_t *a1, int (***a2)(uint32_t, uint32_t *), int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  int (***v9)(uint32_t, uint32_t *);
  int v10;
  int v11;
  int (**v12)(uint32_t, int *);
  int (***v13)(uint32_t, uint32_t *);
  int v14;
  int v15;
  int v16;
  int (**v17)(uint32_t, int *);
  int v18;
  int v19;
  int v20;
  uint8_t v21;
  int (***v22)(uint32_t, uint32_t *);
  int (***v23)(uint32_t, uint32_t *);
  int v24;
  int v25;
  struct alignas(4) ContactPointEvent {
    int v26;
    int v27;
    int v28;
    uint32_t *v29;
    int v30;
    int v31;
    int v32;
    char v33;
    bool v34;
    bool v35;
    uint8_t _pad31;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
  } ev;

  v24 = *(uint32_t *)(G4_VCALL<int>(a1, 72) + 20);
  v25 = *(uint32_t *)(G4_VCALL<int>(a1, 72) + 24);
  v3 = a1[15];
  v4 = v3 + 48;
  v21 = *(uint8_t *)(v3 + 10);
  v18 = *(uint16_t *)(v3 + 4);
  v5 = v3 + 48 + 32 * *(uint16_t *)(v3 + 6);
  v6 = G4_VCALL<int>(a1, 72);
  v7 = v18 - 1;
  v20 = v18 - 1;
  result = *(uint8_t *)(*(uint32_t *)(v6 + 48) + 18) & 8;
  if ( v18 != 0 )
  {
    v19 = v21;
    if ( result > 0 )
    {
      v13 = a2;
      v14 = v4;
      v15 = v5;
      v16 = v20;
      do
      {
        ev.v26 = a3;
        ev.v29 = a1;
        ev.v27 = v24;
        ev.v34 = v16 == v20;
        ev.v35 = v16 == 0;
        ev.v28 = v25;
        ev.v38 = v15 + 20;
        v17 = (int (**)(uint32_t, int *))(uintptr_t)(*v13);
        --v16;
        ev.v31 = v14;
        ev.v32 = v15;
        v23 = v13;
        ev.v30 = 3;
        ev.v33 = 1;
        ev.v36 = 0;
        ev.v37 = 0;
        ev.v39 = 0;
        ev.v40 = 0;
        v14 += 32;
        result = (*v17)((uint32_t)(uintptr_t)(v13), (int *)&ev);
        v15 += v19;
        v13 = v23;
      }
      while ( v16 != -1 );
    }
    else
    {
      result = v7;
      v9 = a2;
      v10 = v4;
      v11 = result;
      do
      {
        if ( (*(uint8_t *)(v5 + 15) & 1) != 0 )
        {
          ev.v26 = a3;
          ev.v29 = a1;
          ev.v27 = v24;
          ev.v28 = v25;
          ev.v34 = v11 == v20;
          ev.v38 = v5 + 20;
          v12 = (int (**)(uint32_t, int *))(uintptr_t)(*v9);
          v22 = v9;
          ev.v30 = 3;
          ev.v31 = v10;
          ev.v32 = v5;
          ev.v33 = 0;
          ev.v35 = v11 == 0;
          ev.v36 = 0;
          ev.v37 = 0;
          ev.v39 = 0;
          ev.v40 = 0;
          result = (*v12)((uint32_t)(uintptr_t)(v9), (int *)&ev);
          v9 = v22;
        }
        --v11;
        v10 += 32;
        v5 += v19;
      }
      while ( v11 != -1 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpEndOfStepCallbackUtil::postSimulationCallback  (binary VA: 0x1767bd0)
// Original: hkpEndOfStepCallbackUtil::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpEndOfStepCallbackUtil::postSimulationCallback(hkpEndOfStepCallbackUtil::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1767bd0)((uint32_t)(uintptr_t)self);
}


