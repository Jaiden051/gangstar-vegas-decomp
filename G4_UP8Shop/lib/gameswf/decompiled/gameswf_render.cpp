#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_render.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_10bf0c0(void);
extern "C" void g4r_10bf250(void);
extern "C" void g4r_10bf3c0(void);
extern "C" void g4r_10bf590(void);
extern "C" void g4r_10bf760(void);

// ----------------------------------------------------------------------------
// Function: gameswf::render::createBitmapInfoEmpty  (binary VA: 0x10bf0c0)
// Original: gameswf::render::createBitmapInfoEmpty
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::render::createBitmapInfoEmpty(gameswf::render::Self *self, int a2)
{
  return (gameswf::render::DummyBitmapInfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10bf0c0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::createBitmapInfoAlpha  (binary VA: 0x10bf250)
// Original: gameswf::render::createBitmapInfoAlpha
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::render::createBitmapInfoAlpha(gameswf::render::Self *self, int a2, int a3)
{
  return (gameswf::render::DummyBitmapInfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10bf250)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::createBitmapInfoRGB  (binary VA: 0x10bf3c0)
// Original: gameswf::render::createBitmapInfoRGB
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::render::createBitmapInfoRGB(gameswf::render::Self *self, gameswf::ImageRGB::Self *s)
{
  return (gameswf::render::DummyBitmapInfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10bf3c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::createBitmapInfoRGBA  (binary VA: 0x10bf590)
// Original: gameswf::render::createBitmapInfoRGBA
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::render::createBitmapInfoRGBA(gameswf::render::Self *self, gameswf::ImageRGBA::Self *s)
{
  return (gameswf::render::DummyBitmapInfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10bf590)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::createBitmapInfoNative  (binary VA: 0x10bf760)
// Original: gameswf::render::createBitmapInfoNative
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::render::createBitmapInfoNative(gameswf::render::Self *self, int a2, int a3, const gameswf::MemBuf::Self *s)
{
  return (gameswf::render::DummyBitmapInfo::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10bf760)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)s);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::setMaskBound  (binary VA: 0x10bf930)
// Original: gameswf::render::setMaskBound
// ----------------------------------------------------------------------------
int gameswf::render::setMaskBound(gameswf::render::Self *self)
{
  int result;

  dword_20E5544 = *(uint32_t *)self;
  dword_20E5548 = *((uint32_t *)self + 1);
  dword_20E554C = *((uint32_t *)self + 2);
  result = *((uint32_t *)self + 3);
  dword_20E5550 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::getMaskBound  (binary VA: 0x10bf970)
// Original: gameswf::render::getMaskBound
// ----------------------------------------------------------------------------
int * gameswf::render::getMaskBound()
{
  return (int *)(&dword_20E5544);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::DummyBitmapInfo::Destroy  (binary VA: 0x10c3610)
// Original: gameswf::render::DummyBitmapInfo::~DummyBitmapInfo
// ----------------------------------------------------------------------------
void gameswf::render::DummyBitmapInfo::Destroy(gameswf::render::DummyBitmapInfo::Self *self)
{
  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208EE08);
  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
  gameswf::RefCounted::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::render::DummyBitmapInfo::Destroy_ea10c3680  (binary VA: 0x10c3680)
// Original: gameswf::render::DummyBitmapInfo::~DummyBitmapInfo
// ----------------------------------------------------------------------------
void gameswf::render::DummyBitmapInfo::Destroy_ea10c3680(gameswf::render::DummyBitmapInfo::Self *self)
{
  bool v1;

  v1 = *((uint8_t *)self + 40) == 0xFF;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208EE08);
  if ( v1 && (*((uint8_t *)self + 59) & 1) != 0 )
    gameswf::free_internal(*((gameswf::Self **)self + 13));
  gameswf::RefCounted::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x10c4300 (size: 732 bytes)
// Symbol:    _ZN7gameswf6render15DummyBitmapInfoC2Ev
// Demangled: gameswf::render::DummyBitmapInfo::ConstructLegacy(void)
// ============================================================================
// Alternative name is '_ZN7gameswf6render15DummyBitmapInfoC1Ev'
void (**gameswf::render::DummyBitmapInfo::ConstructLegacy(
        gameswf::Self **self))(gameswf::render::DummyBitmapInfo::Self * self)
{
  gameswf::render::DummyBitmapInfo::Self *v1;
  char v2;
  int v3;
  char *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  int v7;
  unsigned int v8;
  gameswf::Self *v10;
  int v11;
  int v12;
  int v13;
  typedef char _g4_t_v14;
  typedef char _g4_t_v15;
  typedef char _g4_t_v16;
  typedef uint8_t _g4_t_v17[3];
  typedef int _g4_t_v18;
  typedef gameswf::Self *_g4_t_v19;
  typedef unsigned int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (14u + sizeof(_g4_t_v14)) > _g4_s0 ? (14u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (59u + sizeof(_g4_t_v15)) > _g4_s1 ? (59u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (60u + sizeof(_g4_t_v16)) > _g4_s2 ? (60u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (61u + sizeof(_g4_t_v17)) > _g4_s3 ? (61u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v18)) > _g4_s4 ? (64u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (72u + sizeof(_g4_t_v19)) > _g4_s5 ? (72u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (76u + sizeof(_g4_t_v20)) > _g4_s6 ? (76u + sizeof(_g4_t_v20)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 14u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 59u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 60u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 61u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 64u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 72u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 76u);

  v1 = (gameswf::render::DummyBitmapInfo::Self *)self;
  LOWORD(v20) = -1;
  BYTE2(v20) = 127;
  HIBYTE(v20) |= 1u;
  v15 = 0;
  v16 = 1;
  v17[0] = 0;
  gameswf::RefCounted::ConstructLegacy((gameswf::RefCounted::Self *)self);
  *(self + 5) = nullptr;
  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_208EE08);
  *(self + 3) = nullptr;
  *(self + 4) = nullptr;
  *(self + 6) = nullptr;
  v2 = v16;
  *(self + 7) = nullptr;
  *(self + 8) = (gameswf::Self *)1065353216;
  *(self + 9) = (gameswf::Self *)1065353216;
  *((uint8_t *)self + 40) = 1;
  *((uint8_t *)self + 41) = 0;
  if ( v2 == -1 )
    v3 = v18 - 1;
  else
    v3 = v2 - 1;
  gameswf::String::resize((gameswf::String::Self *)(self + 10), v3);
  LOBYTE(v4) = *((uint8_t *)self + 40);
  v5 = (gameswf::Self *)v17;
  if ( v16 == -1 )
    v5 = v19;
  if ( (uint8_t)(uintptr_t)v4 == 0xFF )
  {
    v4 = (char *)*(self + 11);
    v6 = *(self + 13);
  }
  else
  {
    v4 = (char *)(char)(uintptr_t)v4;
    v6 = (gameswf::Self *)((char *)self + 41);
  }
  gameswf::Strcpy_s(v6, v4, v5);
  if ( (uint8_t *)(v20 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v14 = v16;
    if ( v16 == -1 )
    {
      v10 = v19;
      v11 = v18 - 1;
    }
    else
    {
      v10 = (gameswf::Self *)v17;
      v11 = v16 - 1;
    }
    v7 = 5381;
    if ( v11 > 0 )
    {
      do
      {
        --v11;
        v12 = 33 * v7;
        v13 = *((uint8_t *)v10 + v11) + 32;
        if ( (uint8_t)(*((uint8_t *)v10 + v11) - 65) > 0x19u )
          v13 = *((uint8_t *)v10 + v11);
        v7 = v12 ^ v13;
      }
      while ( v11 != 0 );
      v1 = (gameswf::render::DummyBitmapInfo::Self *)self;
      v7 = v7 << 9 >> 9;
    }
    v20 = v7 & 0x7FFFFF | v20 & 0xFF800000;
  }
  else
  {
    v14 = v16;
    v7 = (int)(v20 << 9) >> 9;
  }
  v8 = v7 & 0x7FFFFF | *((uint32_t *)v1 + 14) & 0xFF800000;
  *((uint32_t *)v1 + 14) = v8;
  *((uint8_t *)v1 + 58) = BYTE2(v8) & 0x7F;
  *((uint8_t *)v1 + 59) = HIBYTE(v8) | 1;
  if ( v14 == -1 && (v20 & 0x1000000) != 0 )
    gameswf::free_internal(v19);
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_208EE68);
  return (void (**)(gameswf::render::DummyBitmapInfo::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208EE68));
}

