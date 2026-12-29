#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASBitmapDataChannel.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_11586b0(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapDataChannel::createClass  (binary VA: 0x11586b0)
// Original: gameswf::ASBitmapDataChannel::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASBitmapDataChannel::createClass(gameswf::ASBitmapDataChannel::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (gameswf::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_11586b0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapDataChannel::channelToIndex  (binary VA: 0x11588b0)
// Original: gameswf::ASBitmapDataChannel::channelToIndex
// ----------------------------------------------------------------------------
int gameswf::ASBitmapDataChannel::channelToIndex(gameswf::ASBitmapDataChannel::Self *self)
{
  int result;

  result = 0;
  if ( (unsigned int)(uintptr_t)(self) - 2 <= 6 )
    return dword_1CC4EA8[(uint32_t)(uintptr_t)(self) - 2];
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBitmapDataChannel::indexToChannel  (binary VA: 0x1158e80)
// Original: gameswf::ASBitmapDataChannel::indexToChannel
// ----------------------------------------------------------------------------
int gameswf::ASBitmapDataChannel::indexToChannel(gameswf::ASBitmapDataChannel::Self *self)
{
  int result;

  result = 0;
  if ( (unsigned int)(uintptr_t)(self) <= 3 )
    return dword_1CC4EC4[(uint32_t)(uintptr_t)(self)];
  return result;
}


