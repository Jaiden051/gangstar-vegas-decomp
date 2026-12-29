#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpWorldMa.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_173f740(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldMaintenanceMgr::Destroy  (binary VA: 0x173f460)
// Original: hkpWorldMaintenanceMgr::~hkpWorldMaintenanceMgr
// ----------------------------------------------------------------------------
void hkpWorldMaintenanceMgr::Destroy(hkpWorldMaintenanceMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldMaintenanceMgr::Destroy_ea173f740  (binary VA: 0x173f740)
// Original: hkpWorldMaintenanceMgr::~hkpWorldMaintenanceMgr
// ----------------------------------------------------------------------------
void hkpWorldMaintenanceMgr::Destroy_ea173f740(hkpWorldMaintenanceMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_173f740)((uint32_t)(uintptr_t)self);
}


