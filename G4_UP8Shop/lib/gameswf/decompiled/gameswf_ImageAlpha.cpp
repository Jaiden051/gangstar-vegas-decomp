#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ImageAlpha.h"
extern "C" void g4r_1173cd0(void);
extern "C" void g4r_1173da0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::Destroy  (binary VA: 0x1173770)
// Original: gameswf::ImageAlpha::~ImageAlpha
// ----------------------------------------------------------------------------
void gameswf::ImageAlpha::Destroy(gameswf::ImageAlpha::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091668);
  gameswf::ImageBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::Destroy_ea11737a0  (binary VA: 0x11737a0)
// Original: gameswf::ImageAlpha::~ImageAlpha
// ----------------------------------------------------------------------------
void gameswf::ImageAlpha::Destroy_ea11737a0(gameswf::ImageAlpha::Self *self)
{
  gameswf::ImageAlpha::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::Construct  (binary VA: 0x1173ba0)
// Original: gameswf::ImageAlpha::ImageAlpha
// ----------------------------------------------------------------------------
gameswf::ImageAlpha::Self * gameswf::ImageAlpha::Construct(gameswf::ImageAlpha::Self *self, int a2, int a3)
{
  gameswf::ImageAlpha::Self *result;

  gameswf::ImageBase::Construct(self, 0, a2, a3, a2, 3);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2091668);
  result = (gameswf::ImageAlpha::Self *)opNewArray(*((uint32_t *)self + 4) * *((uint32_t *)self + 5));
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::set_pixel  (binary VA: 0x1173c80)
// Original: gameswf::ImageAlpha::set_pixel
// ----------------------------------------------------------------------------
int gameswf::ImageAlpha::set_pixel(gameswf::ImageAlpha::Self *self, int a2, gameswf::ImageBase::Self *a3, uint8_t a4)
{
  int result;

  result = gameswf::scanline(self, a3);
  *(uint8_t *)(result + a2) = a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::opEq  (binary VA: 0x1173cd0)
// Original: gameswf::ImageAlpha::operator==
// ----------------------------------------------------------------------------
int gameswf::ImageAlpha::opEq(gameswf::ImageAlpha::Self *self, const gameswf::ImageAlpha::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1173cd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ImageAlpha::compute_hash  (binary VA: 0x1173da0)
// Original: gameswf::ImageAlpha::compute_hash
// ----------------------------------------------------------------------------
int gameswf::ImageAlpha::compute_hash(gameswf::ImageAlpha::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1173da0)((uint32_t)(uintptr_t)self);
}


