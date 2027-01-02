#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_BitmapCharacter.h"

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::is  (binary VA: 0x1094440)
// Original: gameswf::BitmapCharacter::is
// ----------------------------------------------------------------------------
bool gameswf::BitmapCharacter::is(gameswf::BitmapCharacter::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 38 )
    return a2 == 14;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::pointTestLocal  (binary VA: 0x1094460)
// Original: gameswf::BitmapCharacter::pointTestLocal
// ----------------------------------------------------------------------------
bool gameswf::BitmapCharacter::pointTestLocal(gameswf::BitmapCharacter::Self *self, float a2, float a3)
{
  bool result;

  result = false;
  if ( a2 >= *((float *)self + 8) && a2 <= *((float *)self + 9) && a3 >= *((float *)self + 10) )
    return a3 <= *((float *)self + 11);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::getBoundInternal  (binary VA: 0x1094490)
// Original: gameswf::BitmapCharacter::getBoundInternal
// ----------------------------------------------------------------------------
gameswf::Rect::Self * gameswf::BitmapCharacter::getBoundInternal(gameswf::BitmapCharacter::Self *self, gameswf::Rect::Self *a2)
{
  *(uint32_t *)a2 = *((uint32_t *)self + 8);
  *((uint32_t *)a2 + 1) = *((uint32_t *)self + 9);
  *((uint32_t *)a2 + 2) = *((uint32_t *)self + 10);
  *((uint32_t *)a2 + 3) = *((uint32_t *)self + 11);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::getBitmapInfo  (binary VA: 0x10944b0)
// Original: gameswf::BitmapCharacter::getBitmapInfo
// ----------------------------------------------------------------------------
int gameswf::BitmapCharacter::getBitmapInfo(gameswf::BitmapCharacter::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::display  (binary VA: 0x10944f0)
// Original: gameswf::BitmapCharacter::display
// ----------------------------------------------------------------------------
char * gameswf::BitmapCharacter::display(gameswf::BitmapCharacter::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  char *WorldMatrix;
  uint32_t *v3;
  char *result;
  gameswf::RenderHandler::Self *v5;
  int v6;
  int v7;
  struct alignas(4) LocalDrawParams {
    int flags;
    uint32_t vertices;
    void *indices;
    int16_t vertCount;
    int16_t idxCount;
    int f16;
    int f20;
    int f24;
    int f28;
    int f32;
    int f36;
  };
  LocalDrawParams drawParams;
  drawParams.vertices = (uint32_t)(uintptr_t)((char *)self + 48);

  WorldMatrix = gameswf::Character::getWorldMatrix(a2);
  v3 = (uint32_t *)(gameswf::s_render_handler);
  if ( gameswf::s_render_handler != nullptr )
  {
    gameswf::s_render_handler[29] = *(uint32_t *)WorldMatrix;
    v3[30] = *((uint32_t *)WorldMatrix + 1);
    v3[31] = *((uint32_t *)WorldMatrix + 2);
    v3[32] = *((uint32_t *)WorldMatrix + 3);
    v3[33] = *((uint32_t *)WorldMatrix + 4);
    v3[34] = *((uint32_t *)WorldMatrix + 5);
  }
  result = gameswf::Character::getWorldCxForm(a2);
  v5 = (gameswf::RenderHandler::Self *)gameswf::s_render_handler;
  if ( gameswf::s_render_handler != nullptr )
  {
    v6 = *(uint32_t *)result;
    LOBYTE(drawParams.flags) = 0;
    gameswf::s_render_handler[35] = v6;
    *((uint32_t *)v5 + 36) = *((uint32_t *)result + 1);
    *((uint32_t *)v5 + 37) = *((uint32_t *)result + 2);
    *((uint32_t *)v5 + 38) = *((uint32_t *)result + 3);
    *((uint32_t *)v5 + 39) = *((uint32_t *)result + 4);
    *((uint32_t *)v5 + 40) = *((uint32_t *)result + 5);
    *((uint32_t *)v5 + 41) = *((uint32_t *)result + 6);
    *((uint32_t *)v5 + 42) = *((uint32_t *)result + 7);
    *((uint32_t *)v5 + 43) = *((uint32_t *)self + 7);
    *((uint32_t *)v5 + 52) = 1;
    *((uint32_t *)v5 + 44) = gameswf::Matrix::identity[0];
    *((uint32_t *)v5 + 45) = gameswf::Matrix::identity[1];
    *((uint32_t *)v5 + 46) = gameswf::Matrix::identity[2];
    *((uint32_t *)v5 + 47) = gameswf::Matrix::identity[3];
    v7 = gameswf::Matrix::identity[5];
    *((uint32_t *)v5 + 48) = gameswf::Matrix::identity[4];
    *((uint32_t *)v5 + 49) = v7;
    BYTE1(drawParams.flags) = 0;
    drawParams.f16 = 0;
    drawParams.indices = &g4_fnstatic_b1e7ab4a55;
    drawParams.f20 = *((uint32_t *)self + 8);
    drawParams.f24 = *((uint32_t *)self + 9);
    drawParams.f28 = *((uint32_t *)self + 10);
    drawParams.f32 = *((uint32_t *)self + 11);
    drawParams.f36 = 0;
    drawParams.vertCount = 4;
    drawParams.idxCount = 6;
    return (char *)gameswf::RenderHandler::draw(v5, (int)(uintptr_t)(&drawParams));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::Destroy  (binary VA: 0x10947d0)
// Original: gameswf::BitmapCharacter::~BitmapCharacter
// ----------------------------------------------------------------------------
void gameswf::BitmapCharacter::Destroy(gameswf::RefCounted::Self **self)
{
  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E568);
  if ( *(self + 7) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 7));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E728);
  v1 = (gameswf::Self *)(*(self + 5));
  if ( v1 != nullptr )
  {
    v2 = (*(uint16_t *)v1)-- == 1;
    if ( v2 )
      gameswf::free_internal(v1);
  }
  v3 = (gameswf::Self *)(*(self + 3));
  if ( v3 != nullptr )
  {
    v2 = (*(uint16_t *)v3)-- == 1;
    if ( v2 )
      gameswf::free_internal(v3);
  }
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E508);
  gameswf::RefCounted::Destroy((gameswf::RefCounted::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::BitmapCharacter::Destroy_ea1094870  (binary VA: 0x1094870)
// Original: gameswf::BitmapCharacter::~BitmapCharacter
// ----------------------------------------------------------------------------
void gameswf::BitmapCharacter::Destroy_ea1094870(gameswf::RefCounted::Self **self)
{
  gameswf::Self *v1;
  bool v2;
  gameswf::Self *v3;

  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E568);
  if ( *(self + 7) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 7));
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E728);
  v1 = (gameswf::Self *)(*(self + 5));
  if ( v1 != nullptr )
  {
    v2 = (*(uint16_t *)v1)-- == 1;
    if ( v2 )
      gameswf::free_internal(v1);
  }
  v3 = (gameswf::Self *)(*(self + 3));
  if ( v3 != nullptr )
  {
    v2 = (*(uint16_t *)v3)-- == 1;
    if ( v2 )
      gameswf::free_internal(v3);
  }
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208E508);
  gameswf::RefCounted::Destroy((gameswf::RefCounted::Self *)self);
  opDelete(self);
}


