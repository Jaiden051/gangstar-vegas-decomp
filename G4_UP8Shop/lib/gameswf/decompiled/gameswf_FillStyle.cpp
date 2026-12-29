#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_FillStyle.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_10ee280(void);

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::Destroy  (binary VA: 0x10ed900)
// Original: gameswf::FillStyle::~FillStyle
// ----------------------------------------------------------------------------
void gameswf::FillStyle::Destroy(gameswf::RefCounted::Self **self)
{
  int v1;
  uint32_t *v2;
  int v3;
  int v4;
  gameswf::Self *v5;

  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208F678);
  if ( *(self + 14) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 14));
  if ( *(self + 13) != nullptr )
    gameswf::RefCounted::dropRef(*(self + 13));
  v1 = (int)(uintptr_t)(*(self + 10));
  v2 = (uint32_t *)(self + 9);
  if ( v1 < 0 )
  {
    v3 = 5 * v1;
    do
    {
      if ( *v2 + v3 != 0 )
        gameswf::gradientRecord::gradientRecord((gameswf::gradientRecord::Self *)(*v2 + v3));
      v3 += 5;
    }
    while ( v3 != 0 );
  }
  v4 = (int)(uintptr_t)(*(self + 12));
  *(self + 10) = nullptr;
  if ( v4 == 0 )
  {
    v5 = (gameswf::Self *)(*(self + 9));
    *(self + 11) = nullptr;
    if ( v5 != nullptr )
      gameswf::free_internal(v5);
    *(self + 9) = nullptr;
  }
  *self = (gameswf::RefCounted::Self *)((uint32_t)(uintptr_t)&off_208EB38);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::Destroy_ea10ed9b0  (binary VA: 0x10ed9b0)
