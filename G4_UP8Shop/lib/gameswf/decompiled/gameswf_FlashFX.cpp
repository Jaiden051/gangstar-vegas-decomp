#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_FlashFX.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1114ac0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1114170(void);
extern "C" void g4r_1114290(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1114170(void);
extern "C" void g4r_1114290(void);

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::updateCursor  (binary VA: 0x1112300)
// Original: gameswf::FlashFX::updateCursor
// ----------------------------------------------------------------------------
int gameswf::FlashFX::updateCursor(gameswf::FlashFX::Self *self, Cursor *a2, int a3)
{
  int result;
  typedef char _g4_t_v4;
  typedef uint8_t _g4_t_v5[12];
  typedef int _g4_t_v6;
  typedef double _g4_t_v7;
  typedef uint8_t _g4_t_v8[12];
  typedef char _g4_t_v9[48];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (15u + sizeof(_g4_t_v4)) > _g4_s0 ? (15u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v6)) > _g4_s2 ? (36u + sizeof(_g4_t_v6)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v7)) > _g4_s3 ? (40u + sizeof(_g4_t_v7)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v8)) > _g4_s4 ? (48u + sizeof(_g4_t_v8)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v9)) > _g4_s5 ? (60u + sizeof(_g4_t_v9)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 15u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 36u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 40u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 48u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 60u);

  if ( *((uint8_t *)self + 312) != 0 )
  {
    v4 = *((uint8_t *)self + 36 * a3 + 112);
    gameswf::RenderFX::updateCursor(0u, 0.0f, 0u, 0u, (gameswf::RenderFX::Self *)self, a2, (unsigned int)a3);
    result = *((uint32_t *)self + 9);
    if ( *(uint8_t *)(result + 232) == 0 )
    {
      result = *((uint8_t *)self + 36 * a3 + 112);
      if ( v4 != (uint8_t)result )
      {
        v8[4] = *((uint8_t *)self + 36 * a3 + 112);
        v7 = (double)a3;
        LOWORD(v6) = 2;
        v8[0] = 1;
        v8[1] = 0;
        gameswf::RenderFX::getRootHandle((gameswf::RenderFX::Self *)v9, (int)(uintptr_t)self);
        gameswf::CharacterHandle::invokeMethod(
          (gameswf::CharacterHandle::Self *)v5,
          (gameswf::CharacterHandle::Self *)v9,
          (const gameswf::ASValue::Self *)"onReceiveCursorState",
          (gameswf::ASValue::Self *)&v6,
          2u);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v5);
        gameswf::CharacterHandle::Destroy((gameswf::Self **)v9);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v8);
        return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v6);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::unload  (binary VA: 0x1112440)
