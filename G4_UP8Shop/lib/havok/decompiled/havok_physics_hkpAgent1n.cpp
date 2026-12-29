#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "havok_physics_hkpAgent1n.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_169b750(void);

// ----------------------------------------------------------------------------
// Function: hkpAgent1nSector::staticClass  (binary VA: 0x169b750)
// Original: hkpAgent1nSector::staticClass
// ----------------------------------------------------------------------------
void * hkpAgent1nSector::staticClass()
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_169b750)();
}