// Original: gameswf::FillStyle::~FillStyle
// ----------------------------------------------------------------------------
void gameswf::FillStyle::Destroy_ea10ed9b0(gameswf::RefCounted::Self **self)
{
  gameswf::FillStyle::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x10eda50 (size: 325 bytes)
// Symbol:    _ZN7gameswf9FillStyleC1Ev
// Demangled: gameswf::FillStyle::ConstructLegacy(void)
// ============================================================================
// Alternative name is '_ZN7gameswf9FillStyleC2Ev'
struct gameswf::FillStyle::Self *gameswf::FillStyle::ConstructLegacy(gameswf::FillStyle::Self *self)
{
  unsigned int v1;
  char *v2;
  char *v3;
  char *v4;
  unsigned int v5;
  struct gameswf::FillStyle::Self *result;
  char *v7;

  v1 = 24;
  v2 = (char *)self + 12;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208F678);
  *((uint32_t *)self + 1) = 0;
  *((uint8_t *)self + 8) = -1;
  *((uint8_t *)self + 9) = -1;
  *((uint8_t *)self + 10) = -1;
  *((uint8_t *)self + 11) = -1;
  if ( (((unsigned int)(uintptr_t)(self) + 12) & 1) != 0 )
  {
    v2 = (char *)self + 13;
    *((uint8_t *)self + 12) = 0;
    LOWORD(v1) = 23;
    if ( (((unsigned int)(uintptr_t)(self) + 13) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( ((uint8_t)(uintptr_t)v2 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *(uint16_t *)v2 = 0;
  v1 -= 2;
  v2 += 2;
LABEL_3:
  memset(v2, 0, 4 * (v1 >> 2));
  v3 = &v2[4 * (v1 >> 2)];
  if ( (v1 & 2) != 0 )
  {
    *(uint16_t *)v3 = 0;
    v3 += 2;
  }
  if ( (v1 & 1) != 0 )
    *v3 = 0;
  v4 = (char *)self + 60;
  *((uint32_t *)self + 3) = 1065353216;
  *((uint32_t *)self + 7) = 1065353216;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  v5 = 24;
  if ( (((unsigned int)(uintptr_t)(self) + 60) & 1) != 0 )
  {
    v4 = (char *)self + 61;
    *((uint8_t *)self + 60) = 0;
    LOWORD(v5) = 23;
    if ( (((unsigned int)(uintptr_t)(self) + 61) & 2) == 0 )
      goto LABEL_9;
  }
  else if ( ((uint8_t)(uintptr_t)v4 & 2) == 0 )
  {
    goto LABEL_9;
  }
  *(uint16_t *)v4 = 0;
  v5 -= 2;
  v4 += 2;
LABEL_9:
  result = nullptr;
  memset(v4, 0, 4 * (v5 >> 2));
  v7 = &v4[4 * (v5 >> 2)];
  if ( (v5 & 2) != 0 )
  {
    *(uint16_t *)v7 = 0;
    v7 += 2;
  }
  if ( (v5 & 1) != 0 )
    *v7 = 0;
  *((uint32_t *)self + 15) = 1065353216;
  *((uint32_t *)self + 19) = 1065353216;
  return result;
}
// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::isBitmapFill  (binary VA: 0x10edba0)
// Original: gameswf::FillStyle::isBitmapFill
// ----------------------------------------------------------------------------
bool gameswf::FillStyle::isBitmapFill(gameswf::FillStyle::Self *self)
{
  return (unsigned int)(*((uint32_t *)self + 1) - 64) <= 3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::sampleGradient  (binary VA: 0x10edbc0)
// Original: gameswf::FillStyle::sampleGradient
// ----------------------------------------------------------------------------
gameswf::FillStyle::Self * gameswf::FillStyle::sampleGradient(gameswf::FillStyle::Self *self, int a2, int a3)
{
  uint8_t *v3;
  uint8_t v4;
  int v5;
  int v6;
  int v7;
  uint8_t *v9;
  float v10; // xmm0_4
  uint8_t *v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v13)) > _g4_s1 ? (28u + sizeof(_g4_t_v13)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);

  v3 = *(uint8_t **)(a2 + 36);
  if ( *v3 > a3 )
  {
    *(uint32_t *)self = *(uint32_t *)(v3 + 1);
    return self;
  }
  v12 = *(uint32_t *)(a2 + 40);
  if ( v12 <= 1 )
  {
LABEL_7:
    *(uint32_t *)self = *(uint32_t *)&v3[5 * v12 - 4];
    return self;
  }
  v4 = v3[5];
  v5 = 10;
  v6 = v4;
  v7 = 1;
  if ( a3 > v4 )
  {
    while ( ++v7 != v12 )
    {
      v11 = &v3[v5];
      v5 += 5;
      v4 = *v11;
      v6 = *v11;
      if ( a3 <= v6 )
      {
        v7 = 5 * v7 - 5;
        goto LABEL_10;
      }
    }
    goto LABEL_7;
  }
  v11 = v3 + 5;
  LOBYTE(v7) = 0;
LABEL_10:
  v9 = &v3[v7];
  v10 = 0.0;
  if ( *v9 != v4 )
    v10 = (float)(a3 - *v9) / (float)(v6 - *v9);
  v13[0] = -1;
  gameswf::Color::setLerp(
    (gameswf::Color::Self *)v13,
    (const gameswf::Color::Self *)(v9 + 1),
    (const gameswf::Color::Self *)(v11 + 1),
    v10);
  *(uint32_t *)self = v13[0];
  return self;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::createGradientBitmap  (binary VA: 0x10edcf0)
// Original: gameswf::FillStyle::createGradientBitmap
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::FillStyle::createGradientBitmap(__m128 a1, gameswf::FillStyle::Self *self)
{
  int v2;
  gameswf::ImageRGBA::Self *RGBA;
  char *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float v10; // xmm2_4
  __m128 v11;
  int v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24;
  typedef gameswf::FillStyle::Self *_g4_t_v25;
  typedef uint8_t _g4_t_v26;
  typedef uint8_t _g4_t_v27;
  typedef uint8_t _g4_t_v28[4];
  typedef int _g4_t_i;
  typedef uint32_t _g4_t_v30[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v15)) > _g4_s2 ? (4u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v16)) > _g4_s3 ? (8u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v17)) > _g4_s4 ? (8u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v19)) > _g4_s6 ? (16u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v20)) > _g4_s7 ? (20u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v21)) > _g4_s8 ? (24u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v22)) > _g4_s9 ? (28u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v23)) > _g4_s10 ? (32u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v24)) > _g4_s11 ? (40u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v25)) > _g4_s12 ? (44u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v26)) > _g4_s13 ? (48u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v27)) > _g4_s14 ? (52u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v28)) > _g4_s15 ? (56u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_i)) > _g4_s16 ? (56u + sizeof(_g4_t_i)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v30)) > _g4_s17 ? (60u + sizeof(_g4_t_v30)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 44u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 48u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 52u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 56u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 56u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);

  v30[3] = (uint32_t)(uintptr_t)(&self);
  v25 = self;
  v2 = *((uint32_t *)self + 1);
  if ( v2 == 16 )
  {
    RGBA = (gameswf::ImageRGBA::Self *)gameswf::createRGBA((gameswf::Self *)&dword_100, 8, v16);
    v5 = "GradientLinear";
    if ( *((int *)RGBA + 3) > 0 )
    {
      v6 = 0;
      do
      {
        gameswf::FillStyle::sampleGradient((gameswf::FillStyle::Self *)v30, (int)(uintptr_t)(v25), v6);
        *(uint32_t *)v28 = HIBYTE(v30[0]);
        v27 = BYTE2(v30[0]);
        v26 = BYTE1(v30[0]);
        v24 = v30[0];
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 0, v30[0], BYTE1(v30[0]), BYTE2(v30[0]), HIBYTE(v30[0]));
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 1, v24, v26, v27, v28[0]);
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 2, v24, v26, v27, v28[0]);
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 3, v24, v26, v27, v28[0]);
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 4, v24, v26, v27, v28[0]);
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 5, v24, v26, v27, v28[0]);
        gameswf::ImageRGBA::set_pixel(RGBA, v6, 6, v24, v26, v27, v28[0]);
        v13 = v6++;
        gameswf::ImageRGBA::set_pixel(RGBA, v13, 7, v24, v26, v27, v28[0]);
      }
      while ( (int32_t)(*((uint32_t *)RGBA + 3)) > v6 );
      v5 = "GradientLinear";
    }
  }
  else
  {
    if ( v2 != 18 )
      return gameswf::render::createBitmapInfoRGBA(nullptr, (gameswf::ImageRGBA::Self *)&unk_1B15112);
    RGBA = (gameswf::ImageRGBA::Self *)gameswf::createRGBA((gameswf::Self *)&dword_40, 64, v16);
    v7 = *((uint32_t *)RGBA + 4);
    v5 = "GradientRadial";
    if ( v7 > 0 )
    {
      v8 = *((uint32_t *)RGBA + 3);
      for ( i = 0; i < v7; ++i )
      {
        if ( v8 > 0 )
        {
g4_m128_lane<float>(a1, 0) = (float)i;
          v9 = 0;
          while ( 1 )
          {
            v10 = (float)(v7 - 1) * 0.5;
            *(double *)g4_m128_ptr<uint64_t>(a1) = sqrt((float)((float)((float)((float)(g4_m128_lane<float>(a1, 0) - v10) / v10)
                                                        * (float)((float)(g4_m128_lane<float>(a1, 0) - v10) / v10))
                                                + (float)((float)((float)((float)v9 - v10) / v10)
                                                        * (float)((float)((float)v9 - v10) / v10))))
                                   * 255.5;
g4_m128_lane<float>(a1, 0) = *(double *)g4_m128_ptr<uint64_t>(a1);
            v11 = _mm_and_ps(a1, g4_m128_u32(0x7FFFFFFFu));
            if (g4_m128_lane<float>(v11, 0) < 8388608.0 )
            {
g4_m128_lane<float>(v11, 0) = (float)(int)g4_m128_lane<float>(a1, 0);
g4_m128_lane<float>(v11, 0) =g4_m128_lane<float>(v11, 0) - COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_cmpgt_ss(v11, a1), 0) & 0x3F800000);
              a1 = v11;
            }
            v12 = 255;
            if ( (int)g4_m128_lane<float>(a1, 0) <= 255 )
              v12 = (int)g4_m128_lane<float>(a1, 0);
            gameswf::FillStyle::sampleGradient((gameswf::FillStyle::Self *)v30, (int)(uintptr_t)(v25), v12);
            v15 = v9++;
            gameswf::ImageRGBA::set_pixel(RGBA, v15, i, v30[0], BYTE1(v30[0]), BYTE2(v30[0]), HIBYTE(v30[0]));
            v8 = *((uint32_t *)RGBA + 3);
            v7 = *((uint32_t *)RGBA + 4);
            if ( v8 <= v9 )
              break;
g4_m128_raw(a1) = COERCE_UNSIGNED_INT((float)i);
          }
        }
      }
      v5 = "GradientRadial";
    }
  }
  gameswf::render::createBitmapInfoRGBA(RGBA, (gameswf::ImageRGBA::Self *)v5);
  (**(void (***)(gameswf::ImageRGBA::Self *, int, int, int, int, int, int, int))RGBA)(
    RGBA,
    v14,
    v17,
    v18,
    v19,
    v20,
    v21,
    v22);
  gameswf::free_internal(RGBA);
  return (gameswf::render::DummyBitmapInfo::Self *)v23;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::apply  (binary VA: 0x10ee0e0)