// Original: gameswf::FlashFX::unload
// ----------------------------------------------------------------------------
int gameswf::FlashFX::unload(gameswf::FlashFX::Self *self)
{
  uint32_t *v1;
  int v2;
  int i;
  gameswf::RenderFX::Self *v4;
  int v5;
  gameswf::Self *v6;
  int v8;
  uint32_t *v9;

  v1 = (uint32_t *)((char *)self + 356);
  v2 = *((uint32_t *)self + 90);
  *((uint32_t *)self + 88) = 0;
  *((uint32_t *)self + 87) = 0;
  *((uint32_t *)self + 86) = 0;
  if ( v2 <= 0 )
  {
    if ( v2 < 0 )
    {
      v8 = 4 * v2;
      do
      {
        v9 = (uint32_t *)(*v1 + v8);
        if ( v9 != nullptr )
          *v9 = 0;
        v8 += 4;
        ++v2;
      }
      while ( v2 != 0 );
    }
  }
  else
  {
    for ( i = 0; i != v2; ++i )
    {
      if ( *(uint32_t *)(*v1 + 4 * i) != 0 )
        gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(*v1 + 4 * i));
    }
  }
  v4 = (gameswf::RenderFX::Self *)(self);
  v5 = *((uint32_t *)self + 92);
  *((uint32_t *)self + 90) = 0;
  if ( v5 == 0 )
  {
    v6 = *((gameswf::Self **)self + 89);
    *((uint32_t *)self + 91) = 0;
    if ( v6 != nullptr )
      gameswf::free_internal(v6);
    v4 = (gameswf::RenderFX::Self *)(self);
    *((uint32_t *)self + 89) = 0;
  }
  return ((gameswf::RenderFX::unload(v4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::Construct  (binary VA: 0x11134a0)
// Original: gameswf::FlashFX::FlashFX
// ----------------------------------------------------------------------------
gameswf::FlashFX::Self * gameswf::FlashFX::Construct(gameswf::FlashFX::Self *self)
{
  gameswf::RenderFX::Construct(self);
  *((uint32_t *)self + 86) = 0;
  *((uint32_t *)self + 87) = 0;
  *((uint32_t *)self + 88) = 0;
  *((uint32_t *)self + 89) = 0;
  *((uint32_t *)self + 90) = 0;
  *((uint32_t *)self + 91) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208FA88);
  *((uint32_t *)self + 85) = ((uint32_t)(uintptr_t)&off_208FAE0);
  *((uint32_t *)self + 92) = 0;
  gameswf::RenderFX::setEventListener(self, (char *)self + 340);
  gameswf::RenderFX::setInputBehavior(self, 16);
  gameswf::RenderFX::setControllerEnabled(self, 1, false);
  gameswf::RenderFX::setControllerEnabled(self, 2, false);
  gameswf::RenderFX::setControllerEnabled(self, 3, false);
  gameswf::registerNativeFunction((gameswf::Self *)"playSound", (int)(uintptr_t)(gameswf::NativePlaySound));
  gameswf::registerNativeFunction((gameswf::Self *)"stopSound", (int)(uintptr_t)(gameswf::NativeStopSound));
  gameswf::registerNativeFunction((gameswf::Self *)"getString", (int)(uintptr_t)(gameswf::NativeGetString));
  gameswf::registerNativeFunction((gameswf::Self *)"setLanguage", (int)(uintptr_t)(gameswf::NativeSetLanguage));
  gameswf::registerNativeFunction((gameswf::Self *)"preloadGlyphs", (int)(uintptr_t)(gameswf::NativePreloadGlyphs));
  gameswf::registerNativeFunction((gameswf::Self *)"hasMissingGlyphs", (int)(uintptr_t)(gameswf::NativeHasMissingGlyphs));
  gameswf::registerNativeFunction((gameswf::Self *)"getKeyState", (int)(uintptr_t)(gameswf::NativeGetKeyState));
  gameswf::registerNativeFunction((gameswf::Self *)"getCursorState", (int)(uintptr_t)(gameswf::NativeGetCursorState));
  gameswf::registerNativeFunction((gameswf::Self *)"getGameData", (int)(uintptr_t)(gameswf::NativeGetGameData));
  return (gameswf::FlashFX::Self *)gameswf::registerNativeFunction((gameswf::Self *)"setGameData", (int)(uintptr_t)(gameswf::NativeSetGameData));
}

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::sendKeyState  (binary VA: 0x1114170)
// Original: gameswf::FlashFX::sendKeyState
// ----------------------------------------------------------------------------
int gameswf::FlashFX::sendKeyState(int a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1114170)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::sendControllerState  (binary VA: 0x1114290)
// Original: gameswf::FlashFX::sendControllerState
// ----------------------------------------------------------------------------
int gameswf::FlashFX::sendControllerState(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1114290)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FlashFX::getCursorState  (binary VA: 0x1114ac0)
// Original: gameswf::FlashFX::getCursorState
// ----------------------------------------------------------------------------
int gameswf::FlashFX::getCursorState(gameswf::FlashFX::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1114ac0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}


