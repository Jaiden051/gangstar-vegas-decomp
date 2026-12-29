#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASEventPhase.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1165070(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASEventPhase::createClass  (binary VA: 0x1165070)
// Original: gameswf::ASEventPhase::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASEventPhase::createClass(gameswf::ASEventPhase::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (gameswf::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1165070)((uint32_t)(uintptr_t)self);
}


