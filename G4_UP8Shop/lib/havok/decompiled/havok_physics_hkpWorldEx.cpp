#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpWorldEx.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_177cdd0(void);
extern "C" void g4r_1785270(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldExtension::Destroy  (binary VA: 0x177cb10)
// Original: hkpWorldExtension::~hkpWorldExtension
// ----------------------------------------------------------------------------
void hkpWorldExtension::Destroy(hkpWorldExtension::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2054CB8);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldExtension::Destroy_ea177cdd0  (binary VA: 0x177cdd0)
// Original: hkpWorldExtension::~hkpWorldExtension
// ----------------------------------------------------------------------------
void hkpWorldExtension::Destroy_ea177cdd0(hkpWorldExtension::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_177cdd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldExtension::Construct  (binary VA: 0x1785270)
// Original: hkpWorldExtension::hkpWorldExtension
// ----------------------------------------------------------------------------
void hkpWorldExtension::Construct(hkpWorldExtension::Self *self, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1785270)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


