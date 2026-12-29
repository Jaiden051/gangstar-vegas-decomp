#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpImpulse.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_1835d00(void);
extern "C" void g4r_1835d90(void);

// ----------------------------------------------------------------------------
// Function: hkpImpulseAccumulator::Construct  (binary VA: 0x1835d00)
// Original: hkpImpulseAccumulator::hkpImpulseAccumulator
// ----------------------------------------------------------------------------
void hkpImpulseAccumulator::Construct(hkpImpulseAccumulator::Self *self, hkpRigidBody::Self *a2, float a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1835d00)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: hkpImpulseAccumulator::clearImpulses  (binary VA: 0x1835d70)
// Original: hkpImpulseAccumulator::clearImpulses
// ----------------------------------------------------------------------------
hkpImpulseAccumulator::Self * hkpImpulseAccumulator::clearImpulses(hkpImpulseAccumulator::Self *self)
{
  *((g4_int128_t *)self + 2) = 0;
  *((g4_int128_t *)self + 3) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: hkpImpulseAccumulator::flushImpulses  (binary VA: 0x1835d90)
// Original: hkpImpulseAccumulator::flushImpulses
// ----------------------------------------------------------------------------
hkpImpulseAccumulator::Self * hkpImpulseAccumulator::flushImpulses(hkpImpulseAccumulator::Self *self)
{
  return (hkpImpulseAccumulator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1835d90)((uint32_t)(uintptr_t)self);
}


