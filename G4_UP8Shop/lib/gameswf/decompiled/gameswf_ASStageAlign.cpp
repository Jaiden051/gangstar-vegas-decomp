#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASStageAlign.h"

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
void g4r_1160210(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASStageAlign::getAlignMode  (binary VA: 0x1157b80)
// Original: gameswf::ASStageAlign::getAlignMode
// ----------------------------------------------------------------------------
int gameswf::ASStageAlign::getAlignMode(gameswf::ASStageAlign::Self *self)
{
  int v1;
  int v2;
  const char *s;
  int v4;
  char *v6;
  int v7;

  v1 = *(char *)self - 1;
  if ( *(uint8_t *)self == 0xFF )
    v1 = *((uint32_t *)self + 1) - 1;
  v2 = 0;
  if ( v1 != 0 )
  {
    if ( *(uint8_t *)self == 0xFF )
      s = *((const char **)self + 3);
    else
      s = (char *)self + 1;
    if ( strchr(s, 66) != nullptr )
    {
      v2 = 17;
      v7 = 1;
      v4 = 33;
    }
    else
    {
      v6 = (char *)(strchr(s, 84));
      v2 = v6 == nullptr ? 16 : 18;
      v7 = v6 != nullptr ? 2 : 0;
      v4 = v6 == nullptr ? 32 : 34;
    }
    if ( strchr(s, 76) == nullptr )
    {
      v2 = v7;
      if ( strchr(s, 82) != nullptr )
        return v4;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASStageAlign::createClass  (binary VA: 0x1160210)
// Original: gameswf::ASStageAlign::createClass
// ----------------------------------------------------------------------------
gameswf::Self ** gameswf::ASStageAlign::createClass(int **self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (gameswf::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1160210)((uint32_t)(uintptr_t)self);
}


