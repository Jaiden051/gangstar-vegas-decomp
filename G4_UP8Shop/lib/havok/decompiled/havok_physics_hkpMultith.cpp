#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpMultith.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_186e530(void);
extern "C" void g4r_186e5f0(void);
extern "C" void g4r_186e680(void);
extern "C" void g4r_186e840(void);
extern "C" void g4r_186e8c0(void);
extern "C" void g4r_186ea40(void);

// ----------------------------------------------------------------------------
// Function: hkpMultithreadConfig::Construct  (binary VA: 0x1733670)
// Original: hkpMultithreadConfig::hkpMultithreadConfig
// ----------------------------------------------------------------------------
void hkpMultithreadConfig::Construct(hkpMultithreadConfig::Self *self)
{
  *(uint32_t *)self = 70;
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::staticClass  (binary VA: 0x186b970)
// Original: hkpMultithreadedVehicleManager::staticClass
// ----------------------------------------------------------------------------
void * hkpMultithreadedVehicleManager::staticClass()
{
  return &hkpMultithreadedVehicleManagerClass;
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::Destroy  (binary VA: 0x186e500)
// Original: hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager
// ----------------------------------------------------------------------------
void hkpMultithreadedVehicleManager::Destroy(hkpMultithreadedVehicleManager::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20A55E8);
  hkpVehicleManager::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::Destroy_ea186e530  (binary VA: 0x186e530)
// Original: hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager
// ----------------------------------------------------------------------------
void hkpMultithreadedVehicleManager::Destroy_ea186e530(hkpMultithreadedVehicleManager::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_186e530)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::getBufferSize  (binary VA: 0x186e5a0)
// Original: hkpMultithreadedVehicleManager::getBufferSize
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::getBufferSize(int a1)
{
  return 640 * *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::updateBeforeCollisionDetection  (binary VA: 0x186e5b0)
// Original: hkpMultithreadedVehicleManager::updateBeforeCollisionDetection
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::updateBeforeCollisionDetection(uint32_t *a1)
{
  int v1;
  int v2;
  hkpVehicleInstance::Self *v3;
  int result;

  v1 = 0;
  v2 = a1[1];
  if ( v2 > 0 )
  {
    do
    {
      v3 = *(hkpVehicleInstance::Self **)(*a1 + 4 * v1++);
      result = hkpVehicleInstance::updateBeforeCollisionDetection(v3);
    }
    while ( v1 != v2 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::buildVehicleCommand  (binary VA: 0x186e5f0)
// Original: hkpMultithreadedVehicleManager::buildVehicleCommand
// ----------------------------------------------------------------------------
uint32_t * hkpMultithreadedVehicleManager::buildVehicleCommand(int a1, int a2, uint32_t *a3, int a4)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186e5f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer  (binary VA: 0x186e660)
// Original: hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::getVehicleBatchFromBuffer(int a1, int a2, uint32_t *a3)
{
  int v3;
  int result;

  v3 = *(uint32_t *)(a1 + 4);
  *a3 = a2;
  result = a2 + 16 * v3;
  a3[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::buildAndAddJobs  (binary VA: 0x186e680)
// Original: hkpMultithreadedVehicleManager::buildAndAddJobs
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::buildAndAddJobs(int *a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186e680)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults  (binary VA: 0x186e840)
// Original: hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::stepVehiclesUsingJobResults(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_186e840)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::stepVehicleArraySynchronously  (binary VA: 0x186e8c0)
// Original: hkpMultithreadedVehicleManager::stepVehicleArraySynchronously
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpMultithreadedVehicleManager::stepVehicleArraySynchronously(int *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186e8c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold  (binary VA: 0x186ea20)
// Original: hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::getMultithreadSpeedupThreshold(int a1)
{
  int result;

  result = 12;
  if ( *(uint8_t *)(*(uint32_t *)(**(uint32_t **)a1 + 60) + 9) == 2 )
    return 6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpMultithreadedVehicleManager::stepVehiclesSynchronously  (binary VA: 0x186ea40)
// Original: hkpMultithreadedVehicleManager::stepVehiclesSynchronously
// ----------------------------------------------------------------------------
int hkpMultithreadedVehicleManager::stepVehiclesSynchronously(hkpEntity::Self *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_186ea40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}


