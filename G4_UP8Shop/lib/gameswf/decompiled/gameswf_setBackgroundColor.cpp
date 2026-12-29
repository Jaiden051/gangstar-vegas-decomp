#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_setBackgroundColor.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_10a4110(void);

// ----------------------------------------------------------------------------
// Function: gameswf::setBackgroundColor::execute  (binary VA: 0x10a4110)
// Original: gameswf::setBackgroundColor::execute
// ----------------------------------------------------------------------------
int gameswf::setBackgroundColor::execute(gameswf::setBackgroundColor::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10a4110)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::setBackgroundColor::executeState  (binary VA: 0x10a4190)
// Original: gameswf::setBackgroundColor::executeState
// ----------------------------------------------------------------------------
int gameswf::setBackgroundColor::executeState(gameswf::setBackgroundColor::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  return G4_VCALL<int>(self, 8, a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::setBackgroundColor::Destroy  (binary VA: 0x10a4230)
// Original: gameswf::setBackgroundColor::~setBackgroundColor
// ----------------------------------------------------------------------------
void gameswf::setBackgroundColor::Destroy(gameswf::setBackgroundColor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E088);
}

// ----------------------------------------------------------------------------
// Function: gameswf::setBackgroundColor::Destroy_ea10a4250  (binary VA: 0x10a4250)
// Original: gameswf::setBackgroundColor::~setBackgroundColor
// ----------------------------------------------------------------------------
void gameswf::setBackgroundColor::Destroy_ea10a4250(gameswf::setBackgroundColor::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E088);
  opDelete(self);
}


