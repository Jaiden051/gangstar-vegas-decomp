#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpToiReso.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_17fac00(void);

// ----------------------------------------------------------------------------
// Function: hkpToiResourceMgr::Destroy  (binary VA: 0x17faaa0)
// Original: hkpToiResourceMgr::~hkpToiResourceMgr
// ----------------------------------------------------------------------------
void hkpToiResourceMgr::Destroy(hkpToiResourceMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpToiResourceMgr::cannotSolve  (binary VA: 0x17faac0)
// Original: hkpToiResourceMgr::cannotSolve
// ----------------------------------------------------------------------------
int hkpToiResourceMgr::cannotSolve()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: hkpToiResourceMgr::resourcesDepleted  (binary VA: 0x17faad0)
// Original: hkpToiResourceMgr::resourcesDepleted
// ----------------------------------------------------------------------------
int hkpToiResourceMgr::resourcesDepleted()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: hkpToiResourceMgr::Destroy_ea17fac00  (binary VA: 0x17fac00)
// Original: hkpToiResourceMgr::~hkpToiResourceMgr
// ----------------------------------------------------------------------------
void hkpToiResourceMgr::Destroy_ea17fac00(hkpToiResourceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_17fac00)((uint32_t)(uintptr_t)self);
}


