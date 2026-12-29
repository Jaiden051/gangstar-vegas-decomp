#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppNod.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b0e120(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppNodeMgr::Destroy  (binary VA: 0x1b0dfc0)
// Original: hkpMoppNodeMgr::~hkpMoppNodeMgr
// ----------------------------------------------------------------------------
void hkpMoppNodeMgr::Destroy(hkpMoppNodeMgr::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppNodeMgr::Destroy_ea1b0e120  (binary VA: 0x1b0e120)
// Original: hkpMoppNodeMgr::~hkpMoppNodeMgr
// ----------------------------------------------------------------------------
void hkpMoppNodeMgr::Destroy_ea1b0e120(hkpMoppNodeMgr::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b0e120)((uint32_t)(uintptr_t)self);
}


