#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpTrigger.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1823df0(void);
extern "C" void g4r_1823fd0(void);
extern "C" void g4r_1824160(void);
extern "C" void g4r_18244b0(void);
extern "C" void g4r_18245e0(void);
extern "C" void g4r_1824720(void);
extern "C" void g4r_1824850(void);
extern "C" void g4r_18248c0(void);
extern "C" void g4r_1824960(void);
extern "C" void g4r_1825320(void);
extern "C" void g4r_1825c80(void);

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::triggerEventCallback  (binary VA: 0x1823d50)
// Original: hkpTriggerVolume::triggerEventCallback
// ----------------------------------------------------------------------------
void hkpTriggerVolume::triggerEventCallback()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::bodyOrderForQueues  (binary VA: 0x1823d60)
// Original: hkpTriggerVolume::bodyOrderForQueues
// ----------------------------------------------------------------------------
hkpTriggerVolume::Self * hkpTriggerVolume::bodyOrderForQueues(hkpTriggerVolume::Self *self, const hkpTriggerVolume::EventInfo::Self *a2, const hkpTriggerVolume::EventInfo::Self *a3)
{
  char v3;
  hkpTriggerVolume::Self *result;
  unsigned int v5;

  v3 = 1;
  result = self;
  v5 = *((uint32_t *)a3 + 1);
  if ( *((uint32_t *)a2 + 1) < v5 )
    goto LABEL_4;
  if ( *((uint32_t *)a2 + 1) > v5 || *(uint32_t *)a2 >= *(uint32_t *)a3 )
  {
    v3 = 0;
LABEL_4:
    *(uint8_t *)self = v3;
    return result;
  }
  *(uint8_t *)self = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::bodyOrderForArrays  (binary VA: 0x1823da0)
// Original: hkpTriggerVolume::bodyOrderForArrays
// ----------------------------------------------------------------------------
hkpTriggerVolume::Self * hkpTriggerVolume::bodyOrderForArrays(hkpTriggerVolume::Self *self, const hkpRigidBody::Self *a2, const hkpRigidBody::Self *a3)
{
  *(uint8_t *)self = *((uint32_t *)a2 + 52) < *((uint32_t *)a3 + 52);
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::collisionRemovedCallback  (binary VA: 0x1823df0)
// Original: hkpTriggerVolume::collisionRemovedCallback
// ----------------------------------------------------------------------------
int32_t hkpTriggerVolume::collisionRemovedCallback(uint32_t *a1, uint32_t *a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1823df0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::collisionAddedCallback  (binary VA: 0x1823ed0)
// Original: hkpTriggerVolume::collisionAddedCallback
// ----------------------------------------------------------------------------
int32_t hkpTriggerVolume::collisionAddedCallback(__m128i a1, uint32_t *a2, int a3)
{
  hkpConstraintOwner::Self **v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  int32_t result;
  int v9;
  int32_t v10; // kr00_4
  int v11;
  int32_t v12;

  v3 = (hkpConstraintOwner::Self **)(*(int (**)(uint32_t))(**(uint32_t **)(a3 + 12) + 72))(*(uint32_t *)(a3 + 12));
  hkpResponseModifier::disableConstraint(a1, v3, v3[2]);
  v4 = a2[9];
  v5 = *(uint32_t *)(a3 + 4 * (1 - *(uint32_t *)a3) + 4);
  if ( v4 == (a2[10] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a2 + 8), 16, v11);
    v4 = a2[9];
  }
  v6 = v4;
  v7 = (uint32_t *)(a2[8] + 16 * v4);
  a2[9] = v6 + 1;
  v7[2] = v5;
  v7[3] = 0;
  v12 = *(uint32_t *)(v5 + 208);
  *v7 = a2[12];
  result = v12;
  v7[1] = v12;
  ++a2[12];
  if ( *(uint16_t *)(v5 + 6) != 0 )
  {
    do
    {
      v10 = *(uint32_t *)(v5 + 4);
      HIWORD(v9) = HIWORD(v10);
      LOWORD(v9) = 0;
      result = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 4), v10, v9 | (uint16_t)(v10 + 1));
    }
    while ( v10 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::contactPointCallback  (binary VA: 0x1823fd0)
// Original: hkpTriggerVolume::contactPointCallback
// ----------------------------------------------------------------------------
int32_t hkpTriggerVolume::contactPointCallback(uint32_t *a1, uint32_t *a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1823fd0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::Destroy  (binary VA: 0x1824160)
// Original: hkpTriggerVolume::~hkpTriggerVolume
// ----------------------------------------------------------------------------
void hkpTriggerVolume::Destroy(hkpTriggerVolume::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1824160)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::Destroy_ea18243e0  (binary VA: 0x18243e0)
// Original: hkpTriggerVolume::~hkpTriggerVolume
// ----------------------------------------------------------------------------
void hkpTriggerVolume::Destroy_ea18243e0(hkpTriggerVolume::Self *self)
{
  int v1;
  int v2;

  hkpTriggerVolume::Destroy(self);
  v1 = *(uint32_t *)(*(uint32_t *)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE) + 44);
  v2 = 68;
  if ( *((uint16_t *)self + 3) != 0xFFFF )
    v2 = *((uint16_t *)self + 3);
  G4_VCALL<void>(v1, 12, self, v2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::Construct  (binary VA: 0x1824470)
// Original: hkpTriggerVolume::hkpTriggerVolume
// ----------------------------------------------------------------------------
uint32_t * hkpTriggerVolume::Construct(uint32_t *a1)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20A1788);
  a1[2] = ((uint32_t)(uintptr_t)&off_20A17CC);
  a1[3] = ((uint32_t)(uintptr_t)&off_20A17F4);
  a1[4] = ((uint32_t)(uintptr_t)&off_20A180C);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::triggerBodyEnteredWorld  (binary VA: 0x18244b0)
// Original: hkpTriggerVolume::triggerBodyEnteredWorld
// ----------------------------------------------------------------------------
int hkpTriggerVolume::triggerBodyEnteredWorld(hkpTriggerVolume::Self *self, hkpWorld::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18244b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::entityAddedCallback  (binary VA: 0x18245a0)
// Original: hkpTriggerVolume::entityAddedCallback
// ----------------------------------------------------------------------------
int hkpTriggerVolume::entityAddedCallback(hkpTriggerVolume::Self *self, hkpWorld::Self **a2)
{
  return hkpTriggerVolume::triggerBodyEnteredWorld(self, a2[2]);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::Construct  (binary VA: 0x18245e0)
// Original: hkpTriggerVolume::hkpTriggerVolume
// ----------------------------------------------------------------------------
void hkpTriggerVolume::Construct(hkpTriggerVolume::Self *self, hkpWorld::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_18245e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::triggerBodyLeftBroadphase  (binary VA: 0x1824720)
// Original: hkpTriggerVolume::triggerBodyLeftBroadphase
// ----------------------------------------------------------------------------
int hkpTriggerVolume::triggerBodyLeftBroadphase(hkpTriggerVolume::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1824720)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::triggerBodyLeftWorld  (binary VA: 0x1824850)
// Original: hkpTriggerVolume::triggerBodyLeftWorld
// ----------------------------------------------------------------------------
int hkpTriggerVolume::triggerBodyLeftWorld(hkpTriggerVolume::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1824850)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::entityDeletedCallback  (binary VA: 0x18248c0)
// Original: hkpTriggerVolume::entityDeletedCallback
// ----------------------------------------------------------------------------
uint32_t * hkpTriggerVolume::entityDeletedCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_18248c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::entityRemovedCallback  (binary VA: 0x1824960)
// Original: hkpTriggerVolume::entityRemovedCallback
// ----------------------------------------------------------------------------
int hkpTriggerVolume::entityRemovedCallback(hkpRigidBody::Self **self, hkpEntity::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1824960)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::entityShapeSetCallback  (binary VA: 0x18250f0)
// Original: hkpTriggerVolume::entityShapeSetCallback
// ----------------------------------------------------------------------------
hkpTriggerVolume::Self * hkpTriggerVolume::entityShapeSetCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2)
{
  hkpTriggerVolume::Self *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)self + 9);
  if ( v3 != 0 && *(uint32_t *)(*((uint32_t *)self + 8) + 16 * (v3 - 1) + 12) == 1 )
  {
    if ( *((hkpEntity::Self **)self + 11) == a2 )
      return (hkpTriggerVolume::Self *)hkpTriggerVolume::triggerBodyLeftBroadphase(self);
    else
      return (hkpTriggerVolume::Self *)G4_VCALL<int>(self, 52, a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::postSimulationCallback  (binary VA: 0x1825320)
// Original: hkpTriggerVolume::postSimulationCallback
// ----------------------------------------------------------------------------
int hkpTriggerVolume::postSimulationCallback(hkpTriggerVolume::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1825320)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::updateOverlaps  (binary VA: 0x1825c80)
// Original: hkpTriggerVolume::updateOverlaps
// ----------------------------------------------------------------------------
int hkpTriggerVolume::updateOverlaps(hkpTriggerVolume::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1825c80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::EventInfo::staticClass  (binary VA: 0x1835fc0)
// Original: hkpTriggerVolume::EventInfo::staticClass
// ----------------------------------------------------------------------------
void * hkpTriggerVolume::EventInfo::staticClass()
{
  return &hkpTriggerVolumeEventInfoClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTriggerVolume::staticClass  (binary VA: 0x1835fe0)
// Original: hkpTriggerVolume::staticClass
// ----------------------------------------------------------------------------
void * hkpTriggerVolume::staticClass()
{
  return &hkpTriggerVolumeClass;
}