// Original: gameswf::FillStyle::apply
// ----------------------------------------------------------------------------
gameswf::render::DummyBitmapInfo::Self * gameswf::FillStyle::apply(__m128 a1, gameswf::FillStyle::Self *self)
{
  int v2;
  gameswf::render::DummyBitmapInfo::Self *result;
  int v4;
  gameswf::render::DummyBitmapInfo::Self *v5;
  int v6;
  uint32_t *v7;
  gameswf::RefCounted::Self *v8;

  v2 = *((uint32_t *)self + 1);
  if ( v2 == 0 )
  {
    result = (gameswf::render::DummyBitmapInfo::Self *)gameswf::s_render_handler;
    if ( gameswf::s_render_handler != nullptr )
    {
      v4 = *((uint32_t *)self + 2);
      gameswf::s_render_handler[43] = 0;
      *((uint32_t *)result + 50) = v4;
      *((uint32_t *)result + 52) = 0;
    }
    return result;
  }
  if ( v2 == 18 || v2 == 16 )
  {
    v5 = *((gameswf::render::DummyBitmapInfo::Self **)self + 13);
    if ( v5 == nullptr )
    {
      result = gameswf::FillStyle::createGradientBitmap(a1, self);
      v5 = *((gameswf::render::DummyBitmapInfo::Self **)self + 13);
      v8 = (gameswf::RefCounted::Self *)(result);
      if ( result != v5 )
      {
        if ( v5 != nullptr )
          result = (gameswf::render::DummyBitmapInfo::Self *)gameswf::RefCounted::dropRef(*((gameswf::RefCounted::Self **)self + 13));
        *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)(v8);
        if ( v8 == nullptr )
          return result;
        result = (gameswf::render::DummyBitmapInfo::Self *)(gameswf::RefCounted::addRef(v8));
        v5 = *((gameswf::render::DummyBitmapInfo::Self **)self + 13);
      }
      if ( v5 == nullptr )
        return result;
    }
    result = (gameswf::render::DummyBitmapInfo::Self *)gameswf::s_render_handler;
    if ( gameswf::s_render_handler != nullptr )
    {
      gameswf::s_render_handler[43] = (uintptr_t)(uintptr_t)(v5);
      *((uint32_t *)result + 44) = *((uint32_t *)self + 3);
      *((uint32_t *)result + 45) = *((uint32_t *)self + 4);
      *((uint32_t *)result + 46) = *((uint32_t *)self + 5);
      *((uint32_t *)result + 47) = *((uint32_t *)self + 6);
      *((uint32_t *)result + 48) = *((uint32_t *)self + 7);
      *((uint32_t *)result + 49) = *((uint32_t *)self + 8);
      *((uint32_t *)result + 52) = 1;
    }
    return result;
  }
  v6 = *((uint32_t *)self + 14);
  if ( v6 != 0 )
  {
    result = (gameswf::render::DummyBitmapInfo::Self *)(*(int (**)(uint32_t))(*(uint32_t *)v6 + 40))(*((uint32_t *)self + 14));
    if ( result == nullptr )
      return result;
    v2 = *((uint32_t *)self + 1);
  }
  else
  {
    result = *((gameswf::render::DummyBitmapInfo::Self **)self + 13);
    if ( result == nullptr )
      return result;
  }
  v7 = (uint32_t *)(gameswf::s_render_handler);
  if ( gameswf::s_render_handler != nullptr )
  {
    gameswf::s_render_handler[43] = (uintptr_t)(uintptr_t)(result);
    v7[44] = *((uint32_t *)self + 15);
    v7[45] = *((uint32_t *)self + 16);
    v7[46] = *((uint32_t *)self + 17);
    v7[47] = *((uint32_t *)self + 18);
    v7[48] = *((uint32_t *)self + 19);
    v7[49] = *((uint32_t *)self + 20);
    result = (gameswf::render::DummyBitmapInfo::Self *)(v2 != 66);
    v7[52] = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::read  (binary VA: 0x10ee280)
// Original: gameswf::FillStyle::read
// ----------------------------------------------------------------------------
unsigned int gameswf::FillStyle::read(__m128 a1, gameswf::FillStyle::Self *self, gameswf::Stream::Self *a3, int a4, gameswf::MovieDefinitionSub::Self *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, unsigned int a29, float a30, int a31, float a32, float a33)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_10ee280)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: gameswf::FillStyle::setLerp  (binary VA: 0x10eec80)
// Original: gameswf::FillStyle::setLerp
// ----------------------------------------------------------------------------
gameswf::Matrix::Self * gameswf::FillStyle::setLerp(gameswf::FillStyle::Self *self, const gameswf::FillStyle::Self *a2, const gameswf::FillStyle::Self *a3, float a4)
{
  char v4; // si
  char v5; // bp
  char v6; // si
  const gameswf::FillStyle::Self *v7;
  const gameswf::FillStyle::Self *v8;
  int v9;
  float v10; // xmm1_4
  gameswf::RefCounted::Self *v11;
  gameswf::RefCounted::Self *v12;
  gameswf::RefCounted::Self *v13;
  typedef gameswf::Matrix::Self *_g4_t_v15;
  typedef gameswf::Matrix::Self *_g4_t_v16;
  typedef gameswf::Matrix::Self *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef const gameswf::FillStyle::Self *_g4_t_v19;
  typedef const gameswf::FillStyle::Self *_g4_t_v20;
  typedef const gameswf::FillStyle::Self *_g4_t_v21;
  typedef const gameswf::FillStyle::Self *_g4_t_v22;
  typedef const gameswf::FillStyle::Self *_g4_t_v23;
  typedef const gameswf::FillStyle::Self *_g4_t_v24;
  typedef const gameswf::FillStyle::Self *_g4_t_v25;
  typedef const gameswf::FillStyle::Self *_g4_t_v26;
  typedef uint8_t _g4_t_v27[4];
  typedef uint8_t _g4_t_v28[32];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v19)) > _g4_s4 ? (32u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v20)) > _g4_s5 ? (32u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v21)) > _g4_s6 ? (32u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v22)) > _g4_s7 ? (32u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v23)) > _g4_s8 ? (36u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v24)) > _g4_s9 ? (36u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v25)) > _g4_s10 ? (36u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v26)) > _g4_s11 ? (36u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v27)) > _g4_s12 ? (56u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v28)) > _g4_s13 ? (60u + sizeof(_g4_t_v28)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 36u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 56u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 60u);

  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  v4 = *((uint8_t *)a3 + 9);
  v28[0] = *((uint8_t *)a3 + 8);
  v28[1] = v4;
  v5 = *((uint8_t *)a2 + 8);
  v28[2] = *((uint8_t *)a3 + 10);
  v6 = *((uint8_t *)a2 + 9);
  v28[3] = *((uint8_t *)a3 + 11);
  v27[0] = v5;
  v27[1] = v6;
  v27[2] = *((uint8_t *)a2 + 10);
  v27[3] = *((uint8_t *)a2 + 11);
  gameswf::Color::setLerp(
    (gameswf::FillStyle::Self *)((char *)self + 8),
    (const gameswf::Color::Self *)v27,
    (const gameswf::Color::Self *)v28,
    a4);
  gameswf::Matrix::setLerp(
    (gameswf::FillStyle::Self *)((char *)self + 12),
    (const gameswf::FillStyle::Self *)((char *)a2 + 12),
    (const gameswf::FillStyle::Self *)((char *)a3 + 12),
    a4);
  v7 = a2;
  v8 = a3;
  if ( *((int *)self + 10) > 0 )
  {
    v9 = 0;
    v18 = 0;
    do
    {
      v10 = (float)((float)0 * 65536.0) + (float)*(uint8_t *)(*((uint32_t *)v7 + 9) + v9);
      *(uint8_t *)(*((uint32_t *)self + 9) + v9) = (int)(float)((float)(v10 + 0.5)
                                                          + (float)((float)((float)((float)((float)0 * 65536.0)
                                                                                  + (float)*(uint8_t *)(*((uint32_t *)v8 + 9) + v9))
                                                                          - v10)
                                                                  * a4));
      v17 = (gameswf::Matrix::Self *)(v9 + *((uint32_t *)v8 + 9) + 1);
      v16 = (gameswf::Matrix::Self *)(v9 + *((uint32_t *)v7 + 9) + 1);
      v23 = v7;
      v19 = v8;
      v15 = (gameswf::Matrix::Self *)(v9 + *((uint32_t *)self + 9) + 1);
      v9 += 5;
      gameswf::Color::setLerp(v15, v16, v17, a4);
      ++v18;
      v7 = v23;
      v8 = v19;
    }
    while ( (int32_t)(*((uint32_t *)self + 10)) > v18 );
  }
  v11 = *((gameswf::RefCounted::Self **)self + 13);
  if ( v11 != nullptr )
  {
    v24 = v7;
    v20 = v8;
    gameswf::RefCounted::dropRef(v11);
    *((uint32_t *)self + 13) = 0;
    v8 = v20;
    v7 = v24;
  }
  v12 = *((gameswf::RefCounted::Self **)v7 + 14);
  v13 = *((gameswf::RefCounted::Self **)self + 14);
  if ( v12 != v13 )
  {
    if ( v13 != nullptr )
    {
      v25 = v7;
      v21 = v8;
      gameswf::RefCounted::dropRef(v13);
      v8 = v21;
      v7 = v25;
    }
    *((uint32_t *)self + 14) = (uint32_t)(uintptr_t)(v12);
    if ( v12 != nullptr )
    {
      v26 = v7;
      v22 = v8;
      gameswf::RefCounted::addRef(v12);
      v8 = v22;
      v7 = v26;
    }
  }
  return gameswf::Matrix::setLerp(
           (gameswf::FillStyle::Self *)((char *)self + 60),
           (const gameswf::FillStyle::Self *)((char *)v7 + 60),
           (const gameswf::FillStyle::Self *)((char *)v8 + 60),
           a4);
}


