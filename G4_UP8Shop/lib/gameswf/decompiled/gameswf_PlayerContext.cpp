#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_PlayerContext.h"
extern "C" void g4r_10663c0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::PlayerContext::Destroy  (binary VA: 0x10663c0)
// Original: gameswf::PlayerContext::~PlayerContext
// ----------------------------------------------------------------------------
void gameswf::PlayerContext::Destroy(gameswf::PlayerContext::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_10663c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlayerContext::Destroy_ea10664c0  (binary VA: 0x10664c0)
// Original: gameswf::PlayerContext::~PlayerContext
// ----------------------------------------------------------------------------
void gameswf::PlayerContext::Destroy_ea10664c0(gameswf::PlayerContext::Self *self)
{
  gameswf::PlayerContext::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x1066570 (size: 115 bytes)
// Symbol:    _ZN7gameswf13PlayerContextC2Ev
// Demangled: gameswf::PlayerContext::ConstructLegacy(void)
// ============================================================================
// Alternative name is '_ZN7gameswf13PlayerContextC1Ev'
void (**gameswf::PlayerContext::ConstructLegacy(
        gameswf::PlayerContext::Self *self))(gameswf::PlayerContext::Self * self)
{
  gameswf::RefCounted::ConstructLegacy(self);
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E050);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  return (void (**)(gameswf::PlayerContext::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208E050));
}

