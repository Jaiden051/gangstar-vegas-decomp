#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpTypedBr.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada640(void);
extern "C" void g4r_1ada710(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada580(void);
extern "C" void g4r_1ada670(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada770(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1ada770(void);

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseHandle::staticClass  (binary VA: 0x16bbc10)
// Original: hkpTypedBroadPhaseHandle::staticClass
// ----------------------------------------------------------------------------
void * hkpTypedBroadPhaseHandle::staticClass()
{
  return &hkpTypedBroadPhaseHandleClass;
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::Construct  (binary VA: 0x1ada580)
// Original: hkpTypedBroadPhaseDispatcher::hkpTypedBroadPhaseDispatcher
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::Construct(hkpTypedBroadPhaseDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ada580)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::Destroy  (binary VA: 0x1ada640)
// Original: hkpTypedBroadPhaseDispatcher::~hkpTypedBroadPhaseDispatcher
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::Destroy(hkpTypedBroadPhaseDispatcher::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1ada640)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::addPairs  (binary VA: 0x1ada670)
// Original: hkpTypedBroadPhaseDispatcher::addPairs
// ----------------------------------------------------------------------------
int hkpTypedBroadPhaseDispatcher::addPairs(int a1, uint32_t *a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1ada670)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::removePairs  (binary VA: 0x1ada710)
// Original: hkpTypedBroadPhaseDispatcher::removePairs
// ----------------------------------------------------------------------------
int hkpTypedBroadPhaseDispatcher::removePairs(int a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1ada710)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: hkpTypedBroadPhaseDispatcher::removeDuplicates  (binary VA: 0x1ada770)
// Original: hkpTypedBroadPhaseDispatcher::removeDuplicates
// ----------------------------------------------------------------------------
void hkpTypedBroadPhaseDispatcher::removeDuplicates(int a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1ada770)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


