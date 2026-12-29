#include "Core/Utils/DecompTypes.h"
#include "havok/HavokCoreLegacyDecls.h"
#include "havok_physics_hkpProcess.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_17def80(void);

// ----------------------------------------------------------------------------
// Function: hkpProcessFlyingColors  (binary VA: 0x17def80)
// Original: hkpProcessFlyingColors
// ----------------------------------------------------------------------------
int hkpProcessFlyingColors(uint8_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_17def80)((uint32_t)(uintptr_t)a1);
}


