#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMaxSize.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_172d710(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_172d740(void);

// ----------------------------------------------------------------------------
// Function: hkpMaxSizeMotion::Destroy  (binary VA: 0x172d710)
// Original: hkpMaxSizeMotion::~hkpMaxSizeMotion
// ----------------------------------------------------------------------------
void hkpMaxSizeMotion::Destroy(hkpMaxSizeMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172d710)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMaxSizeMotion::Destroy_ea172d740  (binary VA: 0x172d740)
// Original: hkpMaxSizeMotion::~hkpMaxSizeMotion
// ----------------------------------------------------------------------------
void hkpMaxSizeMotion::Destroy_ea172d740(hkpMaxSizeMotion::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_172d740)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpMaxSizeMotion::staticClass  (binary VA: 0x172d7d0)
// Original: hkpMaxSizeMotion::staticClass
// ----------------------------------------------------------------------------
void * hkpMaxSizeMotion::staticClass()
{
  return &hkpMaxSizeMotionClass;
}


