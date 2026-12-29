#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpMoppMed.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1b04ec0(void);

// ----------------------------------------------------------------------------
// Function: hkpMoppMediator::Destroy  (binary VA: 0x1b04d40)
// Original: hkpMoppMediator::~hkpMoppMediator
// ----------------------------------------------------------------------------
void hkpMoppMediator::Destroy(hkpMoppMediator::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpMoppMediator::Destroy_ea1b04ec0  (binary VA: 0x1b04ec0)
// Original: hkpMoppMediator::~hkpMoppMediator
// ----------------------------------------------------------------------------
void hkpMoppMediator::Destroy_ea1b04ec0(hkpMoppMediator::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1b04ec0)((uint32_t)(uintptr_t)self);
}


