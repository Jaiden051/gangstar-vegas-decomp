#include "Core/Utils/DecompTypes.h"
#include "glitch_video_part03.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_e48e30(void);
extern "C" void g4r_e493b0(void);
extern "C" void g4r_e49db0(void);
extern "C" void g4r_e54850(void);
extern "C" void g4r_e56c80(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e47fc0(void);
extern "C" void g4r_e4b170(void);
extern "C" void g4r_e552a0(void);
extern "C" void g4r_e778e0(void);
extern "C" void g4r_e7b970(void);
extern "C" void g4r_e7c680(void);
extern "C" void g4r_e88fa0(void);
extern "C" void g4r_e89690(void);
extern "C" void g4r_e8abf0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_e463b0(void);
extern "C" void g4r_e46bf0(void);
extern "C" void g4r_e4a9a0(void);
extern "C" void g4r_e4c050(void);
extern "C" void g4r_e4c0f0(void);
extern "C" void g4r_e4c160(void);
extern "C" void g4r_e4cdc0(void);
extern "C" void g4r_e52360(void);
extern "C" void g4r_e55c00(void);
extern "C" void g4r_e55d60(void);
extern "C" void g4r_e55ef0(void);
extern "C" void g4r_e78df0(void);
extern "C" void g4r_e7a9b0(void);
extern "C" void g4r_e7e640(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_e467a0(void);
void g4r_e4c670(void);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IMultipleRenderTarget::getTarget  (binary VA: 0xe45950)
// Original: glitch::video::IMultipleRenderTarget::getTarget
// ----------------------------------------------------------------------------
int glitch::video::IMultipleRenderTarget::getTarget(int a1, int a2, uint8_t a3, int *a4, uint32_t *a5, uint8_t *a6)
{
  int Target;
  int v7;
  int v8;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  Target = glitch::video::IMultipleRenderTarget::getTarget(a1, a2, a3);
  if ( Target != 0 )
  {
    v7 = *(uint32_t *)(Target + 4);
    if ( v7 != 0 && *(uint8_t *)Target == 0 )
    {
      v11[0] = *(uint32_t *)(Target + 4);
      __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
      v8 = *a4;
      *a4 = v11[0];
      v11[0] = v8;
      v10 = Target;
      sub_5ED480(v11);
      *a5 = *(uint8_t *)(v10 + 1);
      *a6 = *(uint8_t *)(v10 + 2);
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::clearPlaceHolder  (binary VA: 0xe459e0)
// Original: glitch::video::CTextureManager::clearPlaceHolder
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::clearPlaceHolder(int a1, int a2, int a3)
{
  int result;
  int v4[4];

  if ( a3 == *(uint32_t *)(a1 + 4 * a2 + 72) )
  {
    *(uint32_t *)(a1 + 4 * a2 + 72) = 0;
    v4[0] = a3;
    sub_5ED480(v4);
  }
  result = a1 + 4 * a2 + 96;
  if ( a3 == *(uint32_t *)(a1 + 4 * a2 + 104) )
  {
    *(uint32_t *)(a1 + 4 * a2 + 104) = 0;
    v4[0] = a3;
    return sub_5ED480(v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::refreshSpotLookupTable  (binary VA: 0xe45a80)
// Original: glitch::video::CLight::refreshSpotLookupTable
// ----------------------------------------------------------------------------
unsigned int glitch::video::CLight::refreshSpotLookupTable(glitch::video::CLight::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v2;
  unsigned int result;
  int v4;
  uint16_t Id;
  int v6[4];

  v2 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> **)a2
       + 115);
  result = *((uint32_t *)self + 23);
  if ( result != 0 )
  {
    result = *(uint32_t *)(result + 4);
    _mm_mfence();
    if ( result <= 1 )
    {
      v4 = *((uint32_t *)self + 23);
      *((uint32_t *)self + 23) = 0;
      v6[0] = v4;
      result = sub_5ED480(v6);
      if ( v4 != 0 )
      {
        result = *(uint32_t *)(v4 + 4);
        _mm_mfence();
        if ( result <= 1 )
        {
          Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(
                 v2,
                 *(const char **)(v4 + 12));
          result = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(
                     v2,
                     Id,
                     false);
        }
      }
    }
  }
  *((uint8_t *)self + 102) &= ~8u;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::makeColorKeyTexture  (binary VA: 0xe45b30)
// Original: glitch::video::CTextureManager::makeColorKeyTexture
// ----------------------------------------------------------------------------
void glitch::video::CTextureManager::makeColorKeyTexture(int a1, glitch::video::ITexture::Self **a2, uint32_t *a3)
{
  glitch::video::ITexture::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  __m128i v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  __m128i v16;
  int v17;
  int v18;
  int v19;
  __m128i v20;
  unsigned int v21;
  unsigned int v22;
  int16_t v23;
  unsigned int v24;
  __m128i v25;
  int v26;
  __m128i v27;
  unsigned int v28;
  __m128i v29;
  int16_t v30;
  typedef glitch::video::ITexture::Self *_g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef glitch::video::ITexture::Self *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef glitch::video::ITexture::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v31)) > _g4_s0 ? (0u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v32)) > _g4_s1 ? (32u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v33)) > _g4_s2 ? (32u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (52u + sizeof(_g4_t_v34)) > _g4_s3 ? (52u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (60u + sizeof(_g4_t_v35)) > _g4_s4 ? (60u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v36)) > _g4_s5 ? (60u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v37)) > _g4_s6 ? (64u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v38)) > _g4_s7 ? (64u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v39)) > _g4_s8 ? (68u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v40)) > _g4_s9 ? (68u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (72u + sizeof(_g4_t_v41)) > _g4_s10 ? (72u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v42)) > _g4_s11 ? (72u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v43)) > _g4_s12 ? (76u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v44)) > _g4_s13 ? (76u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v45)) > _g4_s14 ? (80u + sizeof(_g4_t_v45)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v46)) > _g4_s15 ? (84u + sizeof(_g4_t_v46)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 0u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 60u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 64u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 68u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 72u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 72u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 76u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 76u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 80u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 84u);

  v3 = *a2;
  if ( *a2 != nullptr )
  {
    v4 = (*(uint32_t *)(*((uint32_t *)v3 + 4) + 36) >> 6) & 0x3F;
    if ( v4 != 9 && v4 != 13 )
    {
      glitch::os::Printer::log((int)(uintptr_t)("Error: Unsupported texture color format for making color key channel."), 3);
      return;
    }
    v45 = *a2;
    __sync_add_and_fetch((volatile int32_t *)v3 + 1, 1u);
    if ( *a2 != nullptr )
    {
      v5 = G4_VCALL<int>(*a2, 52, 1, 0, 0);
      v46 = v5;
      if ( v5 != 0 )
      {
        v34 = *a2;
        v6 = *(uint32_t *)*a2;
        v31 = *a2;
        if ( ((*(uint32_t *)(*((uint32_t *)*a2 + 4) + 36) >> 6) & 0x3F) == 9 )
        {
          v44 = (unsigned int)(*(int (**)(glitch::video::ITexture::Self *))(v6 + 32))(v31) >> 1;
          v18 = *((uint32_t *)v34 + 6);
          LOWORD(v32) = *(uint16_t *)(v5 + 2 * (*a3 + *((uint32_t *)v34 + 5) * a3[1])) | 0x8000;
          if ( v18 > 0 )
          {
            v19 = v5;
            v40 = 0;
            v20 = _mm_cvtsi32_si128(v32);
            do
            {
              if ( v44 != 0 )
              {
                v21 = -((uint8_t)(v19 & 0xF) >> 1) & 7;
                if ( v21 > v44 )
                  v21 = v44;
                v22 = 0;
                if ( v21 == 0 )
                  goto LABEL_41;
                do
                {
                  v23 = *(uint16_t *)(v19 + 2 * v22) | 0x8000;
                  if ( (uint16_t)v32 == v23 )
                    v23 = 0;
                  *(uint16_t *)(v19 + 2 * v22++) = v23;
                }
                while ( v21 > v22 );
                if ( v44 != v21 )
                {
LABEL_41:
                  v38 = v44 - v21;
                  v42 = (v44 - v21) >> 3;
                  v36 = 8 * v42;
                  if ( 8 * v42 == 0 )
                    goto LABEL_56;
                  v24 = v19 + 2 * v21;
                  v25 = _mm_cvtsi32_si128(_mm_cvtsi128_si32(v20));
                  v26 = 0;
                  v27 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v25, v25), 0);
                  v28 = 0;
                  do
                  {
                    v29 = _mm_or_si128(*(__m128i *)(v24 + v26), G4_BITCAST<__m128i>(xmmword_1C7C500));
                    ++v28;
                    *(__m128i *)(v24 + v26) = _mm_andnot_si128(_mm_cmpeq_epi16(v27, v29), v29);
                    v26 += 16;
                  }
                  while ( v28 < v42 );
                  v22 += v36;
                  if ( v38 != v36 )
                  {
LABEL_56:
                    do
                    {
                      v30 = *(uint16_t *)(v19 + 2 * v22) | 0x8000;
                      if ( (uint16_t)v32 == v30 )
                        v30 = 0;
                      *(uint16_t *)(v19 + 2 * v22++) = v30;
                    }
                    while ( v44 > v22 );
                  }
                }
                v18 = *((uint32_t *)v34 + 6);
              }
              ++v40;
              v19 += 2 * v44;
            }
            while ( v40 < v18 );
          }
        }
        else
        {
          v43 = (unsigned int)(*(int (**)(glitch::video::ITexture::Self *))(v6 + 32))(v31) >> 2;
          v7 = *((uint32_t *)v34 + 6);
          v33 = *(uint32_t *)(v5 + 4 * (*a3 + *((uint32_t *)v34 + 5) * a3[1])) | 0xFF;
          if ( v7 > 0 )
          {
            v8 = v5;
            v39 = 0;
            v9 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v33), 0);
            do
            {
              if ( v43 != 0 )
              {
                v10 = -((uint8_t)(v8 & 0xF) >> 2) & 3;
                if ( v10 > v43 )
                  v10 = v43;
                v11 = 0;
                if ( v10 == 0 )
                  goto LABEL_19;
                do
                {
                  v12 = *(uint32_t *)(v8 + 4 * v11);
                  LOBYTE(v12) = -1;
                  if ( v33 == v12 )
                    v12 = 0;
                  *(uint32_t *)(v8 + 4 * v11++) = v12;
                }
                while ( v10 > v11 );
                if ( v43 != v10 )
                {
LABEL_19:
                  v37 = v43 - v10;
                  v41 = (v43 - v10) >> 2;
                  v35 = 4 * v41;
                  if ( 4 * v41 == 0 )
                    goto LABEL_57;
                  v13 = v8 + 4 * v10;
                  v14 = 0;
                  v15 = 0;
                  do
                  {
                    v16 = _mm_or_si128(*(__m128i *)(v13 + v14), G4_BITCAST<__m128i>(xmmword_1C7C570));
                    ++v15;
                    *(__m128i *)(v13 + v14) = _mm_andnot_si128(_mm_cmpeq_epi32(v9, v16), v16);
                    v14 += 16;
                  }
                  while ( v15 < v41 );
                  v11 += v35;
                  if ( v37 != v35 )
                  {
LABEL_57:
                    do
                    {
                      v17 = *(uint32_t *)(v8 + 4 * v11);
                      LOBYTE(v17) = -1;
                      if ( v33 == v17 )
                        v17 = 0;
                      *(uint32_t *)(v8 + 4 * v11++) = v17;
                    }
                    while ( v43 > v11 );
                  }
                }
                v7 = *((uint32_t *)v34 + 6);
              }
              ++v39;
              v8 += 4 * v43;
            }
            while ( v39 < v7 );
          }
        }
        if ( v46 != 0 )
LABEL_29:
          glitch::video::ITexture::unmap(v45);
LABEL_30:
        sub_5ED480((int *)&v45);
        return;
      }
    }
    else
    {
      v46 = 0;
    }
    glitch::os::Printer::log((int)(uintptr_t)("Could not lock texture for making color key channel."), 3);
    if ( v46 == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLight::refreshAttenuationLookupTable  (binary VA: 0xe45f00)
// Original: glitch::video::CLight::refreshAttenuationLookupTable
// ----------------------------------------------------------------------------
int glitch::video::CLight::refreshAttenuationLookupTable(glitch::video::CLight::Self *self, glitch::video::IVideoDriver::Self *a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  volatile int32_t *v9;
  int v11;
  unsigned int v12;
  uint16_t Id;
  typedef int _g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef const char **_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v15)) > _g4_s1 ? (8u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v16)) > _g4_s2 ? (12u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v17)) > _g4_s3 ? (16u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v18)) > _g4_s4 ? (20u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v19)) > _g4_s5 ? (24u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v20)) > _g4_s6 ? (28u + sizeof(_g4_t_v20)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 20u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);

  v2 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> **)a2
       + 115);
  v3 = *((uint32_t *)self + 24);
  if ( v3 != 0 )
  {
    v4 = *(uint32_t *)(v3 + 4);
    _mm_mfence();
    if ( v4 <= 1 )
    {
      v11 = *((uint32_t *)self + 24);
      *((uint32_t *)self + 24) = 0;
      v19 = v11;
      sub_5ED480(&v19);
      if ( v11 != 0 )
      {
        v12 = *(uint32_t *)(v11 + 4);
        _mm_mfence();
        if ( v12 <= 1 )
        {
          Id = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(
                 v2,
                 *(const char **)(v11 + 12));
          glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(
            v2,
            Id,
            false);
        }
      }
    }
  }
  v5 = *((uint32_t *)self + 15);
  v14 = *((uint32_t *)self + 14);
  v16 = *((uint32_t *)self + 16);
  v6 = opNew(0x20u);
  *(uint32_t *)(v6 + 4) = 0;
  *(uint8_t *)(v6 + 12) = 1;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2080360);
  *(uint32_t *)(v6 + 20) = v14;
  *(uint32_t *)(v6 + 24) = v5;
  *(uint32_t *)(v6 + 28) = v16;
  __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  v17 = (const char **)v6;
  __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  v15 = (volatile int32_t *)v6;
  glitch::video::CLookupTableManager::getLookupTable(&v18, v2, &v17);
  v7 = 0;
  v20[0] = v18;
  if ( v18 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v18 + 4), 1u);
    v7 = v20[0];
  }
  v8 = *((uint32_t *)self + 24);
  *((uint32_t *)self + 24) = v7;
  v20[0] = v8;
  sub_5ED480(v20);
  sub_5ED480(&v18);
  v9 = v15;
  if ( v17 != nullptr )
  {
    sub_5459C0((volatile int32_t *)v17);
    v9 = v15;
  }
  *((uint8_t *)self + 102) &= ~4u;
  return sub_5459C0(v9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTexture  (binary VA: 0xe460a0)
// Original: glitch::video::CTextureManager::getTexture
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::getTexture(int *a1, int a2, char *s, char a4, glitch::core::Self **a5)
{
  unsigned int v5;
  size_t v6;
  int v7;
  char *v8;
  char *v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  char *v20;
  glitch::core::Self **v21;
  char *v22;
  int v23;
  typedef void *_g4_t_v25;
  typedef uint32_t *_g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef pthread_mutex_t **_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v25)) > _g4_s0 ? (4u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v26)) > _g4_s1 ? (28u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v27)) > _g4_s2 ? (36u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v28)) > _g4_s3 ? (40u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v29)) > _g4_s4 ? (44u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v30)) > _g4_s5 ? (48u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v31)) > _g4_s6 ? (64u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v32)) > _g4_s7 ? (72u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (76u + sizeof(_g4_t_v33)) > _g4_s8 ? (76u + sizeof(_g4_t_v33)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 4u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 72u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 76u);

  v32 = 0;
  *a1 = 0;
  a1[1] = (int)(uintptr_t)(s);
  sub_5ED480(&v32);
  if ( s == nullptr )
    return a1;
  v5 = 0;
  v29 = (pthread_mutex_t **)(a2 + 156);
  glf::Mutex::Lock((pthread_mutex_t **)(a2 + 156));
  v6 = strlen(s);
  v7 = 0;
  v8 = &s[v6];
  if ( s != v8 )
  {
    v9 = s;
    do
    {
      v10 = *v9++;
      v5 ^= (v5 << 6) + (v5 >> 2) - 1640531527 + v10;
    }
    while ( v9 != v8 );
    v7 = 4 * (v5 & (*(uint32_t *)(a2 + 16) - 1));
  }
  v28 = 0xFFFF;
  v27 = *(uint32_t **)(a2 + 12);
  if ( *(uint32_t *)(a2 + 4) != 0 )
  {
    v11 = (uint32_t *)(v7 + *(uint32_t *)(a2 + 12));
    v12 = (uint32_t *)*v11;
    if ( v11 != (uint32_t *)*v11 )
    {
      while ( 1 )
      {
        if ( v5 == v12[1] )
        {
          v26 = v11;
          v13 = strcmp(s, (const char *)v12[5]);
          v11 = v26;
          if ( v13 == 0 )
            break;
        }
        v12 = (uint32_t *)*v12;
        if ( v11 == v12 )
          goto LABEL_29;
      }
      if ( v27 != v12 )
      {
        v28 = *((uint16_t *)v12 + 13);
        goto LABEL_14;
      }
LABEL_29:
      v28 = 0xFFFF;
    }
  }
LABEL_14:
  glf::Mutex::Unlock(v29);
  glf::Mutex::Lock(v29);
  v14 = *(uint32_t *)(a2 + 20);
  v15 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
  if ( ((int32_t)(*(uint32_t *)(a2 + 24) - v14)) >> 2 > v28 )
  {
    v16 = *(uint32_t *)(v14 + 4 * v28);
    if ( v16 != 0 )
      v15 = (int *)(v16 + 16);
  }
  v17 = *v15;
  v30 = *v15;
  if ( v30 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v17 + 4), 1u);
  glf::Mutex::Unlock(v29);
  v18 = 0;
  v31 = v30;
  if ( v30 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v30 + 4), 1u);
    v18 = v31;
  }
  v19 = *a1;
  *a1 = v18;
  v31 = v19;
  sub_5ED480(&v31);
  sub_5ED480(&v30);
  if ( *a1 == 0 )
    return a1;
  if ( a4 == 0 )
  {
    v20 = sub_E021C0(s, a2);
    v21 = a5;
    v22 = v20;
    if ( *a5 != nullptr )
    {
      glitch::core::releaseProcessBuffer(*a5, v25);
      v21 = a5;
    }
    *v21 = (glitch::core::Self *)v22;
    if ( v22 != nullptr )
    {
      v23 = *a1;
      *a1 = 0;
      v33 = v23;
      sub_5ED480(&v33);
      a1[1] = (int)(uintptr_t)(*a5);
    }
    else
    {
      glitch::os::Printer::logf(3, (int)(uintptr_t)("adding texture %s: Could not generate a unique name"), s);
    }
    return a1;
  }
  glitch::os::Printer::logf(1, (int)(uintptr_t)("adding texture %s: name exists already"), s);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::setPlaceHolder  (binary VA: 0xe46320)
// Original: glitch::video::CTextureManager::setPlaceHolder
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::setPlaceHolder(int a1, int a2, int *a3, int a4)
{
  int result;
  int *v5;
  int v6;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v9)) > _g4_s0 ? (0u + sizeof(_g4_t_v9)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);

  result = *a3;
  if ( a4 != 255 )
  {
    v9 = *a3;
    v5 = (int *)(a1 + 4 * (a4 + 8 * a2 + 16) + 8);
    v6 = 0;
    if ( result == 0 )
    {
LABEL_4:
      v7 = *v5;
      *v5 = v6;
      v9 = v7;
      return sub_5ED480(&v9);
    }
LABEL_3:
    __sync_add_and_fetch((volatile int32_t *)(result + 4), 1u);
    v6 = v9;
    goto LABEL_4;
  }
  if ( result != 0 )
  {
    v8 = *(uint32_t *)(result + 16);
    v9 = *a3;
    v5 = (int *)(a1 + 4 * ((*(uint32_t *)(v8 + 36) & 7) + 8 * a2 + 16) + 8);
    goto LABEL_3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addVirtualTexture  (binary VA: 0xe463b0)
// Original: glitch::video::CTextureManager::addVirtualTexture
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::addVirtualTexture(int *a1, int *a2, char *a3, int *a4, int *a5, int a6, int a7, int a8, char a9)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e463b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::setAlphaTexture  (binary VA: 0xe46520)
// Original: glitch::video::ITexture::setAlphaTexture
// ----------------------------------------------------------------------------
int glitch::video::ITexture::setAlphaTexture(glitch::video::ITexture::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, unsigned int a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int16_t v9;
  typedef int _g4_t_v10;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);

  v3 = *(uint32_t *)a2;
  if ( *(uint32_t *)a2 == 0
    || (result = 0, (*(uint32_t *)(*(uint32_t *)(v3 + 16) + 36) & 7) == (*(uint32_t *)(*((uint32_t *)self + 4) + 36) & 7)) )
  {
    result = 0;
    if ( a3 <= 3 )
    {
      v5 = 0;
      v6 = *((uint32_t *)self + 4);
      v10 = *(uint32_t *)a2;
      if ( v3 != 0 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
        v5 = v10;
      }
      v7 = *(uint32_t *)(v6 + 32);
      *(uint32_t *)(v6 + 32) = v5;
      v10 = v7;
      sub_5ED480(&v10);
      v8 = *((uint32_t *)self + 4);
      v9 = -16384;
      if ( *(uint32_t *)(v8 + 32) != 0 )
        v9 = (uint16_t)a3 << 14;
      *(uint16_t *)(v8 + 40) = *(uint16_t *)(v8 + 40) & 0x3FFF | v9;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addTexture  (binary VA: 0xe465f0)
// Original: glitch::video::CTextureManager::addTexture
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::addTexture(int *a1, char *a2, char *a3, int a4, char a5)
{
  int *v5;
  char *v6;
  char v7;
  int v8;
  int v9;
  int v10;
  int v12;
  int v13;
  typedef void *_g4_t_v14;
  typedef int _g4_t_v15;
  typedef char *_g4_t_v16;
  typedef glitch::core::Self *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (40u + sizeof(_g4_t_v15)) > _g4_s1 ? (40u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v16)) > _g4_s2 ? (44u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v17)) > _g4_s3 ? (48u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v18)) > _g4_s4 ? (64u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (68u + sizeof(_g4_t_v19)) > _g4_s5 ? (68u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (72u + sizeof(_g4_t_v20)) > _g4_s6 ? (72u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v21)) > _g4_s7 ? (76u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (80u + sizeof(_g4_t_v22)) > _g4_s8 ? (80u + sizeof(_g4_t_v22)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 64u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 68u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 72u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);

  v22[6] = (int)(uintptr_t)(&a1);
  v5 = a1;
  v6 = a3;
  v16 = a2;
  v17 = nullptr;
  v7 = a5;
  v15 = a4;
  *a1 = 0;
  *((uint8_t *)v5 + 4) = 0;
  glitch::video::CTextureManager::getTexture(v22, (int)(uintptr_t)(v16), v6, v7, &v17);
  v8 = v22[0];
  if ( v22[0] != 0 )
  {
    v18 = v22[0];
LABEL_3:
    __sync_add_and_fetch((volatile int32_t *)(v8 + 4), 1u);
    v9 = v18;
    goto LABEL_4;
  }
  glitch::video::IVideoDriver::createTexture(&v19, *((uint32_t *)v16 + 10), v22[1], (int *)v15);
  v12 = 0;
  v21 = v19;
  if ( v19 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v19 + 4), 1u);
    v12 = v21;
  }
  v13 = v22[0];
  v22[0] = v12;
  v21 = v13;
  sub_5ED480(&v21);
  sub_5ED480(&v19);
  v9 = 0;
  if ( v22[0] != 0 )
  {
    v20 = 0;
    glitch::video::CTextureManager::addTexture(v16, v22, *(uint32_t *)(v15 + 4), *(uint32_t *)(v15 + 8), nullptr, (int)(uintptr_t)(&v20));
    sub_5ED480(&v20);
    *((uint8_t *)v5 + 4) = 1;
    if ( *(uint8_t *)(v15 + 30) != 0 )
      glitch::video::CTextureManager::markTextureAsUnloadable(
        (glitch::video::CTextureManager::Self *)v16,
        (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)v22);
    v8 = v22[0];
    v18 = v22[0];
    if ( v22[0] != 0 )
      goto LABEL_3;
    v9 = 0;
  }
LABEL_4:
  v10 = *v5;
  *v5 = v9;
  v18 = v10;
  sub_5ED480(&v18);
  sub_5ED480(v22);
  if ( v17 != nullptr )
    glitch::core::releaseProcessBuffer(v17, v14);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addTexture  (binary VA: 0xe467a0)
// Original: glitch::video::CTextureManager::addTexture
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::addTexture(int *a1, char *a2, int *a3, char *a4, int a5, char a6)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e467a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getPlaceHolder  (binary VA: 0xe468a0)
// Original: glitch::video::CTextureManager::getPlaceHolder
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::getPlaceHolder(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int result;
  const char *v6;
  int v7;
  char **StringsInternal;
  int16_t v9;
  int v10;
  char *v11;
  volatile int32_t *v12;
  int v13;
  int v14;
  int *v15;
  int v16;
  int v17;
  int v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_LogLevel;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28[3];
  typedef int _g4_t_v29;
  typedef glitch::video::ITexture::Self *_g4_t_v30;
  typedef int *_g4_t_v31;
  typedef int _g4_t_v32[2];
  typedef uint32_t _g4_t_v33[7];
  typedef char _g4_t_v34;
  typedef char _g4_t_v35;
  typedef char _g4_t_v36;
  typedef char _g4_t_s[72];
  typedef int *_g4_t_v38;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v20)) > _g4_s1 ? (0u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v21)) > _g4_s2 ? (0u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v22)) > _g4_s3 ? (4u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v23)) > _g4_s4 ? (8u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_LogLevel)) > _g4_s5 ? (12u + sizeof(_g4_t_LogLevel)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v25)) > _g4_s6 ? (16u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v26)) > _g4_s7 ? (16u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v27)) > _g4_s8 ? (16u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v28)) > _g4_s9 ? (20u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v29)) > _g4_s10 ? (32u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v30)) > _g4_s11 ? (36u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v31)) > _g4_s12 ? (40u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v32)) > _g4_s13 ? (44u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v33)) > _g4_s14 ? (52u + sizeof(_g4_t_v33)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v34)) > _g4_s15 ? (80u + sizeof(_g4_t_v34)) : _g4_s15,
    _g4_s17 = (81u + sizeof(_g4_t_v35)) > _g4_s16 ? (81u + sizeof(_g4_t_v35)) : _g4_s16,
    _g4_s18 = (82u + sizeof(_g4_t_v36)) > _g4_s17 ? (82u + sizeof(_g4_t_v36)) : _g4_s17,
    _g4_s19 = (84u + sizeof(_g4_t_s)) > _g4_s18 ? (84u + sizeof(_g4_t_s)) : _g4_s18,
    _g4_s20 = (156u + sizeof(_g4_t_v38)) > _g4_s19 ? (156u + sizeof(_g4_t_v38)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_LogLevel &LogLevel = *reinterpret_cast<_g4_t_LogLevel *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 36u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 40u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 80u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 81u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 82u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 84u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 156u);

  v38 = &a1;
  v3 = a2;
  v4 = a1 + 4 * (a3 + 8 * a2 + 16);
  result = *(uint32_t *)(v4 + 8);
  if ( result == 0 )
  {
    v19 = a1;
    v22 = a3;
    LogLevel = glitch::os::Printer::getLogLevel();
    glitch::os::Printer::setLogLevel(4);
    v33[2] = 0;
    v33[3] = 0;
    v33[4] = 1;
    v33[5] = 1;
    v33[6] = 1;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v33[0] = v22;
    v33[1] = 15;
    v6 = "unknown";
    v7 = v19;
    if ( (uint16_t)v22 != 255 )
    {
      StringsInternal = glitch::video::getStringsInternal_eae32a30();
      v7 = v19;
      v6 = StringsInternal[v22];
    }
    v20 = v7;
    snprintf(s, 0x40u, "%s-%s", off_20322D4[v3], v6);
    LOBYTE(v9) = s[0];
    v10 = v20;
    if ( s[0] != 0 )
    {
      v25 = (int)(uintptr_t)(tolower_tab_);
      v11 = s;
      do
      {
        if ( (uint8_t)v9 == 32 )
        {
          *v11 = 45;
        }
        else
        {
          if ( (unsigned int)(char)v9 <= 0xFF )
            v9 = *(uint16_t *)(v25 + 2 * (char)v9 + 2);
          *v11 = v9;
        }
        LOBYTE(v9) = *++v11;
      }
      while ( *v11 != 0 );
      v10 = v20;
    }
    v26 = *(uint32_t *)(v10 + 4);
    v21 = v10;
    glitch::video::CTextureManager::addTexture(v32, (char *)v10, s, (int)(uintptr_t)(v33), 1);
    v28[0] = v32[0];
    if ( v32[0] != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v32[0] + 4), 1u);
    sub_5ED480(v32);
    v12 = (volatile int32_t *)v28[0];
    if ( v28[0] != 0 && *(uint16_t *)(v21 + 4) > (uint16_t)v26 )
    {
      v23 = v4;
      v13 = 0;
      v27 = 5 * ((*(uint32_t *)(*(uint32_t *)(v28[0] + 16) + 36) & 7) == 3) + 1;
      v14 = 0;
      while ( 1 )
      {
        v15 = nullptr;
        v30 = (glitch::video::ITexture::Self *)v12;
        if ( v12 != nullptr )
        {
          __sync_add_and_fetch(v12 + 1, 1u);
          if ( v28[0] != 0 )
            v15 = (int *)G4_VCALL<int>(v28[0], 52, 1, v14, 0);
        }
        v16 = dword_20E0EE0[v3];
        v31 = v15;
        *v15 = v16;
        if ( v31 != nullptr )
          glitch::video::ITexture::unmap(v30);
        ++v13;
        sub_5ED480((int *)&v30);
        v14 = v13;
        if ( v27 <= v13 )
          break;
        v12 = (volatile int32_t *)v28[0];
      }
      v4 = v23;
      glitch::video::ITexture::setMinFilter(v28[0], 0);
      glitch::video::ITexture::setMagFilter(v28[0], 0);
    }
    glitch::os::Printer::setLogLevel(LogLevel);
    v17 = 0;
    v29 = v28[0];
    if ( v28[0] != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v28[0] + 4), 1u);
      v17 = v29;
    }
    v18 = *(uint32_t *)(v4 + 8);
    *(uint32_t *)(v4 + 8) = v17;
    v29 = v18;
    sub_5ED480(&v29);
    sub_5ED480(v28);
    return *(uint32_t *)(v4 + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::reloadTextureInternal  (binary VA: 0xe46bf0)
// Original: glitch::video::CTextureManager::reloadTextureInternal
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::reloadTextureInternal(const boost::intrusive_ptr<glitch::video::ITexture::Self> *a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> ***a2, volatile int32_t **a3, char *a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e46bf0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::reloadTexture  (binary VA: 0xe47940)
// Original: glitch::video::CTextureManager::reloadTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::reloadTexture(glitch::video::CTextureManager::Self *self, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> ***a2)
{
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> ***v2;
  int v3;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v4;
  int v5;
  char *v6;
  typedef const boost::intrusive_ptr<glitch::video::ITexture::Self> *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef volatile int32_t *_g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v10[3] = (volatile int32_t *)&self;
  v2 = a2;
  v8 = (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)(self);
  v3 = 0;
  glitch::video::CTextureManager::openTextureFile((glitch::video::CTextureManager::Self *)&v9, self, (int)(uintptr_t)(a2));
  if ( v9 != nullptr )
  {
    v4 = (*v2)[4];
    v5 = *((uint32_t *)v4 + 1);
    v6 = *(char **)v4;
    v10[0] = v9;
    __sync_add_and_fetch(v9 + 1, 1u);
    v3 = glitch::video::CTextureManager::reloadTextureInternal(v8, v2, v10, v6, v5);
    if ( v10[0] != nullptr )
      sub_5459C0(v10[0]);
    if ( v9 != nullptr )
      sub_5459C0(v9);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::bind  (binary VA: 0xe47a00)
// Original: glitch::video::ITexture::bind
// ----------------------------------------------------------------------------
char glitch::video::ITexture::bind(glitch::video::ITexture::Self *self, unsigned int a2, unsigned int a3)
{
  uint8_t *v3;
  int v4;
  int16_t v5;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **_g4_t_v7;
  typedef int _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v3 = *((uint8_t **)self + 4);
  if ( (v3[42] & 4) != 0 )
  {
    v7 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)self;
    __sync_add_and_fetch((volatile int32_t *)self + 1, 1u);
    glitch::video::CTextureManager::reloadTexture(
      *(glitch::video::CTextureManager::Self **)(*(uint32_t *)(*((uint32_t *)self + 4) + 24) + 456),
      &v7);
    sub_5ED480((int *)&v7);
    v3 = *((uint8_t **)self + 4);
  }
  if ( (v3[44] & 8) == 0 || (v3[42] & 2) != 0 )
  {
    LOBYTE(v3) = G4_VCALL<int>(self, 72, a2, a3);
    if ( (uint8_t)(uintptr_t)(v3) != 0 )
    {
      v4 = *((uint32_t *)self + 4);
      if ( (a2 & 4) != 0 || ((v5 = *(uint16_t *)(v4 + 42)) & 0x10) != 0 )
      {
        *(uint32_t *)(v4 + 68) = glitch::os::Timer::TickCount[0];
        *(uint8_t *)(*((uint32_t *)self + 4) + 44) |= 0x80u;
        v4 = *((uint32_t *)self + 4);
        v5 = *(uint16_t *)(v4 + 42);
      }
      *(uint16_t *)(v4 + 42) = v5 & 0xFFE7;
      v3 = *(uint8_t **)(*((uint32_t *)self + 4) + 24);
      if ( (v3[256] & 0x10) != 0 )
      {
        if ( (v3[840] & 8) == 0 || (LOBYTE(v3) = glf::Thread::sIsMain(), (uint8_t)(uintptr_t)(v3) == 0) )
        {
          if ( (a2 & 8) == 0 )
          {
            v8[0] = (int)(uintptr_t)(self);
            __sync_add_and_fetch((volatile int32_t *)self + 1, 1u);
            glitch::video::IVideoDriver::forceCommitTexture(
              *(glitch::video::IVideoDriver::Self **)(*((uint32_t *)self + 4) + 24),
              (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)v8);
            LOBYTE(v3) = sub_5ED480(v8);
          }
        }
      }
    }
  }
  return (char)(uintptr_t)(v3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ITexture::generateMipmaps  (binary VA: 0xe47b50)
// Original: glitch::video::ITexture::generateMipmaps
// ----------------------------------------------------------------------------
int glitch::video::ITexture::generateMipmaps(glitch::video::ITexture::Self *self)
{
  int result;
  int v2;
  glf::App::Self *Instance;
  int *EphemeralAllocation;
  glf::TaskManager::Self *v5;
  typedef uint8_t _g4_t_v6;
  typedef uint8_t _g4_t_v7;
  typedef glf::task_detail::Self *_g4_t_v8[4];
  typedef char _g4_t_v9;
  typedef int _g4_t_v10;
  typedef char _g4_t_v11;
  typedef int *_g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (27u + sizeof(_g4_t_v7)) > _g4_s1 ? (27u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v8)) > _g4_s2 ? (28u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v9)) > _g4_s3 ? (44u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v10)) > _g4_s4 ? (48u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v11)) > _g4_s5 ? (52u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v12)) > _g4_s6 ? (56u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v13)) > _g4_s7 ? (60u + sizeof(_g4_t_v13)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 27u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 48u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 52u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 56u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 60u);

  result = 0;
  v2 = *((uint32_t *)self + 4);
  if ( *(uint8_t *)(v2 + 47) > 1u && (*(uint8_t *)(*(uint32_t *)(v2 + 24) + 255) & 1) != 0 )
  {
    Instance = (glf::App::Self *)glf::App::GetInstance();
    if ( (uint8_t)glf::App::HasContext(Instance) != 0 )
    {
      glitch::video::ITexture::bind(self, 6u, 0);
      G4_VCALL<void>(self, 92);
      return 1;
    }
    else
    {
      v7 = 0;
      v8[3] = nullptr;
      v8[0] = (glf::task_detail::Self *)((uint32_t)(uintptr_t)&off_206E678);
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v12 = nullptr;
      v13 = 0;
      EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&byte_9[3]);
      if ( EphemeralAllocation != nullptr )
      {
        EphemeralAllocation[1] = (int)(uintptr_t)(self);
        *EphemeralAllocation = (int)((uint32_t)(uintptr_t)&off_2080AC8);
        EphemeralAllocation[2] = (int)(uintptr_t)(&v7);
      }
      v12 = EphemeralAllocation;
      v13 = glf::task_detail::GrabGroup();
      v5 = (glf::TaskManager::Self *)dword_20D5400;
      if ( dword_20D5400 == 0 )
      {
        while ( __sync_val_compare_and_swap(&dword_20D5410, (int32_t)(uintptr_t)(v5), 1) != 0 )
          glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
        v5 = (glf::TaskManager::Self *)dword_20D5400;
        if ( dword_20D5400 == 0 )
        {
          v5 = (glf::TaskManager::Self *)opNew(0xE8u);
          glf::TaskManager::Construct(v5);
          _mm_mfence();
          dword_20D5400 = (int)(uintptr_t)(v5);
        }
        dword_20D5410 = 0;
      }
      if ( *((uint8_t *)v5 + 228) != 0 )
      {
        glf::Task::Start(v8);
        if ( v11 != 0 )
          (*((void (**)(glf::task_detail::Self **))v8[0] + 1))(v8);
      }
      else
      {
        glf::TaskManager::Push(v5, (glf::Task::Self *)v8, true);
      }
      glf::Task::Wait((glf::Task::Self *)v8, 0);
      v6 = v7;
      glf::Task::Destroy((glf::Task::Self *)v8);
      return v6;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::createTextureFromImage  (binary VA: 0xe47fc0)
// Original: glitch::video::CTextureManager::createTextureFromImage
// ----------------------------------------------------------------------------
glf::App::Self ** glitch::video::CTextureManager::createTextureFromImage(glf::App::Self **a1, int a2, int a3, uint32_t *a4, int a5, int *a6)
{
  return (glf::App::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e47fc0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::addTexture  (binary VA: 0xe487d0)
// Original: glitch::video::CTextureManager::addTexture
// ----------------------------------------------------------------------------
int * glitch::video::CTextureManager::addTexture(int *a1, int a2, char *a3, uint32_t *a4, char a5, int a6)
{
  int *v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v13;
  int v14;
  typedef void *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef char *_g4_t_v17;
  typedef uint32_t *_g4_t_v18;
  typedef glitch::core::Self *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef glf::App::Self *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef glf::App::Self *_g4_t_v25;
  typedef int _g4_t_v26[5];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (52u + sizeof(_g4_t_v16)) > _g4_s1 ? (52u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (56u + sizeof(_g4_t_v17)) > _g4_s2 ? (56u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v18)) > _g4_s3 ? (60u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (64u + sizeof(_g4_t_v19)) > _g4_s4 ? (64u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v20)) > _g4_s5 ? (80u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v21)) > _g4_s6 ? (84u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v22)) > _g4_s7 ? (88u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v23)) > _g4_s8 ? (92u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v24)) > _g4_s9 ? (96u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (100u + sizeof(_g4_t_v25)) > _g4_s10 ? (100u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (104u + sizeof(_g4_t_v26)) > _g4_s11 ? (104u + sizeof(_g4_t_v26)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 80u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 84u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 88u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 92u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 96u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 100u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 104u);

  v26[4] = (int)(uintptr_t)(&a1);
  v6 = a1;
  v18 = a4;
  v16 = a6;
  v7 = a4;
  v8 = a2;
  *a1 = 0;
  *((uint8_t *)v6 + 4) = 0;
  v17 = (char *)v8;
  if ( *v7 == 0 )
  {
    v24 = 0;
    sub_5ED480(&v24);
    *((uint8_t *)v6 + 4) = 0;
    return v6;
  }
  v19 = nullptr;
  glitch::video::CTextureManager::getTexture(v26, v8, a3, a5, &v19);
  v9 = v26[0];
  if ( v26[0] != 0 )
  {
    v20 = v26[0];
  }
  else
  {
    v21 = 0;
    glitch::video::CTextureManager::createTextureFromImage(&v22, (int)(uintptr_t)(v17), v26[1], v18, v16, &v21);
    v13 = 0;
    v25 = v22;
    if ( v22 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)v22 + 1, 1u);
      v13 = (int)(uintptr_t)(v25);
    }
    v14 = v26[0];
    v26[0] = v13;
    v25 = (glf::App::Self *)v14;
    sub_5ED480((int *)&v25);
    sub_5ED480((int *)&v22);
    sub_5ED480(&v21);
    v10 = 0;
    if ( v26[0] == 0 )
      goto LABEL_5;
    *((uint8_t *)v6 + 4) = 1;
    v23 = 0;
    glitch::video::CTextureManager::addTexture(v17, v26, *(uint32_t *)(*v18 + 32), v16, nullptr, (int)(uintptr_t)(&v23));
    sub_5ED480(&v23);
    v9 = v26[0];
    v10 = 0;
    v20 = v26[0];
    if ( v26[0] == 0 )
      goto LABEL_5;
  }
  __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
  v10 = v20;
LABEL_5:
  v11 = *v6;
  *v6 = v10;
  v20 = v11;
  sub_5ED480(&v20);
  sub_5ED480(v26);
  if ( v19 != nullptr )
    glitch::core::releaseProcessBuffer(v19, v15);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::applyUsagePolicy  (binary VA: 0xe489b0)
// Original: glitch::video::CTextureManager::applyUsagePolicy
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self * glitch::video::CTextureManager::applyUsagePolicy(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2)
{
  glitch::video::ITexture::Self *v2;
  int *v3;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  glitch::video::ITexture::Self *v17;
  char v18;
  int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int *_g4_t_v26;
  typedef glitch::video::ITexture::Self *_g4_t_v27;
  typedef volatile int32_t *_g4_t_v28[4];
  typedef volatile int32_t *_g4_t_v29;
  typedef glitch::video::ITexture::Self *_g4_t_v30;
  typedef glitch::video::ITexture::Self *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef volatile int32_t *_g4_t_v35;
  typedef volatile int32_t *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef volatile int32_t *_g4_t_v43;
  typedef volatile int32_t *_g4_t_v44;
  typedef glitch::video::ITexture::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef glitch::video::CTextureManager::Self **_g4_t_v51;
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (0u + sizeof(_g4_t_v24)) > _g4_s0 ? (0u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v25)) > _g4_s1 ? (24u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v26)) > _g4_s2 ? (28u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v27)) > _g4_s3 ? (28u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v28)) > _g4_s4 ? (32u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v29)) > _g4_s5 ? (48u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v30)) > _g4_s6 ? (60u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v31)) > _g4_s7 ? (64u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v32)) > _g4_s8 ? (68u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v33)) > _g4_s9 ? (72u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v34)) > _g4_s10 ? (76u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v35)) > _g4_s11 ? (80u + sizeof(_g4_t_v35)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v36)) > _g4_s12 ? (84u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v37)) > _g4_s13 ? (88u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v38)) > _g4_s14 ? (92u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v39)) > _g4_s15 ? (96u + sizeof(_g4_t_v39)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v40)) > _g4_s16 ? (100u + sizeof(_g4_t_v40)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v41)) > _g4_s17 ? (104u + sizeof(_g4_t_v41)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v42)) > _g4_s18 ? (108u + sizeof(_g4_t_v42)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v43)) > _g4_s19 ? (112u + sizeof(_g4_t_v43)) : _g4_s19,
    _g4_s21 = (116u + sizeof(_g4_t_v44)) > _g4_s20 ? (116u + sizeof(_g4_t_v44)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v45)) > _g4_s21 ? (120u + sizeof(_g4_t_v45)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v46)) > _g4_s22 ? (124u + sizeof(_g4_t_v46)) : _g4_s22,
    _g4_s24 = (128u + sizeof(_g4_t_v47)) > _g4_s23 ? (128u + sizeof(_g4_t_v47)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v48)) > _g4_s24 ? (132u + sizeof(_g4_t_v48)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v49)) > _g4_s25 ? (136u + sizeof(_g4_t_v49)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v50)) > _g4_s26 ? (140u + sizeof(_g4_t_v50)) : _g4_s26,
    _g4_s28 = (152u + sizeof(_g4_t_v51)) > _g4_s27 ? (152u + sizeof(_g4_t_v51)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 0u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 76u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 88u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 92u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 96u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 100u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 104u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 108u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 112u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 116u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 120u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 124u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 128u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 132u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 136u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 140u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 152u);

  v51 = &self;
  v2 = a2;
  v3 = (int *)self;
  v4 = *((uint32_t *)a2 + 4);
  if ( *(char *)(v4 + 44) < 0 )
    return v2;
  v5 = *(uint32_t *)(v4 + 12);
  if ( v5 == 0 )
    return v2;
  v6 = G4_VCALL<uint8_t>(v5, 20, a2) == 0;
  v7 = *((uint32_t *)v2 + 4);
  if ( v6 && (*(uint8_t *)(v7 + 42) & 1) == 0 )
  {
    v8 = v3[37];
    v30 = v2;
    __sync_add_and_fetch((volatile int32_t *)v2 + 1, 1u);
    v43 = nullptr;
    v44 = nullptr;
    v45 = v2;
    if ( v2 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v30 + 1, 1u);
    LOBYTE(v46) = (v8 & 1) == 0;
    BYTE1(v46) = (v8 & 2) != 0;
    glitch::os::Printer::logf(0, (int)(uintptr_t)("- TASK: creating loading task for texture: %s"), **((uint32_t **)v45 + 4));
    *(uint16_t *)(*((uint32_t *)v45 + 4) + 42) |= 1u;
    sub_5ED480((int *)&v30);
    if ( glf::Thread::sIsMain() )
    {
      v26 = glf::Task::opNew((glf::Task::Self *)&dword_24);
      sub_E030F0((int)(uintptr_t)(v26), (int)(uintptr_t)(&v43));
      sub_E024D0((int)(uintptr_t)(v26));
    }
    else
    {
      sub_E47D30((int)(uintptr_t)(&v43), v24);
    }
    sub_5ED480((int *)&v45);
    if ( v44 != nullptr )
      sub_5459C0(v44);
    if ( v43 != nullptr )
      sub_5459C0(v43);
    v7 = *((uint32_t *)v2 + 4);
  }
  v9 = *(uint32_t *)(v7 + 28);
  if ( (*(uint8_t *)(*(uint32_t *)(v9 + 16) + 44) & 8) != 0 )
  {
LABEL_36:
    v33 = (int)(uintptr_t)(v2);
    __sync_add_and_fetch((volatile int32_t *)v2 + 1, 1u);
    v25 = v9;
    glitch::video::ITexture::copyParametersFrom((glitch::video::ITexture::Self **)v9, (int)(uintptr_t)(&v33));
    sub_5ED480(&v33);
    return (glitch::video::ITexture::Self *)v25;
  }
  v31 = v2;
  __sync_add_and_fetch((volatile int32_t *)v2 + 1, 1u);
  glitch::video::CTextureManager::openTextureFile(
    (glitch::video::CTextureManager::Self *)v28,
    (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)v3,
    (int)(uintptr_t)(&v31));
  sub_5ED480((int *)&v31);
  glitch::video::CTextureManager::getImageLoader(
    (glitch::video::CTextureManager::Self *)&v29,
    (const boost::intrusive_ptr<glitch::io::IReadFile> *)v3,
    v28);
  v35 = (volatile int32_t *)(&dword_0 + 1);
  v36 = (volatile int32_t *)((uint32_t *)(byte_9 + 4));
  v37 = 0;
  v38 = 0;
  v39 = 1;
  v40 = 1;
  v41 = 1;
  LOWORD(v42) = 0;
  BYTE2(v42) = 0;
  if ( G4_VCALL<uint8_t>(v29, 32, v28[0], &v35) == 0 )
  {
    v22 = (*(int (**)(volatile int32_t *))(*v28[0] + 40))(v28[0]);
    glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: corrupt header"), v22);
    goto LABEL_20;
  }
  v10 = *(uint32_t *)(*((uint32_t *)v2 + 4) + 12);
  v43 = v35;
  v44 = v36;
  v45 = (glitch::video::ITexture::Self *)v37;
  v46 = v38;
  v47 = v39;
  v48 = v40;
  v49 = v41;
  v50 = v42;
  v11 = G4_VCALL<int>(v10, 32, v2);
  glitch::video::CTextureManager::getMinimumMipmapForFormat(&v43, v11);
  glitch::video::IVideoDriver::createTexture(&v32, v3[10], *((uint32_t *)v2 + 3), (int *)&v43);
  v12 = 0;
  v13 = *((uint32_t *)v2 + 4);
  v34 = v32;
  if ( v32 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v32 + 4), 1u);
    v12 = v34;
  }
  v14 = *(uint32_t *)(v13 + 28);
  *(uint32_t *)(v13 + 28) = v12;
  v34 = v14;
  sub_5ED480(&v34);
  sub_5ED480(&v32);
  if ( G4_VCALL<uint8_t>(v29, 36, v28[0], &v35, *((uint32_t *)v2 + 4) + 28) != 0 )
  {
    v17 = *(glitch::video::ITexture::Self **)(*((uint32_t *)v2 + 4) + 28);
    v18 = *(uint8_t *)(*((uint32_t *)v17 + 4) + 44);
    if ( (v18 & 8) == 0 )
      goto LABEL_26;
    v27 = *(glitch::video::ITexture::Self **)(*((uint32_t *)v2 + 4) + 28);
    v23 = (*(int (**)(glitch::video::ITexture::Self *))(*(uint32_t *)v17 + 60))(v27);
    v17 = v27;
    if ( v23 != 0 && (v3[37] & 1) == 0 )
    {
      v19 = 0;
      v18 = *(uint8_t *)(*((uint32_t *)v27 + 4) + 44);
      goto LABEL_28;
    }
    v18 = *(uint8_t *)(*((uint32_t *)v27 + 4) + 44);
    if ( (v18 & 8) == 0 )
    {
LABEL_26:
      if ( (v3[37] & 2) != 0 )
      {
        v19 = v3[37] & 1;
LABEL_28:
        v20 = (v18 & 1) == 0 ? 3 : 1;
        v21 = (v18 & 1) == 0 ? 2 : 0;
        if ( v19 == 0 )
          v21 = v20;
        glitch::video::ITexture::bind(v17, v21, 0);
      }
    }
    if ( v29 != nullptr )
      sub_5459C0(v29);
    if ( v28[0] != nullptr )
      sub_5459C0(v28[0]);
    v9 = *(uint32_t *)(*((uint32_t *)v2 + 4) + 28);
    goto LABEL_36;
  }
  v15 = (*(int (**)(volatile int32_t *))(*v28[0] + 40))(v28[0]);
  glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: failed to load data"), v15);
LABEL_20:
  if ( v29 != nullptr )
    sub_5459C0(v29);
  if ( v28[0] != nullptr )
    sub_5459C0(v28[0]);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::loadTextureFromFile  (binary VA: 0xe48e30)
// Original: glitch::video::CTextureManager::loadTextureFromFile
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CTextureManager::loadTextureFromFile(
  uint32_t *sret,
  glitch::video::CTextureManager::Self *self,
  glitch::io::IReadFile *file,
  const char *fileName,
  int fileOffset,
  const char *texName,
  uint32_t *outPixelFormat,
  uint32_t *outTextureLayout,
  bool generateMipMaps,
  const uint32_t *texOverride)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e48e30)((uint32_t)(uintptr_t)sret, (uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)file, (uint32_t)(uintptr_t)fileName, (uint32_t)fileOffset, (uint32_t)(uintptr_t)texName, (uint32_t)(uintptr_t)outPixelFormat, (uint32_t)(uintptr_t)outTextureLayout, (uint32_t)generateMipMaps, (uint32_t)(uintptr_t)texOverride);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTextureInternal  (binary VA: 0xe493b0)
// Original: glitch::video::CTextureManager::getTextureInternal
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CTextureManager::getTextureInternal(
  uint32_t *sret,
  glitch::video::CTextureManager::Self *self,
  glitch::io::IReadFile *file,
  void *hashNameStr,
  bool generateMipMaps,
  const uint32_t *texOverride,
  const uint32_t *alphaOverride)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e493b0)((uint32_t)(uintptr_t)sret, (uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)file, (uint32_t)(uintptr_t)hashNameStr, (uint32_t)generateMipMaps, (uint32_t)(uintptr_t)texOverride, (uint32_t)(uintptr_t)alphaOverride);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::reloadTexture  (binary VA: 0xe49db0)
// Original: glitch::video::CTextureManager::reloadTexture
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::reloadTexture(glitch::video::ITexture::Self **a1, glitch::video::ITexture::Self **a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e49db0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTexture  (binary VA: 0xe4a2b0)
// Original: glitch::video::CTextureManager::getTexture
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::getTexture(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, const char *a3, const char *a4, bool a5)
{
  glitch::video::CTextureManager::Self *v4;
  const char *v5;
  const char *v6;
  size_t v7;
  size_t v8;
  int16_t v9;
  int v10;
  char *v11;
  size_t v12;
  int v13;
  int v14;
  char *v15;
  int v17;
  const char *v18;
  int v19;
  int v20;
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_na;
  typedef size_t _g4_t_nb;
  typedef int _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef char *_g4_t_v26;
  typedef int *_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_n)) > _g4_s0 ? (4u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_na)) > _g4_s1 ? (4u + sizeof(_g4_t_na)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_nb)) > _g4_s2 ? (4u + sizeof(_g4_t_nb)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v24)) > _g4_s3 ? (8u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v25)) > _g4_s4 ? (8u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v26)) > _g4_s5 ? (24u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v27)) > _g4_s6 ? (28u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v28)) > _g4_s7 ? (32u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v29)) > _g4_s8 ? (36u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v30)) > _g4_s9 ? (40u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v31)) > _g4_s10 ? (44u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v32)) > _g4_s11 ? (48u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v33)) > _g4_s12 ? (52u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v34)) > _g4_s13 ? (56u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v35)) > _g4_s14 ? (60u + sizeof(_g4_t_v35)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 4u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 4u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 28u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 32u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);

  v35[3] = (int)(uintptr_t)(&self);
  v4 = self;
  v26 = (char *)a2;
  v5 = a3;
  *(uint32_t *)self = 0;
  v6 = a4;
  if ( *(uint32_t *)v5 == 0 )
    return v4;
  if ( a4 == nullptr )
  {
    v18 = (const char *)(*(int (**)(uint32_t))(**(uint32_t **)v5 + 40))(*(uint32_t *)v5);
    glitch::video::CTextureManager::getHashName(&v28, v26, v18);
    goto LABEL_14;
  }
  v7 = strlen(a4);
  if ( v6 != &v6[v7] )
  {
    v8 = v7;
    if ( v7 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v9 = v7 + 29;
    if ( v8 + 29 > 0x1000 && v8 != 0 )
    {
      n = v8;
      v10 = 1073741820;
      if ( v8 + 4096 - (v9 & 0xFFF) <= 0x3FFFFFFC )
        v10 = v8 + 4096 - (v9 & 0xFFF);
      v24 = v10;
      v27 = (int *)sub_4EBDC0(v10 + 13);
      v27[1] = v24;
      v27[2] = 0;
      v11 = (char *)(v27 + 3);
      v12 = n;
    }
    else
    {
      nb = v8;
      v17 = sub_4EBDC0(v8 + 13);
      v12 = nb;
      v11 = (char *)(v17 + 12);
      v27 = (int *)v17;
      *(uint32_t *)(v17 + 4) = nb;
      *(uint32_t *)(v17 + 8) = 0;
      if ( nb == 1 )
      {
        *(uint8_t *)(v17 + 12) = *v6;
LABEL_11:
        if ( v27 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          v27[2] = 0;
          *v27 = v12;
          v11[v12] = 0;
        }
        goto LABEL_13;
      }
    }
    na = v12;
    v25 = v11;
    memcpy(v11, v6, v12);
    v11 = v25;
    v12 = na;
    goto LABEL_11;
  }
  v11 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_13:
  v28 = v11;
LABEL_14:
  glitch::video::CTextureManager::findTexture((glitch::video::CTextureManager::Self *)&v29, (pthread_mutex_t **)v26, v28);
  v13 = 0;
  v34 = v29;
  if ( v29 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v29 + 4), 1u);
    v13 = v34;
  }
  v14 = *(uint32_t *)v4;
  *(uint32_t *)v4 = v13;
  v34 = v14;
  sub_5ED480(&v34);
  sub_5ED480(&v29);
  if ( *(uint32_t *)v4 == 0 )
  {
    glf::Mutex::Lock((pthread_mutex_t **)v26 + 39);
    glitch::video::CTextureManager::findTexture((glitch::video::CTextureManager::Self *)&v30, (pthread_mutex_t **)v26, v28);
    v19 = 0;
    v35[0] = v30;
    if ( v30 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v30 + 4), 1u);
      v19 = v35[0];
    }
    v20 = *(uint32_t *)v4;
    *(uint32_t *)v4 = v19;
    v35[0] = v20;
    sub_5ED480(v35);
    sub_5ED480(&v30);
    if ( *(uint32_t *)v4 == 0 )
    {
      v32 = 0;
      v31 = 0;
      glitch::video::CTextureManager::getTextureInternal(
        (uint32_t *)&v33,
        (glitch::video::CTextureManager::Self *)v26,
        *(glitch::io::IReadFile **)v5,
        &v28,
        a5,
        (const uint32_t *)&v32,
        (const uint32_t *)&v31);
      boost::intrusive_ptr_video_ITexture_5540e8::opAssign(
        v4,
        (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)&v33);
      sub_5ED480(&v33);
      sub_5ED480(&v31);
      sub_5ED480(&v32);
    }
    glf::Mutex::Unlock((pthread_mutex_t **)v26 + 39);
  }
  v15 = v28 - 12;
  if ( v28 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v28 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v15));
  return v4;
}

glitch::video::CTextureManager::Self * glitch::video::CTextureManager::getTexture(glitch::video::CTextureManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, const char *a3, const char *a4)
{
  return glitch::video::CTextureManager::getTexture(self, a2, a3, a4, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::getTexture  (binary VA: 0xe4a620)
// Original: glitch::video::CTextureManager::getTexture
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::getTexture(glitch::video::CTextureManager::Self *self, char *a2, const char *a3, const char *a4)
{
  glitch::video::CTextureManager::Self *v4;
  const char *v5;
  const char *v6;
  size_t v7;
  size_t v8;
  unsigned int v9;
  int v10;
  char *v11;
  size_t v12;
  int v13;
  int v14;
  char *v15;
  int v17;
  int v18;
  int v19;
  typedef size_t _g4_t_n;
  typedef size_t _g4_t_na;
  typedef size_t _g4_t_nb;
  typedef int _g4_t_v23;
  typedef char *_g4_t_v24;
  typedef const char *_g4_t_v25;
  typedef char *_g4_t_v26;
  typedef int *_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef volatile int32_t *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_n)) > _g4_s0 ? (0u + sizeof(_g4_t_n)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_na)) > _g4_s1 ? (0u + sizeof(_g4_t_na)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_nb)) > _g4_s2 ? (0u + sizeof(_g4_t_nb)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v23)) > _g4_s3 ? (4u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v24)) > _g4_s4 ? (4u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v25)) > _g4_s5 ? (8u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v26)) > _g4_s6 ? (12u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v27)) > _g4_s7 ? (16u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v28)) > _g4_s8 ? (20u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v29)) > _g4_s9 ? (36u + sizeof(_g4_t_v29)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v30)) > _g4_s10 ? (40u + sizeof(_g4_t_v30)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v31)) > _g4_s11 ? (44u + sizeof(_g4_t_v31)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v32)) > _g4_s12 ? (48u + sizeof(_g4_t_v32)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v33)) > _g4_s13 ? (52u + sizeof(_g4_t_v33)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v34)) > _g4_s14 ? (56u + sizeof(_g4_t_v34)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v35)) > _g4_s15 ? (60u + sizeof(_g4_t_v35)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v36)) > _g4_s16 ? (64u + sizeof(_g4_t_v36)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 0u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 0u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 0u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 4u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 60u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);

  v36[3] = (int)(uintptr_t)(&self);
  v4 = self;
  v5 = a2;
  v25 = a3;
  v6 = a4;
  v26 = a2;
  *(uint32_t *)self = 0;
  if ( v6 != nullptr )
  {
    v7 = strlen(v6);
    if ( v6 == &v6[v7] )
    {
      v11 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_12:
      v28 = v11;
      goto LABEL_13;
    }
    v8 = v7;
    if ( v7 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    if ( v7 + 29 > 0x1000 && v7 != 0 )
    {
      v9 = v7 + 4096 - (((uint16_t)v7 + 29) & 0xFFF);
      v10 = 1073741820;
      n = v8;
      if ( v9 <= 0x3FFFFFFC )
        v10 = v9;
      v23 = v10;
      v27 = (int *)sub_4EBDC0(v10 + 13);
      v27[1] = v23;
      v27[2] = 0;
      v11 = (char *)(v27 + 3);
      v12 = n;
    }
    else
    {
      nb = v7;
      v17 = sub_4EBDC0(v7 + 13);
      v12 = nb;
      v11 = (char *)(v17 + 12);
      v27 = (int *)v17;
      *(uint32_t *)(v17 + 4) = nb;
      *(uint32_t *)(v17 + 8) = 0;
      if ( nb == 1 )
      {
        *(uint8_t *)(v17 + 12) = *v6;
LABEL_10:
        if ( v27 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          v27[2] = 0;
          *v27 = v12;
          v11[v12] = 0;
        }
        goto LABEL_12;
      }
    }
    na = v12;
    v24 = v11;
    memcpy(v11, v6, v12);
    v11 = v24;
    v12 = na;
    goto LABEL_10;
  }
  glitch::video::CTextureManager::getHashName(&v28, v5, v25);
LABEL_13:
  glitch::video::CTextureManager::findTexture((glitch::video::CTextureManager::Self *)&v30, (pthread_mutex_t **)v26, v28);
  v13 = 0;
  v35 = v30;
  if ( v30 != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v30 + 4), 1u);
    v13 = v35;
  }
  v14 = *(uint32_t *)v4;
  *(uint32_t *)v4 = v13;
  v35 = v14;
  sub_5ED480(&v35);
  sub_5ED480(&v30);
  if ( *(uint32_t *)v4 == 0 )
  {
    glf::Mutex::Lock((pthread_mutex_t **)v26 + 39);
    glitch::video::CTextureManager::findTexture((glitch::video::CTextureManager::Self *)&v31, (pthread_mutex_t **)v26, v28);
    v18 = 0;
    v36[0] = v31;
    if ( v31 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v31 + 4), 1u);
      v18 = v36[0];
    }
    v19 = *(uint32_t *)v4;
    *(uint32_t *)v4 = v18;
    v36[0] = v19;
    sub_5ED480(v36);
    sub_5ED480(&v31);
    if ( *(uint32_t *)v4 == 0 )
    {
      (*(void (**)(volatile int32_t **, uint32_t, const char *))(**((uint32_t **)v26 + 11) + 12))(&v29, *((uint32_t *)v26 + 11), v25);
      if ( v29 != nullptr )
      {
        v33 = 0;
        v32 = 0;
        glitch::video::CTextureManager::getTextureInternal(
          (uint32_t *)&v34,
          (glitch::video::CTextureManager::Self *)v26,
          (glitch::io::IReadFile *)v29,
          &v28,
          false,
          (const uint32_t *)&v33,
          (const uint32_t *)&v32);
        boost::intrusive_ptr_video_ITexture_5540e8::opAssign(
          v4,
          (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)&v34);
        sub_5ED480(&v34);
        sub_5ED480(&v32);
        sub_5ED480(&v33);
      }
      else
      {
        glitch::os::Printer::log((int)(uintptr_t)("Could not find texture file"), (int)(uintptr_t)(v25), 3);
      }
      if ( v29 != nullptr )
        sub_5459C0(v29);
    }
    glf::Mutex::Unlock((pthread_mutex_t **)v26 + 39);
  }
  v15 = v28 - 12;
  if ( v28 - 12 != (char *)&dword_20D3E6C && __sync_fetch_and_add((volatile int32_t *)v28 - 1, 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr((int)(uintptr_t)(v15));
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::serializeAttributes  (binary VA: 0xe4a9a0)
// Original: glitch::video::CMaterial::serializeAttributes
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::video::CMaterial::serializeAttributes(glitch::video::CMaterial::Self *a1, glitch::io::IAttributes::Self *a2)
{
  return (glitch::core::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e4a9a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::deserializeAttributes  (binary VA: 0xe4ada0)
// Original: glitch::video::CMaterial::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, glitch::io::IAttributes::Self *a2)
{
  glitch::video::CMaterialRenderer::Self *v2;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v3;
  char TechniqueID;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v6;
  typedef glitch::io::IAttributes::Self *_g4_t_v8;
  typedef bool _g4_t_v9;
  typedef char _g4_t_v10;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v11)) > _g4_s3 ? (44u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);

  v2 = *((glitch::video::CMaterialRenderer::Self **)a1 + 1);
  v3 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)G4_VCALL<int>(a2, 252, "BaseTechnique");
  v11 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                                 v3,
                                                                 nullptr,
                                                                 v9);
  TechniqueID = glitch::video::CMaterialRenderer::getTechniqueID(v2, (const glitch::core::SSharedString::Self *)&v11);
  v5 = v11;
  if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
  {
    v10 = TechniqueID;
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v5, v8);
    TechniqueID = v10;
  }
  *((uint8_t *)a1 + 8) = TechniqueID;
  v6 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)G4_VCALL<int>(a2, 252, "Group");
  if ( *(uint8_t *)v6 != 0 )
    *((uint8_t *)a1 + 28) = glitch::video::CMaterialRendererManager::getMaterialGroupID(
                            *(glitch::video::CMaterialRendererManager::Self **)(*((uint32_t *)v2 + 1) + 452),
                            v6);
  G4_VCALL<void>(a2, 48, "Parameters");
  glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::deserializeAttributes(
    a1,
    a2);
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::deserializeAttributes  (binary VA: 0xe4aeb0)
// Original: glitch::video::CMaterialRenderer::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, glitch::io::IAttributes::Self *a2)
{
  char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  typedef int _g4_t_v8;
  typedef int _g4_t_v9;
  typedef uint8_t _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (19u + sizeof(_g4_t_v10)) > _g4_s2 ? (19u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_s)) > _g4_s5 ? (32u + sizeof(_g4_t_s)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 19u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 32u);

  glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::deserializeAttributes(
    a1,
    a2);
  G4_VCALL<void>(a2, 48, "Techniques");
  v2 = *((uint8_t *)a1 + 16);
  if ( v2 != 0 )
  {
    v11 = 0;
    v12 = 4 * (3 * (uint8_t)(v2 - 1) + 3);
    do
    {
      v9 = *((uint32_t *)a1 + 6) + v11;
      v3 = 0;
      if ( *(uint32_t *)v9 != 0 )
        v3 = *(uint32_t *)v9 + 4;
      G4_VCALL<void>(a2, 48, v3);
      v10 = *(uint8_t *)(v9 + 8);
      if ( v10 != 0 )
      {
        v4 = 0;
        v5 = 0;
        do
        {
          v6 = v4;
          v4 += 56;
          v8 = *(uint32_t *)(v9 + 4) + v6;
          sprintf(s, "Pass %u", v5);
          G4_VCALL<void>(a2, 48, s);
          ++v5;
          glitch::video::SRenderPass::deserializeAttributes(v8, (int)(uintptr_t)(a2));
          G4_VCALL<void>(a2, 60);
        }
        while ( v10 > (uint8_t)v5 );
      }
      G4_VCALL<void>(a2, 60);
      v11 += 12;
    }
    while ( v11 != v12 );
  }
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::serializeAttributes  (binary VA: 0xe4aff0)
// Original: glitch::video::CMaterialRenderer::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRenderer::serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3)
{
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  typedef glitch::video::detail::renderpass::SRenderState::Self *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef uint8_t _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (19u + sizeof(_g4_t_v12)) > _g4_s2 ? (19u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v13)) > _g4_s3 ? (24u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v14)) > _g4_s4 ? (28u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_s)) > _g4_s5 ? (32u + sizeof(_g4_t_s)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 19u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 32u);

  G4_VCALL<void>(a2, 124, "Name", *((uint32_t *)a1 + 2), 1);
  G4_VCALL<void>(a2, 48, "Parameter Defaults");
  glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::serializeAttributes(
    a1,
    a2);
  G4_VCALL<void>(a2, 60);
  G4_VCALL<void>(a2, 48, "Techniques");
  v4 = *((uint8_t *)a1 + 16);
  if ( v4 != 0 )
  {
    v13 = 0;
    v14 = 4 * (3 * (uint8_t)(v4 - 1) + 3);
    do
    {
      v11 = *((uint32_t *)a1 + 6) + v13;
      v5 = 0;
      if ( *(uint32_t *)v11 != 0 )
        v5 = *(uint32_t *)v11 + 4;
      G4_VCALL<void>(a2, 48, v5);
      v12 = *(uint8_t *)(v11 + 8);
      if ( v12 != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = v6;
          v6 += 56;
          v10 = (glitch::video::detail::renderpass::SRenderState::Self *)(*(uint32_t *)(v11 + 4) + v8);
          sprintf(s, "Pass %u", v7);
          G4_VCALL<void>(a2, 48, s);
          ++v7;
          glitch::video::SRenderPass::serializeAttributes(v10, a2, a3);
          G4_VCALL<void>(a2, 60);
        }
        while ( v12 > (uint8_t)v7 );
      }
      G4_VCALL<void>(a2, 60);
      v13 += 12;
    }
    while ( v13 != v14 );
  }
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::serializeAttributes  (binary VA: 0xe4b170)
// Original: glitch::video::CGlobalMaterialParameterManager::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::serializeAttributes(glitch::video::CGlobalMaterialParameterManager::Self *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e4b170)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::deserializeAttributes  (binary VA: 0xe4b520)
// Original: glitch::video::CGlobalMaterialParameterManager::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, glitch::io::IAttributes::Self *a2, uint8_t *a3)
{
  int i;
  char **StringsInternal;
  int v5;
  char *v6;
  typedef int _g4_t_v8;
  typedef int (*_g4_t_v9)(glitch::io::IAttributes::Self *);
  typedef int _g4_t_v10;
  typedef int (*_g4_t_v11)(glitch::io::IAttributes::Self *, const char *, char **);
  typedef int _g4_t_v12;
  typedef uint8_t _g4_t_v13[16];
  typedef char *_g4_t_v14;
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v13)) > _g4_s5 ? (48u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (64u + sizeof(_g4_t_v14)) > _g4_s6 ? (64u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (68u + sizeof(_g4_t_s)) > _g4_s7 ? (68u + sizeof(_g4_t_s)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 48u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 64u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 68u);

  if ( a3 != nullptr && (*a3 & 2) != 0 )
    return ((glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::deserializeAttributes(
             a1,
             a2)), (int)0);
  G4_VCALL<void>(a2, 48, "Definitions");
  v12 = G4_VCALL<int>(a2, 88, "ParameterCount");
  if ( v12 != 0 )
  {
    for ( i = 0; i != v12; ++i )
    {
      sprintf(s, "Param_%u", i);
      G4_VCALL<void>(a2, 48, s);
      (*(void (**)(char **, glitch::io::IAttributes::Self *, const char *))(*(uint32_t *)a2 + 132))(&v14, a2, "Name");
      auto v9_fn = *(int (**)(glitch::io::IAttributes::Self *, const char *, char **))(*(uint32_t *)a2 + 256);
      char **v9_strs = glitch::video::getStringsInternal();
      v8 = v9_fn(a2, "Type", v9_strs);
      v11 = *(int (**)(glitch::io::IAttributes::Self *, const char *, char **))(*(uint32_t *)a2 + 256);
      StringsInternal = glitch::video::getStringsInternal_ead93050();
      v10 = v11(a2, "ValueType", StringsInternal);
      v5 = G4_VCALL<int>(a2, 88, "ArraySize");
      glitch::video::CGlobalMaterialParameterManager::addParameter((int)(uintptr_t)(v13), a1, v14, v8, v10, v5, 255);
      G4_VCALL<void>(a2, 60);
      v6 = v14 - 12;
      if ( v14 - 12 != (char *)&dword_20D3E6C
        && __sync_fetch_and_add((volatile int32_t *)v14 - 1, 0xFFFFFFFF) <= 0 )
      {
        gll_operator_delete_arr((int)(uintptr_t)(v6));
      }
    }
  }
  G4_VCALL<void>(a2, 60);
  G4_VCALL<void>(a2, 48, "Content");
  glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::deserializeAttributes(
    a1,
    a2);
  return G4_VCALL<int>(a2, 60);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::clearParameters  (binary VA: 0xe4b750)
// Original: glitch::video::CGlobalMaterialParameterManager::clearParameters
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::clearParameters(glitch::video::CGlobalMaterialParameterManager::Self *self)
{
  return ((glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameters(self)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::globalmaterialparametermanager::SPropeties::onRemove  (binary VA: 0xe4b780)
// Original: glitch::video::detail::globalmaterialparametermanager::SPropeties::onRemove
// ----------------------------------------------------------------------------
int glitch::video::detail::globalmaterialparametermanager::SPropeties::onRemove(glitch::video::detail::globalmaterialparametermanager::SPropeties::Self *self, glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a2, uint16_t a3)
{
  return ((glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameter(
           a2,
           a3)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::removeUnused  (binary VA: 0xe4b7b0)
// Original: glitch::video::CGlobalMaterialParameterManager::removeUnused
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::removeUnused(glitch::video::CGlobalMaterialParameterManager::Self *self)
{
  int result;
  bool v2;
  int v3;

  result = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(
             self,
             false);
  if ( (uint16_t)result != 0 )
  {
    v2 = *((uint8_t *)self + 58) == 0;
    *((uint8_t *)self + 56) = 0;
    if ( !v2 )
    {
      v3 = result;
      glitch::video::CGlobalMaterialParameterManager::pack(self);
      return v3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::removeAll  (binary VA: 0xe4b820)
// Original: glitch::video::CGlobalMaterialParameterManager::removeAll
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::removeAll(glitch::video::CGlobalMaterialParameterManager::Self *self)
{
  int result;
  bool v2;
  int v3;

  result = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(
             self,
             false);
  if ( (uint16_t)result != 0 )
  {
    v2 = *((uint8_t *)self + 58) == 0;
    *((uint8_t *)self + 56) = 0;
    if ( !v2 )
    {
      v3 = result;
      glitch::video::CGlobalMaterialParameterManager::pack(self);
      return v3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::remove  (binary VA: 0xe4b890)
// Original: glitch::video::CGlobalMaterialParameterManager::remove
// ----------------------------------------------------------------------------
int glitch::video::CGlobalMaterialParameterManager::remove(glitch::video::CGlobalMaterialParameterManager::Self *self, uint16_t a2)
{
  int result;
  bool v3;
  uint8_t v4;

  result = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(
             self,
             a2,
             false);
  if ( (uint8_t)result != 0 )
  {
    v3 = *((uint8_t *)self + 58) == 0;
    *((uint8_t *)self + 56) = 0;
    if ( !v3 )
    {
      v4 = result;
      glitch::video::CGlobalMaterialParameterManager::pack(self);
      return v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::Destroy  (binary VA: 0xe4b900)
// Original: glitch::video::CMaterialRenderer::~CMaterialRenderer
// ----------------------------------------------------------------------------
void glitch::video::CMaterialRenderer::Destroy(glitch::core::detail::SSharedStringHeapEntry::SData::Self ***self)
{
  char v1;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v2;
  char v3;
  int v4;
  uint16_t v5; // di
  int v6;
  int v7;
  uint16_t v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **i;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **j;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  uint16_t v15;
  glitch::video::SRenderPass::Self *v16;
  int v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v18;
  int v19;
  unsigned int v20;
  int v21;

  glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameters((glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *)self);
  v1 = *((uint8_t *)self + 16);
  if ( v1 != 0 )
  {
    v2 = *(self + 6);
    v20 = 0;
    v21 = 4 * (3 * (uint8_t)(v1 - 1) + 3);
    do
    {
      v18 = &v2[v20 / 4];
      v3 = (char)(uintptr_t)(v2)[v20 / 4 + 2];
      if ( v3 != 0 )
      {
        v17 = 0;
        v19 = 56 * ((uint8_t)(v3 - 1) + 1);
        do
        {
          v16 = (glitch::video::SRenderPass::Self *)((glitch::core::detail::SSharedStringHeapEntry::SData::Self *)((char *)v18[1] + v17));
          v4 = (int)(uintptr_t)(*(self + 1));
          if ( v4 != 0 )
          {
            v5 = *((uint16_t *)v16 + 24);
            v15 = *((uint16_t *)v16 + 25);
            v6 = *((uint32_t *)v16 + 10) + 4 * (v5 + v15);
            v7 = v6
               + 4
               * (uint16_t)(*(uint16_t *)(*((uint32_t *)v16 + 8) + 26)
                                  + *(uint16_t *)(*((uint32_t *)v16 + 8) + 34)
                                  - v5
                                  - v15
                                  - *((uint16_t *)v16 + 26));
            if ( v6 != v7 )
            {
              while ( 1 )
              {
                v8 = *(uint16_t *)(v6 + 2);
                v6 += 4;
                glitch::video::CGlobalMaterialParameterManager::dropInternal(
                  *(volatile int32_t ***)(v4 + 464),
                  v8);
                if ( v7 == v6 )
                  break;
                v4 = (int)(uintptr_t)(*(self + 1));
              }
            }
          }
          glitch::video::SRenderPass::Destroy((volatile int32_t **)v16);
          v17 += 56;
        }
        while ( v17 != v19 );
        v2 = *(self + 6);
      }
      v20 += 12;
    }
    while ( v20 != v21 );
    for ( i = &v2[3 * *((uint8_t *)self + 16)]; i != v2; v2 += 3 )
    {
      v10 = *v2;
      if ( *v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v10, v14);
    }
  }
  v11 = *(self + 8);
  for ( j = &v11[4 * *((uint16_t *)self + 7)]; j != v11; v11 += 4 )
  {
    v13 = *v11;
    if ( *v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v13, 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(v13, v14);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialVertexAttributeMap::Destroy  (binary VA: 0xe4bab0)
// Original: glitch::video::CMaterialVertexAttributeMap::~CMaterialVertexAttributeMap
// ----------------------------------------------------------------------------
void glitch::video::CMaterialVertexAttributeMap::Destroy(glitch::video::CMaterialVertexAttributeMap::Self **self)
{
  void **v1;
  glitch::video::CMaterialVertexAttributeMap::Self *v2;
  void *v3;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v4;

  v1 = (void **)(self + 2);
  v2 = (glitch::video::CMaterialVertexAttributeMap::Self *)(self
                                                    + glitch::video::CMaterialVertexAttributeMap::totalMapCount(*(self + 1))
                                                    + 2);
  if ( self + 2 != (glitch::video::CMaterialVertexAttributeMap::Self **)v2 )
  {
    do
    {
      v3 = *v1;
      if ( *v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
        opDelete(v3);
      ++v1;
    }
    while ( v2 != (glitch::video::CMaterialVertexAttributeMap::Self *)v1 );
  }
  v4 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)*(self + 1);
  if ( v4 != nullptr && __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v4);
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::createMaterialRenderer  (binary VA: 0xe4bb50)
// Original: glitch::video::CMaterialRendererManager::createMaterialRenderer
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::createMaterialRenderer(int a1, int a2, int a3, glitch::collada::CColladaFactory::Self *a4)
{
  int result;
  int v5;
  char **StringsInternal;
  int v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v11;
  typedef uint32_t *_g4_t_v12;
  typedef volatile int32_t **_g4_t_v13[12];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v10)) > _g4_s1 ? (8u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v11)) > _g4_s2 ? (20u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v12)) > _g4_s3 ? (24u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v13)) > _g4_s4 ? (28u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);

  result = *(uint16_t *)(a1 + 2 * (a3 + 16) + 8);
  if ( (uint16_t)result == 0xFFFF )
  {
    v5 = 0;
    glitch::collada::CColladaDatabase::Construct(
      (glitch::collada::CColladaDatabase::Self *)v13,
      (glitch::collada::CColladaDatabase::Self *)"./DefaultEffects.bdae",
      a4);
    do
    {
      while ( 1 )
      {
        if ( *(uint16_t *)(a1 + 2 * v5 + 40) == 0xFFFF )
        {
          v12 = nullptr;
          StringsInternal = glitch::video::getStringsInternal_eae252c0();
          glitch::collada::CColladaDatabase::constructEffectByName(
            (int)(uintptr_t)(&v11),
            (glitch::collada::CColladaDatabase::Self *)v13,
            a2,
            (char *)StringsInternal[v5],
            (uint32_t *)&v12);
          if ( v12 != nullptr )
            sub_5459C0((uint32_t *)((char *)v12 + *(uint32_t *)(*v12 - 16)));
          v7 = *((uint16_t *)v11 + 6);
          *(uint16_t *)(a1 + 2 * v5 + 40) = v7;
          v9 = v7;
          glf::SpinLock::Lock((volatile int32_t **)(a1 + 36));
          v10 = *(uint32_t *)(*(uint32_t *)(a1 + 20) + 4 * v9);
          glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 36));
          *(uint16_t *)(v10 + 20) = v5;
          v8 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v11;
          if ( v11 != nullptr && __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
            break;
        }
        if ( ++v5 == 17 )
          goto LABEL_10;
      }
      ++v5;
      glitch::video::CMaterialRenderer::Destroy(v8);
      gll_operator_delete_arr((int)(uintptr_t)(v8));
    }
    while ( v5 != 17 );
LABEL_10:
    glitch::collada::CColladaDatabase::Destroy(v13);
    return *(uint16_t *)(a1 + 2 * (a3 + 16) + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRenderer::allocate  (binary VA: 0xe4bcc0)
// Original: glitch::video::CMaterialRenderer::allocate
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::video::CMaterialRenderer::allocate(volatile int32_t **a1, int a2, int16_t a3, char *s, uint32_t *a5, uint16_t a6, int *a7, int a8, uint16_t a9, char *a10)
{
  uint32_t *v10;
  int v11;
  uint16_t v12;
  int v13;
  uint8_t v14;
  int v15;
  int v16;
  int16_t v17;
  bool v18;
  size_t v19;
  volatile int32_t *v20;
  volatile int32_t *v21;
  int v23;
  int v24;
  int v25;
  uint32_t *v26;
  int v27;
  int v28;
  uint16_t v29;

  *a1 = nullptr;
  v26 = (uint32_t *)*a5;
  if ( a5 == (uint32_t *)*a5 )
  {
    v23 = 0;
    v13 = 0;
    v27 = 0;
    v25 = 0;
    v29 = 0;
  }
  else
  {
    v10 = (uint32_t *)*a5;
    v11 = 0;
    do
    {
      v10 = (uint32_t *)*v10;
      ++v11;
    }
    while ( a5 != v10 );
    v28 = v11;
    v12 = 0;
    LOWORD(v13) = 0;
    v29 = 0;
    do
    {
      v14 = *((uint8_t *)v26 + 16);
      v29 += v14;
      if ( v14 != 0 )
      {
        v24 = 56 * ((uint8_t)(v14 - 1) + 1);
        v15 = 0;
        do
        {
          v16 = v26[3] + v15;
          v15 += 56;
          v17 = *(uint16_t *)(v16 + 52);
          LOWORD(v13) = v17 + v13;
          v12 = *(uint16_t *)(*(uint32_t *)(v16 + 32) + 26) + *(uint16_t *)(*(uint32_t *)(v16 + 32) + 34) + v12 - v17;
        }
        while ( v15 != v24 );
      }
      v18 = a5 == (uint32_t *)*v26;
      v26 = (uint32_t *)*v26;
    }
    while ( !v18 );
    v23 = 56 * v29;
    v25 = 16 * v28;
    v27 = 2 * v12;
    v13 = (uint16_t)v13;
  }
  v19 = v25 + a8 + 16 * a6 + 45 + strlen(s) + v23 + 4 * ((v13 + a9 + v27 + 1) >> 1);
  v20 = (volatile int32_t *)sub_4EBDC0(v19);
  if ( v20 == nullptr )
    return a1;
  glitch::video::CMaterialRenderer::Construct((int)(uintptr_t)(v20), a2, a3, s, a5, v29, a6, a7, a8, a9, a10);
  __sync_add_and_fetch(v20, 1u);
  v21 = *a1;
  *a1 = v20;
  if ( v21 == nullptr || __sync_fetch_and_add(v21, 0xFFFFFFFF) != 1 )
    return a1;
  glitch::video::CMaterialRenderer::Destroy((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v21);
  gll_operator_delete_arr((int)(uintptr_t)(v21));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::clearParameters  (binary VA: 0xe4bf10)
// Original: glitch::video::CMaterial::clearParameters
// ----------------------------------------------------------------------------
void * glitch::video::CMaterial::clearParameters(glitch::video::CMaterial::Self *self)
{
  glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters(self);
  return memset((char *)self + 48, 0, *(uint32_t *)(*((uint32_t *)self + 1) + 20));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::init  (binary VA: 0xe4bf60)
// Original: glitch::video::CMaterial::init
// ----------------------------------------------------------------------------
void * glitch::video::CMaterial::init(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, void *src, int a3, char a4, int a5)
{
  int v5;
  char v6;
  void *result;
  char v8;

  v5 = *((uint32_t *)a1 + 1);
  v6 = a4;
  if ( *(uint16_t *)(v5 + 14) != 0 )
  {
    if ( a4 != 0 )
    {
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters(a1);
      v6 = a4;
    }
    v8 = v6;
    memcpy((char *)a1 + 48, src, *(uint32_t *)(v5 + 20));
    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::grabParameters(a1);
    v6 = v8;
  }
  result = (void *)(4 * *(uint8_t *)(v5 + 16));
  if ( a5 != 0 )
  {
    result = memcpy(*((void **)a1 + 8), *(const void **)(a5 + 32), (size_t)result);
    *((uint32_t *)a1 + 3) = -1;
    *((uint32_t *)a1 + 4) = 15;
  }
  else if ( v6 == 0 )
  {
    return memset(*((void **)a1 + 8), 0, 4 * *(uint8_t *)(v5 + 16));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::copyFrom  (binary VA: 0xe4c050)
// Original: glitch::video::CMaterial::copyFrom
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::copyFrom(int a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e4c050)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::reset  (binary VA: 0xe4c0f0)
// Original: glitch::video::CMaterial::reset
// ----------------------------------------------------------------------------
void * glitch::video::CMaterial::reset(int a1, int a2)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e4c0f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::Construct  (binary VA: 0xe4c160)
// Original: glitch::video::CMaterial::CMaterial
// ----------------------------------------------------------------------------
void * glitch::video::CMaterial::Construct(int a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, void *a5, int a6, int a7)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e4c160)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::Destroy  (binary VA: 0xe4c230)
// Original: glitch::video::CMaterial::~CMaterial
// ----------------------------------------------------------------------------
void glitch::video::CMaterial::Destroy(glitch::video::CMaterial::Self *self)
{
  int v1;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v2;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v3;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v4;

  glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters(self);
  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 12))(*((uint32_t *)self + 10));
  v2 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)self + 9);
  if ( v2 != nullptr && __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v2, v4);
  v3 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ****)self + 1);
  if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v3);
    gll_operator_delete_arr((int)(uintptr_t)(v3));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SDriverCacheAccess::removeUnused  (binary VA: 0xe4c2c0)
// Original: glitch::video::CMaterialRendererManager::SDriverCacheAccess::removeUnused
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CMaterialRendererManager::SDriverCacheAccess::removeUnused(glitch::video::CMaterialRendererManager::SDriverCacheAccess::Self *self)
{
  int v1;
  uint32_t *result;
  int v3;
  uint32_t *v4;
  int *v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int i;
  glitch::video::CMaterial::Self *v10;
  bool v11;
  int v12;
  int v13;
  int v14;
  glitch::video::CMaterial::Self *v15;
  uint32_t *v16;
  uint32_t **v17;
  uint32_t *v18;

  v1 = *((uint32_t *)self + 4);
  result = (uint32_t *)((char *)self + 12);
  v17 = (uint32_t **)((char *)self + 12);
  if ( v1 != 0 )
  {
    v18 = *((uint32_t **)self + 3);
    v3 = 0;
    while ( 1 )
    {
      result = &v18[v3];
      v4 = (uint32_t *)*result;
      if ( *result != 0 && result != v4 )
        break;
      if ( ++v3 == v1 )
      {
        v4 = *((uint32_t **)self + 3);
        break;
      }
    }
  }
  else
  {
    v4 = *((uint32_t **)self + 3);
    v18 = v4;
  }
LABEL_7:
  while ( v18 != v4 )
  {
    while ( 1 )
    {
      v12 = *((uint16_t *)v4 + 17);
      glf::SpinLock::Lock((volatile int32_t **)self + 9);
      v13 = *(uint32_t *)(*((uint32_t *)self + 5) + 4 * v12);
      glf::SpinLock::Unlock((glitch::video::CMaterialRendererManager::SDriverCacheAccess::Self *)((char *)self + 36));
      v5 = *(int **)(v13 + 12);
      if ( v5 != nullptr )
      {
        v6 = *v5;
        _mm_mfence();
        if ( v6 == 1 )
        {
          v10 = *(glitch::video::CMaterial::Self **)(v13 + 12);
          *(uint32_t *)(v13 + 12) = 0;
          if ( v10 != nullptr )
          {
            v11 = *(uint32_t *)v10 == 2;
            _mm_mfence();
            if ( v11 )
            {
              v15 = v10;
              glitch::video::CMaterial::removeFromRootSceneNode(v10);
              v10 = v15;
            }
            if ( __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
            {
              v14 = (int)(uintptr_t)(v10);
              glitch::video::CMaterial::Destroy(v10);
              gll_operator_delete_arr(v14);
            }
          }
        }
      }
      v4 = (uint32_t *)*v4;
      result = *v17;
      v7 = *((uint32_t *)self + 4);
      v16 = *v17;
      if ( v4 < *v17 )
        break;
      result = &result[v7 - 1];
      if ( v4 > result )
        break;
      v8 = v4 - v16;
      result = &v16[v8 + 1];
      for ( i = v8 + 1; v7 > i; ++result )
      {
        v4 = (uint32_t *)*result;
        if ( *result != 0 && result != v4 )
          goto LABEL_7;
        ++i;
      }
      v4 = *v17;
      if ( v18 == v16 )
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::Destroy  (binary VA: 0xe4c460)
// Original: glitch::video::CMaterialRendererManager::~CMaterialRendererManager
// ----------------------------------------------------------------------------
void glitch::video::CMaterialRendererManager::Destroy(glitch::video::CMaterialRendererManager::Self *self)
{
  unsigned int v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  unsigned int i;
  uint32_t *v10;

  v1 = *((uint32_t *)self + 4);
  v2 = *((uint32_t **)self + 3);
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = &v2[v3];
      v5 = (uint32_t *)*v4;
      if ( *v4 != 0 && v4 != v5 )
        break;
      if ( ++v3 == v1 )
        goto LABEL_18;
    }
  }
  else
  {
LABEL_18:
    v5 = *((uint32_t **)self + 3);
  }
  v10 = *((uint32_t **)self + 3);
LABEL_7:
  while ( v10 != v5 )
  {
    while ( 1 )
    {
      v6 = v5[6];
      if ( v6 != 0 )
      {
        *(uint32_t *)(v6 + 4) = 0;
        v2 = *((uint32_t **)self + 3);
        v1 = *((uint32_t *)self + 4);
      }
      v5 = (uint32_t *)*v5;
      if ( v5 < v2 || v5 > &v2[v1 - 1] )
        break;
      v7 = v5 - v2;
      v8 = &v2[v7 + 1];
      for ( i = v7 + 1; i < v1; ++v8 )
      {
        v5 = (uint32_t *)*v8;
        if ( *v8 != 0 && v8 != v5 )
          goto LABEL_7;
        ++i;
      }
      v5 = v2;
      if ( v10 == v2 )
        goto LABEL_16;
    }
  }
LABEL_16:
  glitch::video::CMaterialRendererManager::clearMaterialTechniqueMapRules(self);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::allocate  (binary VA: 0xe4c540)
// Original: glitch::video::CMaterial::allocate
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self ** glitch::video::CMaterial::allocate(glitch::video::CMaterial::Self **a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, int a4, void *a5, int a6, int a7)
{
  void *v7;
  int v8;
  glitch::video::CMaterial::Self *v9;
  bool v10;
  int v12;
  size_t v13;
  volatile int32_t *v14;

  *a1 = nullptr;
  v7 = a5;
  v12 = *((uint32_t *)*a2 + 5);
  v13 = glitch::video::CMaterial::getRenderStateBlockSize() + v12 + 4 * *((uint8_t *)*a2 + 16) + 52;
  v8 = sub_4EBDC0(v13);
  if ( v8 != 0 )
  {
    if ( a5 == nullptr )
      v7 = *((void **)*a2 + 9);
    v14 = (volatile int32_t *)v8;
    glitch::video::CMaterial::Construct(v8, a2, a3, a4, v7, a6, a7);
    __sync_add_and_fetch(v14, 1u);
    v9 = *a1;
    *a1 = (glitch::video::CMaterial::Self *)v14;
    if ( v9 != nullptr )
    {
      v10 = *(uint32_t *)v9 == 2;
      _mm_mfence();
      if ( v10 )
        glitch::video::CMaterial::removeFromRootSceneNode(v9);
      if ( __sync_fetch_and_add((volatile int32_t *)v9, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v9);
        gll_operator_delete_arr((int)(uintptr_t)(v9));
      }
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::allocate  (binary VA: 0xe4c670)
// Original: glitch::video::CMaterial::allocate
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self ** glitch::video::CMaterial::allocate(glitch::video::CMaterial::Self **a1, volatile int32_t **a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3, char a4)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (glitch::video::CMaterial::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e4c670)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::clone  (binary VA: 0xe4c700)
// Original: glitch::video::CMaterial::clone
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self ** glitch::video::CMaterial::clone(glitch::video::CMaterial::Self **self, const char *a2, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a3)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v3;

  v3 = a3;
  if ( a3 == nullptr && *((uint32_t *)a2 + 9) != 0 )
    v3 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)(*((uint32_t *)a2 + 9) + 4);
  glitch::video::CMaterial::allocate(
    self,
    (volatile int32_t **)a2 + 1,
    v3,
    (int)(uintptr_t)(a2 + 8),
    (void *)(a2 + 48),
    (int)(uintptr_t)(&a2[*(uint32_t *)(*((uint32_t *)a2 + 1) + 20) + 48]),
    (int)(uintptr_t)(a2));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::createMaterialInstance  (binary VA: 0xe4c790)
// Original: glitch::video::CMaterialRendererManager::createMaterialInstance
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self ** glitch::video::CMaterialRendererManager::createMaterialInstance(glitch::video::CMaterial::Self **a1, int a2, int a3, int a4, glitch::collada::CColladaFactory::Self *a5, glitch::core::detail::SSharedStringHeapEntry::SData::Self *a6)
{
  glitch::video::CMaterial::Self **v6;
  int v7;
  glitch::collada::CColladaFactory::Self *v8;
  int v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  uint16_t MaterialRenderer;
  int v12;
  int v13;
  glitch::video::CMaterialRenderer::Self **v14;
  int v15;
  glitch::video::CMaterialRenderer::Self *v16;
  glitch::video::CMaterial::Self *v17;
  glitch::video::CMaterial::Self *v18;
  bool v19;
  glitch::video::CMaterial::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v21;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v25;
  typedef glitch::video::CMaterial::Self *_g4_t_v26[10];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v23)) > _g4_s0 ? (0u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v24)) > _g4_s1 ? (4u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v25)) > _g4_s2 ? (8u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v26)) > _g4_s3 ? (24u + sizeof(_g4_t_v26)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 0u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);

  v26[6] = (glitch::video::CMaterial::Self *)&a1;
  v6 = a1;
  v7 = a2;
  v8 = a5;
  v24 = a3;
  v9 = a4;
  v10 = a6;
  *a1 = nullptr;
  v23 = v10;
  MaterialRenderer = glitch::video::CMaterialRendererManager::createMaterialRenderer(v7, v24, v9, v8);
  v12 = *(uint32_t *)(v7 + 20);
  v13 = *(uint32_t *)(v7 + 24) - v12;
  v14 = (glitch::video::CMaterialRenderer::Self **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( MaterialRenderer < (unsigned int)(v13 >> 2) )
  {
    v15 = *(uint32_t *)(v12 + 4 * MaterialRenderer);
    if ( v15 != 0 )
      v14 = (glitch::video::CMaterialRenderer::Self **)(v15 + 24);
  }
  v16 = *v14;
  v25 = *v14;
  if ( v25 == nullptr )
    return v6;
  __sync_add_and_fetch((volatile int32_t *)v16, 1u);
  glitch::video::CMaterial::allocate(v26, (volatile int32_t **)&v25, v23, 0);
  v17 = v26[0];
  if ( v26[0] != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v26[0], 1u);
  v18 = *v6;
  *v6 = v17;
  if ( v18 == nullptr )
    goto LABEL_11;
  v19 = *(uint32_t *)v18 == 2;
  _mm_mfence();
  if ( v19 )
    glitch::video::CMaterial::removeFromRootSceneNode(v18);
  if ( __sync_fetch_and_add((volatile int32_t *)v18, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterial::Destroy(v18);
    gll_operator_delete_arr((int)(uintptr_t)(v18));
    v20 = v26[0];
    if ( v26[0] == nullptr )
      goto LABEL_16;
  }
  else
  {
LABEL_11:
    v20 = v26[0];
    if ( v26[0] == nullptr )
      goto LABEL_16;
  }
  v19 = *(uint32_t *)v20 == 2;
  _mm_mfence();
  if ( v19 )
    glitch::video::CMaterial::removeFromRootSceneNode(v20);
  if ( __sync_fetch_and_add((volatile int32_t *)v20, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterial::Destroy(v20);
    gll_operator_delete_arr((int)(uintptr_t)(v20));
  }
LABEL_16:
  v21 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v25;
  if ( v25 == nullptr || __sync_fetch_and_add((volatile int32_t *)v25, 0xFFFFFFFF) != 1 )
    return v6;
  glitch::video::CMaterialRenderer::Destroy(v21);
  gll_operator_delete_arr((int)(uintptr_t)(v21));
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IShaderManager::removeAllBatchBakers  (binary VA: 0xe4c940)
// Original: glitch::video::IShaderManager::removeAllBatchBakers
// ----------------------------------------------------------------------------
int glitch::video::IShaderManager::removeAllBatchBakers(glitch::video::IShaderManager::Self *self)
{
  int v1;
  volatile int32_t *v2;
  glitch::video::CMaterial::Self *v3;
  bool v4;
  glitch::video::CMaterial::Self *v5;
  glitch::video::CMaterial::Self *v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  unsigned int i;
  volatile int32_t *v18;
  uint32_t *v19;
  uint16_t v20;

  v1 = *((uint32_t *)self + 11);
  v2 = *(volatile int32_t **)(v1 + 816);
  *(uint32_t *)(v1 + 816) = 0;
  if ( v2 != nullptr )
    sub_5459C0(v2);
  v3 = *(glitch::video::CMaterial::Self **)(v1 + 812);
  *(uint32_t *)(v1 + 812) = 0;
  if ( v3 != nullptr )
  {
    v4 = *(uint32_t *)v3 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v3);
    if ( __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v3);
      gll_operator_delete_arr((int)(uintptr_t)(v3));
    }
  }
  if ( *(uint32_t *)(v1 + 820) != 0 )
  {
    glitch::video::CMaterial::clearParameters(*(glitch::video::CMaterial::Self **)(v1 + 820));
    v5 = *(glitch::video::CMaterial::Self **)(v1 + 820);
    *(uint32_t *)(v1 + 820) = 0;
    if ( v5 != nullptr )
    {
      v4 = *(uint32_t *)v5 == 2;
      _mm_mfence();
      if ( v4 )
        glitch::video::CMaterial::removeFromRootSceneNode(v5);
      if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v5);
        gll_operator_delete_arr((int)(uintptr_t)(v5));
      }
    }
  }
  v6 = *(glitch::video::CMaterial::Self **)(v1 + 824);
  *(uint32_t *)(v1 + 824) = 0;
  if ( v6 != nullptr )
  {
    v4 = *(uint32_t *)v6 == 2;
    _mm_mfence();
    if ( v4 )
      glitch::video::CMaterial::removeFromRootSceneNode(v6);
    if ( __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v6);
      gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
  }
  *(uint8_t *)(v1 + 828) = -1;
  v7 = *((uint32_t *)self + 5);
  v8 = *((uint32_t **)self + 4);
  if ( v7 != 0 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = &v8[v9];
      v11 = (uint32_t *)*v10;
      if ( *v10 != 0 && v10 != v11 )
        break;
      if ( ++v9 == v7 )
        goto LABEL_39;
    }
  }
  else
  {
LABEL_39:
    v11 = *((uint32_t **)self + 4);
  }
  v19 = *((uint32_t **)self + 4);
  v20 = 0;
LABEL_25:
  while ( v19 != v11 )
  {
    while ( 1 )
    {
      v12 = v11[2];
      if ( v12 != 0 )
      {
        v13 = *(uint32_t *)(v12 + 4);
        _mm_mfence();
        if ( v13 == 1 )
        {
          v18 = (volatile int32_t *)v11[2];
          ++v20;
          v11[2] = 0;
          if ( v18 != nullptr )
            sub_5459C0(v18);
        }
        v8 = *((uint32_t **)self + 4);
        v7 = *((uint32_t *)self + 5);
      }
      v11 = (uint32_t *)*v11;
      if ( v11 < v8 || v11 > &v8[v7 - 1] )
        break;
      v14 = v11 - v8;
      v15 = &v8[v14 + 1];
      for ( i = v14 + 1; v7 > i; ++v15 )
      {
        v11 = (uint32_t *)*v15;
        if ( *v15 != 0 && v15 != v11 )
          goto LABEL_25;
        ++i;
      }
      v11 = v8;
      if ( v19 == v8 )
        return v20;
    }
  }
  return v20;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::clearUnusedInstance  (binary VA: 0xe4cb80)
// Original: glitch::video::CMaterialRendererManager::clearUnusedInstance
// ----------------------------------------------------------------------------
unsigned int glitch::video::CMaterialRendererManager::clearUnusedInstance(glitch::video::CMaterialRendererManager::Self *self, uint16_t a2)
{
  volatile int32_t **v2;
  int v3;
  unsigned int result;
  volatile int32_t *v5;
  bool v6;
  int *v7;
  int v8;
  glitch::video::CMaterial::Self *v9;
  glf::SpinLock::Self *v10;

  v2 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  v3 = *((uint32_t *)self + 5);
  result = ((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2;
  if ( a2 < result )
  {
    result = *(uint32_t *)(v3 + 4 * a2);
    if ( result != 0 )
      v2 = (volatile int32_t **)(result + 24);
  }
  v5 = *v2;
  if ( *v2 != nullptr )
  {
    __sync_add_and_fetch(v5, 1u);
    if ( __sync_fetch_and_add(v5, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v5);
      gll_operator_delete_arr((int)(uintptr_t)(v5));
      result = *v5;
      v6 = *v5 == 2;
      _mm_mfence();
      if ( !v6 )
      {
LABEL_7:
        if ( v5 == nullptr )
          return result;
        goto LABEL_8;
      }
    }
    else
    {
      result = *v5;
      v6 = *v5 == 2;
      _mm_mfence();
      if ( !v6 )
        goto LABEL_7;
    }
    glf::SpinLock::Lock((volatile int32_t **)self + 9);
    v10 = *(glf::SpinLock::Self **)(*((uint32_t *)self + 5) + 4 * a2);
    glf::SpinLock::Unlock((glitch::video::CMaterialRendererManager::Self *)((char *)self + 36));
    v7 = *((int **)v10 + 2);
    if ( v7 != nullptr )
    {
      v8 = *v7;
      _mm_mfence();
      if ( v8 == 1 )
      {
        v9 = *((glitch::video::CMaterial::Self **)v10 + 2);
        *((uint32_t *)v10 + 2) = 0;
        if ( v9 != nullptr )
        {
          v6 = *(uint32_t *)v9 == 2;
          _mm_mfence();
          if ( v6 )
            glitch::video::CMaterial::removeFromRootSceneNode(v9);
          if ( __sync_fetch_and_add((volatile int32_t *)v9, 0xFFFFFFFF) == 1 )
          {
            glitch::video::CMaterial::Destroy(v9);
            gll_operator_delete_arr((int)(uintptr_t)(v9));
          }
        }
      }
    }
LABEL_8:
    result = *v5;
    v6 = *v5 == 1;
    _mm_mfence();
    if ( v6 )
    {
      glf::SpinLock::Lock((volatile int32_t **)self + 9);
      return (unsigned int)(uintptr_t)(glf::SpinLock::Unlock((glitch::video::CMaterialRendererManager::Self *)((char *)self + 36)));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::clearUnusedInstances  (binary VA: 0xe4cce0)
// Original: glitch::video::CMaterialRendererManager::clearUnusedInstances
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CMaterialRendererManager::clearUnusedInstances(glitch::video::CMaterialRendererManager::Self *self)
{
  uint32_t *v1;
  int v2;
  uint32_t *result;
  uint32_t *v4;
  int v5;
  uint32_t *v6;
  unsigned int v7;
  int v8;
  unsigned int i;
  uint32_t *v10;

  v1 = (uint32_t *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  result = *((uint32_t **)self + 3);
  v10 = result;
  v4 = result;
  if ( v2 != 0 )
  {
    v5 = 0;
    while ( 1 )
    {
      result = (uint32_t *)(*((uint32_t *)self + 3) + 4 * v5);
      v4 = (uint32_t *)*result;
      if ( *result != 0 && result != v4 )
        break;
      if ( ++v5 == v2 )
      {
        v4 = *((uint32_t **)self + 3);
        break;
      }
    }
  }
LABEL_7:
  while ( v10 != v4 )
  {
    while ( 1 )
    {
      result = (uint32_t *)glitch::video::CMaterialRendererManager::clearUnusedInstance(self, *((uint16_t *)v4 + 17));
      v6 = (uint32_t *)*v1;
      v4 = (uint32_t *)*v4;
      v7 = *((uint32_t *)self + 4);
      if ( (unsigned int)(uintptr_t)(v4) < *v1 )
        break;
      result = &v6[v7 - 1];
      if ( v4 > result )
        break;
      v8 = v4 - v6;
      result = &v6[v8 + 1];
      for ( i = v8 + 1; i < v7; ++result )
      {
        v4 = (uint32_t *)*result;
        if ( *result != 0 && result != v4 )
          goto LABEL_7;
        ++i;
      }
      v4 = (uint32_t *)*v1;
      if ( v10 == v6 )
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::endMaterialRenderer  (binary VA: 0xe4cdc0)
// Original: glitch::video::CMaterialRendererManager::endMaterialRenderer
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::endMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::CMaterialRendererManager::SCreationContext::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e4cdc0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::createPinkWireFrameMaterialRenderer  (binary VA: 0xe4e210)
// Original: glitch::video::CMaterialRendererManager::createPinkWireFrameMaterialRenderer
// ----------------------------------------------------------------------------
glitch::video::CMaterialRendererManager::Self * glitch::video::CMaterialRendererManager::createPinkWireFrameMaterialRenderer(glitch::video::CMaterialRendererManager::Self *self, glitch::video::IVideoDriver::Self *a2, glitch::video::IVideoDriver::Self *a3, char *s)
{
  uint16_t v4;
  int v5;
  volatile int32_t **v6;
  int v7;
  volatile int32_t *v8;
  bool v9;
  typedef uint8_t _g4_t_v11[16];
  typedef char _g4_t_v12[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  *(uint32_t *)v12 = 0;
  v4 = glitch::video::CMaterialRendererManager::beginMaterialRenderer(
         a2,
         (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v12,
         a3,
         s,
         true);
  if ( *(uint32_t *)v12 != 0 )
  {
    glitch::video::CMaterialRendererManager::SCreationContext::createPinkWireFrameTechnique(
      (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v11,
      (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v12,
      "invalid");
    v4 = glitch::video::CMaterialRendererManager::endMaterialRenderer(
           (glitch::video::CMaterialRendererManager::Self *)(a2),
           (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v12);
  }
  v5 = *((uint32_t *)a2 + 5);
  v6 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( v4 < (unsigned int)(((int32_t)(*((uint32_t *)a2 + 6) - v5)) >> 2) )
  {
    v7 = *(uint32_t *)(v5 + 4 * v4);
    if ( v7 != 0 )
      v6 = (volatile int32_t **)(v7 + 24);
  }
  v8 = *v6;
  v9 = *v6 == nullptr;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(*v6);
  if ( !v9 )
    __sync_add_and_fetch(v8, 1u);
  glitch::video::CMaterialRendererManager::SCreationContext::Destroy((glitch::video::CMaterialRendererManager::SCreationContext::Self *)v12);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::cloneMaterialRenderer  (binary VA: 0xe4e2f0)
// Original: glitch::video::cloneMaterialRenderer
// ----------------------------------------------------------------------------
int glitch::video::cloneMaterialRenderer(glitch::video::CMaterialRenderer::Self **a1, uint8_t a2, glitch::video::CMaterialRendererManager::Self *a3, char **a4)
{
  char **v4;
  glitch::video::CMaterialRenderer::Self *v5;
  int v6;
  glitch::video::IVideoDriver::Self *v7;
  int v8;
  char *v9;
  uint16_t v10;
  int v11;
  glitch::core::Self *v12;
  int v13;
  glitch::core::Self *v14;
  glitch::core::Self *v15;
  unsigned int v16;
  int v17;
  int v18;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v19;
  uint16_t BindedLightCount;
  uint16_t v21; // di
  uint16_t v22;
  int v23;
  uint16_t *v24;
  int v25;
  int v26;
  int v27;
  uint16_t *v28;
  int v29;
  int v30;
  int v31;
  uint32_t *v33;
  typedef int _g4_t_v34;
  typedef uint16_t _g4_t_v35;
  typedef void *_g4_t_v36;
  typedef char *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int16_t _g4_t_v39;
  typedef int16_t _g4_t_v40;
  typedef glitch::video::CMaterialRendererManager::Self *_g4_t_v41;
  typedef uint8_t _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef glitch::video::CMaterialRenderer::Self **_g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef uint16_t *_g4_t_v52;
  typedef glitch::core::Self *_g4_t_v53;
  typedef glitch::core::Self *_g4_t_v54;
  typedef uint16_t _g4_t_v55;
  typedef uint16_t *_g4_t_v56;
  typedef uint16_t *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59[3];
  typedef uint32_t _g4_t_v60[7];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v34)) > _g4_s0 ? (0u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v35)) > _g4_s1 ? (0u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v36)) > _g4_s2 ? (0u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v37)) > _g4_s3 ? (8u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v38)) > _g4_s4 ? (12u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v39)) > _g4_s5 ? (16u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v40)) > _g4_s6 ? (16u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v41)) > _g4_s7 ? (32u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v42)) > _g4_s8 ? (36u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v43)) > _g4_s9 ? (40u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v44)) > _g4_s10 ? (40u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v45)) > _g4_s11 ? (44u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v46)) > _g4_s12 ? (44u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v47)) > _g4_s13 ? (48u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v48)) > _g4_s14 ? (52u + sizeof(_g4_t_v48)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v49)) > _g4_s15 ? (56u + sizeof(_g4_t_v49)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v50)) > _g4_s16 ? (56u + sizeof(_g4_t_v50)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v51)) > _g4_s17 ? (60u + sizeof(_g4_t_v51)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v52)) > _g4_s18 ? (60u + sizeof(_g4_t_v52)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v53)) > _g4_s19 ? (64u + sizeof(_g4_t_v53)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v54)) > _g4_s20 ? (64u + sizeof(_g4_t_v54)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v55)) > _g4_s21 ? (68u + sizeof(_g4_t_v55)) : _g4_s21,
    _g4_s23 = (68u + sizeof(_g4_t_v56)) > _g4_s22 ? (68u + sizeof(_g4_t_v56)) : _g4_s22,
    _g4_s24 = (68u + sizeof(_g4_t_v57)) > _g4_s23 ? (68u + sizeof(_g4_t_v57)) : _g4_s23,
    _g4_s25 = (72u + sizeof(_g4_t_v58)) > _g4_s24 ? (72u + sizeof(_g4_t_v58)) : _g4_s24,
    _g4_s26 = (76u + sizeof(_g4_t_v59)) > _g4_s25 ? (76u + sizeof(_g4_t_v59)) : _g4_s25,
    _g4_s27 = (88u + sizeof(_g4_t_v60)) > _g4_s26 ? (88u + sizeof(_g4_t_v60)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 0u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 0u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 0u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 16u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 40u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 44u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 48u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 52u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 56u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 56u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 60u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 60u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 64u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 64u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 68u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 68u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 68u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 72u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 76u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 88u);

  v60[3] = (uint32_t)(uintptr_t)(&a1);
  v4 = a4;
  v41 = a3;
  v49 = a1;
  v42 = a2;
  v5 = *a1;
  v6 = 12 * a2;
  v47 = *(uint32_t *)(*((uint32_t *)*a1 + 6) + v6 + 4);
  v59[0] = *(uint32_t *)(v47 + 32);
  if ( v59[0] != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v59[0] + 4), 1u);
    v5 = *v49;
    v47 = *(uint32_t *)(*((uint32_t *)*v49 + 6) + v6 + 4);
  }
  v37 = *v4;
  v7 = *((glitch::video::IVideoDriver::Self **)v5 + 1);
  v60[0] = 0;
  glitch::video::CMaterialRendererManager::beginMaterialRenderer(
    v41,
    (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v60,
    v7,
    v37,
    true);
  v8 = *(uint32_t *)(*((uint32_t *)*v49 + 6) + v6);
  v9 = nullptr;
  if ( v8 != 0 )
    v9 = (char *)(v8 + 4);
  glitch::video::CMaterialRendererManager::SCreationContext::beginTechnique(
    (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v60,
    v9,
    true);
  glitch::video::CMaterialRendererManager::SCreationContext::addRenderPass(
    (glitch::video::CMaterialRendererManager::SCreationState::Self **)v60,
    v59,
    (uint32_t *)v47,
    v47);
  v48 = 0;
  v10 = *((uint16_t *)*v49 + 7);
  v55 = v10;
  v51 = v10;
  v11 = ((v10 & 0x1F) != 0) + (v10 >> 5);
  if ( v11 != 0 )
  {
    v34 = 0;
    v33 = (uint32_t *)sub_4EBDC0(4 * v11);
    v48 = (int)(uintptr_t)(v33);
    do
    {
      if ( v33 != nullptr )
        *v33 = 0;
      ++v33;
      --v11;
    }
    while ( v11 != 0 );
  }
  v12 = *(glitch::core::Self **)(v47 + 36);
  v13 = (uint16_t)(*(uint16_t *)(v59[0] + 26)
                         + *(uint16_t *)(v59[0] + 34)
                         - *(uint16_t *)(v59[0] + 24)
                         - *(uint16_t *)(v59[0] + 32));
  if ( v12 != (glitch::core::Self *)((char *)v12 + 2 * v13) )
  {
    v53 = (glitch::core::Self *)((char *)v12 + 2 * v13);
    do
    {
      if ( *(int16_t *)v12 >= 0 )
        *(uint32_t *)(v48 + 4 * (*(uint16_t *)v12 >> 5)) |= 1u << (*(uint16_t *)v12 & 31);
      v12 = (glitch::core::Self *)((char *)v12 + 2);
    }
    while ( v53 != v12 );
  }
  v54 = nullptr;
  if ( v51 != 0 )
    v54 = (glitch::core::Self *)glitch::core::allocProcessBuffer(4 * v51, v34);
  v14 = v54;
  v15 = (glitch::core::Self *)((char *)v54 + 4 * v51);
  if ( v15 != v54 )
  {
    do
    {
      if ( v14 != nullptr )
        *(uint32_t *)v14 = 0;
      v14 = (glitch::core::Self *)((char *)v14 + 4);
    }
    while ( v15 != v14 );
  }
  if ( v55 != 0 )
  {
    v16 = 0;
    do
    {
      if ( ((1u << (v16 & 31)) & *(uint32_t *)(v48 + 4 * (v16 >> 5))) != 0 )
      {
        v17 = 0;
        if ( (uint16_t)v16 < *((uint16_t *)*v49 + 7) )
          v17 = *((uint32_t *)*v49 + 8) + 16 * v16;
        v45 = *(uint8_t *)(v17 + 8);
        v18 = *(uint32_t *)v17;
        v39 = *(uint16_t *)(v17 + 12);
        v38 = *(uint8_t *)(v17 + 9);
        v43 = *(uint32_t *)v17 + 4;
        v19 = nullptr;
        if ( v18 != 0 )
          v19 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v43;
        glitch::video::CMaterialRendererManager::SCreationContext::addParameter(
          &v58,
          (uint32_t **)v60,
          v19,
          v45,
          v38,
          v39);
        *((uint32_t *)v54 + v16) = v58;
      }
      ++v16;
    }
    while ( v55 > (uint16_t)v16 );
  }
  BindedLightCount = glitch::video::CMaterialRenderer::getBindedLightCount(*v49, v42, 0);
  glitch::video::CMaterialRendererManager::SCreationContext::endTechnique(
    (glitch::video::CMaterialRendererManager::SCreationContext::Self *)&v58,
    v60,
    0,
    BindedLightCount);
  v50 = v58;
  v21 = *(uint16_t *)(v47 + 48);
  v22 = *(uint16_t *)(v47 + 50);
  v52 = *(uint16_t **)(v47 + 40);
  v23 = v21;
  v46 = v22;
  v56 = &v52[2 * v21 + 2 * v22];
  if ( v52 != v56 )
  {
    v24 = *(uint16_t **)(v47 + 40);
    do
    {
      while ( 1 )
      {
        v25 = (int)*v24 >> 14;
        v44 = *v24 & 0x3FFF;
        v26 = *(uint8_t *)(*(uint32_t *)(v59[0] + 8 * v25 + 20) + 16 * v44 + 8);
        if ( (unsigned int)(v26 - 59) > 0xF )
          break;
        v24 += 2;
        if ( v56 == v24 )
          goto LABEL_31;
      }
      v27 = v24[1];
      v24 += 2;
      glitch::video::CMaterialRendererManager::SCreationContext::bindParameter(
        v60,
        *((uint32_t *)v54 + v27),
        v26,
        v50,
        0,
        v44,
        v25);
    }
    while ( v56 != v24 );
LABEL_31:
    v21 = *(uint16_t *)(v47 + 48);
    v22 = *(uint16_t *)(v47 + 50);
    v46 = v22;
    v23 = v21;
  }
  v28 = &v52[2 * v23 + 2 * v46];
  v57 = &v28[2
           * (uint16_t)(*(uint16_t *)(*(uint32_t *)(v47 + 32) + 26)
                              + *(uint16_t *)(*(uint32_t *)(v47 + 32) + 34)
                              - *(uint16_t *)(v47 + 52)
                              - v22
                              - v21)];
  while ( v57 != v28 )
  {
    while ( 1 )
    {
      v29 = (int)*v28 >> 14;
      v30 = *(uint8_t *)(*(uint32_t *)(v59[0] + 8 * v29 + 20) + 16 * (*v28 & 0x3FFF) + 8);
      if ( (unsigned int)(v30 - 59) > 0xF )
        break;
      v28 += 2;
      if ( v57 == v28 )
        goto LABEL_37;
    }
    v40 = *v28 & 0x3FFF;
    v35 = v28[1];
    v28 += 2;
    glitch::video::CMaterialRendererManager::SCreationContext::bindGlobalParameter(v60, v35, v30, v50, 0, v40, v29);
  }
LABEL_37:
  v31 = glitch::video::CMaterialRendererManager::endMaterialRenderer(
          v41,
          (glitch::video::CMaterialRendererManager::SCreationContext::Self *)v60);
  if ( v54 != nullptr )
    glitch::core::releaseProcessBuffer(v54, v36);
  if ( v48 != 0 )
    gll_operator_delete_arr(v48);
  glitch::video::CMaterialRendererManager::SCreationContext::Destroy((glitch::video::CMaterialRendererManager::SCreationContext::Self *)v60);
  if ( v59[0] != 0 )
    sub_5459C0((volatile int32_t *)v59[0]);
  return v31;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SDriverCacheAccess::set  (binary VA: 0xe4e780)
// Original: glitch::video::CMaterialRendererManager::SDriverCacheAccess::set
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SDriverCacheAccess::set(int a1, int *a2)
{
  int v2;
  glf::SpinLock::Self *v3;
  int v4;
  int v5;
  glitch::video::CMaterial::Self *v7;
  glitch::video::CMaterial::Self *v8;
  bool v9;
  glitch::video::CMaterial::Self *v10;
  typedef int *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef glitch::video::CMaterial::Self *_g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);

  v13[6] = (glitch::video::CMaterial::Self *)&a1;
  v2 = a1;
  v3 = (glf::SpinLock::Self *)(a1 + 36);
  v11 = a2;
  v12 = *(uint16_t *)(*(uint32_t *)(*a2 + 4) + 12);
  glf::SpinLock::Lock((volatile int32_t **)(a1 + 36));
  v4 = *(uint32_t *)(*(uint32_t *)(v2 + 20) + 4 * v12);
  glf::SpinLock::Unlock(v3);
  v5 = *(uint32_t *)(v4 + 12);
  if ( v5 != 0 )
  {
    glitch::video::CMaterial::copyFrom(v5, v11);
  }
  else
  {
    glitch::video::CMaterial::clone(v13, (const char *)*v11, nullptr);
    v7 = v13[0];
    if ( v13[0] != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v13[0], 1u);
    v8 = *(glitch::video::CMaterial::Self **)(v4 + 12);
    *(uint32_t *)(v4 + 12) = (uint32_t)(uintptr_t)(v7);
    if ( v8 != nullptr )
    {
      v9 = *(uint32_t *)v8 == 2;
      _mm_mfence();
      if ( v9 )
        glitch::video::CMaterial::removeFromRootSceneNode(v8);
      if ( __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v8);
        gll_operator_delete_arr((int)(uintptr_t)(v8));
      }
    }
    v10 = v13[0];
    if ( v13[0] != nullptr )
    {
      v9 = *(uint32_t *)v13[0] == 2;
      _mm_mfence();
      if ( v9 )
        glitch::video::CMaterial::removeFromRootSceneNode(v10);
      if ( __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v10);
        gll_operator_delete_arr((int)(uintptr_t)(v10));
      }
    }
  }
  return v4 + 12;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::getMaterialInstance  (binary VA: 0xe4e8d0)
// Original: glitch::video::CMaterialRendererManager::getMaterialInstance
// ----------------------------------------------------------------------------
glitch::video::CMaterial::Self ** glitch::video::CMaterialRendererManager::getMaterialInstance(glitch::video::CMaterial::Self **self, int a2, uint16_t a3, char a4)
{
  glitch::video::CMaterial::Self **v4;
  uint16_t v5;
  int v6;
  char v7;
  glf::SpinLock::Self *v8;
  int v9;
  volatile int32_t *v10;
  glitch::video::CMaterial::Self *v11;
  bool v12;
  int v14;
  int v15;
  glitch::video::CMaterialRenderer::Self **v16;
  glitch::video::CMaterialRenderer::Self *v17;
  glitch::video::CMaterial::Self *v18;
  glitch::video::CMaterial::Self *v19;
  glitch::video::CMaterial::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v21;
  volatile int32_t *v22;
  glitch::video::CMaterial::Self *v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint16_t _g4_t_v26;
  typedef int _g4_t_v27;
  typedef char _g4_t_v28;
  typedef glitch::video::CMaterialRenderer::Self *_g4_t_v29;
  typedef glitch::video::CMaterial::Self *_g4_t_v30[7];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v24)) > _g4_s0 ? (12u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v26)) > _g4_s2 ? (16u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v27)) > _g4_s3 ? (24u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (31u + sizeof(_g4_t_v28)) > _g4_s4 ? (31u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v29)) > _g4_s5 ? (32u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v30)) > _g4_s6 ? (48u + sizeof(_g4_t_v30)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 31u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 48u);

  v30[6] = (glitch::video::CMaterial::Self *)&self;
  v4 = self;
  v5 = a3;
  v6 = a2;
  v7 = a4;
  *self = nullptr;
  v28 = v7;
  if ( v5 != 0xFFFF )
  {
    v8 = (glf::SpinLock::Self *)(v6 + 36);
    v26 = v5;
    v24 = v6;
    glf::SpinLock::Lock((volatile int32_t **)(v6 + 36));
    v27 = *(uint32_t *)(*(uint32_t *)(v24 + 20) + 4 * v26);
    glf::SpinLock::Unlock(v8);
    v9 = v24;
    v10 = *(volatile int32_t **)(v27 + 8);
    if ( v10 != nullptr )
      __sync_add_and_fetch(v10, 1u);
    v11 = *v4;
    *v4 = (glitch::video::CMaterial::Self *)v10;
    if ( v11 != nullptr )
    {
      v12 = *(uint32_t *)v11 == 2;
      _mm_mfence();
      if ( v12 )
      {
        glitch::video::CMaterial::removeFromRootSceneNode(v11);
        v9 = v24;
      }
      if ( __sync_fetch_and_add((volatile int32_t *)v11, 0xFFFFFFFF) == 1 )
      {
        v25 = v9;
        glitch::video::CMaterial::Destroy(v11);
        gll_operator_delete_arr((int)(uintptr_t)(v11));
        v10 = (volatile int32_t *)*v4;
        v9 = v25;
      }
      else
      {
        v10 = (volatile int32_t *)*v4;
      }
    }
    if ( v10 != nullptr )
    {
      if ( v28 != 0 )
        glitch::video::CMaterial::reset((int)(uintptr_t)(v10), 0);
    }
    else
    {
      v14 = *(uint32_t *)(v9 + 20);
      if ( v26 >= (unsigned int)(((int32_t)(*(uint32_t *)(v9 + 24) - v14)) >> 2) )
      {
        v16 = (glitch::video::CMaterialRenderer::Self **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
      }
      else
      {
        v15 = *(uint32_t *)(v14 + 4 * v26);
        v16 = (glitch::video::CMaterialRenderer::Self **)(v15 + 24);
        if ( v15 == 0 )
          v16 = (glitch::video::CMaterialRenderer::Self **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
      }
      v17 = *v16;
      v29 = v17;
      if ( v17 != nullptr )
        __sync_add_and_fetch((volatile int32_t *)v17, 1u);
      glitch::video::CMaterial::allocate(v30, (volatile int32_t **)&v29, nullptr, 0);
      v18 = v30[0];
      if ( v30[0] != nullptr )
        __sync_add_and_fetch((volatile int32_t *)v30[0], 1u);
      v19 = *v4;
      *v4 = v18;
      if ( v19 != nullptr )
      {
        v12 = *(uint32_t *)v19 == 2;
        _mm_mfence();
        if ( v12 )
          glitch::video::CMaterial::removeFromRootSceneNode(v19);
        if ( __sync_fetch_and_add((volatile int32_t *)v19, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v19);
          gll_operator_delete_arr((int)(uintptr_t)(v19));
        }
      }
      v20 = v30[0];
      if ( v30[0] != nullptr )
      {
        v12 = *(uint32_t *)v30[0] == 2;
        _mm_mfence();
        if ( v12 )
          glitch::video::CMaterial::removeFromRootSceneNode(v20);
        if ( __sync_fetch_and_add((volatile int32_t *)v20, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v20);
          gll_operator_delete_arr((int)(uintptr_t)(v20));
        }
      }
      v21 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v29;
      if ( v29 != nullptr && __sync_fetch_and_add((volatile int32_t *)v29, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterialRenderer::Destroy(v21);
        gll_operator_delete_arr((int)(uintptr_t)(v21));
      }
      v22 = (volatile int32_t *)*v4;
      if ( *v4 != nullptr )
        __sync_add_and_fetch(v22, 1u);
      v23 = *(glitch::video::CMaterial::Self **)(v27 + 8);
      *(uint32_t *)(v27 + 8) = (uint32_t)(uintptr_t)(v22);
      if ( v23 != nullptr )
      {
        v12 = *(uint32_t *)v23 == 2;
        _mm_mfence();
        if ( v12 )
          glitch::video::CMaterial::removeFromRootSceneNode(v23);
        if ( __sync_fetch_and_add((volatile int32_t *)v23, 0xFFFFFFFF) == 1 )
        {
          glitch::video::CMaterial::Destroy(v23);
          gll_operator_delete_arr((int)(uintptr_t)(v23));
        }
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::copyParameter  (binary VA: 0xe4eb90)
// Original: glitch::video::copyParameter
// ----------------------------------------------------------------------------
int glitch::video::copyParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, uint16_t a2, uint32_t *a3, uint16_t a4)
{
  int v4;
  int v5;
  int v6;
  uint16_t v7;
  unsigned int v8;
  int *v10;
  int v11;
  int v12;
  typedef unsigned int _g4_t_v13;
  typedef unsigned int _g4_t_v14;
  typedef unsigned int _g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef unsigned int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef unsigned int _g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef void *_g4_t_v27[23];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v15)) > _g4_s2 ? (8u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v16)) > _g4_s3 ? (8u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v17)) > _g4_s4 ? (8u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v18)) > _g4_s5 ? (8u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v19)) > _g4_s6 ? (8u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v20)) > _g4_s7 ? (8u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v21)) > _g4_s8 ? (8u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v22)) > _g4_s9 ? (8u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v23)) > _g4_s10 ? (8u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v24)) > _g4_s11 ? (24u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v25)) > _g4_s12 ? (28u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v26)) > _g4_s13 ? (60u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v27)) > _g4_s14 ? (64u + sizeof(_g4_t_v27)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);

  v24 = 0;
  v4 = *(uint32_t *)(*a3 + 4);
  if ( a4 < *(uint16_t *)(v4 + 14) )
    v24 = *(uint32_t *)(v4 + 32) + 16 * a4;
  v5 = *((uint32_t *)*a1 + 1);
  v6 = 0;
  if ( a2 < *(uint16_t *)(v5 + 14) )
    v6 = *(uint32_t *)(v5 + 32) + 16 * a2;
  v7 = *(uint16_t *)(v24 + 12);
  if ( *(uint16_t *)(v6 + 12) <= v7 )
    v7 = *(uint16_t *)(v6 + 12);
  v25 = v7;
  if ( v7 != 0 )
  {
    v8 = 0;
    while ( 2 )
    {
      switch ( *(uint8_t *)(v24 + 9) )
      {
        case 1:
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(
            *a3,
            a4,
            v8,
            &v26);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(
            *a1,
            a2,
            v8,
            &v26);
          goto LABEL_11;
        case 2:
          v27[0] = nullptr;
          v27[1] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(
            *a3,
            a4,
            v8,
            v27);
          v22 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(
            *a1,
            a2,
            v22,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 3:
          memset(v27, 0, 12);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(
            *a3,
            a4,
            v8,
            v27);
          v21 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(
            *a1,
            a2,
            v21,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 4:
          memset(v27, 0, 16);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(
            *a3,
            a4,
            v8,
            v27);
          v20 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(
            *a1,
            a2,
            v20,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 5:
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_float_id_7a7507(
            *a3,
            a4,
            v8,
            &v26);
          v19 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
            *a1,
            a2,
            v19,
            &v26);
          if ( v25 > v8 )
            continue;
          return 1;
        case 6:
          v27[0] = nullptr;
          v27[1] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
            *a3,
            a4,
            v8,
            v27);
          v18 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
            *a1,
            a2,
            v18,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 7:
          memset(v27, 0, 12);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
            *a3,
            a4,
            v8,
            v27);
          v17 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
            *a1,
            a2,
            v17,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 8:
          memset(v27, 0, 16);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
            *a3,
            a4,
            v8,
            v27);
          v16 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(
            *a1,
            a2,
            v16,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 0xB:
          memset(v27, 0, 0x40u);
          v27[0] = (void *)1065353216;
          v27[5] = (void *)1065353216;
          v27[10] = (void *)1065353216;
          v27[15] = (void *)1065353216;
          v11 = *(uint32_t *)(*a3 + 4);
          if ( a4 < *(uint16_t *)(v11 + 14) )
          {
            v12 = *(uint32_t *)(v11 + 32) + 16 * a4;
            if ( v12 != 0 && *(uint8_t *)(v12 + 9) == 11 && *(uint16_t *)(v12 + 12) > v8 )
              sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(v12 + 4) + *a3 + 4 * v8 + 48), v27);
          }
          v23 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
            *a1,
            a2,
            v23,
            (const glitch::core::CMatrix4<float> *)v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
          v27[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
            *a3,
            a4,
            v8,
            v27);
          v15 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
            *a1,
            a2,
            v15,
            v27);
          sub_5ED480((int *)v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 0x11:
          v27[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
            *a3,
            a4,
            v8,
            v27);
          v14 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(
            *a1,
            a2,
            v14,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 0x12:
          memset(v27, 0, 12);
          v27[3] = (void *)1065353216;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(
            *a3,
            a4,
            v8,
            v27);
          v13 = v8++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(
            *a1,
            a2,
            v13,
            v27);
          if ( v25 > v8 )
            continue;
          return 1;
        case 0x13:
          v27[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(
            *a3,
            a4,
            v8,
            v27);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(
            *a1,
            a2,
            v8,
            v27);
          v10 = (int *)v27[0];
          if ( v27[0] == nullptr || __sync_fetch_and_add((volatile int32_t *)v27[0], 0xFFFFFFFF) != 1 )
            goto LABEL_11;
          sub_5ED480(v10 + 24);
          sub_5ED480(v10 + 23);
          if ( *((uint8_t *)v10 + 88) == 0 )
            sub_960FA0(v10[21]);
          v10[21] = 0;
          ++v8;
          opDelete(v10);
          if ( v25 <= v8 )
            return 1;
          continue;
        default:
LABEL_11:
          if ( v25 <= ++v8 )
            return 1;
          continue;
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::copyMaterialParameters  (binary VA: 0xe4f270)
// Original: glitch::video::copyMaterialParameters
// ----------------------------------------------------------------------------
int glitch::video::copyMaterialParameters(glitch::video::CMaterial::Self **a1, glitch::video::CMaterial::Self **a2)
{
  glitch::video::CMaterial::Self *v2;
  uint8_t Technique;
  int v4;
  glitch::video::CMaterial::Self *v5;
  int result;
  int v7;
  int v8;
  uint16_t v9;
  int v10;
  int v11;
  uint16_t v12; // bp
  int v13;
  int v14;
  uint16_t v15;
  int i;
  int v17;

  v2 = *a1;
  Technique = glitch::video::CMaterial::getTechnique(*a1);
  v4 = *(uint32_t *)(*((uint32_t *)v2 + 1) + 24);
  v5 = *a2;
  v14 = *(uint32_t *)(*(uint32_t *)(v4 + 12 * Technique + 4) + 36);
  v13 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)v5 + 1) + 24)
                              + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(*a2)
                              + 4)
                  + 36);
  v17 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)*a1 + 1) + 24)
                  + 12 * (uint8_t)glitch::video::CMaterial::getTechnique(*a1)
                  + 4);
  glitch::video::CMaterial::getTechnique(*a2);
  for ( i = 0; i != 2; ++i )
  {
    result = *(uint32_t *)(v17 + 32);
    v15 = *(uint16_t *)(result + 8 * i + 26) - *(uint16_t *)(result + 8 * i + 24);
    if ( v15 != 0 )
    {
      v7 = 0;
      do
      {
        v8 = *((uint32_t *)*a1 + 1);
        v9 = *(uint16_t *)(v14 + 2 * v7);
        v10 = 0;
        if ( v9 < *(uint16_t *)(v8 + 14) )
          v10 = *(uint32_t *)(v8 + 32) + 16 * v9;
        v11 = *((uint32_t *)*a2 + 1);
        v12 = *(uint16_t *)(v13 + 2 * v7);
        if ( v12 < *(uint16_t *)(v11 + 14) && v10 != 0 && *(uint32_t *)(v11 + 32) + 16 * v12 != 0 )
          glitch::video::copyParameter(a1, v9, a2, v12);
        ++v7;
      }
      while ( v15 > (uint16_t)v7 );
      result = 2 * (uint16_t)(v15 - 1) + 2;
      v14 += result;
      v13 += result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::copyGlobalParameter  (binary VA: 0xe4f3e0)
// Original: glitch::video::copyGlobalParameter
// ----------------------------------------------------------------------------
int glitch::video::copyGlobalParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a1, uint16_t a2, int16_t a3)
{
  int v3;
  int v4;
  uint16_t v5;
  unsigned int v6;
  int v7;
  int *v9;
  typedef unsigned int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef unsigned int _g4_t_v13;
  typedef unsigned int _g4_t_v14;
  typedef unsigned int _g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef unsigned int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef int _g4_t_ParameterDef;
  typedef unsigned int _g4_t_v22;
  typedef glitch::video::CGlobalMaterialParameterManager::Self *_g4_t_v23;
  typedef int _g4_t_v24;
  typedef void *_g4_t_v25[23];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v12)) > _g4_s2 ? (8u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v13)) > _g4_s3 ? (8u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v14)) > _g4_s4 ? (8u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v15)) > _g4_s5 ? (8u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v16)) > _g4_s6 ? (8u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v17)) > _g4_s7 ? (8u + sizeof(_g4_t_v17)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v18)) > _g4_s8 ? (8u + sizeof(_g4_t_v18)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v19)) > _g4_s9 ? (8u + sizeof(_g4_t_v19)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v20)) > _g4_s10 ? (8u + sizeof(_g4_t_v20)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_ParameterDef)) > _g4_s11 ? (28u + sizeof(_g4_t_ParameterDef)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v22)) > _g4_s12 ? (32u + sizeof(_g4_t_v22)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v23)) > _g4_s13 ? (36u + sizeof(_g4_t_v23)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v24)) > _g4_s14 ? (60u + sizeof(_g4_t_v24)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v25)) > _g4_s15 ? (64u + sizeof(_g4_t_v25)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_ParameterDef &ParameterDef = *reinterpret_cast<_g4_t_ParameterDef *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 60u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 64u);

  v3 = *((uint32_t *)*a1 + 1);
  v23 = *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v3 + 4) + 464);
  ParameterDef = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(v23, a3));
  v4 = 0;
  if ( a2 < *(uint16_t *)(v3 + 14) )
    v4 = *(uint32_t *)(v3 + 32) + 16 * a2;
  v5 = *(uint16_t *)(ParameterDef + 12);
  if ( *(uint16_t *)(v4 + 12) <= v5 )
    v5 = *(uint16_t *)(v4 + 12);
  v22 = v5;
  if ( v5 != 0 )
  {
    v6 = 0;
    while ( 2 )
    {
      switch ( *(uint8_t *)(ParameterDef + 9) )
      {
        case 1:
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_int_id_1312f9(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(&v24));
          v20 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(
            *a1,
            a2,
            v20,
            &v24);
          if ( v22 > v6 )
            continue;
          return 1;
        case 2:
          v25[0] = nullptr;
          v25[1] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_int_a96c77(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v19 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(
            *a1,
            a2,
            v19,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 3:
          memset(v25, 0, 12);
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_int_9639cc(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v18 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(
            *a1,
            a2,
            v18,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 4:
          memset(v25, 0, 16);
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_int_919deb(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v17 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(
            *a1,
            a2,
            v17,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 5:
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(&v24));
          v16 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
            *a1,
            a2,
            v16,
            &v24);
          if ( v22 > v6 )
            continue;
          return 1;
        case 6:
          v25[0] = nullptr;
          v25[1] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v15 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
            *a1,
            a2,
            v15,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 7:
          memset(v25, 0, 12);
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v14 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
            *a1,
            a2,
            v14,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 8:
          memset(v25, 0, 16);
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_float_151dd6(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v13 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(
            *a1,
            a2,
            v13,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 0xB:
          memset(v25, 0, 0x40u);
          v25[0] = (void *)1065353216;
          v25[5] = (void *)1065353216;
          v25[10] = (void *)1065353216;
          v25[15] = (void *)1065353216;
          v7 = (int)(uintptr_t)(glitch::video::CGlobalMaterialParameterManager::getParameterDef(v23, a3));
          if ( v7 != 0 && *(uint8_t *)(v7 + 9) == 11 && *(uint16_t *)(v7 + 12) > v6 )
            sub_DFEFB0(*(uint32_t **)(*((uint32_t *)v23 + 11) + *(uint32_t *)(v7 + 4) + 4 * v6), v25);
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
            *a1,
            a2,
            v6,
            (const glitch::core::CMatrix4<float> *)v25);
          goto LABEL_11;
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
          v25[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_ITex_c4ab82(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v12 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
            *a1,
            a2,
            v12,
            v25);
          sub_5ED480((int *)v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 0x11:
          v25[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColor_13ebcf(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v11 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(
            *a1,
            a2,
            v11,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 0x12:
          memset(v25, 0, 12);
          v25[3] = (void *)1065353216;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColorf_ccc399(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          v10 = v6++;
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(
            *a1,
            a2,
            v10,
            v25);
          if ( v22 > v6 )
            continue;
          return 1;
        case 0x13:
          v25[0] = nullptr;
          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_CLig_cc65c2(
            v23,
            a3,
            v6,
            (int)(uintptr_t)(v25));
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(
            *a1,
            a2,
            v6,
            v25);
          v9 = (int *)v25[0];
          if ( v25[0] == nullptr || __sync_fetch_and_add((volatile int32_t *)v25[0], 0xFFFFFFFF) != 1 )
            goto LABEL_11;
          sub_5ED480(v9 + 24);
          sub_5ED480(v9 + 23);
          if ( *((uint8_t *)v9 + 88) == 0 )
            sub_960FA0(v9[21]);
          v9[21] = 0;
          ++v6;
          opDelete(v9);
          if ( v22 <= v6 )
            return 1;
          continue;
        default:
LABEL_11:
          if ( v22 <= ++v6 )
            return 1;
          continue;
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::compareParameter  (binary VA: 0xe4faa0)
// Original: glitch::video::compareParameter
// ----------------------------------------------------------------------------
int glitch::video::compareParameter(uint32_t *a1, uint16_t a2, uint32_t *a3, uint16_t a4)
{
  int v4;
  int v5;
  int v6;
  int result;
  uint16_t v8; // si
  char v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29[16];
  typedef int _g4_t_v30[19];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v26)) > _g4_s1 ? (20u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v27)) > _g4_s2 ? (40u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v28)) > _g4_s3 ? (44u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v29)) > _g4_s4 ? (48u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (112u + sizeof(_g4_t_v30)) > _g4_s5 ? (112u + sizeof(_g4_t_v30)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 48u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);

  v26 = 0;
  v4 = *(uint32_t *)(*a3 + 4);
  if ( a4 < *(uint16_t *)(v4 + 14) )
    v26 = *(uint32_t *)(v4 + 32) + 16 * a4;
  v5 = 0;
  v6 = *(uint32_t *)(*a1 + 4);
  if ( a2 < *(uint16_t *)(v6 + 14) )
    v5 = *(uint32_t *)(v6 + 32) + 16 * a2;
  result = 0;
  v8 = *(uint16_t *)(v26 + 12);
  if ( v8 == *(uint16_t *)(v5 + 12) )
  {
    v9 = *(uint8_t *)(v26 + 9);
    if ( *(uint8_t *)(v5 + 9) == v9 )
    {
      if ( v8 == 0 )
        return 1;
      v25 = v8 - 1;
      v10 = 0;
      while ( 1 )
      {
        switch ( v9 )
        {
          case 1:
          case 4:
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(
              *a3,
              a4,
              v10,
              &v27);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(
              *a1,
              a2,
              v10,
              &v28);
            if ( v28 != v27 )
              return 0;
            goto LABEL_12;
          case 2:
            v29[0] = 0;
            v29[1] = 0;
            v12 = *a3;
            v30[0] = 0;
            v30[1] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(
              v12,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(
              *a1,
              a2,
              v10,
              v30);
            if ( v30[0] != v29[0] )
              return 0;
            if ( v30[1] == v29[1] )
              goto LABEL_12;
            return 0;
          case 3:
            memset(v29, 0, 12);
            v11 = *a3;
            memset(v30, 0, 12);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(
              v11,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(
              *a1,
              a2,
              v10,
              v30);
            if ( v30[0] != v29[0] || v30[1] != v29[1] )
              return 0;
            if ( v30[2] == v29[2] )
              goto LABEL_12;
            return 0;
          case 5:
            memset(v29, 0, 16);
            v19 = *a3;
            memset(v30, 0, 16);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(
              v19,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(
              *a1,
              a2,
              v10,
              v30);
            if ( v30[0] != v29[0] || v30[1] != v29[1] || v30[2] != v29[2] )
              return 0;
            if ( v30[3] == v29[3] )
              goto LABEL_12;
            return 0;
          case 6:
            v29[0] = 0;
            v29[1] = 0;
            v18 = *a3;
            v30[0] = 0;
            v30[1] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
              v18,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
              *a1,
              a2,
              v10,
              v30);
            if ( *(float *)v30 != *(float *)v29 )
              return 0;
            if ( *(float *)&v30[1] == *(float *)&v29[1] )
              goto LABEL_12;
            return 0;
          case 7:
            memset(v29, 0, 12);
            v17 = *a3;
            memset(v30, 0, 12);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
              v17,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
              *a1,
              a2,
              v10,
              v30);
            if ( *(float *)v30 != *(float *)v29 || *(float *)&v30[1] != *(float *)&v29[1] )
              return 0;
            if ( *(float *)&v30[2] == *(float *)&v29[2] )
              goto LABEL_12;
            return 0;
          case 8:
            memset(v29, 0, 16);
            v16 = *a3;
            memset(v30, 0, 16);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
              v16,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
              *a1,
              a2,
              v10,
              v30);
            if ( *(float *)v30 != *(float *)v29
              || *(float *)&v30[1] != *(float *)&v29[1]
              || *(float *)&v30[2] != *(float *)&v29[2] )
            {
              return 0;
            }
            if ( *(float *)&v30[3] == *(float *)&v29[3] )
              goto LABEL_12;
            return 0;
          case 11:
            memset(v29, 0, sizeof(v29));
            v29[0] = 1065353216;
            memset(v30, 0, 0x40u);
            v29[5] = 1065353216;
            v29[10] = 1065353216;
            v29[15] = 1065353216;
            v30[0] = 1065353216;
            v30[5] = 1065353216;
            v30[10] = 1065353216;
            v30[15] = 1065353216;
            v20 = *(uint32_t *)(*a3 + 4);
            if ( a4 < *(uint16_t *)(v20 + 14) )
            {
              v21 = *(uint32_t *)(v20 + 32) + 16 * a4;
              if ( v21 != 0 && *(uint8_t *)(v21 + 9) == 11 && v10 < *(uint16_t *)(v21 + 12) )
                sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(v21 + 4) + *a3 + 4 * v10 + 48), v29);
            }
            v22 = *(uint32_t *)(*a1 + 4);
            if ( a2 < *(uint16_t *)(v22 + 14) )
            {
              v23 = *(uint32_t *)(v22 + 32) + 16 * a2;
              if ( v23 != 0 && *(uint8_t *)(v23 + 9) == 11 && v10 < *(uint16_t *)(v23 + 12) )
                sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(v23 + 4) + *a1 + 4 * v10 + 48), v30);
            }
            v24 = 0;
            while ( *(float *)&v30[v24] == *(float *)&v29[v24] )
            {
              if ( ++v24 == 16 )
                goto LABEL_12;
            }
            return 0;
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
            v29[0] = 0;
            v30[0] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
              *a3,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
              *a1,
              a2,
              v10,
              v30);
            if ( v30[0] != v29[0] )
            {
              sub_5ED480(v30);
              sub_5ED480(v29);
              return 0;
            }
            sub_5ED480(v30);
            sub_5ED480(v29);
            goto LABEL_12;
          case 17:
            v29[0] = 0;
            v30[0] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
              *a3,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
              *a1,
              a2,
              v10,
              v30);
            if ( v30[0] == v29[0] )
              goto LABEL_12;
            return 0;
          case 18:
            memset(v29, 0, 12);
            v15 = *a3;
            v29[3] = 1065353216;
            memset(v30, 0, 12);
            v30[3] = 1065353216;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(
              v15,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(
              *a1,
              a2,
              v10,
              v30);
            if ( (float)(*(float *)v30 + 0.000001f) < *(float *)v29
              || *(float *)v29 < (float)(*(float *)v30 - 0.000001f)
              || (float)(*(float *)&v30[1] + 0.000001f) < *(float *)&v29[1]
              || *(float *)&v29[1] < (float)(*(float *)&v30[1] - 0.000001f)
              || (float)(*(float *)&v30[2] + 0.000001f) < *(float *)&v29[2]
              || *(float *)&v29[2] < (float)(*(float *)&v30[2] - 0.000001f)
              || (float)(*(float *)&v30[3] + 0.000001f) < *(float *)&v29[3] )
            {
              return 0;
            }
            if ( *(float *)&v29[3] >= (float)(*(float *)&v30[3] - 0.000001f) )
              goto LABEL_12;
            return 0;
          case 19:
            v29[0] = 0;
            v30[0] = 0;
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(
              *a3,
              a4,
              v10,
              v29);
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(
              *a1,
              a2,
              v10,
              v30);
            v13 = v30[0];
            if ( v30[0] != v29[0] )
            {
              boost::intrusive_ptr_video_CLight_ecd8ff::Destroy((boost::intrusive_ptr<glitch::video::CLight::Self> *)v30);
              boost::intrusive_ptr_video_CLight_ecd8ff::Destroy((boost::intrusive_ptr<glitch::video::CLight::Self> *)v29);
              return 0;
            }
            if ( v30[0] != 0 )
            {
              if ( __sync_fetch_and_add((volatile int32_t *)v30[0], 0xFFFFFFFF) == 1 )
              {
                sub_5ED480((int *)(v13 + 96));
                sub_5ED480((int *)(v13 + 92));
                if ( *(uint8_t *)(v13 + 88) == 0 )
                  sub_960FA0(*(uint32_t *)(v13 + 84));
                *(uint32_t *)(v13 + 84) = 0;
                opDelete((void *)v13);
              }
              v14 = v29[0];
              if ( v29[0] != 0 && __sync_fetch_and_add((volatile int32_t *)v29[0], 0xFFFFFFFF) == 1 )
              {
                sub_5ED480((int *)(v14 + 96));
                sub_5ED480((int *)(v14 + 92));
                if ( *(uint8_t *)(v14 + 88) == 0 )
                  sub_960FA0(*(uint32_t *)(v14 + 84));
                *(uint32_t *)(v14 + 84) = 0;
                opDelete((void *)v14);
              }
            }
LABEL_12:
            if ( v10 == v25 )
              return 1;
            ++v10;
            v9 = *(uint8_t *)(v26 + 9);
            break;
          default:
            goto LABEL_12;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::removeAll  (binary VA: 0xe50570)
// Original: glitch::video::CTextureManager::removeAll
// ----------------------------------------------------------------------------
int glitch::video::CTextureManager::removeAll(glitch::video::CTextureManager::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned int *v20;
  unsigned int v21;
  int v22;
  glitch::video::CTextureManager::Self *v23;
  char v24;
  glitch::video::ITexture::Self *v25;
  int v26;
  int v27;
  int v28;
  unsigned int *v29;
  unsigned int v30;
  typedef uint16_t _g4_t_v32;
  typedef glitch::video::CTextureManager::Self *_g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef unsigned int *_g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef int _g4_t_v37[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (14u + sizeof(_g4_t_v32)) > _g4_s0 ? (14u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v33)) > _g4_s1 ? (16u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v34)) > _g4_s2 ? (20u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v35)) > _g4_s3 ? (24u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v36)) > _g4_s4 ? (28u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v37)) > _g4_s5 ? (44u + sizeof(_g4_t_v37)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 14u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);

  v1 = *((uint32_t *)self + 18);
  *((uint32_t *)self + 18) = 0;
  v37[0] = v1;
  sub_5ED480(v37);
  v2 = *((uint32_t *)self + 19);
  *((uint32_t *)self + 19) = 0;
  v37[0] = v2;
  sub_5ED480(v37);
  v3 = *((uint32_t *)self + 20);
  *((uint32_t *)self + 20) = 0;
  v37[0] = v3;
  sub_5ED480(v37);
  v4 = *((uint32_t *)self + 21);
  *((uint32_t *)self + 21) = 0;
  v37[0] = v4;
  sub_5ED480(v37);
  v5 = *((uint32_t *)self + 22);
  *((uint32_t *)self + 22) = 0;
  v37[0] = v5;
  sub_5ED480(v37);
  v6 = *((uint32_t *)self + 23);
  *((uint32_t *)self + 23) = 0;
  v37[0] = v6;
  sub_5ED480(v37);
  v7 = *((uint32_t *)self + 24);
  *((uint32_t *)self + 24) = 0;
  v37[0] = v7;
  sub_5ED480(v37);
  v8 = *((uint32_t *)self + 25);
  *((uint32_t *)self + 25) = 0;
  v37[0] = v8;
  sub_5ED480(v37);
  v9 = *((uint32_t *)self + 26);
  *((uint32_t *)self + 26) = 0;
  v37[0] = v9;
  sub_5ED480(v37);
  v10 = *((uint32_t *)self + 27);
  *((uint32_t *)self + 27) = 0;
  v37[0] = v10;
  sub_5ED480(v37);
  v11 = *((uint32_t *)self + 28);
  *((uint32_t *)self + 28) = 0;
  v37[0] = v11;
  sub_5ED480(v37);
  v12 = *((uint32_t *)self + 29);
  *((uint32_t *)self + 29) = 0;
  v37[0] = v12;
  sub_5ED480(v37);
  v13 = *((uint32_t *)self + 30);
  *((uint32_t *)self + 30) = 0;
  v37[0] = v13;
  sub_5ED480(v37);
  v14 = *((uint32_t *)self + 31);
  *((uint32_t *)self + 31) = 0;
  v37[0] = v14;
  sub_5ED480(v37);
  v15 = *((uint32_t *)self + 32);
  *((uint32_t *)self + 32) = 0;
  v37[0] = v15;
  sub_5ED480(v37);
  v16 = *((uint32_t *)self + 33);
  *((uint32_t *)self + 33) = 0;
  v37[0] = v16;
  sub_5ED480(v37);
  v17 = *((uint32_t *)self + 4);
  v35 = (unsigned int *)((char *)self + 12);
  v18 = *((uint32_t *)self + 3);
  if ( v17 != 0 )
  {
    v19 = 0;
    while ( 1 )
    {
      v20 = (unsigned int *)(v18 + 4 * v19);
      v21 = *v20;
      if ( *v20 != 0 && v20 != (unsigned int *)v21 )
        break;
      if ( ++v19 == v17 )
        goto LABEL_21;
    }
  }
  else
  {
LABEL_21:
    v21 = *((uint32_t *)self + 3);
  }
  v22 = 0;
  v23 = self;
  while ( v18 != v21 )
  {
    v25 = *(glitch::video::ITexture::Self **)(v21 + 16);
    v26 = *(uint32_t *)(*((uint32_t *)v25 + 4) + 32);
    if ( v26 != 0 && (_mm_mfence(), v27 = *(uint32_t *)(v26 + 4), _mm_mfence(), v27 == 2) )
    {
      v32 = 2;
      if ( *(uint16_t *)(v26 + 32) == *(uint16_t *)(v21 + 26) )
      {
        v21 = *(uint32_t *)v21;
        v36 = *v35;
        v34 = *((uint32_t *)self + 4);
        if ( v21 >= *v35 && v21 <= *((uint32_t *)self + 3) + 4 * *((uint32_t *)self + 4) - 4 )
        {
          v28 = (int)(v21 - v36) >> 2;
          v29 = (unsigned int *)(v36 + 4 * v28 + 4);
          v30 = v28 + 1;
          if ( v34 <= v30 )
          {
LABEL_24:
            v21 = *v35;
          }
          else
          {
            while ( 1 )
            {
              v21 = *v29;
              if ( *v29 != 0 && v29 != (unsigned int *)v21 )
                break;
              ++v29;
              if ( v34 <= ++v30 )
                goto LABEL_24;
            }
          }
          v32 = 2;
        }
      }
    }
    else
    {
      v32 = 1;
    }
    v33 = v23;
    v24 = glitch::video::CTextureManager::removeTexture(v23, v25);
    v23 = v33;
    if ( v24 != 0 )
      v22 += v32;
    v18 = *((uint32_t *)v33 + 3);
  }
  return v22;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::Destroy  (binary VA: 0xe50830)
// Original: glitch::video::CTextureManager::~CTextureManager
// ----------------------------------------------------------------------------
void glitch::video::CTextureManager::Destroy(glitch::video::CTextureManager::Self *self)
{
  glitch::video::CTextureManager::Self *v1;
  int *v2;
  volatile int32_t **v3;
  volatile int32_t **v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  glitch::video::CTextureManager::Self *v7;
  int *v8;
  int v9;
  bool v10;
  int v11;
  int v12;
  glitch::video::CTextureManager::Self *v13;
  int v14;
  uint32_t **j;
  uint32_t *v16;
  uint32_t **v17;
  int v18;
  int i;

  glitch::video::CTextureManager::removeAll(self);
  glf::Mutex::Destroy((pthread_mutex_t **)self + 39);
  v1 = self;
  if ( *((uint32_t *)self + 38) != 0 )
  {
    sub_5459C0(*((volatile int32_t **)self + 38));
    v1 = self;
  }
  if ( *((uint32_t *)v1 + 34) != 0 )
    gll_operator_delete_arr(*((uint32_t *)v1 + 34));
  v2 = (int *)((char *)self + 136);
  if ( (char *)self + 72 != (char *)self + 136 )
  {
    do
      sub_5ED480(--v2);
    while ( (int *)((char *)self + 72) != v2 );
  }
  v3 = *((volatile int32_t ***)self + 16);
  v4 = *((volatile int32_t ***)self + 15);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
    v4 = *((volatile int32_t ***)self + 15);
  }
  if ( v4 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  v5 = *((volatile int32_t ***)self + 13);
  v6 = *((volatile int32_t ***)self + 12);
  if ( v5 != v6 )
  {
    do
    {
      if ( *v6 != nullptr )
        sub_5459C0(*v6);
      ++v6;
    }
    while ( v5 != v6 );
    v6 = *((volatile int32_t ***)self + 12);
  }
  if ( v6 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v6));
  v7 = self;
  if ( *((uint32_t *)self + 11) != 0 )
  {
    sub_5459C0(*((volatile int32_t **)self + 11));
    v7 = self;
  }
  if ( *((uint32_t *)v7 + 1) != 0 )
  {
    v8 = *((int **)v7 + 3);
    for ( i = *((uint32_t *)v7 + 4); i != 0; --i )
    {
      v9 = *v8;
      if ( (int *)*v8 != v8 )
      {
        v10 = *(uint8_t *)(v9 + 24) == 0;
        v11 = *(uint32_t *)v9;
        *(uint32_t *)v9 = 0;
        if ( v10 )
          goto LABEL_29;
LABEL_27:
        if ( *(uint32_t *)(v9 + 20) != 0 )
          opDeleteArray(*(void **)(v9 + 20));
        while ( 1 )
        {
LABEL_29:
          sub_5ED480((int *)(v9 + 16));
          v12 = *(uint32_t *)(v9 + 8);
          if ( (int *)(v12 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)            && __sync_fetch_and_add((volatile int32_t *)(v12 - 4), 0xFFFFFFFF) <= 0 )
          {
            gll_operator_delete_arr(v12 - 12);
          }
          gll_operator_delete_arr(v9);
          if ( v8 == (int *)v11 )
            break;
          v9 = v11;
          v10 = *(uint8_t *)(v11 + 24) == 0;
          v11 = *(uint32_t *)v11;
          *(uint32_t *)v9 = 0;
          if ( !v10 )
            goto LABEL_27;
        }
      }
      *v8 = (int)(uintptr_t)(v8);
      ++v8;
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  v13 = self;
  if ( *((uint32_t *)self + 5) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)self + 5));
    v13 = self;
  }
  v14 = *((uint32_t *)v13 + 4);
  for ( j = *((uint32_t ***)v13 + 3); v14 != 0; --v14 )
  {
    v16 = *j;
    if ( *j != (uint32_t *)(uintptr_t)(j) )
    {
      while ( 1 )
      {
        v17 = (uint32_t **)*v16;
        *v16 = 0;
        if ( j == v17 )
          break;
        v16 = (uint32_t *)(v17);
      }
    }
    *j = (uint32_t *)(j);
    ++j;
  }
  v18 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v18 != 0 )
    opDeleteArray((void *)(v18 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::load  (binary VA: 0xe52360)
// Original: glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::load
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::load(glitch::video::CMaterialRendererManager::SMaterialTechniqueMapsAccess::Self *self, glitch::video::CMaterialRendererManager::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e52360)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ILookupTableGenerator::generate  (binary VA: 0xe54040)
// Original: glitch::video::ILookupTableGenerator::generate
// ----------------------------------------------------------------------------
void glitch::video::ILookupTableGenerator::generate()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ILookupTableGenerator::updateHashName  (binary VA: 0xe54050)
// Original: glitch::video::ILookupTableGenerator::updateHashName
// ----------------------------------------------------------------------------
void glitch::video::ILookupTableGenerator::updateHashName()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IRenderTarget::Destroy  (binary VA: 0xe54060)
// Original: glitch::video::IRenderTarget::~IRenderTarget
// ----------------------------------------------------------------------------
void glitch::video::IRenderTarget::Destroy(glitch::video::IRenderTarget::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::hasTextureLoadInterface  (binary VA: 0xe54080)
// Original: glitch::video::IImageLoader::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::hasTextureLoadInterface()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::hasImageLoadInterface  (binary VA: 0xe54090)
// Original: glitch::video::IImageLoader::hasImageLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::hasImageLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::loadTextureHeader  (binary VA: 0xe540a0)
// Original: glitch::video::IImageLoader::loadTextureHeader
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::loadTextureHeader()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::loadTextureData  (binary VA: 0xe540b0)
// Original: glitch::video::IImageLoader::loadTextureData
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::loadTextureData()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::loadTextureData_eae540c0  (binary VA: 0xe540c0)
// Original: glitch::video::IImageLoader::loadTextureData
// ----------------------------------------------------------------------------
int glitch::video::IImageLoader::loadTextureData_eae540c0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::hasTextureLoadInterface  (binary VA: 0xe540d0)
// Original: glitch::video::CImageLoaderDDS::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderDDS::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::hasTextureLoadInterface  (binary VA: 0xe540e0)
// Original: glitch::video::CImageLoaderJPG::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::hasTextureLoadInterface  (binary VA: 0xe540f0)
// Original: glitch::video::CImageLoaderPng::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::hasTextureLoadInterface  (binary VA: 0xe54100)
// Original: glitch::video::CImageLoaderTGA::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderTGA::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPVR::hasTextureLoadInterface  (binary VA: 0xe54110)
// Original: glitch::video::CImageLoaderPVR::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPVR::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::Destroy  (binary VA: 0xe54120)
// Original: glitch::video::IImageLoader::~IImageLoader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::Destroy(glitch::video::IImageLoader::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::readAllImpl  (binary VA: 0xe54140)
// Original: glitch::video::CImageLoaderJPG::CDataReader::readAllImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::CDataReader::readAllImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::readNextFaceImpl  (binary VA: 0xe54150)
// Original: glitch::video::CImageLoaderJPG::CDataReader::readNextFaceImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::CDataReader::readNextFaceImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::hasTextureLoadInterface  (binary VA: 0xe54160)
// Original: glitch::video::CImageLoaderKTX::hasTextureLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::hasTextureLoadInterface()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::hasImageLoadInterface  (binary VA: 0xe54170)
// Original: glitch::video::CImageLoaderKTX::hasImageLoadInterface
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::hasImageLoadInterface()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::readAllImpl  (binary VA: 0xe54180)
// Original: glitch::video::CImageLoaderKTX::CDataReader::readAllImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::CDataReader::readAllImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::readNextFaceImpl  (binary VA: 0xe54190)
// Original: glitch::video::CImageLoaderKTX::CDataReader::readNextFaceImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::CDataReader::readNextFaceImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::readAllImpl  (binary VA: 0xe541a0)
// Original: glitch::video::CImageLoaderPng::CDataReader::readAllImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::CDataReader::readAllImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::readNextFaceImpl  (binary VA: 0xe541b0)
// Original: glitch::video::CImageLoaderPng::CDataReader::readNextFaceImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::CDataReader::readNextFaceImpl()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageWriter::Destroy  (binary VA: 0xe541c0)
// Original: glitch::video::IImageWriter::~IImageWriter
// ----------------------------------------------------------------------------
void glitch::video::IImageWriter::Destroy(glitch::video::IImageWriter::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Destroy  (binary VA: 0xe541e0)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::~CPackedContiguousMipmapChainDataReader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Destroy(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080828);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::Destroy  (binary VA: 0xe54210)
// Original: glitch::video::CImageLoaderPng::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPng::CDataReader::Destroy(glitch::video::CImageLoaderPng::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080B68);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::Destroy  (binary VA: 0xe54240)
// Original: glitch::video::CImageLoaderKTX::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderKTX::CDataReader::Destroy(glitch::video::CImageLoaderKTX::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080B28);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::Destroy  (binary VA: 0xe54270)
// Original: glitch::video::CImageLoaderJPG::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderJPG::CDataReader::Destroy(glitch::video::CImageLoaderJPG::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080AE8);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPVR::Destroy  (binary VA: 0xe542c0)
// Original: glitch::video::CImageWriterPVR::~CImageWriterPVR
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterPVR::Destroy(glitch::video::CImageWriterPVR::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::Destroy  (binary VA: 0xe542e0)
// Original: glitch::video::CImageWriterPNG::~CImageWriterPNG
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterPNG::Destroy(glitch::video::CImageWriterPNG::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterKTX::Destroy  (binary VA: 0xe54300)
// Original: glitch::video::CImageWriterKTX::~CImageWriterKTX
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterKTX::Destroy(glitch::video::CImageWriterKTX::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::Destroy  (binary VA: 0xe54320)
// Original: glitch::video::CImageWriterJPG::~CImageWriterJPG
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterJPG::Destroy(glitch::video::CImageWriterJPG::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterDDS::Destroy  (binary VA: 0xe54340)
// Original: glitch::video::CImageWriterDDS::~CImageWriterDDS
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterDDS::Destroy(glitch::video::CImageWriterDDS::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::Destroy  (binary VA: 0xe54360)
// Original: glitch::video::CImageLoaderTGA::~CImageLoaderTGA
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderTGA::Destroy(glitch::video::CImageLoaderTGA::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::Destroy  (binary VA: 0xe54380)
// Original: glitch::video::CImageLoaderDDS::~CImageLoaderDDS
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderDDS::Destroy(glitch::video::CImageLoaderDDS::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderDDS::Destroy_eae543a0  (binary VA: 0xe543a0)
// Original: glitch::video::CImageLoaderDDS::~CImageLoaderDDS
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderDDS::Destroy_eae543a0(glitch::video::CImageLoaderDDS::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderTGA::Destroy_eae543d0  (binary VA: 0xe543d0)
// Original: glitch::video::CImageLoaderTGA::~CImageLoaderTGA
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderTGA::Destroy_eae543d0(glitch::video::CImageLoaderTGA::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterDDS::Destroy_eae54400  (binary VA: 0xe54400)
// Original: glitch::video::CImageWriterDDS::~CImageWriterDDS
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterDDS::Destroy_eae54400(glitch::video::CImageWriterDDS::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterJPG::Destroy_eae54430  (binary VA: 0xe54430)
// Original: glitch::video::CImageWriterJPG::~CImageWriterJPG
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterJPG::Destroy_eae54430(glitch::video::CImageWriterJPG::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterKTX::Destroy_eae54460  (binary VA: 0xe54460)
// Original: glitch::video::CImageWriterKTX::~CImageWriterKTX
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterKTX::Destroy_eae54460(glitch::video::CImageWriterKTX::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPNG::Destroy_eae54490  (binary VA: 0xe54490)
// Original: glitch::video::CImageWriterPNG::~CImageWriterPNG
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterPNG::Destroy_eae54490(glitch::video::CImageWriterPNG::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageWriterPVR::Destroy_eae544c0  (binary VA: 0xe544c0)
// Original: glitch::video::CImageWriterPVR::~CImageWriterPVR
// ----------------------------------------------------------------------------
void glitch::video::CImageWriterPVR::Destroy_eae544c0(glitch::video::CImageWriterPVR::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageWriter::Destroy_eae54520  (binary VA: 0xe54520)
// Original: glitch::video::IImageWriter::~IImageWriter
// ----------------------------------------------------------------------------
void glitch::video::IImageWriter::Destroy_eae54520(glitch::video::IImageWriter::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::Destroy_eae54550  (binary VA: 0xe54550)
// Original: glitch::video::IImageLoader::~IImageLoader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::Destroy_eae54550(glitch::video::IImageLoader::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IRenderTarget::Destroy_eae54580  (binary VA: 0xe54580)
// Original: glitch::video::IRenderTarget::~IRenderTarget
// ----------------------------------------------------------------------------
void glitch::video::IRenderTarget::Destroy_eae54580(glitch::video::IRenderTarget::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::Destroy  (binary VA: 0xe545b0)
// Original: glitch::video::CDefaultTexturePolicy::~CDefaultTexturePolicy
// ----------------------------------------------------------------------------
void glitch::video::CDefaultTexturePolicy::Destroy(glitch::video::CDefaultTexturePolicy::Self *self)
{
  int *v1;

  v1 = *((int **)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080388);
  if ( v1 != nullptr )
  {
    if ( *v1 != 0 )
      gll_operator_delete_arr(*v1);
    opDelete(v1);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::setMipmapRange  (binary VA: 0xe54620)
// Original: glitch::video::CImageLoaderPng::CDataReader::setMipmapRange
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::CDataReader::setMipmapRange(int a1, int a2)
{
  int result;

  if ( *(uint8_t *)a2 == 0 )
    return glitch::video::IImageLoader::IDataReader::setMipmapRange(a1, (uint16_t *)a2);
  result = 0;
  if ( *(uint8_t *)(a2 + 1) == 1 )
    return glitch::video::IImageLoader::IDataReader::setMipmapRange(a1, (uint16_t *)a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::setMipmapRange  (binary VA: 0xe54660)
// Original: glitch::video::CImageLoaderJPG::CDataReader::setMipmapRange
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::CDataReader::setMipmapRange(int a1, int a2)
{
  int result;

  if ( *(uint8_t *)a2 == 0 )
    return glitch::video::IImageLoader::IDataReader::setMipmapRange(a1, (uint16_t *)a2);
  result = 0;
  if ( *(uint8_t *)(a2 + 1) == 1 )
    return glitch::video::IImageLoader::IDataReader::setMipmapRange(a1, (uint16_t *)a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::Destroy_eae546a0  (binary VA: 0xe546a0)
// Original: glitch::video::CImageLoaderJPG::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderJPG::CDataReader::Destroy_eae546a0(glitch::video::CImageLoaderJPG::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080AE8);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::Destroy_eae546f0  (binary VA: 0xe546f0)
// Original: glitch::video::CImageLoaderKTX::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderKTX::CDataReader::Destroy_eae546f0(glitch::video::CImageLoaderKTX::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080B28);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::Destroy_eae54740  (binary VA: 0xe54740)
// Original: glitch::video::CImageLoaderPng::CDataReader::~CDataReader
// ----------------------------------------------------------------------------
void glitch::video::CImageLoaderPng::CDataReader::Destroy_eae54740(glitch::video::CImageLoaderPng::CDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080B68);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Destroy_eae54790  (binary VA: 0xe54790)
// Original: glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::~CPackedContiguousMipmapChainDataReader
// ----------------------------------------------------------------------------
void glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Destroy_eae54790(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080828);
  glitch::video::IImageLoader::IDataReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CDefaultTexturePolicy::Destroy_eae547e0  (binary VA: 0xe547e0)
// Original: glitch::video::CDefaultTexturePolicy::~CDefaultTexturePolicy
// ----------------------------------------------------------------------------
void glitch::video::CDefaultTexturePolicy::Destroy_eae547e0(glitch::video::CDefaultTexturePolicy::Self *self)
{
  int *v1;

  v1 = *((int **)self + 2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080388);
  if ( v1 != nullptr )
  {
    if ( *v1 != 0 )
      gll_operator_delete_arr(*v1);
    opDelete(v1);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::setMipmapRange  (binary VA: 0xe54850)
// Original: glitch::video::CImageLoaderKTX::CDataReader::setMipmapRange
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::CDataReader::setMipmapRange(int a1, uint16_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e54850)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLinearLookupTableGenerator::Destroy  (binary VA: 0xe549f0)
// Original: glitch::video::CLinearLookupTableGenerator::~CLinearLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CLinearLookupTableGenerator::Destroy(glitch::video::CLinearLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::SShaderParameterDef::Destroy  (binary VA: 0xe54a60)
// Original: glitch::video::SShaderParameterDef::~SShaderParameterDef
// ----------------------------------------------------------------------------
void glitch::video::SShaderParameterDef::Destroy(glitch::core::detail::SSharedStringHeapEntry::SData::Self **self)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v1;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v2;

  v1 = *self;
  if ( *self != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
    glitch::core::detail::SSharedStringHeapEntry::SData::release(v1, v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ILookupTableGenerator::Destroy  (binary VA: 0xe54af0)
// Original: glitch::video::ILookupTableGenerator::~ILookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::ILookupTableGenerator::Destroy(glitch::video::ILookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExpLookupTableGenerator::Destroy  (binary VA: 0xe54b60)
// Original: glitch::video::CExpLookupTableGenerator::~CExpLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CExpLookupTableGenerator::Destroy(glitch::video::CExpLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPowLookupTableGenerator::Destroy  (binary VA: 0xe54bd0)
// Original: glitch::video::CPowLookupTableGenerator::~CPowLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CPowLookupTableGenerator::Destroy(glitch::video::CPowLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CLinearLookupTableGenerator::Destroy_eae54c40  (binary VA: 0xe54c40)
// Original: glitch::video::CLinearLookupTableGenerator::~CLinearLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CLinearLookupTableGenerator::Destroy_eae54c40(glitch::video::CLinearLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExpLookupTableGenerator::Destroy_eae54cb0  (binary VA: 0xe54cb0)
// Original: glitch::video::CExpLookupTableGenerator::~CExpLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CExpLookupTableGenerator::Destroy_eae54cb0(glitch::video::CExpLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExp2LookupTableGenerator::Destroy  (binary VA: 0xe54d20)
// Original: glitch::video::CExp2LookupTableGenerator::~CExp2LookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CExp2LookupTableGenerator::Destroy(glitch::video::CExp2LookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPowLookupTableGenerator::Destroy_eae54d90  (binary VA: 0xe54d90)
// Original: glitch::video::CPowLookupTableGenerator::~CPowLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CPowLookupTableGenerator::Destroy_eae54d90(glitch::video::CPowLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CAttenautionLookupTableGenerator::Destroy  (binary VA: 0xe54e00)
// Original: glitch::video::CAttenautionLookupTableGenerator::~CAttenautionLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CAttenautionLookupTableGenerator::Destroy(glitch::video::CAttenautionLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::ILookupTableGenerator::Destroy_eae54e70  (binary VA: 0xe54e70)
// Original: glitch::video::ILookupTableGenerator::~ILookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::ILookupTableGenerator::Destroy_eae54e70(glitch::video::ILookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CAttenautionLookupTableGenerator::Destroy_eae54ee0  (binary VA: 0xe54ee0)
// Original: glitch::video::CAttenautionLookupTableGenerator::~CAttenautionLookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CAttenautionLookupTableGenerator::Destroy_eae54ee0(glitch::video::CAttenautionLookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CExp2LookupTableGenerator::Destroy_eae54f50  (binary VA: 0xe54f50)
// Original: glitch::video::CExp2LookupTableGenerator::~CExp2LookupTableGenerator
// ----------------------------------------------------------------------------
void glitch::video::CExp2LookupTableGenerator::Destroy_eae54f50(glitch::video::CExp2LookupTableGenerator::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080980);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::pixel_format::getMipmapCount  (binary VA: 0xe55020)
// Original: glitch::video::pixel_format::getMipmapCount
// ----------------------------------------------------------------------------
unsigned int glitch::video::pixel_format::getMipmapCount(glitch::video::pixel_format::Self *self, unsigned int a2, unsigned int a3)
{
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int i;
  unsigned int v7;
  unsigned int result;
  unsigned int v9;
  unsigned int v10;

  v3 = a3;
  v4 = (unsigned int)(uintptr_t)(self);
  v5 = a2;
  for ( i = 0xFFFFFFFF; v3 != 0; v3 >>= 1 )
    ++i;
  v7 = 0xFFFFFFFF;
  if ( a2 != 0 )
  {
    do
    {
      ++v7;
      v5 >>= 1;
    }
    while ( v5 != 0 );
  }
  result = 0;
  if ( self != nullptr )
  {
    v9 = 0xFFFFFFFF;
    do
    {
      ++v9;
      v4 >>= 1;
    }
    while ( v4 != 0 );
    if ( v9 >= v7 )
    {
      if ( v9 < i )
        v9 = i;
      return v9 + 1;
    }
    else
    {
      v10 = i;
      if ( v7 >= i )
        v10 = v7;
      return v10 + 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::findTexture  (binary VA: 0xe55090)
// Original: glitch::video::CTextureManager::findTexture
// ----------------------------------------------------------------------------
glitch::video::CTextureManager::Self * glitch::video::CTextureManager::findTexture(glitch::video::CTextureManager::Self *self, pthread_mutex_t **a2, char *s1)
{
  int v3;
  char *v4;
  unsigned int v5;
  char *v6;
  int v7;
  int v8;
  pthread_mutex_t **v9;
  pthread_mutex_t *lock;
  int *v11;
  pthread_mutex_t *v12;
  int v13;
  int v14;
  bool v15;
  unsigned int v17;
  pthread_mutex_t **v18;
  pthread_mutex_t *v19;

  v3 = 0;
  v18 = a2 + 39;
  glf::Mutex::Lock(a2 + 39);
  v4 = &s1[strlen(s1)];
  v5 = 0;
  if ( s1 != v4 )
  {
    v6 = s1;
    do
    {
      v7 = *v6++;
      v5 ^= (v5 << 6) + (v5 >> 2) - 1640531527 + v7;
    }
    while ( v6 != v4 );
    v3 = 4 * (v5 & ((unsigned int)(uintptr_t)a2[4] - 1));
  }
  v8 = 0xFFFF;
  v19 = a2[3];
  if ( a2[1] != nullptr )
  {
    v9 = (pthread_mutex_t **)((char *)v19 + v3);
    lock = *v9;
    if ( v9 != (pthread_mutex_t **)*v9 )
    {
      while ( ((int32_t *)(lock))[1] != v5 || strcmp(s1, *(const char * const *)((const uint8_t *)lock + 20)) != 0 )
      {
        lock = (pthread_mutex_t *)((int32_t *)(lock))[0];
        if ( v9 == (pthread_mutex_t **)lock )
          goto LABEL_19;
      }
      if ( v19 != lock )
      {
        v8 = *(const uint16_t *)((const uint8_t *)lock + 26);
        goto LABEL_13;
      }
LABEL_19:
      v8 = 0xFFFF;
    }
  }
LABEL_13:
  v17 = v8;
  glf::Mutex::Unlock(v18);
  glf::Mutex::Lock(v18);
  v11 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
  v12 = a2[5];
  if ( v17 < ((char *)a2[6] - (char *)v12) >> 2 )
  {
    v13 = *(&((int32_t *)(v12))[0] + v17);
    if ( v13 != 0 )
      v11 = (int *)(v13 + 16);
  }
  v14 = *v11;
  v15 = *v11 == 0;
  *(uint32_t *)self = *v11;
  if ( !v15 )
    __sync_add_and_fetch((volatile int32_t *)(v14 + 4), 1u);
  glf::Mutex::Unlock(v18);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CGlobalMaterialParameterManager::getParameterDef  (binary VA: 0xe551e0)
// Original: glitch::video::CGlobalMaterialParameterManager::getParameterDef
// ----------------------------------------------------------------------------
uint32_t * glitch::video::CGlobalMaterialParameterManager::getParameterDef(glitch::video::CGlobalMaterialParameterManager::Self *self, uint16_t a2)
{
  int v2;
  uint32_t *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = (uint32_t *)(&glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties::Self,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::Invalid);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      result = (uint32_t *)(v4 + 12);
  }
  if ( *result == 0 )
    return nullptr;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::renderpass::SRenderState::serializeAttributes  (binary VA: 0xe552a0)
// Original: glitch::video::detail::renderpass::SRenderState::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::detail::renderpass::SRenderState::serializeAttributes(glitch::video::detail::renderpass::SRenderState::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e552a0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationState::makeTechnique  (binary VA: 0xe55920)
// Original: glitch::video::CMaterialRendererManager::SCreationState::makeTechnique
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationState::makeTechnique(glitch::video::CMaterialRendererManager::SCreationState::Self *self)
{
  glitch::video::CMaterialRendererManager::SCreationState::Self *v1;
  int v2;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v3;
  int v4;
  uint32_t *v6;
  uint32_t *v7;
  char v8;
  int v9;
  char *v10;
  char *v11;
  uint8_t v12; // si
  char *v13;
  int v14;
  int v15;
  volatile int32_t *v16;
  bool v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v18;
  char *v19;
  glitch::video::CMaterialRendererManager::SCreationState::Self *v20;
  glitch::video::CMaterialRendererManager::SCreationState::Self *v21;
  glitch::video::CMaterialRendererManager::SCreationState::Self *v22;
  glitch::video::CMaterialRendererManager::SCreationState::Self *v23;
  int v24;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v25;
  typedef glitch::core::Self *_g4_t_v26;
  typedef bool _g4_t_v27;
  typedef int _g4_t_v28;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v32;
  typedef bool _g4_t_v33;
  typedef bool _g4_t_v34;
  typedef int _g4_t_v35;
  typedef glitch::video::CMaterialRendererManager::SCreationState::Self *_g4_t_v36;
  typedef uint8_t _g4_t_isProcessBufferHeapExcessEnabled;
  typedef glitch::video::SRenderPass::Self *_g4_t_v38;
  typedef volatile int32_t *_g4_t_v39[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v27)) > _g4_s1 ? (4u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v28)) > _g4_s2 ? (4u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v29)) > _g4_s3 ? (4u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v30)) > _g4_s4 ? (4u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v31)) > _g4_s5 ? (4u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v32)) > _g4_s6 ? (4u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v33)) > _g4_s7 ? (8u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v34)) > _g4_s8 ? (8u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v35)) > _g4_s9 ? (16u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v36)) > _g4_s10 ? (16u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (27u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) > _g4_s11 ? (27u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v38)) > _g4_s12 ? (28u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v39)) > _g4_s13 ? (32u + sizeof(_g4_t_v39)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 4u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 4u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 16u);
  _g4_t_isProcessBufferHeapExcessEnabled &isProcessBufferHeapExcessEnabled = *reinterpret_cast<_g4_t_isProcessBufferHeapExcessEnabled *>(_g4_sf + 27u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);

  v1 = self;
  if ( *((uint32_t *)self + 2) != 0 )
  {
    isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(v26);
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), v27);
    if ( *((uint32_t *)self + 12) != 0 )
    {
      v35 = *((uint32_t *)self + 12);
      v6 = (uint32_t *)glitch::core::allocProcessBuffer(0xCu, v28);
      if ( v6 != (uint32_t *)-8 )
        v6[2] = glitch::core::allocProcessBuffer(56 * v35, v30);
      v7 = *((uint32_t **)self + 17);
      *v6 = (uint32_t)(uintptr_t)((char *)self + 64);
      v6[1] = (uint32_t)(uintptr_t)(v7);
      *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(v6);
      v8 = 0;
      *v7 = (uint32_t)(uintptr_t)(v6);
      v9 = *((uint32_t *)self + 17);
      ++*((uint32_t *)self + 15);
      v10 = (char *)self + 52;
      v38 = *(glitch::video::SRenderPass::Self **)(v9 + 8);
      v11 = *((char **)self + 13);
      if ( v11 != (char *)self + 52 )
      {
        v12 = 0;
        do
        {
          v13 = (char *)v38 + 56 * v12;
          if ( v13 != nullptr )
          {
            *(uint32_t *)v13 = *((uint32_t *)v11 + 2);
            *((uint32_t *)v13 + 1) = *((uint32_t *)v11 + 3);
            *((uint32_t *)v13 + 2) = *((uint32_t *)v11 + 4);
            *((uint32_t *)v13 + 3) = *((uint32_t *)v11 + 5);
            *((uint32_t *)v13 + 4) = *((uint32_t *)v11 + 6);
            *((uint32_t *)v13 + 5) = *((uint32_t *)v11 + 7);
            *((uint32_t *)v13 + 6) = *((uint32_t *)v11 + 8);
            *((uint32_t *)v13 + 7) = *((uint32_t *)v11 + 9);
            v14 = *((uint32_t *)v11 + 10);
            *((uint32_t *)v13 + 8) = v14;
            if ( v14 != 0 )
              __sync_add_and_fetch((volatile int32_t *)(v14 + 4), 1u);
            *((uint32_t *)v13 + 9) = *((uint32_t *)v11 + 11);
            *((uint32_t *)v13 + 10) = *((uint32_t *)v11 + 12);
            *((uint32_t *)v13 + 11) = *((uint32_t *)v11 + 13);
            *((uint16_t *)v13 + 24) = *((uint16_t *)v11 + 28);
            *((uint16_t *)v13 + 25) = *((uint16_t *)v11 + 29);
            *((uint16_t *)v13 + 26) = *((uint16_t *)v11 + 30);
            v13[54] = v11[62];
            v13[55] = v11[63];
          }
          v11 = *(char **)v11;
          ++v12;
        }
        while ( v10 != v11 );
        v8 = v12;
        v1 = self;
      }
      glitch::video::STechnique::Construct(
        (glitch::video::STechnique::Self *)v39,
        (volatile int32_t **)v1 + 2,
        v8,
        v38);
      v15 = glitch::core::allocProcessBuffer(0x14u, v31);
      if ( v15 != -8 )
      {
        v16 = v39[0];
        v17 = v39[0] == nullptr;
        *(volatile int32_t **)(v15 + 8) = v39[0];
        if ( !v17 )
          __sync_add_and_fetch(v16, 1u);
        *(volatile int32_t **)(v15 + 12) = v39[1];
        *(uint16_t *)(v15 + 16) = (uint16_t)(uintptr_t)(v39[2]);
      }
      sub_1901920(v15, (char *)v1 + 12);
      v18 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v39[0];
      if ( v39[0] != nullptr && __sync_fetch_and_add(v39[0], 0xFFFFFFFF) == 1 )
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v18, v32);
      v19 = *((char **)v1 + 13);
      ++*((uint8_t *)v1 + 72);
      if ( v10 != v19 )
      {
        v20 = v1;
        v21 = (glitch::video::CMaterialRendererManager::SCreationState::Self *)v19;
        v22 = v20;
        while ( 1 )
        {
          v23 = *(glitch::video::CMaterialRendererManager::SCreationState::Self **)v21;
          v36 = v22;
          glitch::video::SRenderPass::Destroy((volatile int32_t **)v21 + 2);
          v22 = v36;
          *(uint32_t *)v21 = *((uint32_t *)v36 + 5);
          *((uint32_t *)v36 + 5) = (uint32_t)(uintptr_t)(v21);
          if ( (glitch::video::CMaterialRendererManager::SCreationState::Self *)((char *)self + 52) == v23 )
            break;
          v21 = v23;
        }
        v10 = (char *)self + 52;
        v1 = v36;
      }
      *((uint32_t *)v1 + 13) = (uint32_t)(uintptr_t)(v10);
      *((uint32_t *)v1 + 14) = (uint32_t)(uintptr_t)(v10);
      *((uint32_t *)v1 + 12) = 0;
      v24 = (int)(uintptr_t)(glitch::core::detail::SSharedStringHeapEntry::SData::get(nullptr, (const char *)&dword_0 + 1, v34));
      v25 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v1 + 2);
      *((uint32_t *)v1 + 2) = v24;
      if ( v25 != nullptr && __sync_fetch_and_add((volatile int32_t *)v25, 0xFFFFFFFF) == 1 )
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v25, v29);
      v4 = *((uint32_t *)v1 + 4) + 8;
    }
    else
    {
      v2 = (int)(uintptr_t)(glitch::core::detail::SSharedStringHeapEntry::SData::get(nullptr, (const char *)&dword_0 + 1, v33));
      v3 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)self + 2);
      *((uint32_t *)self + 2) = v2;
      v4 = 0;
      if ( v3 != nullptr && __sync_fetch_and_add((volatile int32_t *)v3, 0xFFFFFFFF) == 1 )
        glitch::core::detail::SSharedStringHeapEntry::SData::release(v3, v29);
    }
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, (bool)v29);
    return v4;
  }
  else
  {
    glitch::os::Printer::log((int)(uintptr_t)("Ending an inexisting technique definition"), 3);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderPng::CDataReader::readNextImageImpl  (binary VA: 0xe55c00)
// Original: glitch::video::CImageLoaderPng::CDataReader::readNextImageImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderPng::CDataReader::readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e55c00)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderJPG::CDataReader::readNextImageImpl  (binary VA: 0xe55d60)
// Original: glitch::video::CImageLoaderJPG::CDataReader::readNextImageImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderJPG::CDataReader::readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e55d60)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::readImageSize  (binary VA: 0xe55ef0)
// Original: glitch::video::CImageLoaderKTX::CDataReader::readImageSize
// ----------------------------------------------------------------------------
uint32_t glitch::video::CImageLoaderKTX::CDataReader::readImageSize(int a1, int a2)
{
  return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e55ef0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CImageLoaderKTX::CDataReader::readNextImageImpl  (binary VA: 0xe55f80)
// Original: glitch::video::CImageLoaderKTX::CDataReader::readNextImageImpl
// ----------------------------------------------------------------------------
int glitch::video::CImageLoaderKTX::CDataReader::readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4)
{
  int v4;
  uint8_t v5;
  uint8_t v6;
  int v7;
  int v8;
  char v10;
  char v11;
  int32_t ImageSize;
  int v13;
  int v14;
  uint8_t v15;
  uint8_t v16;

  v4 = 0;
  v5 = *(uint8_t *)(a1 + 36);
  v15 = v5;
  if ( v5 != *(uint8_t *)(a1 + 21) )
  {
    v16 = *(uint8_t *)(a1 + 37);
    v14 = *(uint32_t *)(a1 + 32);
    v13 = *(uint32_t *)(a1 + 4);
    *a3 = v16;
    v6 = v5 - *(uint8_t *)(a1 + 20);
    *a4 = v6;
    v7 = G4_VCALL<int>(a2, 8, *a3, v6);
    a2[1] = v7;
    v8 = G4_VCALL<int>(v13, 12, v7, v14);
    v4 = 0;
    if ( v8 == v14 )
    {
      if ( ((unsigned int)((v8 + 3) >> 31) >> 30) - ((((unsigned int)((v8 + 3) >> 31) >> 30) + (uint8_t)v8 + 3) & 3) == -3
        || (v11 = G4_VCALL<int>(v13, 24, ((unsigned int)((v8 + 3) >> 31) >> 30)
                  - ((((unsigned int)((v8 + 3) >> 31) >> 30) + (uint8_t)v8 + 3) & 3)
                  + 3, 1),
            v4 = 0,
            v11 != 0) )
      {
        *a3 = v16;
        *a4 = v15 - *(uint8_t *)(a1 + 20);
        v10 = v16 + 1;
        if ( (uint8_t)(v16 + 1) == *(uint32_t *)(*(uint32_t *)(a1 + 28) + 52) )
        {
          ++v15;
          v10 = 0;
          if ( v15 < *(uint8_t *)(a1 + 21) )
          {
            ImageSize = glitch::video::CImageLoaderKTX::CDataReader::readImageSize(a1, v13);
            v4 = 0;
            v10 = 0;
            if ( ImageSize < 0 )
              return v4;
            *(uint32_t *)(a1 + 32) = ImageSize;
          }
        }
        *(uint8_t *)(a1 + 37) = v10;
        *(uint8_t *)(a1 + 36) = v15;
        return 1;
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterialRendererManager::SCreationState::bindParameter  (binary VA: 0xe56110)
// Original: glitch::video::CMaterialRendererManager::SCreationState::bindParameter
// ----------------------------------------------------------------------------
int glitch::video::CMaterialRendererManager::SCreationState::bindParameter(uint32_t *a1, int *a2, int16_t a3, int a4, int *a5, int a6, uint16_t a7, int a8)
{
  uint16_t v8; // di
  int v9;
  int v10;
  int v11;
  int v12;
  const char *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  glitch::video::Self *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  volatile int32_t **v31;
  volatile int32_t *v32;
  volatile int32_t *v33;
  volatile int32_t **v34;
  volatile int32_t *v35;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  uint16_t v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  unsigned int v49;
  int v50;
  __m128i v51;
  __m128i v52;
  __m128i v53;
  __m128i v54;
  __m128i v55;
  __m128i v56;
  __m128i v57;
  __m128i v58;
  __m128i v59;
  __m128i v60;
  __m128i v61;
  __m128i v62;
  __m128i v63;
  __m128i v64;
  __m128i v65;
  __m128i v66;
  __m128i v67;
  __m128i v68;
  __m128i v69;
  signed int v70;
  __m128i v71;
  __m128i v72;
  int16_t epi16;
  int v74;
  int v75;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v86;
  typedef int _g4_t_v87;
  typedef __m128i _g4_t_v88;
  typedef int _g4_t_v89;
  typedef bool _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef unsigned int _g4_t_v93;
  typedef const char *_g4_t_v94;
  typedef const char *_g4_t_v95;
  typedef __m128i _g4_t_v96;
  typedef unsigned int _g4_t_v97;
  typedef const char *_g4_t_v98;
  typedef __m128i _g4_t_v99;
  typedef int _g4_t_v100;
  typedef const char *_g4_t_v101;
  typedef const char *_g4_t_v102;
  typedef volatile int32_t *_g4_t_v103;
  typedef int _g4_t_v104;
  typedef __m128i _g4_t_v105;
  typedef const char *_g4_t_v106;
  typedef volatile int32_t *_g4_t_v107[7];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (4u + sizeof(_g4_t_v86)) > _g4_s0 ? (4u + sizeof(_g4_t_v86)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v87)) > _g4_s1 ? (20u + sizeof(_g4_t_v87)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v88)) > _g4_s2 ? (48u + sizeof(_g4_t_v88)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v89)) > _g4_s3 ? (72u + sizeof(_g4_t_v89)) : _g4_s3,
    _g4_s5 = (77u + sizeof(_g4_t_v90)) > _g4_s4 ? (77u + sizeof(_g4_t_v90)) : _g4_s4,
    _g4_s6 = (80u + sizeof(_g4_t_v91)) > _g4_s5 ? (80u + sizeof(_g4_t_v91)) : _g4_s5,
    _g4_s7 = (84u + sizeof(_g4_t_v92)) > _g4_s6 ? (84u + sizeof(_g4_t_v92)) : _g4_s6,
    _g4_s8 = (88u + sizeof(_g4_t_v93)) > _g4_s7 ? (88u + sizeof(_g4_t_v93)) : _g4_s7,
    _g4_s9 = (92u + sizeof(_g4_t_v94)) > _g4_s8 ? (92u + sizeof(_g4_t_v94)) : _g4_s8,
    _g4_s10 = (92u + sizeof(_g4_t_v95)) > _g4_s9 ? (92u + sizeof(_g4_t_v95)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v96)) > _g4_s10 ? (96u + sizeof(_g4_t_v96)) : _g4_s10,
    _g4_s12 = (128u + sizeof(_g4_t_v97)) > _g4_s11 ? (128u + sizeof(_g4_t_v97)) : _g4_s11,
    _g4_s13 = (128u + sizeof(_g4_t_v98)) > _g4_s12 ? (128u + sizeof(_g4_t_v98)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v99)) > _g4_s13 ? (128u + sizeof(_g4_t_v99)) : _g4_s13,
    _g4_s15 = (144u + sizeof(_g4_t_v100)) > _g4_s14 ? (144u + sizeof(_g4_t_v100)) : _g4_s14,
    _g4_s16 = (144u + sizeof(_g4_t_v101)) > _g4_s15 ? (144u + sizeof(_g4_t_v101)) : _g4_s15,
    _g4_s17 = (144u + sizeof(_g4_t_v102)) > _g4_s16 ? (144u + sizeof(_g4_t_v102)) : _g4_s16,
    _g4_s18 = (144u + sizeof(_g4_t_v103)) > _g4_s17 ? (144u + sizeof(_g4_t_v103)) : _g4_s17,
    _g4_s19 = (144u + sizeof(_g4_t_v104)) > _g4_s18 ? (144u + sizeof(_g4_t_v104)) : _g4_s18,
    _g4_s20 = (144u + sizeof(_g4_t_v105)) > _g4_s19 ? (144u + sizeof(_g4_t_v105)) : _g4_s19,
    _g4_s21 = (144u + sizeof(_g4_t_v106)) > _g4_s20 ? (144u + sizeof(_g4_t_v106)) : _g4_s20,
    _g4_s22 = (160u + sizeof(_g4_t_v107)) > _g4_s21 ? (160u + sizeof(_g4_t_v107)) : _g4_s21
  };
  alignas(16) uint8_t _g4_sf[_g4_s22];
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 4u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 20u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 48u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 72u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 77u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 80u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 84u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 88u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 92u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 92u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 96u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 128u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 128u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 128u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 144u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 144u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 144u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 144u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 144u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 144u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 144u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 160u);

  v8 = a7;
  v9 = *(uint32_t *)(a6 + 32);
  if ( a7 >= *(uint16_t *)(v9 + 8 * (a8 + 2) + 10) )
  {
    v10 = 0;
    v11 = *a2 + 4;
    v12 = *a5;
    if ( *a2 == 0 )
      v11 = 0;
    if ( v12 != 0 )
      v10 = v12 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": invalid shader parameter id (%u)"),
      a1[1],
      v10,
      v11,
      a7);
    return 0;
  }
  v91 = *(uint32_t *)(v9 + 8 * (a8 + 2) + 4) + 16 * a7;
  v92 = *(uint8_t *)(v91 + 8);
  v90 = v92 == 2 || (unsigned int)(v92 - 53) <= 1;
  v100 = *((uint8_t *)a2 + 8);
  if ( !v90 || v100 == 2 || (unsigned int)*((uint8_t *)a2 + 8) - 53 <= 1 )
  {
    if ( v100 == 27 && a4 > 27 )
    {
      v100 = 27;
      if ( a4 <= 47 )
        goto LABEL_33;
    }
  }
  else if ( v100 != 255 )
  {
    v18 = 0;
    v19 = *(uint32_t *)v91 + 4;
    v20 = *a2;
    if ( *(uint32_t *)v91 == 0 )
      v19 = 0;
    v21 = v20 + 4;
    if ( v20 == 0 )
      v21 = 0;
    if ( *a5 != 0 )
      v18 = *a5 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": texture parameter type mismatch with shader parameter \"%s\""),
      a1[1],
      v18,
      v21,
      v19);
    return 0;
  }
  if ( a4 != v100 && ((unsigned int)(v100 - 53) > 1 && v100 != 2 || (unsigned int)(a4 - 53) > 1 && a4 != 2) )
  {
    v14 = "unknown";
    if ( (uint16_t)v100 != 255 )
      v14 = glitch::video::getStringsInternal()[v100];
    v101 = "unknown";
    if ( (uint16_t)a4 != 255 )
      v101 = glitch::video::getStringsInternal()[a4];
    v15 = 0;
    v16 = *a2 + 4;
    v17 = *a5;
    if ( *a2 == 0 )
      v16 = 0;
    if ( v17 != 0 )
      v15 = v17 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": type '%s' is not a subtype of '%s'"),
      a1[1],
      v15,
      v16,
      v101,
      v14);
    return 0;
  }
LABEL_33:
  if ( (unsigned int)(a4 - 75) <= 0x42
    || (unsigned int)(a4 - 59) <= 0xF
    || v100 == 255 && ((unsigned int)(v92 - 75) <= 0x42 || (unsigned int)(v92 - 59) <= 0xF) )
  {
    v102 = "unknown";
    if ( (uint16_t)v92 != 255 )
      v102 = glitch::video::getStringsInternal()[v92];
    v22 = 0;
    v23 = 0;
    v24 = *a2;
    if ( *(uint32_t *)v91 != 0 )
      v23 = *(uint32_t *)v91 + 4;
    v25 = v24 + 4;
    if ( v24 == 0 )
      v25 = 0;
    if ( *a5 != 0 )
      v22 = *a5 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": shader parameter \"%s\" is not bindable (type is '%s')"),
      a1[1],
      v22,
      v25,
      v23,
      v102);
    return 0;
  }
  if ( a4 != 255 && a4 != v92 && ((unsigned int)(a4 - 53) > 1 && a4 != 2 || !v90) )
  {
    v26 = nullptr;
    if ( *(uint32_t *)v91 != 0 )
      v26 = (glitch::video::Self *)(*(uint32_t *)v91 + 4);
    v27 = glitch::video::guessShaderParameterType(v26, nullptr);
    if ( v27 != v92 && ((unsigned int)(v27 - 53) > 1 && v27 != 2 || !v90) )
    {
      v106 = "unknown";
      v77 = *(uint8_t *)(v91 + 8);
      if ( (uint16_t)v77 != 255 )
        v106 = glitch::video::getStringsInternal()[v77];
      v78 = 0;
      if ( *(uint32_t *)v91 != 0 )
        v78 = *(uint32_t *)v91 + 4;
      v95 = "unknown";
      if ( (uint16_t)a4 != 255 )
        v95 = glitch::video::getStringsInternal()[a4];
      v79 = 0;
      v80 = *a2 + 4;
      v81 = *a5;
      if ( *a2 == 0 )
        v80 = 0;
      if ( v81 != 0 )
        v79 = v81 + 4;
      glitch::os::Printer::logf(
        3,
        (int)(uintptr_t)("%s/%s: binding parameter \"%s\": subtype '%s' mismatches shader parameter \"%s\"'s type ('%s')"),
        a1[1],
        v79,
        v80,
        v95,
        v78,
        v106);
      return 0;
    }
    v97 = *(uint16_t *)(v9 + 46);
    v28 = *(uint32_t *)(*a1 + 448);
    v29 = *(uint32_t *)(v28 + 24);
    if ( v97 >= ((int32_t)(*(uint32_t *)(v28 + 28) - v29)) >> 2 )
    {
      v31 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    }
    else
    {
      v30 = *(uint32_t *)(v29 + 4 * v97);
      v31 = (volatile int32_t **)(v30 + 12);
      if ( v30 == 0 )
        v31 = (volatile int32_t **)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
    }
    v32 = *v31;
    v103 = v32;
    if ( v32 != nullptr )
      __sync_add_and_fetch(v32 + 1, 1u);
    v89 = v32[2 * a8 + 5] + 16 * a7;
    glitch::video::SShaderParameterDef::Construct(
      (int)(uintptr_t)(v107),
      (volatile int32_t **)v89,
      a4,
      *(uint8_t *)(v89 + 9),
      *(uint16_t *)(v89 + 12),
      *(uint32_t *)(v89 + 4),
      *(uint8_t *)(v89 + 10),
      0xFFFF,
      0);
    v33 = v107[0];
    v34 = (volatile int32_t **)v89;
    if ( v107[0] != nullptr )
      __sync_add_and_fetch(v107[0], 1u);
    v35 = *(volatile int32_t **)v89;
    *(uint32_t *)v89 = (uint32_t)(uintptr_t)(v33);
    if ( v35 != nullptr && __sync_fetch_and_add(v35, 0xFFFFFFFF) == 1 )
    {
      glitch::core::detail::SSharedStringHeapEntry::SData::release(
        (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v35,
        v86);
      v34 = (volatile int32_t **)v89;
    }
    v34[1] = v107[1];
    v34[2] = v107[2];
    v34[3] = v107[3];
    v36 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v107[0];
    if ( v107[0] != nullptr && __sync_fetch_and_add(v107[0], 0xFFFFFFFF) == 1 )
      glitch::core::detail::SSharedStringHeapEntry::SData::release(v36, v86);
    sub_5459C0(v103);
  }
  v104 = *((uint8_t *)a2 + 9);
  if ( v104 == 255
    || ((unsigned int)(v37 = *(uint8_t *)(v91 + 8)) > 0x1B && *(uint8_t *)(v91 + 8) <= 0x2Fu || v37 == 27)
    && v104 == 19
    || (v38 = *(uint8_t *)(v91 + 9),
        ((1 << ((v104) & 31)) & glitch::video::detail::SShaderParameterTypeInspection::Convertions[v38]) != 0)
    || v104 == 7 && (v38 == 7 || v38 == 6) )
  {
    v43 = *((uint16_t *)a2 + 6);
    if ( v43 == 0xFFFF || v43 == *(uint16_t *)(v91 + 12) )
      goto LABEL_103;
    if ( (*(uint8_t *)(v91 + 11) & 1) != 0 )
    {
      if ( a3 != -1 )
      {
        v44 = 0;
        v45 = 0;
        v46 = *a2;
        if ( *(uint32_t *)v91 != 0 )
          v45 = *(uint32_t *)v91 + 4;
        v47 = v46 + 4;
        if ( v46 == 0 )
          v47 = 0;
        if ( *a5 != 0 )
          v44 = *a5 + 4;
        glitch::os::Printer::logf(
          3,
          (int)(uintptr_t)("%s/%s: binding parameter \"%s\": cannot bind the global parameter to a instanciable shader parameter \"%s\""),
          a1[1],
          v44,
          v47,
          v45);
        return 0;
      }
      *((uint8_t *)a2 + 30) = 1;
      *((uint16_t *)a2 + 6) = -1;
LABEL_103:
      if ( a8 <= 0 )
      {
        epi16 = 0;
        v50 = a8 + 2;
      }
      else
      {
        v93 = 8 * ((unsigned int)(a8 - 1) >> 3);
        if ( v93 == 0 || (unsigned int)a8 <= 7 )
        {
          v70 = 0;
          epi16 = 0;
          v50 = a8 + 2;
          goto LABEL_109;
        }
        v48 = v9;
        v49 = 0;
        v50 = a8 + 2;
        v96 = g4_to_m128i(0);
        do
        {
          v51 = *(__m128i *)(v48 + 24);
          v52 = *(__m128i *)(v48 + 56);
          v53 = *(__m128i *)(v48 + 40);
          v54 = *(__m128i *)(v48 + 72);
          v55 = _mm_unpacklo_epi16(v51, v53);
          v56 = _mm_unpackhi_epi16(v51, v53);
          v88 = _mm_unpackhi_epi16(v52, v54);
          v57 = _mm_unpackhi_epi16(v55, v56);
          v58 = _mm_unpacklo_epi16(v52, v54);
          v59 = _mm_unpackhi_epi16(_mm_unpacklo_epi16(v55, v56), v57);
          v105 = v57;
          v60 = _mm_unpackhi_epi16(v58, v88);
          v61 = _mm_unpackhi_epi16(_mm_unpacklo_epi16(v58, v88), v60);
          v99 = v60;
          v62 = v59;
          v63 = _mm_unpacklo_epi16(v59, v61);
          v64 = _mm_unpackhi_epi16(v62, v61);
          v65 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(_mm_unpacklo_epi16(v52, v54), v88), v99);
          v66 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(_mm_unpacklo_epi16(v51, v53), v56), v105);
          v67 = _mm_unpacklo_epi16(v66, v65);
          v68 = _mm_unpackhi_epi16(v66, v65);
          ++v49;
          v69 = _mm_add_epi16(
                  _mm_sub_epi16(
                    _mm_unpacklo_epi16(_mm_unpacklo_epi16(v63, v64), _mm_unpackhi_epi16(v63, v64)),
                    _mm_unpacklo_epi16(_mm_unpacklo_epi16(v67, v68), _mm_unpackhi_epi16(v67, v68))),
                  v96);
          v48 += 64;
          v96 = v69;
        }
        while ( (unsigned int)(a8 - 1) >> 3 > v49 );
        v70 = 8 * ((unsigned int)(a8 - 1) >> 3);
        v71 = _mm_add_epi16(_mm_srli_si128(v69, 8), v69);
        v72 = _mm_add_epi16(v71, _mm_srli_si128(v71, 4));
        epi16 = _mm_extract_epi16(_mm_add_epi16(v72, _mm_srli_si128(v72, 2)), 0);
        if ( a8 != v93 )
        {
          do
          {
LABEL_109:
            epi16 = *(uint16_t *)(v9 + 8 * v70 + 26) + epi16 - *(uint16_t *)(v9 + 8 * v70 + 24);
            ++v70;
          }
          while ( a8 > v70 );
          v8 = a7;
          goto LABEL_111;
        }
        v50 = a8 + 2;
      }
LABEL_111:
      v74 = *(uint32_t *)(a6 + 36) + 8 * (uint16_t)(v8 - *(uint16_t *)(v9 + 8 * v50 + 8) + epi16);
      if ( *(uint8_t *)v74 == 0 )
      {
        v75 = *(uint32_t *)(v74 + 4);
        if ( v75 != 0 )
        {
          if ( (*(uint32_t *)(v75 + 24))-- == 1 )
            *(uint8_t *)(v75 + 10) = -1;
          *(uint32_t *)(v74 + 4) = 0;
        }
      }
      *(uint8_t *)v74 = a3 != -1;
      if ( a3 == -1 )
      {
        *(uint32_t *)(v74 + 4) = (uint32_t)(uintptr_t)(a2);
        ++a2[6];
        *((uint8_t *)a2 + 10) = *(uint8_t *)(v91 + 10);
        *((uint16_t *)a2 + 7) = *(uint16_t *)(v91 + 14);
      }
      else
      {
        *(uint16_t *)(v74 + 4) = a3;
      }
      return 1;
    }
    v82 = 0;
    v83 = 0;
    if ( *(uint32_t *)v91 != 0 )
      v83 = *(uint32_t *)v91 + 4;
    v87 = v43;
    v84 = *a2 + 4;
    v85 = *a5;
    if ( *a2 == 0 )
      v84 = 0;
    if ( v85 != 0 )
      v82 = v85 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": array size %u mismatches shader parameter \"%s\"'s array size (%u)"),
      a1[1],
      v82,
      v84,
      v87,
      v83,
      *(uint16_t *)(v91 + 12));
    return 0;
  }
  else
  {
    v94 = "unknown";
    if ( (uint16_t)v38 != 255 )
    {
      v94 = glitch::video::getStringsInternal()[v38];
      v104 = *((uint8_t *)a2 + 9);
    }
    v39 = 0;
    if ( *(uint32_t *)v91 != 0 )
      v39 = *(uint32_t *)v91 + 4;
    v98 = "unknown";
    if ( (uint16_t)v104 != 255 )
      v98 = glitch::video::getStringsInternal()[v104];
    v40 = 0;
    v41 = *a2 + 4;
    v42 = *a5;
    if ( *a2 == 0 )
      v41 = 0;
    if ( v42 != 0 )
      v40 = v42 + 4;
    glitch::os::Printer::logf(
      3,
      (int)(uintptr_t)("%s/%s: binding parameter \"%s\": value type '%s' mismatches shader parameter \"%s\"'s value type ('%s')"),
      a1[1],
      v40,
      v41,
      v98,
      v39,
      v94);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getThis  (binary VA: 0xe584e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getThis(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getThis_eae584f0  (binary VA: 0xe584f0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getThis_eae584f0(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterBlock  (binary VA: 0xe58500)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterBlock
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterBlock_eae58510  (binary VA: 0xe58510)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterBlock
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterBlock_eae58510(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterDef  (binary VA: 0xe58520)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterDef
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2)
{
  return glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setDirty  (binary VA: 0xe58550)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setDirty
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setDirty()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setDirty_eae58560  (binary VA: 0xe58560)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setDirty
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setDirty_eae58560()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt  (binary VA: 0xe58570)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterAt
// ----------------------------------------------------------------------------
int * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, int *a2, float a3)
{
  *a2 = (int)a3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt  (binary VA: 0xe58580)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, float *a2, int a3)
{
  *a2 = (float)a3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt  (binary VA: 0xe585a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt_eae585c0  (binary VA: 0xe585c0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt_eae585c0(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt  (binary VA: 0xe585e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, const int *a2, float *a3)
{
  *a3 = (float)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt  (binary VA: 0xe58600)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterAt
// ----------------------------------------------------------------------------
int * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, const float *a2, int *a3)
{
  *a3 = (int)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt  (binary VA: 0xe58610)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt_eae58630  (binary VA: 0xe58630)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt_eae58630(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt  (binary VA: 0xe58650)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterAt
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self ** glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3)
{
  *a3 = *a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter  (binary VA: 0xe58660)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  uint32_t *ParameterDef;
  int result;
  uint32_t *v5;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && *((uint16_t *)ParameterDef + 6) != 0 )
  {
    v5 = *(uint32_t **)(*((uint32_t *)self + 11) + ParameterDef[1]);
    if ( v5 == nullptr )
      v5 = (uint32_t *)(glitch::core::IdentityMatrix);
    *(uint32_t *)a3 = *v5;
    *((uint32_t *)a3 + 1) = v5[1];
    *((uint32_t *)a3 + 2) = v5[2];
    *((uint32_t *)a3 + 3) = v5[3];
    *((uint32_t *)a3 + 4) = v5[4];
    *((uint32_t *)a3 + 5) = v5[5];
    *((uint32_t *)a3 + 6) = v5[6];
    *((uint32_t *)a3 + 7) = v5[7];
    *((uint32_t *)a3 + 8) = v5[8];
    *((uint32_t *)a3 + 9) = v5[9];
    *((uint32_t *)a3 + 10) = v5[10];
    *((uint32_t *)a3 + 11) = v5[11];
    *((uint32_t *)a3 + 12) = v5[12];
    *((uint32_t *)a3 + 13) = v5[13];
    *((uint32_t *)a3 + 14) = v5[14];
    *((uint32_t *)a3 + 15) = v5[15];
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter  (binary VA: 0xe58740)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  uint32_t *ParameterDef;
  int result;
  uint32_t *v6;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && *((uint16_t *)ParameterDef + 6) > a3 )
  {
    v6 = *(uint32_t **)(*((uint32_t *)self + 11) + ParameterDef[1] + 4 * a3);
    if ( v6 == nullptr )
      v6 = (uint32_t *)(glitch::core::IdentityMatrix);
    *(uint32_t *)a4 = *v6;
    *((uint32_t *)a4 + 1) = v6[1];
    *((uint32_t *)a4 + 2) = v6[2];
    *((uint32_t *)a4 + 3) = v6[3];
    *((uint32_t *)a4 + 4) = v6[4];
    *((uint32_t *)a4 + 5) = v6[5];
    *((uint32_t *)a4 + 6) = v6[6];
    *((uint32_t *)a4 + 7) = v6[7];
    *((uint32_t *)a4 + 8) = v6[8];
    *((uint32_t *)a4 + 9) = v6[9];
    *((uint32_t *)a4 + 10) = v6[10];
    *((uint32_t *)a4 + 11) = v6[11];
    *((uint32_t *)a4 + 12) = v6[12];
    *((uint32_t *)a4 + 13) = v6[13];
    *((uint32_t *)a4 + 14) = v6[14];
    *((uint32_t *)a4 + 15) = v6[15];
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter  (binary VA: 0xe58830)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  uint32_t *ParameterDef;
  int result;
  glitch::core::CMatrix4<float> *v6;
  int v7;
  uint32_t **v8;
  uint32_t *v9;
  glitch::core::CMatrix4<float> *v10;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  v6 = a3;
  v7 = a4;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 )
  {
    if ( a4 == 0 )
      v7 = 64;
    v10 = (glitch::core::CMatrix4<float> *)((char *)a3 + v7 * *((uint16_t *)ParameterDef + 6));
    result = 1;
    if ( a3 != v10 )
    {
      v8 = (uint32_t **)(ParameterDef[1] + *((uint32_t *)self + 11));
      do
      {
        while ( 1 )
        {
          v9 = *v8;
          if ( *v8 == nullptr )
            break;
          ++v8;
          *(uint32_t *)v6 = *v9;
          *((uint32_t *)v6 + 1) = v9[1];
          *((uint32_t *)v6 + 2) = v9[2];
          *((uint32_t *)v6 + 3) = v9[3];
          *((uint32_t *)v6 + 4) = v9[4];
          *((uint32_t *)v6 + 5) = v9[5];
          *((uint32_t *)v6 + 6) = v9[6];
          *((uint32_t *)v6 + 7) = v9[7];
          *((uint32_t *)v6 + 8) = v9[8];
          *((uint32_t *)v6 + 9) = v9[9];
          *((uint32_t *)v6 + 10) = v9[10];
          *((uint32_t *)v6 + 11) = v9[11];
          *((uint32_t *)v6 + 12) = v9[12];
          *((uint32_t *)v6 + 13) = v9[13];
          *((uint32_t *)v6 + 14) = v9[14];
          *((uint32_t *)v6 + 15) = v9[15];
          v6 = (glitch::core::CMatrix4<float> *)((char *)v6 + v7);
          if ( v10 == v6 )
            return 1;
        }
        ++v8;
        std::memcpy(v6, glitch::core::IdentityMatrix, 64);
        v6 = (glitch::core::CMatrix4<float> *)((char *)v6 + v7);
      }
      while ( v10 != v6 );
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt  (binary VA: 0xe589a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  uint32_t *ParameterDef;
  int result;
  uint32_t *v5;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && *((uint16_t *)ParameterDef + 6) != 0 )
  {
    v5 = *(uint32_t **)(*((uint32_t *)self + 11) + ParameterDef[1]);
    if ( v5 == nullptr )
      v5 = (uint32_t *)(glitch::core::IdentityMatrix);
    *(uint32_t *)a3 = *v5;
    *((uint32_t *)a3 + 1) = v5[1];
    *((uint32_t *)a3 + 2) = v5[2];
    *((uint32_t *)a3 + 3) = v5[3];
    *((uint32_t *)a3 + 4) = v5[4];
    *((uint32_t *)a3 + 5) = v5[5];
    *((uint32_t *)a3 + 6) = v5[6];
    *((uint32_t *)a3 + 7) = v5[7];
    *((uint32_t *)a3 + 8) = v5[8];
    *((uint32_t *)a3 + 9) = v5[9];
    *((uint32_t *)a3 + 10) = v5[10];
    *((uint32_t *)a3 + 11) = v5[11];
    *((uint32_t *)a3 + 12) = v5[12];
    *((uint32_t *)a3 + 13) = v5[13];
    *((uint32_t *)a3 + 14) = v5[14];
    *((uint32_t *)a3 + 15) = v5[15];
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt  (binary VA: 0xe58a80)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  uint32_t *ParameterDef;
  int result;
  uint32_t *v6;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && a3 < *((uint16_t *)ParameterDef + 6) )
  {
    v6 = *(uint32_t **)(*((uint32_t *)self + 11) + ParameterDef[1] + 4 * a3);
    if ( v6 == nullptr )
      v6 = (uint32_t *)(glitch::core::IdentityMatrix);
    *(uint32_t *)a4 = *v6;
    *((uint32_t *)a4 + 1) = v6[1];
    *((uint32_t *)a4 + 2) = v6[2];
    *((uint32_t *)a4 + 3) = v6[3];
    *((uint32_t *)a4 + 4) = v6[4];
    *((uint32_t *)a4 + 5) = v6[5];
    *((uint32_t *)a4 + 6) = v6[6];
    *((uint32_t *)a4 + 7) = v6[7];
    *((uint32_t *)a4 + 8) = v6[8];
    *((uint32_t *)a4 + 9) = v6[9];
    *((uint32_t *)a4 + 10) = v6[10];
    *((uint32_t *)a4 + 11) = v6[11];
    *((uint32_t *)a4 + 12) = v6[12];
    *((uint32_t *)a4 + 13) = v6[13];
    *((uint32_t *)a4 + 14) = v6[14];
    *((uint32_t *)a4 + 15) = v6[15];
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt  (binary VA: 0xe58b70)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getThis  (binary VA: 0xe5e550)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getThis(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getThis_eae5e560  (binary VA: 0xe5e560)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getThis_eae5e560(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterBlock  (binary VA: 0xe5e570)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterBlock
// ----------------------------------------------------------------------------
char * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  return (char *)self + 48;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterBlock_eae5e580  (binary VA: 0xe5e580)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterBlock
// ----------------------------------------------------------------------------
char * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterBlock_eae5e580(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  return (char *)self + 48;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterDef  (binary VA: 0xe5e590)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterDef
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 1);
  result = 0;
  if ( a2 < *(uint16_t *)(v2 + 14) )
    return *(uint32_t *)(v2 + 32) + 16 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setDirty  (binary VA: 0xe5e5b0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setDirty
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setDirty(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  *((uint32_t *)self + 5) = -1;
  *((uint32_t *)self + 6) = 15;
  *((uint32_t *)self + 3) = -1;
  *((uint32_t *)self + 4) = 15;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setDirty  (binary VA: 0xe5e5e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setDirty
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setDirty(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self *const *a2, glitch::video::ITexture::Self *const *a3)
{
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *result;

  result = self;
  if ( *a3 != *a2 )
  {
    *((uint32_t *)self + 5) = -1;
    *((uint32_t *)self + 6) = 15;
    *((uint32_t *)self + 3) = -1;
    *((uint32_t *)self + 4) = 15;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt  (binary VA: 0xe5e620)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterAt
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, int *a2, float a3)
{
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *result;

  result = self;
  if ( (int)a3 != *a2 )
  {
    *((uint32_t *)self + 5) = -1;
    *((uint32_t *)self + 6) = 15;
    *((uint32_t *)self + 3) = -1;
    *((uint32_t *)self + 4) = 15;
  }
  *a2 = (int)a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt  (binary VA: 0xe5e660)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterAt
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, float *a2, int a3)
{
  glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *result;

  result = self;
  if ( (float)a3 != *a2 )
  {
    *((uint32_t *)self + 5) = -1;
    *((uint32_t *)self + 6) = 15;
    *((uint32_t *)self + 3) = -1;
    *((uint32_t *)self + 4) = 15;
  }
  *a2 = (float)a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt  (binary VA: 0xe5e6a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt(uint32_t *a1, float *a2, float *a3)
{
  float *result;
  float v4; // xmm1_4
  float v5; // xmm1_4
  float v6; // xmm1_4

  result = a2;
  if ( (float)(*a2 + 0.000001f) < *a3
    || *a3 < (float)(*a2 - 0.000001f)
    || (v4 = a3[1], (float)(a2[1] + 0.000001f) < v4)
    || v4 < (float)(a2[1] - 0.000001f)
    || (v5 = a3[2], (float)(a2[2] + 0.000001f) < v5)
    || v5 < (float)(a2[2] - 0.000001f)
    || (v6 = a3[3], (float)(a2[3] + 0.000001f) < v6)
    || v6 < (float)(a2[3] - 0.000001f) )
  {
    a1[5] = -1;
    a1[6] = 15;
    a1[3] = -1;
    a1[4] = 15;
  }
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt_eae5e790  (binary VA: 0xe5e790)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt_eae5e790(uint32_t *a1, float *a2, float *a3)
{
  float *result;
  float v4; // xmm0_4

  result = a2;
  v4 = *a2;
  if ( *a2 != *a3 || a2[1] != a3[1] || a2[2] != a3[2] || a2[3] != a3[3] )
  {
    a1[5] = -1;
    a1[6] = 15;
    a1[3] = -1;
    a1[4] = 15;
    v4 = *a3;
  }
  *a2 = v4;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt  (binary VA: 0xe5e800)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, const int *a2, float *a3)
{
  *a3 = (float)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt  (binary VA: 0xe5e820)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterAt
// ----------------------------------------------------------------------------
int * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, const float *a2, int *a3)
{
  *a3 = (int)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt  (binary VA: 0xe5e830)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt_eae5e850  (binary VA: 0xe5e850)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt_eae5e850(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt  (binary VA: 0xe5e870)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterAt
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self ** glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3)
{
  *a3 = *a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter  (binary VA: 0xe5e880)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;

  result = 0;
  v4 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v4 + 14) )
  {
    v5 = *(uint32_t *)(v4 + 32) + 16 * a2;
    if ( v5 != 0 && *(uint8_t *)(v5 + 9) == 11 && *(uint16_t *)(v5 + 12) != 0 )
    {
      v6 = *(uint32_t **)((char *)self + *(uint32_t *)(v5 + 4) + 48);
      if ( v6 == nullptr )
        v6 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a3 = *v6;
      *((uint32_t *)a3 + 1) = v6[1];
      *((uint32_t *)a3 + 2) = v6[2];
      *((uint32_t *)a3 + 3) = v6[3];
      *((uint32_t *)a3 + 4) = v6[4];
      *((uint32_t *)a3 + 5) = v6[5];
      *((uint32_t *)a3 + 6) = v6[6];
      *((uint32_t *)a3 + 7) = v6[7];
      *((uint32_t *)a3 + 8) = v6[8];
      *((uint32_t *)a3 + 9) = v6[9];
      *((uint32_t *)a3 + 10) = v6[10];
      *((uint32_t *)a3 + 11) = v6[11];
      *((uint32_t *)a3 + 12) = v6[12];
      *((uint32_t *)a3 + 13) = v6[13];
      *((uint32_t *)a3 + 14) = v6[14];
      *((uint32_t *)a3 + 15) = v6[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter  (binary VA: 0xe5e970)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  int v6;
  uint32_t *v7;

  result = 0;
  v5 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v5 + 14) )
  {
    v6 = *(uint32_t *)(v5 + 32) + 16 * a2;
    if ( v6 != 0 && *(uint8_t *)(v6 + 9) == 11 && *(uint16_t *)(v6 + 12) > a3 )
    {
      v7 = *(uint32_t **)((char *)self + 4 * a3 + *(uint32_t *)(v6 + 4) + 48);
      if ( v7 == nullptr )
        v7 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a4 = *v7;
      *((uint32_t *)a4 + 1) = v7[1];
      *((uint32_t *)a4 + 2) = v7[2];
      *((uint32_t *)a4 + 3) = v7[3];
      *((uint32_t *)a4 + 4) = v7[4];
      *((uint32_t *)a4 + 5) = v7[5];
      *((uint32_t *)a4 + 6) = v7[6];
      *((uint32_t *)a4 + 7) = v7[7];
      *((uint32_t *)a4 + 8) = v7[8];
      *((uint32_t *)a4 + 9) = v7[9];
      *((uint32_t *)a4 + 10) = v7[10];
      *((uint32_t *)a4 + 11) = v7[11];
      *((uint32_t *)a4 + 12) = v7[12];
      *((uint32_t *)a4 + 13) = v7[13];
      *((uint32_t *)a4 + 14) = v7[14];
      *((uint32_t *)a4 + 15) = v7[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter  (binary VA: 0xe5ea60)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  int result;
  glitch::core::CMatrix4<float> *v5;
  int v6;
  int v7;
  int v8;
  uint32_t **v9;
  uint32_t *v10;
  glitch::core::CMatrix4<float> *v11;

  result = 0;
  v5 = a3;
  v6 = a4;
  v7 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v7 + 14) )
  {
    v8 = *(uint32_t *)(v7 + 32) + 16 * a2;
    if ( v8 != 0 && *(uint8_t *)(v8 + 9) == 11 )
    {
      if ( a4 == 0 )
        v6 = 64;
      v11 = (glitch::core::CMatrix4<float> *)((char *)a3 + v6 * *(uint16_t *)(v8 + 12));
      result = 1;
      if ( a3 != v11 )
      {
        v9 = (uint32_t **)((char *)self + *(uint32_t *)(v8 + 4) + 48);
        do
        {
          while ( 1 )
          {
            v10 = *v9;
            if ( *v9 == nullptr )
              break;
            ++v9;
            *(uint32_t *)v5 = *v10;
            *((uint32_t *)v5 + 1) = v10[1];
            *((uint32_t *)v5 + 2) = v10[2];
            *((uint32_t *)v5 + 3) = v10[3];
            *((uint32_t *)v5 + 4) = v10[4];
            *((uint32_t *)v5 + 5) = v10[5];
            *((uint32_t *)v5 + 6) = v10[6];
            *((uint32_t *)v5 + 7) = v10[7];
            *((uint32_t *)v5 + 8) = v10[8];
            *((uint32_t *)v5 + 9) = v10[9];
            *((uint32_t *)v5 + 10) = v10[10];
            *((uint32_t *)v5 + 11) = v10[11];
            *((uint32_t *)v5 + 12) = v10[12];
            *((uint32_t *)v5 + 13) = v10[13];
            *((uint32_t *)v5 + 14) = v10[14];
            *((uint32_t *)v5 + 15) = v10[15];
            v5 = (glitch::core::CMatrix4<float> *)((char *)v5 + v6);
            if ( v11 == v5 )
              return 1;
          }
          ++v9;
          std::memcpy(v5, glitch::core::IdentityMatrix, 64);
          v5 = (glitch::core::CMatrix4<float> *)((char *)v5 + v6);
        }
        while ( v11 != v5 );
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt  (binary VA: 0xe5ebd0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  int result;
  int v4;
  int v5;
  uint32_t *v6;

  result = 0;
  v4 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v4 + 14) )
  {
    v5 = *(uint32_t *)(v4 + 32) + 16 * a2;
    if ( v5 != 0 && *(uint8_t *)(v5 + 9) == 11 && *(uint16_t *)(v5 + 12) != 0 )
    {
      v6 = *(uint32_t **)((char *)self + *(uint32_t *)(v5 + 4) + 48);
      if ( v6 == nullptr )
        v6 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a3 = *v6;
      *((uint32_t *)a3 + 1) = v6[1];
      *((uint32_t *)a3 + 2) = v6[2];
      *((uint32_t *)a3 + 3) = v6[3];
      *((uint32_t *)a3 + 4) = v6[4];
      *((uint32_t *)a3 + 5) = v6[5];
      *((uint32_t *)a3 + 6) = v6[6];
      *((uint32_t *)a3 + 7) = v6[7];
      *((uint32_t *)a3 + 8) = v6[8];
      *((uint32_t *)a3 + 9) = v6[9];
      *((uint32_t *)a3 + 10) = v6[10];
      *((uint32_t *)a3 + 11) = v6[11];
      *((uint32_t *)a3 + 12) = v6[12];
      *((uint32_t *)a3 + 13) = v6[13];
      *((uint32_t *)a3 + 14) = v6[14];
      *((uint32_t *)a3 + 15) = v6[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt  (binary VA: 0xe5ecc0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  int v6;

  result = 0;
  v5 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v5 + 14) )
  {
    v6 = *(uint32_t *)(v5 + 32) + 16 * a2;
    if ( v6 != 0 && *(uint8_t *)(v6 + 9) == 11 && a3 < *(uint16_t *)(v6 + 12) )
    {
      sub_DFEFB0(*(uint32_t **)((char *)self + 4 * a3 + *(uint32_t *)(v6 + 4) + 48), a4);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt  (binary VA: 0xe5ed30)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getThis  (binary VA: 0xe64de0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getThis(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getThis_eae64df0  (binary VA: 0xe64df0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getThis
// ----------------------------------------------------------------------------
glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getThis_eae64df0(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterBlock  (binary VA: 0xe64e00)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterBlock
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterBlock(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterBlock_eae64e10  (binary VA: 0xe64e10)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterBlock
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterBlock_eae64e10(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  return *((uint32_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterDef  (binary VA: 0xe64e20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterDef
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterDef(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2)
{
  int result;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
    return *((uint32_t *)self + 8) + 16 * a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setDirty  (binary VA: 0xe64e40)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setDirty
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setDirty()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setDirty_eae64e50  (binary VA: 0xe64e50)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setDirty
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setDirty_eae64e50()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt  (binary VA: 0xe64e60)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterAt
// ----------------------------------------------------------------------------
int * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, int *a2, float a3)
{
  *a2 = (int)a3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt  (binary VA: 0xe64e70)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, float *a2, int a3)
{
  *a2 = (float)a3;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt  (binary VA: 0xe64e90)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt_eae64eb0  (binary VA: 0xe64eb0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt_eae64eb0(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt  (binary VA: 0xe64ed0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterAt
// ----------------------------------------------------------------------------
float * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, const int *a2, float *a3)
{
  *a3 = (float)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt  (binary VA: 0xe64ef0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterAt
// ----------------------------------------------------------------------------
int * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, const float *a2, int *a3)
{
  *a3 = (int)*a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt  (binary VA: 0xe64f00)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt_eae64f20  (binary VA: 0xe64f20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterAt
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt_eae64f20(int a1, uint32_t *a2, uint32_t *a3)
{
  *a3 = *a2;
  a3[1] = a2[1];
  a3[2] = a2[2];
  a3[3] = a2[3];
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt  (binary VA: 0xe64f40)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterAt
// ----------------------------------------------------------------------------
glitch::video::ITexture::Self ** glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self **a3)
{
  *a3 = *a2;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter  (binary VA: 0xe64f50)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  int result;
  int v4;
  uint32_t *v5;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v4 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v4 != 0 && *(uint8_t *)(v4 + 9) == 11 && *(uint16_t *)(v4 + 12) != 0 )
    {
      v5 = *(uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v4 + 4));
      if ( v5 == nullptr )
        v5 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a3 = *v5;
      *((uint32_t *)a3 + 1) = v5[1];
      *((uint32_t *)a3 + 2) = v5[2];
      *((uint32_t *)a3 + 3) = v5[3];
      *((uint32_t *)a3 + 4) = v5[4];
      *((uint32_t *)a3 + 5) = v5[5];
      *((uint32_t *)a3 + 6) = v5[6];
      *((uint32_t *)a3 + 7) = v5[7];
      *((uint32_t *)a3 + 8) = v5[8];
      *((uint32_t *)a3 + 9) = v5[9];
      *((uint32_t *)a3 + 10) = v5[10];
      *((uint32_t *)a3 + 11) = v5[11];
      *((uint32_t *)a3 + 12) = v5[12];
      *((uint32_t *)a3 + 13) = v5[13];
      *((uint32_t *)a3 + 14) = v5[14];
      *((uint32_t *)a3 + 15) = v5[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter  (binary VA: 0xe65010)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  uint32_t *v6;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v5 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v5 != 0 && *(uint8_t *)(v5 + 9) == 11 && *(uint16_t *)(v5 + 12) > a3 )
    {
      v6 = *(uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v5 + 4) + 4 * a3);
      if ( v6 == nullptr )
        v6 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a4 = *v6;
      *((uint32_t *)a4 + 1) = v6[1];
      *((uint32_t *)a4 + 2) = v6[2];
      *((uint32_t *)a4 + 3) = v6[3];
      *((uint32_t *)a4 + 4) = v6[4];
      *((uint32_t *)a4 + 5) = v6[5];
      *((uint32_t *)a4 + 6) = v6[6];
      *((uint32_t *)a4 + 7) = v6[7];
      *((uint32_t *)a4 + 8) = v6[8];
      *((uint32_t *)a4 + 9) = v6[9];
      *((uint32_t *)a4 + 10) = v6[10];
      *((uint32_t *)a4 + 11) = v6[11];
      *((uint32_t *)a4 + 12) = v6[12];
      *((uint32_t *)a4 + 13) = v6[13];
      *((uint32_t *)a4 + 14) = v6[14];
      *((uint32_t *)a4 + 15) = v6[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter  (binary VA: 0xe65100)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  int result;
  glitch::core::CMatrix4<float> *v5;
  int v6;
  int v7;
  uint32_t **v8;
  uint32_t *v9;
  glitch::core::CMatrix4<float> *v10;

  result = 0;
  v5 = a3;
  v6 = a4;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v7 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v7 != 0 && *(uint8_t *)(v7 + 9) == 11 )
    {
      if ( a4 == 0 )
        v6 = 64;
      v10 = (glitch::core::CMatrix4<float> *)((char *)a3 + v6 * *(uint16_t *)(v7 + 12));
      result = 1;
      if ( a3 != v10 )
      {
        v8 = (uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v7 + 4));
        do
        {
          while ( 1 )
          {
            v9 = *v8;
            if ( *v8 == nullptr )
              break;
            ++v8;
            *(uint32_t *)v5 = *v9;
            *((uint32_t *)v5 + 1) = v9[1];
            *((uint32_t *)v5 + 2) = v9[2];
            *((uint32_t *)v5 + 3) = v9[3];
            *((uint32_t *)v5 + 4) = v9[4];
            *((uint32_t *)v5 + 5) = v9[5];
            *((uint32_t *)v5 + 6) = v9[6];
            *((uint32_t *)v5 + 7) = v9[7];
            *((uint32_t *)v5 + 8) = v9[8];
            *((uint32_t *)v5 + 9) = v9[9];
            *((uint32_t *)v5 + 10) = v9[10];
            *((uint32_t *)v5 + 11) = v9[11];
            *((uint32_t *)v5 + 12) = v9[12];
            *((uint32_t *)v5 + 13) = v9[13];
            *((uint32_t *)v5 + 14) = v9[14];
            *((uint32_t *)v5 + 15) = v9[15];
            v5 = (glitch::core::CMatrix4<float> *)((char *)v5 + v6);
            if ( v10 == v5 )
              return 1;
          }
          ++v8;
          std::memcpy(v5, glitch::core::IdentityMatrix, 64);
          v5 = (glitch::core::CMatrix4<float> *)((char *)v5 + v6);
        }
        while ( v10 != v5 );
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt  (binary VA: 0xe65260)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3)
{
  int result;
  int v4;
  uint32_t *v5;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v4 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v4 != 0 && *(uint8_t *)(v4 + 9) == 11 && *(uint16_t *)(v4 + 12) != 0 )
    {
      v5 = *(uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v4 + 4));
      if ( v5 == nullptr )
        v5 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a3 = *v5;
      *((uint32_t *)a3 + 1) = v5[1];
      *((uint32_t *)a3 + 2) = v5[2];
      *((uint32_t *)a3 + 3) = v5[3];
      *((uint32_t *)a3 + 4) = v5[4];
      *((uint32_t *)a3 + 5) = v5[5];
      *((uint32_t *)a3 + 6) = v5[6];
      *((uint32_t *)a3 + 7) = v5[7];
      *((uint32_t *)a3 + 8) = v5[8];
      *((uint32_t *)a3 + 9) = v5[9];
      *((uint32_t *)a3 + 10) = v5[10];
      *((uint32_t *)a3 + 11) = v5[11];
      *((uint32_t *)a3 + 12) = v5[12];
      *((uint32_t *)a3 + 13) = v5[13];
      *((uint32_t *)a3 + 14) = v5[14];
      *((uint32_t *)a3 + 15) = v5[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt  (binary VA: 0xe65320)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  uint32_t *v6;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v5 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v5 != 0 && *(uint8_t *)(v5 + 9) == 11 && a3 < *(uint16_t *)(v5 + 12) )
    {
      v6 = *(uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v5 + 4) + 4 * a3);
      if ( v6 == nullptr )
        v6 = (uint32_t *)(glitch::core::IdentityMatrix);
      *(uint32_t *)a4 = *v6;
      *((uint32_t *)a4 + 1) = v6[1];
      *((uint32_t *)a4 + 2) = v6[2];
      *((uint32_t *)a4 + 3) = v6[3];
      *((uint32_t *)a4 + 4) = v6[4];
      *((uint32_t *)a4 + 5) = v6[5];
      *((uint32_t *)a4 + 6) = v6[6];
      *((uint32_t *)a4 + 7) = v6[7];
      *((uint32_t *)a4 + 8) = v6[8];
      *((uint32_t *)a4 + 9) = v6[9];
      *((uint32_t *)a4 + 10) = v6[10];
      *((uint32_t *)a4 + 11) = v6[11];
      *((uint32_t *)a4 + 12) = v6[12];
      *((uint32_t *)a4 + 13) = v6[13];
      *((uint32_t *)a4 + 14) = v6[14];
      *((uint32_t *)a4 + 15) = v6[15];
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt  (binary VA: 0xe65410)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, glitch::core::CMatrix4<float> *a3, int a4)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe6c700)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  uint32_t *ParameterDef;
  int result;
  uint32_t **v6;
  uint32_t *v7;
  uint32_t *v8;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  result = 0;
  if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && *((uint16_t *)ParameterDef + 6) > a3 )
  {
    v6 = (uint32_t **)(*((uint32_t *)self + 11) + ParameterDef[1] + 4 * a3);
    v7 = *v6;
    if ( *v6 != nullptr )
    {
      *v7 = *(uint32_t *)a4;
      v7[1] = *((uint32_t *)a4 + 1);
      v7[2] = *((uint32_t *)a4 + 2);
      v7[3] = *((uint32_t *)a4 + 3);
      v7[4] = *((uint32_t *)a4 + 4);
      v7[5] = *((uint32_t *)a4 + 5);
      v7[6] = *((uint32_t *)a4 + 6);
      v7[7] = *((uint32_t *)a4 + 7);
      v7[8] = *((uint32_t *)a4 + 8);
      v7[9] = *((uint32_t *)a4 + 9);
      v7[10] = *((uint32_t *)a4 + 10);
      v7[11] = *((uint32_t *)a4 + 11);
      v7[12] = *((uint32_t *)a4 + 12);
      v7[13] = *((uint32_t *)a4 + 13);
      v7[14] = *((uint32_t *)a4 + 14);
      v7[15] = *((uint32_t *)a4 + 15);
    }
    else
    {
      v8 = sub_DFF370();
      sub_E3E830(v8, a4);
      *v6 = v8;
    }
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe6c800)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe6c840)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe6c880)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe6c8c0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  uint32_t *ParameterDef;
  int v7;
  const glitch::core::CMatrix4<float> *v8;
  int v10;
  int v11;
  const glitch::core::CMatrix4<float> *v12;
  uint32_t **v13;
  uint32_t *v14;
  const glitch::core::CMatrix4<float> *v15;
  uint32_t *v16;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  v7 = 0;
  v8 = a3;
  if ( ParameterDef == nullptr || *((uint8_t *)ParameterDef + 9) != 11 )
    return v7;
  v10 = 64;
  if ( a6 != 0 )
    v10 = a6;
  v11 = ParameterDef[1];
  v12 = (const glitch::core::CMatrix4<float> *)((char *)a3 + v10 * a5);
  v7 = 1;
  if ( a3 == v12 )
    return v7;
  v13 = (uint32_t **)(v11 + 4 * a4 + *((uint32_t *)self + 11));
  do
  {
    v14 = *v13;
    if ( *v13 != nullptr )
    {
      *v14 = *(uint32_t *)v8;
      v14[1] = *((uint32_t *)v8 + 1);
      v14[2] = *((uint32_t *)v8 + 2);
      v14[3] = *((uint32_t *)v8 + 3);
      v14[4] = *((uint32_t *)v8 + 4);
      v14[5] = *((uint32_t *)v8 + 5);
      v14[6] = *((uint32_t *)v8 + 6);
      v14[7] = *((uint32_t *)v8 + 7);
      v14[8] = *((uint32_t *)v8 + 8);
      v14[9] = *((uint32_t *)v8 + 9);
      v14[10] = *((uint32_t *)v8 + 10);
      v14[11] = *((uint32_t *)v8 + 11);
      v14[12] = *((uint32_t *)v8 + 12);
      v14[13] = *((uint32_t *)v8 + 13);
      v14[14] = *((uint32_t *)v8 + 14);
      v14[15] = *((uint32_t *)v8 + 15);
    }
    else
    {
      v15 = v12;
      v16 = sub_DFF370();
      sub_E3E830(v16, v8);
      *v13 = v16;
      v12 = v15;
    }
    v8 = (const glitch::core::CMatrix4<float> *)((char *)v8 + v10);
    ++v13;
  }
  while ( v12 != v8 );
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe6c9e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           a3,
           a4,
           a5,
           a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe6ca30)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  uint32_t *ParameterDef;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           a3,
           0,
           *((uint16_t *)ParameterDef + 6),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe6caa0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  uint32_t *ParameterDef;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           self,
           a2,
           a3,
           0,
           *((uint16_t *)ParameterDef + 6),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe6cb10)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  int result;
  const glitch::core::CMatrix4<float> *v7;
  int v8;
  int v9;
  int v10;
  const glitch::core::CMatrix4<float> *v11;
  uint32_t **v12;
  uint32_t *v13;
  const glitch::core::CMatrix4<float> *v14;
  uint32_t *v15;

  result = 0;
  v7 = a3;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v8 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v8 != 0 && *(uint8_t *)(v8 + 9) == 11 )
    {
      v9 = 64;
      result = 1;
      if ( a6 != 0 )
        v9 = a6;
      v10 = *(uint32_t *)(v8 + 4);
      v11 = (const glitch::core::CMatrix4<float> *)((char *)a3 + v9 * a5);
      if ( a3 != v11 )
      {
        v12 = (uint32_t **)(*((uint32_t *)self + 9) + v10 + 4 * a4);
        do
        {
          v13 = *v12;
          if ( *v12 != nullptr )
          {
            *v13 = *(uint32_t *)v7;
            v13[1] = *((uint32_t *)v7 + 1);
            v13[2] = *((uint32_t *)v7 + 2);
            v13[3] = *((uint32_t *)v7 + 3);
            v13[4] = *((uint32_t *)v7 + 4);
            v13[5] = *((uint32_t *)v7 + 5);
            v13[6] = *((uint32_t *)v7 + 6);
            v13[7] = *((uint32_t *)v7 + 7);
            v13[8] = *((uint32_t *)v7 + 8);
            v13[9] = *((uint32_t *)v7 + 9);
            v13[10] = *((uint32_t *)v7 + 10);
            v13[11] = *((uint32_t *)v7 + 11);
            v13[12] = *((uint32_t *)v7 + 12);
            v13[13] = *((uint32_t *)v7 + 13);
            v13[14] = *((uint32_t *)v7 + 14);
            v13[15] = *((uint32_t *)v7 + 15);
          }
          else
          {
            v14 = v11;
            v15 = sub_DFF370();
            sub_E3E830(v15, v7);
            *v12 = v15;
            v11 = v14;
          }
          v7 = (const glitch::core::CMatrix4<float> *)((char *)v7 + v9);
          ++v12;
        }
        while ( v11 != v7 );
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe6cc20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           a3,
           a4,
           a5,
           a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe6cc70)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  int v4;

  v4 = 0;
  if ( a2 < *((uint16_t *)self + 7) )
    v4 = *((uint32_t *)self + 8) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           a3,
           0,
           *(uint16_t *)(v4 + 12),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe6ccd0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  int v4;

  v4 = 0;
  if ( a2 < *((uint16_t *)self + 7) )
    v4 = *((uint32_t *)self + 8) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           a3,
           0,
           *(uint16_t *)(v4 + 12),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe6cd30)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  int result;
  const glitch::core::CMatrix4<float> *v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  int v12;
  int v13;
  int v14;
  const glitch::core::CMatrix4<float> *v15;
  uint32_t **v16;
  uint32_t *v17;
  const glitch::core::CMatrix4<float> *v18;
  uint32_t *v19;

  result = 0;
  v7 = a3;
  v8 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v8 + 14) )
  {
    v9 = 16 * a2;
    v10 = *(uint32_t *)(v8 + 32) + v9 == 0;
    v11 = *(uint32_t *)(v8 + 32) + v9;
    v12 = v11;
    if ( !v10 && *(uint8_t *)(v11 + 9) == 11 )
    {
      v13 = 64;
      *((uint32_t *)self + 5) = -1;
      *((uint32_t *)self + 6) = 15;
      if ( a6 != 0 )
        v13 = a6;
      *((uint32_t *)self + 3) = -1;
      *((uint32_t *)self + 4) = 15;
      v14 = *(uint32_t *)(v12 + 4);
      result = 1;
      v15 = (const glitch::core::CMatrix4<float> *)((char *)a3 + v13 * a5);
      if ( a3 != v15 )
      {
        v16 = (uint32_t **)((char *)self + 4 * a4 + v14 + 48);
        do
        {
          v17 = *v16;
          if ( *v16 != nullptr )
          {
            *v17 = *(uint32_t *)v7;
            v17[1] = *((uint32_t *)v7 + 1);
            v17[2] = *((uint32_t *)v7 + 2);
            v17[3] = *((uint32_t *)v7 + 3);
            v17[4] = *((uint32_t *)v7 + 4);
            v17[5] = *((uint32_t *)v7 + 5);
            v17[6] = *((uint32_t *)v7 + 6);
            v17[7] = *((uint32_t *)v7 + 7);
            v17[8] = *((uint32_t *)v7 + 8);
            v17[9] = *((uint32_t *)v7 + 9);
            v17[10] = *((uint32_t *)v7 + 10);
            v17[11] = *((uint32_t *)v7 + 11);
            v17[12] = *((uint32_t *)v7 + 12);
            v17[13] = *((uint32_t *)v7 + 13);
            v17[14] = *((uint32_t *)v7 + 14);
            v17[15] = *((uint32_t *)v7 + 15);
          }
          else
          {
            v18 = v15;
            v19 = sub_DFF370();
            sub_E3E830(v19, v7);
            *v16 = v19;
            v15 = v18;
          }
          v7 = (const glitch::core::CMatrix4<float> *)((char *)v7 + v13);
          ++v16;
        }
        while ( v15 != v7 );
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe6ce60)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, unsigned int a4, unsigned int a5, int a6)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           a3,
           a4,
           a5,
           a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe6ceb0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  int v4;
  int v5;

  v4 = 0;
  v5 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v5 + 14) )
    v4 = *(uint32_t *)(v5 + 32) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           a3,
           0,
           *(uint16_t *)(v4 + 12),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe6cf30)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3, int a4)
{
  int v4;
  int v5;

  v4 = 0;
  v5 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v5 + 14) )
    v4 = *(uint32_t *)(v5 + 32) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           a3,
           0,
           *(uint16_t *)(v4 + 12),
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe6cfb0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  int v6;
  uint32_t **v7;
  uint32_t *v8;
  uint32_t *v9;

  result = 0;
  v5 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v5 + 14) )
  {
    v6 = *(uint32_t *)(v5 + 32) + 16 * a2;
    if ( v6 != 0 && *(uint8_t *)(v6 + 9) == 11 && *(uint16_t *)(v6 + 12) > a3 )
    {
      *((uint32_t *)self + 5) = -1;
      *((uint32_t *)self + 6) = 15;
      *((uint32_t *)self + 3) = -1;
      *((uint32_t *)self + 4) = 15;
      v7 = (uint32_t **)((char *)self + 4 * a3 + *(uint32_t *)(v6 + 4) + 48);
      v8 = *v7;
      if ( *v7 != nullptr )
      {
        *v8 = *(uint32_t *)a4;
        v8[1] = *((uint32_t *)a4 + 1);
        v8[2] = *((uint32_t *)a4 + 2);
        v8[3] = *((uint32_t *)a4 + 3);
        v8[4] = *((uint32_t *)a4 + 4);
        v8[5] = *((uint32_t *)a4 + 5);
        v8[6] = *((uint32_t *)a4 + 6);
        v8[7] = *((uint32_t *)a4 + 7);
        v8[8] = *((uint32_t *)a4 + 8);
        v8[9] = *((uint32_t *)a4 + 9);
        v8[10] = *((uint32_t *)a4 + 10);
        v8[11] = *((uint32_t *)a4 + 11);
        v8[12] = *((uint32_t *)a4 + 12);
        v8[13] = *((uint32_t *)a4 + 13);
        v8[14] = *((uint32_t *)a4 + 14);
        v8[15] = *((uint32_t *)a4 + 15);
      }
      else
      {
        v9 = sub_DFF370();
        sub_E3E830(v9, a4);
        *v7 = v9;
      }
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe6d0d0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe6d110)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe6d150)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe6d190)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  int result;
  int v5;
  uint32_t **v6;
  uint32_t *v7;
  uint32_t *v8;

  result = 0;
  if ( a2 < *((uint16_t *)self + 7) )
  {
    v5 = *((uint32_t *)self + 8) + 16 * a2;
    if ( v5 != 0 && *(uint8_t *)(v5 + 9) == 11 && *(uint16_t *)(v5 + 12) > a3 )
    {
      v6 = (uint32_t **)(*((uint32_t *)self + 9) + *(uint32_t *)(v5 + 4) + 4 * a3);
      v7 = *v6;
      if ( *v6 != nullptr )
      {
        *v7 = *(uint32_t *)a4;
        v7[1] = *((uint32_t *)a4 + 1);
        v7[2] = *((uint32_t *)a4 + 2);
        v7[3] = *((uint32_t *)a4 + 3);
        v7[4] = *((uint32_t *)a4 + 4);
        v7[5] = *((uint32_t *)a4 + 5);
        v7[6] = *((uint32_t *)a4 + 6);
        v7[7] = *((uint32_t *)a4 + 7);
        v7[8] = *((uint32_t *)a4 + 8);
        v7[9] = *((uint32_t *)a4 + 9);
        v7[10] = *((uint32_t *)a4 + 10);
        v7[11] = *((uint32_t *)a4 + 11);
        v7[12] = *((uint32_t *)a4 + 12);
        v7[13] = *((uint32_t *)a4 + 13);
        v7[14] = *((uint32_t *)a4 + 14);
        v7[15] = *((uint32_t *)a4 + 15);
      }
      else
      {
        v8 = sub_DFF370();
        sub_E3E830(v8, a4);
        *v6 = v8;
      }
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe6d290)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, unsigned int a3, const glitch::core::CMatrix4<float> *a4)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe6d2d0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe6d310)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2, const glitch::core::CMatrix4<float> *a3)
{
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           self,
           a2,
           0,
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::Destroy  (binary VA: 0xe74270)
// Original: glitch::video::CVirtualTexture::~CVirtualTexture
// ----------------------------------------------------------------------------
void glitch::video::CVirtualTexture::Destroy(glitch::video::CVirtualTexture::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080428);
  glitch::video::ITexture::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVirtualTexture::Destroy_eae742a0  (binary VA: 0xe742a0)
// Original: glitch::video::CVirtualTexture::~CVirtualTexture
// ----------------------------------------------------------------------------
void glitch::video::CVirtualTexture::Destroy_eae742a0(glitch::video::CVirtualTexture::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080428);
  glitch::video::ITexture::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt  (binary VA: 0xe742f0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterAt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::ITexture::Self *a3)
{
  glitch::video::ITexture::Self *v3;
  int v4;
  typedef glitch::video::ITexture::Self *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  v3 = nullptr;
  v6 = a3;
  if ( a3 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)a3 + 1, 1u);
    v3 = v6;
  }
  v4 = *(uint32_t *)a2;
  *(uint32_t *)a2 = (uint32_t)(uintptr_t)(v3);
  v6 = (glitch::video::ITexture::Self *)v4;
  return sub_5ED480((int *)&v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt  (binary VA: 0xe74340)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterAt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::video::ITexture::Self **a2, glitch::video::ITexture::Self *a3)
{
  glitch::video::ITexture::Self *v3;
  glitch::video::ITexture::Self *v4;
  typedef glitch::video::ITexture::Self *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  if ( a3 != *a2 )
  {
    *((uint32_t *)self + 5) = -1;
    *((uint32_t *)self + 6) = 15;
    *((uint32_t *)self + 3) = -1;
    *((uint32_t *)self + 4) = 15;
  }
  v3 = nullptr;
  v6 = a3;
  if ( a3 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)a3 + 1, 1u);
    v3 = v6;
  }
  v4 = *a2;
  *a2 = v3;
  v6 = v4;
  return sub_5ED480((int *)&v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt  (binary VA: 0xe743b0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterAt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterAt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::ITexture::Self *a3)
{
  glitch::video::ITexture::Self *v3;
  int v4;
  typedef glitch::video::ITexture::Self *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);

  v3 = nullptr;
  v6 = a3;
  if ( a3 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)a3 + 1, 1u);
    v3 = v6;
  }
  v4 = *(uint32_t *)a2;
  *(uint32_t *)a2 = (uint32_t)(uintptr_t)(v3);
  v6 = (glitch::video::ITexture::Self *)v4;
  return sub_5ED480((int *)&v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::setArrayParameter  (binary VA: 0xe74400)
// Original: glitch::video::detail::setArrayParameter
// ----------------------------------------------------------------------------
void glitch::video::detail::setArrayParameter(glitch::video::detail::Self *self, const glitch::video::SShaderParameterDef::Self *a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, glitch::video::ITexture::Self *const *a4, signed int a5, unsigned int a6)
{
  int *v7;
  char **StringsInternal;
  const char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef signed int _g4_t_v16;
  typedef char *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v17)) > _g4_s3 ? (20u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v16 = a5;
  if ( a5 > 0 )
  {
    v7 = (int *)((char *)a2 + 4 * (uint32_t)(uintptr_t)(a4));
    do
    {
      v11 = *(uint32_t *)a3;
      if ( *(uint32_t *)a3 != 0 )
      {
        if ( (*(uint32_t *)(*(uint32_t *)(v11 + 16) + 36) & 7) + 12 == *((uint8_t *)self + 9) )
        {
          v19[0] = *(uint32_t *)a3;
          __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
          v12 = *v7;
          *v7 = v19[0];
          v19[0] = v12;
          sub_5ED480(v19);
        }
        else
        {
          v14 = (*(uint32_t *)(*(uint32_t *)(v11 + 16) + 36) & 7) + 12;
          StringsInternal = glitch::video::getStringsInternal_ead93050();
          v9 = "unknown";
          v17 = StringsInternal[v14];
          if ( *((uint8_t *)self + 9) != 255 )
          {
            v15 = *((uint8_t *)self + 9);
            v9 = glitch::video::getStringsInternal_ead93050()[v15];
          }
          v10 = 0;
          if ( *(uint32_t *)self != 0 )
            v10 = *(uint32_t *)self + 4;
          glitch::os::Printer::logf(
            3,
            (int)(uintptr_t)("Material Parameter Error: trying to set parameter %s of type %s from type %s"),
            v10,
            v9,
            v17);
        }
      }
      else
      {
        v13 = *v7;
        *v7 = 0;
        v18 = v13;
        sub_5ED480(&v18);
      }
      a3 = (boost::intrusive_ptr<glitch::video::ITexture::Self> *)((char *)a3 + a6);
      ++v7;
      --v16;
    }
    while ( v16 != 0 );
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::setArrayParameter  (binary VA: 0xe755c0)
// Original: glitch::video::detail::setArrayParameter
// ----------------------------------------------------------------------------
void glitch::video::detail::setArrayParameter(glitch::video::detail::Self *self, const glitch::video::SShaderParameterDef::Self *a2, boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a4, signed int a5, unsigned int a6)
{
  int *v7;
  char **StringsInternal;
  const char *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef signed int _g4_t_v16;
  typedef char *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v15)) > _g4_s1 ? (12u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v16)) > _g4_s2 ? (16u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v17)) > _g4_s3 ? (20u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 16u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 20u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);

  v16 = a5;
  if ( a5 > 0 )
  {
    v7 = (int *)((char *)a2 + 4 * (uint32_t)(uintptr_t)(a4));
    do
    {
      v11 = *(uint32_t *)a3;
      if ( *(uint32_t *)a3 != 0 )
      {
        if ( (*(uint32_t *)(*(uint32_t *)(v11 + 16) + 36) & 7) + 12 == *((uint8_t *)self + 9) )
        {
          v19[0] = *(uint32_t *)a3;
          __sync_add_and_fetch((volatile int32_t *)(v11 + 4), 1u);
          v12 = *v7;
          *v7 = v19[0];
          v19[0] = v12;
          sub_5ED480(v19);
        }
        else
        {
          v14 = (*(uint32_t *)(*(uint32_t *)(v11 + 16) + 36) & 7) + 12;
          StringsInternal = glitch::video::getStringsInternal_ead93050();
          v9 = "unknown";
          v17 = StringsInternal[v14];
          if ( *((uint8_t *)self + 9) != 255 )
          {
            v15 = *((uint8_t *)self + 9);
            v9 = glitch::video::getStringsInternal_ead93050()[v15];
          }
          v10 = 0;
          if ( *(uint32_t *)self != 0 )
            v10 = *(uint32_t *)self + 4;
          glitch::os::Printer::logf(
            3,
            (int)(uintptr_t)("Material Parameter Error: trying to set parameter %s of type %s from type %s"),
            v10,
            v9,
            v17);
        }
      }
      else
      {
        v13 = *v7;
        *v7 = 0;
        v18 = v13;
        sub_5ED480(&v18);
      }
      a3 = (boost::intrusive_ptr<glitch::video::ITexture::Self> *)((char *)a3 + a6);
      ++v7;
      --v16;
    }
    while ( v16 != 0 );
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CTextureManager::bindTexture  (binary VA: 0xe77300)
// Original: glitch::video::CTextureManager::bindTexture
// ----------------------------------------------------------------------------
char glitch::video::CTextureManager::bindTexture(glitch::video::CTextureManager::Self *self, glitch::video::ITexture::Self *a2)
{
  char result;
  int v3;
  int v4;
  unsigned int v5;

  result = *(uint8_t *)(*((uint32_t *)a2 + 4) + 44);
  if ( (result & 8) == 0 )
  {
LABEL_2:
    if ( (*((uint32_t *)self + 37) & 2) == 0 )
      return result;
    v3 = *((uint32_t *)self + 37) & 1;
    goto LABEL_4;
  }
  if ( G4_VCALL<int>(a2, 60) == 0
    || (*((uint8_t *)self + 148) & 1) != 0 )
  {
    result = *(uint8_t *)(*((uint32_t *)a2 + 4) + 44);
    if ( (result & 8) != 0 )
      return result;
    goto LABEL_2;
  }
  v3 = 0;
  result = *(uint8_t *)(*((uint32_t *)a2 + 4) + 44);
LABEL_4:
  v4 = (result & 1) == 0 ? 3 : 1;
  v5 = (result & 1) == 0 ? 2 : 0;
  if ( v3 == 0 )
    v5 = v4;
  return glitch::video::ITexture::bind(a2, v5, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter  (binary VA: 0xe776a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_float_id_7a7507(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix2_float_e82e17(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix3_float_4a1266(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 (int)(uintptr_t)(a1),
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::serializeAttributes  (binary VA: 0xe778e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e778e0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe78ab0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_int_id_16b412(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_int_151610(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_int_e3d2fa(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_int_38cb11(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_float_99bb32(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_float_a8602d(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix2_float_52f061(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix3_float_049364(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 a1,
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColor_a8fdc3(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColorf_c9d5a3(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_CLig_618024(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe78d70)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  uint32_t *ParameterDef;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef(a1, a2);
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *((uint16_t *)ParameterDef + 6),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::deserializeAttributes  (binary VA: 0xe78df0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e78df0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe7a170)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_int_id_16b412(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_int_151610(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_int_e3d2fa(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_int_38cb11(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_float_id_ca1afb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_float_3d6e87(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_float_99bb32(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_float_a8602d(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix2_float_52f061(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix3_float_049364(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColor_a8fdc3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColorf_c9d5a3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_CLig_618024(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe7a430)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int v5;

  v5 = 0;
  if ( a2 < *((uint16_t *)a1 + 7) )
    v5 = *((uint32_t *)a1 + 8) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *(uint16_t *)(v5 + 12),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::grabParameters  (binary VA: 0xe7a4a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::grabParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  unsigned int *v4;
  unsigned int v5;
  int v6;
  unsigned int *v7;
  unsigned int i;
  uint32_t *ParameterDef;
  unsigned int v10;
  volatile int32_t **v11;
  volatile int32_t **v12;
  volatile int32_t **v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  uint32_t *v16;
  int v17;
  uint32_t **v18;
  uint32_t **v19;
  uint32_t **v20;
  uint32_t *v21;
  int v22;
  uint32_t *v23;
  int *v24;
  int *v25;
  int *v26;
  int v27;
  int v28;
  bool v29;
  int v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  unsigned int v36;
  typedef unsigned int _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef volatile int32_t *_g4_t_v51;
  typedef volatile int32_t *_g4_t_v52;
  typedef int _g4_t_v53[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v37)) > _g4_s0 ? (4u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v38)) > _g4_s1 ? (4u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v39)) > _g4_s2 ? (4u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v40)) > _g4_s3 ? (8u + sizeof(_g4_t_v40)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v41)) > _g4_s4 ? (8u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v42)) > _g4_s5 ? (8u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v43)) > _g4_s6 ? (8u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v44)) > _g4_s7 ? (8u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v45)) > _g4_s8 ? (12u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v46)) > _g4_s9 ? (16u + sizeof(_g4_t_v46)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v47)) > _g4_s10 ? (20u + sizeof(_g4_t_v47)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v48)) > _g4_s11 ? (24u + sizeof(_g4_t_v48)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v49)) > _g4_s12 ? (28u + sizeof(_g4_t_v49)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v50)) > _g4_s13 ? (32u + sizeof(_g4_t_v50)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v51)) > _g4_s14 ? (36u + sizeof(_g4_t_v51)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v52)) > _g4_s15 ? (40u + sizeof(_g4_t_v52)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v53)) > _g4_s16 ? (60u + sizeof(_g4_t_v53)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 4u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 4u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 4u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 8u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 8u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 8u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 8u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 8u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 12u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 16u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 20u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 24u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 36u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 60u);

  v1 = *((uint32_t *)self + 4);
  v2 = *((uint32_t *)self + 3);
  if ( v1 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = (unsigned int *)(v2 + 4 * v3);
      v5 = *v4;
      if ( *v4 != 0 && v4 != (unsigned int *)v5 )
        break;
      if ( ++v3 == v1 )
        goto LABEL_49;
    }
  }
  else
  {
LABEL_49:
    v5 = *((uint32_t *)self + 3);
  }
  v45 = *((uint32_t *)self + 3);
LABEL_13:
  while ( v45 != v5 )
  {
    while ( 1 )
    {
      v37 = v2;
      ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), *(uint16_t *)(v5 + 34));
      v10 = *((uint8_t *)ParameterDef + 9);
      v2 = v37;
      if ( v10 <= 0x10 )
      {
        if ( *((uint8_t *)ParameterDef + 9) >= 0xDu )
        {
          v24 = (int *)(ParameterDef[1] + *((uint32_t *)self + 11));
          v25 = &v24[*((uint16_t *)ParameterDef + 6)];
          if ( v24 != v25 )
          {
            v42 = v5;
            v26 = v25;
            do
            {
              v27 = *v24;
              v28 = 0;
              v29 = *v24 == 0;
              *v24 = 0;
              v53[0] = v27;
              if ( !v29 )
              {
                __sync_add_and_fetch((volatile int32_t *)(v27 + 4), 1u);
                v28 = v53[0];
              }
              v53[0] = *v24;
              *v24++ = v28;
              sub_5ED480(v53);
            }
            while ( v26 != v24 );
            v5 = v42;
            v2 = *((uint32_t *)self + 3);
            v1 = *((uint32_t *)self + 4);
          }
        }
        else if ( v10 == 11 )
        {
          v18 = (uint32_t **)(ParameterDef[1] + *((uint32_t *)self + 11));
          v19 = &v18[*((uint16_t *)ParameterDef + 6)];
          if ( v18 != v19 )
          {
            v41 = v5;
            v20 = v19;
            do
            {
              v21 = *v18;
              if ( *v18 != nullptr )
              {
                glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
                v22 = glitch::memory::Matrix4Pool[1];
                if ( v22 == glitch::memory::Matrix4Pool[0] )
                {
                  v23 = glitch::memory::SExternallyLinkedPool::mallocNeedsResize((glitch::memory::SExternallyLinkedPool::Self *)glitch::memory::Matrix4Pool);
                }
                else
                {
                  v23 = *(uint32_t **)(v22 - 4);
                  glitch::memory::Matrix4Pool[1] = v22 - 4;
                }
                v38 = v23;
                glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
                *v38 = *v21;
                v38[1] = v21[1];
                v38[2] = v21[2];
                v38[3] = v21[3];
                v38[4] = v21[4];
                v38[5] = v21[5];
                v38[6] = v21[6];
                v38[7] = v21[7];
                v38[8] = v21[8];
                v38[9] = v21[9];
                v38[10] = v21[10];
                v38[11] = v21[11];
                v38[12] = v21[12];
                v38[13] = v21[13];
                v38[14] = v21[14];
                v38[15] = v21[15];
                *v18 = v38;
              }
              ++v18;
            }
            while ( v20 != v18 );
            v5 = v41;
            v2 = *((uint32_t *)self + 3);
            v1 = *((uint32_t *)self + 4);
          }
        }
      }
      else if ( v10 == 19 )
      {
        v11 = (volatile int32_t **)(ParameterDef[1] + *((uint32_t *)self + 11));
        v12 = &v11[*((uint16_t *)ParameterDef + 6)];
        if ( v11 != v12 )
        {
          v46 = v5;
          v13 = v12;
          do
          {
            v14 = *v11;
            *v11 = nullptr;
            if ( v14 != nullptr )
              __sync_add_and_fetch(v14, 1u);
            v15 = *v11;
            *v11 = v14;
            if ( v15 != nullptr && __sync_fetch_and_add(v15, 0xFFFFFFFF) == 1 )
            {
              sub_5ED480((int *)v15 + 24);
              sub_5ED480((int *)v15 + 23);
              if ( *((uint8_t *)v15 + 88) == 0 )
              {
                v40 = *((uint32_t *)v15 + 21);
                glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
                v16 = (uint32_t *)glitch::memory::Matrix4Pool[1];
                if ( v16 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
                {
                  v30 = ((int)(uintptr_t)(v16) - glitch::memory::Matrix4Pool[0]) >> 2;
                  v48 = 4;
                  v47 = v30;
                  if ( v30 != 0 )
                  {
                    v36 = 2 * v30;
                    if ( v47 > v36 || v36 > 0x3FFFFFFF )
                      v48 = -4;
                    else
                      v48 = 8 * v47;
                  }
                  v39 = glitch::memory::Matrix4Pool[1];
                  v50 = sub_4EBDC0(v48);
                  v49 = v50 + 4;
                  v31 = (uint32_t *)(v50 + 4 * v47);
                  if ( v31 != nullptr )
                    *v31 = v40;
                  v43 = glitch::memory::Matrix4Pool[0];
                  if ( v39 != glitch::memory::Matrix4Pool[0] )
                  {
                    v32 = (uint32_t *)glitch::memory::Matrix4Pool[0];
                    v51 = v15;
                    v33 = (uint32_t *)v50;
                    do
                    {
                      if ( v33 != nullptr )
                        *v33 = *v32;
                      ++v32;
                      ++v33;
                    }
                    while ( (uint32_t *)v39 != v32 );
                    v15 = v51;
                    v49 = v50 + 4 * ((unsigned int)(v39 - (v43 + 4)) >> 2) + 8;
                  }
                  v44 = glitch::memory::Matrix4Pool[1];
                  if ( v39 != v44 )
                  {
                    v52 = v15;
                    v34 = (uint32_t *)v39;
                    v35 = (uint32_t *)v49;
                    do
                    {
                      if ( v35 != nullptr )
                        *v35 = *v34;
                      ++v34;
                      ++v35;
                    }
                    while ( (uint32_t *)v44 != v34 );
                    v15 = v52;
                    v49 += 4 * ((unsigned int)(v44 - (v39 + 4)) >> 2) + 4;
                  }
                  if ( glitch::memory::Matrix4Pool[0] != 0 )
                    gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
                  glitch::memory::Matrix4Pool[0] = v50;
                  glitch::memory::Matrix4Pool[1] = v49;
                  glitch::memory::Matrix4Pool[2] = v48 + v50;
                }
                else
                {
                  v17 = 0;
                  if ( v16 != nullptr )
                  {
                    *v16 = v40;
                    v17 = glitch::memory::Matrix4Pool[1];
                  }
                  glitch::memory::Matrix4Pool[1] = v17 + 4;
                }
                glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
              }
              *((uint32_t *)v15 + 21) = 0;
              opDelete((void *)v15);
            }
            ++v11;
          }
          while ( v13 != v11 );
          v5 = v46;
          v2 = *((uint32_t *)self + 3);
          v1 = *((uint32_t *)self + 4);
        }
      }
      v5 = *(uint32_t *)v5;
      if ( v5 < v2 || v5 > v2 + 4 * v1 - 4 )
        break;
      v6 = (int)(v5 - v2) >> 2;
      v7 = (unsigned int *)(v2 + 4 * v6 + 4);
      for ( i = v6 + 1; v1 > i; ++v7 )
      {
        v5 = *v7;
        if ( *v7 != 0 && v7 != (unsigned int *)v5 )
          goto LABEL_13;
        ++i;
      }
      v5 = v2;
      if ( v45 == v2 )
        return;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::deserializeAttributes  (binary VA: 0xe7a9b0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::deserializeAttributes
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::io::IAttributes::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_e7a9b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::serializeAttributes  (binary VA: 0xe7b970)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e7b970)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::serializeAttributes  (binary VA: 0xe7c680)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::serializeAttributes
// ----------------------------------------------------------------------------
uint32_t * glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::serializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::io::IAttributes::Self *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e7c680)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter  (binary VA: 0xe7d500)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_int_id_1312f9(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_int_a96c77(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_int_9639cc(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_int_919deb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_float_id_7a7507(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_float_5a50a3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_float_ee07cf(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_float_151dd6(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix2_float_e82e17(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix3_float_4a1266(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 (int)(uintptr_t)(a1),
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColor_13ebcf(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColorf_ccc399(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter  (binary VA: 0xe7d840)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_int_id_1312f9(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_int_a96c77(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_int_9639cc(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_int_919deb(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_float_151dd6(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix2_float_e82e17(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix3_float_4a1266(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 a1,
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColor_13ebcf(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColorf_ccc399(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe7db20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_int_id_6e67d0(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_int_fce8c2(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_int_a7c5aa(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector4d_int_54da2c(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_float_id_d97248(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_float_9e9c08(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_float_de67e0(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector4d_float_00488f(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix2_float_d247ae(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix3_float_eabcdd(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_video_SColor_a2a5d9(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_video_SColorf_ea6ba4(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe7dde0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5)
{
  int v5;

  v5 = 0;
  if ( a2 < *((uint16_t *)a1 + 7) )
    v5 = *((uint32_t *)a1 + 8) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *(uint16_t *)(v5 + 12),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe7df20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_int_id_6e67d0(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_int_fce8c2(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_int_a7c5aa(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_int_54da2c(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_float_id_d97248(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_float_9e9c08(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_float_de67e0(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_float_00488f(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix2_float_d247ae(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix3_float_eabcdd(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 a1,
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColor_a2a5d9(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColorf_ea6ba4(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe7e1e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5)
{
  int v5;
  int v6;

  v5 = 0;
  v6 = *((uint32_t *)a1 + 1);
  if ( a2 < *(uint16_t *)(v6 + 14) )
    v5 = *(uint32_t *)(v6 + 32) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *(uint16_t *)(v5 + 12),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe7e300)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, unsigned int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_int_id_6e67d0(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_int_fce8c2(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_int_a7c5aa(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_int_54da2c(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_float_id_d97248(
                 a1,
                 a2,
                 (float *)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_float_9e9c08(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_float_de67e0(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_float_00488f(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix2_float_d247ae(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix3_float_eabcdd(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 a1,
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColor_a2a5d9(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColorf_ea6ba4(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe7e5c0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, unsigned int a5)
{
  uint32_t *ParameterDef;

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef(a1, a2);
  return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *((uint16_t *)ParameterDef + 6),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::deserializeAttributes  (binary VA: 0xe7e640)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::deserializeAttributes
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::deserializeAttributes(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, glitch::io::IAttributes::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_e7e640)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe7f790)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, boost::intrusive_ptr<glitch::video::ITexture::Self> *a5, unsigned int a6, int a7)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix2_float_52f061(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix3_float_049364(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                 a1,
                 a2,
                 a4,
                 (unsigned int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 a1,
                 a2,
                 a4,
                 a5,
                 a6,
                 a7);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(
                 a1,
                 a2,
                 a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 (int)(uintptr_t)(a5),
                 a6,
                 a7);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe7fa50)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int v5;
  int v6;

  v5 = 0;
  v6 = *((uint32_t *)a1 + 1);
  if ( a2 < *(uint16_t *)(v6 + 14) )
    v5 = *(uint32_t *)(v6 + 32) + 16 * a2;
  return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
           a1,
           a2,
           a3,
           a4,
           nullptr,
           *(uint16_t *)(v5 + 12),
           a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::grabParameters  (binary VA: 0xe7fad0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::grabParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  uint16_t v1;
  int v2;
  unsigned int v3;
  volatile int32_t **v4;
  volatile int32_t **j;
  volatile int32_t *v6;
  volatile int32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t **v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int *v14;
  int *v15;
  int v16;
  int v17;
  bool v18;
  int v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  unsigned int v25;
  typedef uint32_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint16_t _g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint32_t **_g4_t_i;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int16_t _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef volatile int32_t *_g4_t_v38;
  typedef volatile int32_t **_g4_t_v39;
  typedef int _g4_t_v40[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v26)) > _g4_s0 ? (4u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v27)) > _g4_s1 ? (4u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v28)) > _g4_s2 ? (8u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v29)) > _g4_s3 ? (12u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_i)) > _g4_s4 ? (12u + sizeof(_g4_t_i)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v31)) > _g4_s5 ? (12u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v32)) > _g4_s6 ? (12u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (18u + sizeof(_g4_t_v33)) > _g4_s7 ? (18u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v34)) > _g4_s8 ? (20u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v35)) > _g4_s9 ? (24u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v36)) > _g4_s10 ? (28u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v37)) > _g4_s11 ? (32u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v38)) > _g4_s12 ? (36u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v39)) > _g4_s13 ? (44u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v40)) > _g4_s14 ? (60u + sizeof(_g4_t_v40)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 4u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 18u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 60u);

  v33 = *((uint16_t *)self + 7);
  if ( v33 != 0 )
  {
    v1 = *((uint16_t *)self + 7);
    v28 = 0;
    while ( 1 )
    {
      v2 = 0;
      if ( v1 > v28 )
        v2 = *((uint32_t *)self + 8) + 16 * v28;
      v3 = *(uint8_t *)(v2 + 9);
      if ( v3 <= 0x10 )
      {
        if ( *(uint8_t *)(v2 + 9) >= 0xDu )
        {
          v14 = (int *)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
          v15 = &v14[*(uint16_t *)(v2 + 12)];
          while ( v15 != v14 )
          {
            v16 = *v14;
            v17 = 0;
            v18 = *v14 == 0;
            *v14 = 0;
            v40[0] = v16;
            if ( !v18 )
            {
              __sync_add_and_fetch((volatile int32_t *)(v16 + 4), 1u);
              v17 = v40[0];
            }
            v40[0] = *v14;
            *v14++ = v17;
            sub_5ED480(v40);
          }
        }
        else if ( v3 == 11 )
        {
          v10 = (uint32_t **)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
          for ( i = &v10[*(uint16_t *)(v2 + 12)]; i != v10; ++v10 )
          {
            v12 = *v10;
            if ( *v10 != nullptr )
            {
              glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
              v13 = glitch::memory::Matrix4Pool[1];
              if ( v13 == glitch::memory::Matrix4Pool[0] )
              {
                v11 = glitch::memory::SExternallyLinkedPool::mallocNeedsResize((glitch::memory::SExternallyLinkedPool::Self *)glitch::memory::Matrix4Pool);
              }
              else
              {
                v11 = *(uint32_t **)(v13 - 4);
                glitch::memory::Matrix4Pool[1] = v13 - 4;
              }
              v26 = v11;
              glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
              *v26 = *v12;
              v26[1] = v12[1];
              v26[2] = v12[2];
              v26[3] = v12[3];
              v26[4] = v12[4];
              v26[5] = v12[5];
              v26[6] = v12[6];
              v26[7] = v12[7];
              v26[8] = v12[8];
              v26[9] = v12[9];
              v26[10] = v12[10];
              v26[11] = v12[11];
              v26[12] = v12[12];
              v26[13] = v12[13];
              v26[14] = v12[14];
              v26[15] = v12[15];
              *v10 = v26;
            }
          }
        }
      }
      else if ( v3 == 19 )
      {
        v4 = (volatile int32_t **)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
        for ( j = &v4[*(uint16_t *)(v2 + 12)]; j != v4; ++v4 )
        {
          v6 = *v4;
          *v4 = nullptr;
          if ( v6 != nullptr )
            __sync_add_and_fetch(v6, 1u);
          v7 = *v4;
          *v4 = v6;
          if ( v7 != nullptr && __sync_fetch_and_add(v7, 0xFFFFFFFF) == 1 )
          {
            sub_5ED480((int *)v7 + 24);
            sub_5ED480((int *)v7 + 23);
            if ( *((uint8_t *)v7 + 88) == 0 )
            {
              v29 = *((uint32_t *)v7 + 21);
              glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
              v8 = (uint32_t *)glitch::memory::Matrix4Pool[1];
              if ( v8 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
              {
                v19 = ((int)(uintptr_t)(v8) - glitch::memory::Matrix4Pool[0]) >> 2;
                v35 = 4;
                v34 = v19;
                if ( v19 != 0 )
                {
                  v25 = 2 * v19;
                  if ( v34 > v25 || v25 > 0x3FFFFFFF )
                    v35 = -4;
                  else
                    v35 = 8 * v34;
                }
                v27 = glitch::memory::Matrix4Pool[1];
                v37 = sub_4EBDC0(v35);
                v36 = v37 + 4;
                v20 = (uint32_t *)(v37 + 4 * v34);
                if ( v20 != nullptr )
                  *v20 = v29;
                v31 = glitch::memory::Matrix4Pool[0];
                if ( v27 != glitch::memory::Matrix4Pool[0] )
                {
                  v21 = (uint32_t *)glitch::memory::Matrix4Pool[0];
                  v38 = v7;
                  v22 = (uint32_t *)v37;
                  do
                  {
                    if ( v22 != nullptr )
                      *v22 = *v21;
                    ++v21;
                    ++v22;
                  }
                  while ( (uint32_t *)v27 != v21 );
                  v7 = v38;
                  v36 = v37 + 4 * ((unsigned int)(v27 - (v31 + 4)) >> 2) + 8;
                }
                v32 = glitch::memory::Matrix4Pool[1];
                if ( v27 != v32 )
                {
                  v39 = v4;
                  v23 = (uint32_t *)v27;
                  v24 = (uint32_t *)v36;
                  do
                  {
                    if ( v24 != nullptr )
                      *v24 = *v23;
                    ++v23;
                    ++v24;
                  }
                  while ( (uint32_t *)v32 != v23 );
                  v4 = v39;
                  v36 += 4 * ((unsigned int)(v32 - (v27 + 4)) >> 2) + 4;
                }
                if ( glitch::memory::Matrix4Pool[0] != 0 )
                  gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
                glitch::memory::Matrix4Pool[0] = v37;
                glitch::memory::Matrix4Pool[1] = v36;
                glitch::memory::Matrix4Pool[2] = v35 + v37;
              }
              else
              {
                v9 = 0;
                if ( v8 != nullptr )
                {
                  *v8 = v29;
                  v9 = glitch::memory::Matrix4Pool[1];
                }
                glitch::memory::Matrix4Pool[1] = v9 + 4;
              }
              glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
            }
            *((uint32_t *)v7 + 21) = 0;
            opDelete((void *)v7);
          }
        }
      }
      if ( v33 == ++v28 )
        break;
      v1 = *((uint16_t *)self + 7);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::grabParameters  (binary VA: 0xe7ff00)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::grabParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::grabParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  int v1;
  uint16_t v2; // si
  int v3;
  unsigned int v4;
  volatile int32_t **v5;
  volatile int32_t **j;
  volatile int32_t *v7;
  volatile int32_t *v8;
  uint32_t *v9;
  int v10;
  uint32_t **v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  int *v15;
  int *v16;
  int v17;
  int v18;
  bool v19;
  int v20;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  unsigned int v27;
  typedef uint32_t *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef uint16_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef uint32_t **_g4_t_i;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int16_t _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef volatile int32_t *_g4_t_v40;
  typedef volatile int32_t **_g4_t_v41;
  typedef int _g4_t_v42[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v28)) > _g4_s0 ? (4u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v29)) > _g4_s1 ? (4u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v30)) > _g4_s2 ? (8u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v31)) > _g4_s3 ? (12u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_i)) > _g4_s4 ? (12u + sizeof(_g4_t_i)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v33)) > _g4_s5 ? (12u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v34)) > _g4_s6 ? (12u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (18u + sizeof(_g4_t_v35)) > _g4_s7 ? (18u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v36)) > _g4_s8 ? (20u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v37)) > _g4_s9 ? (24u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v38)) > _g4_s10 ? (28u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v39)) > _g4_s11 ? (32u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v40)) > _g4_s12 ? (36u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v41)) > _g4_s13 ? (44u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v42)) > _g4_s14 ? (60u + sizeof(_g4_t_v42)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 18u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);

  v1 = *((uint32_t *)self + 1);
  v35 = *(uint16_t *)(v1 + 14);
  if ( v35 != 0 )
  {
    v2 = *(uint16_t *)(v1 + 14);
    v30 = 0;
    while ( 1 )
    {
      v3 = 0;
      if ( v30 < v2 )
        v3 = *(uint32_t *)(v1 + 32) + 16 * v30;
      v4 = *(uint8_t *)(v3 + 9);
      if ( v4 <= 0x10 )
      {
        if ( *(uint8_t *)(v3 + 9) >= 0xDu )
        {
          v15 = (int *)((char *)self + *(uint32_t *)(v3 + 4) + 48);
          v16 = &v15[*(uint16_t *)(v3 + 12)];
          while ( v16 != v15 )
          {
            v17 = *v15;
            v18 = 0;
            v19 = *v15 == 0;
            *v15 = 0;
            v42[0] = v17;
            if ( !v19 )
            {
              __sync_add_and_fetch((volatile int32_t *)(v17 + 4), 1u);
              v18 = v42[0];
            }
            v20 = *v15;
            *v15++ = v18;
            v42[0] = v20;
            sub_5ED480(v42);
          }
        }
        else if ( v4 == 11 )
        {
          v11 = (uint32_t **)((char *)self + *(uint32_t *)(v3 + 4) + 48);
          for ( i = &v11[*(uint16_t *)(v3 + 12)]; i != v11; ++v11 )
          {
            v13 = *v11;
            if ( *v11 != nullptr )
            {
              glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
              v14 = glitch::memory::Matrix4Pool[1];
              if ( v14 == glitch::memory::Matrix4Pool[0] )
              {
                v12 = glitch::memory::SExternallyLinkedPool::mallocNeedsResize((glitch::memory::SExternallyLinkedPool::Self *)glitch::memory::Matrix4Pool);
              }
              else
              {
                v12 = *(uint32_t **)(v14 - 4);
                glitch::memory::Matrix4Pool[1] = v14 - 4;
              }
              v28 = v12;
              glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
              *v28 = *v13;
              v28[1] = v13[1];
              v28[2] = v13[2];
              v28[3] = v13[3];
              v28[4] = v13[4];
              v28[5] = v13[5];
              v28[6] = v13[6];
              v28[7] = v13[7];
              v28[8] = v13[8];
              v28[9] = v13[9];
              v28[10] = v13[10];
              v28[11] = v13[11];
              v28[12] = v13[12];
              v28[13] = v13[13];
              v28[14] = v13[14];
              v28[15] = v13[15];
              *v11 = v28;
            }
          }
        }
      }
      else if ( v4 == 19 )
      {
        v5 = (volatile int32_t **)((char *)self + *(uint32_t *)(v3 + 4) + 48);
        for ( j = &v5[*(uint16_t *)(v3 + 12)]; j != v5; ++v5 )
        {
          v7 = *v5;
          *v5 = nullptr;
          if ( v7 != nullptr )
            __sync_add_and_fetch(v7, 1u);
          v8 = *v5;
          *v5 = v7;
          if ( v8 != nullptr && __sync_fetch_and_add(v8, 0xFFFFFFFF) == 1 )
          {
            sub_5ED480((int *)v8 + 24);
            sub_5ED480((int *)v8 + 23);
            if ( *((uint8_t *)v8 + 88) == 0 )
            {
              v31 = *((uint32_t *)v8 + 21);
              glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
              v9 = (uint32_t *)glitch::memory::Matrix4Pool[1];
              if ( v9 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
              {
                v21 = ((int)(uintptr_t)(v9) - glitch::memory::Matrix4Pool[0]) >> 2;
                v37 = 4;
                v36 = v21;
                if ( v21 != 0 )
                {
                  v27 = 2 * v21;
                  if ( v36 > v27 || v27 > 0x3FFFFFFF )
                    v37 = -4;
                  else
                    v37 = 8 * v36;
                }
                v29 = glitch::memory::Matrix4Pool[1];
                v39 = sub_4EBDC0(v37);
                v38 = v39 + 4;
                v22 = (uint32_t *)(v39 + 4 * v36);
                if ( v22 != nullptr )
                  *v22 = v31;
                v33 = glitch::memory::Matrix4Pool[0];
                if ( v29 != glitch::memory::Matrix4Pool[0] )
                {
                  v23 = (uint32_t *)glitch::memory::Matrix4Pool[0];
                  v40 = v8;
                  v24 = (uint32_t *)v39;
                  do
                  {
                    if ( v24 != nullptr )
                      *v24 = *v23;
                    ++v23;
                    ++v24;
                  }
                  while ( (uint32_t *)v29 != v23 );
                  v8 = v40;
                  v38 = v39 + 4 * ((unsigned int)(v29 - (v33 + 4)) >> 2) + 8;
                }
                v34 = glitch::memory::Matrix4Pool[1];
                if ( v29 != v34 )
                {
                  v41 = v5;
                  v25 = (uint32_t *)v29;
                  v26 = (uint32_t *)v38;
                  do
                  {
                    if ( v26 != nullptr )
                      *v26 = *v25;
                    ++v25;
                    ++v26;
                  }
                  while ( (uint32_t *)v34 != v25 );
                  v5 = v41;
                  v38 += 4 * ((unsigned int)(v34 - (v29 + 4)) >> 2) + 4;
                }
                if ( glitch::memory::Matrix4Pool[0] != 0 )
                  gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
                glitch::memory::Matrix4Pool[0] = v39;
                glitch::memory::Matrix4Pool[1] = v38;
                glitch::memory::Matrix4Pool[2] = v37 + v39;
              }
              else
              {
                v10 = 0;
                if ( v9 != nullptr )
                {
                  *v9 = v31;
                  v10 = glitch::memory::Matrix4Pool[1];
                }
                glitch::memory::Matrix4Pool[1] = v10 + 4;
              }
              glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
            }
            *((uint32_t *)v8 + 21) = 0;
            opDelete((void *)v8);
          }
        }
      }
      if ( v35 == ++v30 )
        break;
      v1 = *((uint32_t *)self + 1);
      v2 = *(uint16_t *)(v1 + 14);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameter  (binary VA: 0xe80330)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::dropParameter
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self, uint16_t a2)
{
  uint32_t *ParameterDef;
  unsigned int v3;
  int *v4;
  int *v5;
  int *v6;
  int *i;
  int v8;
  int *v9;
  int v10;
  uint32_t *v11;
  unsigned int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int *_g4_t_j;
  typedef size_t _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_j)) > _g4_s2 ? (8u + sizeof(_g4_t_j)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v22)) > _g4_s3 ? (12u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v23)) > _g4_s4 ? (16u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v24)) > _g4_s5 ? (16u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v25)) > _g4_s6 ? (20u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v26)) > _g4_s7 ? (24u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v27)) > _g4_s8 ? (44u + sizeof(_g4_t_v27)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);

  ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(self), a2);
  v3 = *((uint8_t *)ParameterDef + 9);
  if ( v3 > 0x10 )
  {
    if ( v3 == 19 )
    {
      v6 = (int *)(ParameterDef[1] + *((uint32_t *)self + 11));
      for ( i = &v6[*((uint16_t *)ParameterDef + 6)]; i != v6; ++v6 )
      {
        v8 = *v6;
        *v6 = 0;
        if ( v8 != 0 && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
        {
          sub_5ED480((int *)(v8 + 96));
          sub_5ED480((int *)(v8 + 92));
          if ( *(uint8_t *)(v8 + 88) == 0 )
            sub_960FA0(*(uint32_t *)(v8 + 84));
          *(uint32_t *)(v8 + 84) = 0;
          opDelete((void *)v8);
        }
      }
    }
  }
  else if ( *((uint8_t *)ParameterDef + 9) < 0xDu )
  {
    if ( v3 == 11 )
    {
      v9 = (int *)(ParameterDef[1] + *((uint32_t *)self + 11));
      for ( j = &v9[*((uint16_t *)ParameterDef + 6)]; j != v9; ++v9 )
      {
        if ( *v9 != 0 )
        {
          v19 = *v9;
          glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
          v11 = (uint32_t *)glitch::memory::Matrix4Pool[1];
          if ( v11 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
          {
            v12 = ((int)(uintptr_t)(v11) - glitch::memory::Matrix4Pool[0]) >> 2;
            v22 = 4;
            if ( v12 != 0 )
            {
              if ( v12 <= 2 * v12 )
              {
                v18 = -4;
                if ( 2 * v12 <= 0x3FFFFFFF )
                  v18 = 8 * v12;
                v22 = v18;
              }
              else
              {
                v22 = 0xFFFFFFFC;
              }
            }
            v20 = ((int)(uintptr_t)(v11) - glitch::memory::Matrix4Pool[0]) >> 2;
            v26 = sub_4EBDC0(v22);
            v25 = v26 + 4;
            v13 = (uint32_t *)(v26 + 4 * v20);
            if ( v13 != nullptr )
              *v13 = v19;
            v14 = (uint32_t *)glitch::memory::Matrix4Pool[0];
            v23 = glitch::memory::Matrix4Pool[0];
            if ( v11 != (uint32_t *)glitch::memory::Matrix4Pool[0] )
            {
              v15 = (uint32_t *)v26;
              do
              {
                if ( v15 != nullptr )
                  *v15 = *v14;
                ++v14;
                ++v15;
              }
              while ( v11 != v14 );
              v25 = v26 + 4 * (((unsigned int)(uintptr_t)(v11) - v23 - 4) >> 2) + 8;
            }
            v24 = glitch::memory::Matrix4Pool[1];
            if ( v11 != (uint32_t *)v24 )
            {
              v16 = v11;
              v17 = (uint32_t *)v25;
              do
              {
                if ( v17 != nullptr )
                  *v17 = *v16;
                ++v16;
                ++v17;
              }
              while ( (uint32_t *)v24 != v16 );
              v25 += 4 * ((unsigned int)(v24 - (uint32_t)(uintptr_t)(v11 + 1)) >> 2) + 4;
            }
            if ( glitch::memory::Matrix4Pool[0] != 0 )
              gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
            glitch::memory::Matrix4Pool[0] = v26;
            glitch::memory::Matrix4Pool[1] = v25;
            glitch::memory::Matrix4Pool[2] = v22 + v26;
          }
          else
          {
            v10 = 0;
            if ( v11 != nullptr )
            {
              *v11 = v19;
              v10 = glitch::memory::Matrix4Pool[1];
            }
            glitch::memory::Matrix4Pool[1] = v10 + 4;
          }
          glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
          *v9 = 0;
        }
      }
    }
  }
  else
  {
    v4 = (int *)(ParameterDef[1] + *((uint32_t *)self + 11));
    v5 = &v4[*((uint16_t *)ParameterDef + 6)];
    while ( v5 != v4 )
    {
      v27[0] = 0;
      v27[0] = *v4;
      *v4++ = 0;
      sub_5ED480(v27);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameters  (binary VA: 0xe80600)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::dropParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  unsigned int *v1;
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int *v9;
  unsigned int i;
  unsigned int v11;

  v1 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v11 = *((uint32_t *)self + 3);
  v3 = v11;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
LABEL_7:
  while ( v11 != v3 )
  {
    while ( 1 )
    {
      glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::dropParameter(
        self,
        *(uint16_t *)(v3 + 34));
      v6 = *v1;
      v3 = *(uint32_t *)v3;
      v7 = *((uint32_t *)self + 4);
      if ( v3 < *v1 || v3 > v6 + 4 * v7 - 4 )
        break;
      v8 = (int)(v3 - v6) >> 2;
      v9 = (unsigned int *)(v6 + 4 * v8 + 4);
      for ( i = v8 + 1; i < v7; ++v9 )
      {
        v3 = *v9;
        if ( *v9 != 0 && v9 != (unsigned int *)v3 )
          goto LABEL_7;
        ++i;
      }
      v3 = *v1;
      if ( v11 == v6 )
        return;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameter  (binary VA: 0xe80a20)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::dropParameter
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self, uint16_t a2)
{
  int v2;
  unsigned int v3;
  int *v4;
  int *v5;
  int *v6;
  int *i;
  int v8;
  int *v9;
  int v10;
  uint32_t *v11;
  unsigned int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int *_g4_t_j;
  typedef size_t _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_j)) > _g4_s2 ? (8u + sizeof(_g4_t_j)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v22)) > _g4_s3 ? (12u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v23)) > _g4_s4 ? (16u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v24)) > _g4_s5 ? (16u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v25)) > _g4_s6 ? (20u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v26)) > _g4_s7 ? (24u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v27)) > _g4_s8 ? (44u + sizeof(_g4_t_v27)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 16u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);

  v2 = 0;
  if ( a2 < *((uint16_t *)self + 7) )
    v2 = *((uint32_t *)self + 8) + 16 * a2;
  v3 = *(uint8_t *)(v2 + 9);
  if ( v3 > 0x10 )
  {
    if ( v3 == 19 )
    {
      v6 = (int *)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
      for ( i = &v6[*(uint16_t *)(v2 + 12)]; i != v6; ++v6 )
      {
        v8 = *v6;
        *v6 = 0;
        if ( v8 != 0 && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
        {
          sub_5ED480((int *)(v8 + 96));
          sub_5ED480((int *)(v8 + 92));
          if ( *(uint8_t *)(v8 + 88) == 0 )
            sub_960FA0(*(uint32_t *)(v8 + 84));
          *(uint32_t *)(v8 + 84) = 0;
          opDelete((void *)v8);
        }
      }
    }
  }
  else if ( *(uint8_t *)(v2 + 9) < 0xDu )
  {
    if ( v3 == 11 )
    {
      v9 = (int *)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
      for ( j = &v9[*(uint16_t *)(v2 + 12)]; j != v9; ++v9 )
      {
        if ( *v9 != 0 )
        {
          v19 = *v9;
          glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
          v11 = (uint32_t *)glitch::memory::Matrix4Pool[1];
          if ( v11 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
          {
            v12 = ((int)(uintptr_t)(v11) - glitch::memory::Matrix4Pool[0]) >> 2;
            v22 = 4;
            if ( v12 != 0 )
            {
              if ( v12 <= 2 * v12 )
              {
                v18 = -4;
                if ( 2 * v12 <= 0x3FFFFFFF )
                  v18 = 8 * v12;
                v22 = v18;
              }
              else
              {
                v22 = 0xFFFFFFFC;
              }
            }
            v20 = ((int)(uintptr_t)(v11) - glitch::memory::Matrix4Pool[0]) >> 2;
            v26 = sub_4EBDC0(v22);
            v25 = v26 + 4;
            v13 = (uint32_t *)(v26 + 4 * v20);
            if ( v13 != nullptr )
              *v13 = v19;
            v14 = (uint32_t *)glitch::memory::Matrix4Pool[0];
            v23 = glitch::memory::Matrix4Pool[0];
            if ( v11 != (uint32_t *)glitch::memory::Matrix4Pool[0] )
            {
              v15 = (uint32_t *)v26;
              do
              {
                if ( v15 != nullptr )
                  *v15 = *v14;
                ++v14;
                ++v15;
              }
              while ( v11 != v14 );
              v25 = v26 + 4 * (((unsigned int)(uintptr_t)(v11) - v23 - 4) >> 2) + 8;
            }
            v24 = glitch::memory::Matrix4Pool[1];
            if ( v11 != (uint32_t *)v24 )
            {
              v16 = v11;
              v17 = (uint32_t *)v25;
              do
              {
                if ( v17 != nullptr )
                  *v17 = *v16;
                ++v16;
                ++v17;
              }
              while ( (uint32_t *)v24 != v16 );
              v25 += 4 * ((unsigned int)(v24 - (uint32_t)(uintptr_t)(v11 + 1)) >> 2) + 4;
            }
            if ( glitch::memory::Matrix4Pool[0] != 0 )
              gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
            glitch::memory::Matrix4Pool[0] = v26;
            glitch::memory::Matrix4Pool[1] = v25;
            glitch::memory::Matrix4Pool[2] = v22 + v26;
          }
          else
          {
            v10 = 0;
            if ( v11 != nullptr )
            {
              *v11 = v19;
              v10 = glitch::memory::Matrix4Pool[1];
            }
            glitch::memory::Matrix4Pool[1] = v10 + 4;
          }
          glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
          *v9 = 0;
        }
      }
    }
  }
  else
  {
    v4 = (int *)(*(uint32_t *)(v2 + 4) + *((uint32_t *)self + 9));
    v5 = &v4[*(uint16_t *)(v2 + 12)];
    while ( v5 != v4 )
    {
      v27[0] = 0;
      v27[0] = *v4;
      *v4++ = 0;
      sub_5ED480(v27);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameters  (binary VA: 0xe80cf0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::dropParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  int16_t v1; // di
  uint16_t i; // si
  uint16_t v3;

  v1 = *((uint16_t *)self + 7);
  if ( v1 != 0 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v3 = i;
      glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::dropParameter(
        self,
        v3);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameter  (binary VA: 0xe80d40)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::dropParameter
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self, uint16_t a2)
{
  int v2;
  int v3;
  unsigned int v4;
  int *v5;
  int *v6;
  int v7;
  int *v8;
  int *i;
  int v10;
  int *v11;
  int v12;
  uint32_t *v13;
  unsigned int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  int v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int *_g4_t_j;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v21)) > _g4_s0 ? (0u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v22)) > _g4_s1 ? (4u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_j)) > _g4_s2 ? (8u + sizeof(_g4_t_j)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v24)) > _g4_s3 ? (12u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v25)) > _g4_s4 ? (16u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v26)) > _g4_s5 ? (16u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v27)) > _g4_s6 ? (20u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v28)) > _g4_s7 ? (24u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v29)) > _g4_s8 ? (44u + sizeof(_g4_t_v29)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 0u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 24u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);

  v2 = 0;
  v3 = *((uint32_t *)self + 1);
  if ( a2 < *(uint16_t *)(v3 + 14) )
    v2 = *(uint32_t *)(v3 + 32) + 16 * a2;
  v4 = *(uint8_t *)(v2 + 9);
  if ( v4 > 0x10 )
  {
    if ( v4 == 19 )
    {
      v8 = (int *)((char *)self + *(uint32_t *)(v2 + 4) + 48);
      for ( i = &v8[*(uint16_t *)(v2 + 12)]; i != v8; ++v8 )
      {
        v10 = *v8;
        *v8 = 0;
        if ( v10 != 0 && __sync_fetch_and_add((volatile int32_t *)v10, 0xFFFFFFFF) == 1 )
        {
          sub_5ED480((int *)(v10 + 96));
          sub_5ED480((int *)(v10 + 92));
          if ( *(uint8_t *)(v10 + 88) == 0 )
            sub_960FA0(*(uint32_t *)(v10 + 84));
          *(uint32_t *)(v10 + 84) = 0;
          opDelete((void *)v10);
        }
      }
    }
  }
  else if ( *(uint8_t *)(v2 + 9) < 0xDu )
  {
    if ( v4 == 11 )
    {
      v11 = (int *)((char *)self + *(uint32_t *)(v2 + 4) + 48);
      for ( j = &v11[*(uint16_t *)(v2 + 12)]; j != v11; ++v11 )
      {
        if ( *v11 != 0 )
        {
          v21 = *v11;
          glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
          v13 = (uint32_t *)glitch::memory::Matrix4Pool[1];
          if ( v13 == (uint32_t *)glitch::memory::Matrix4Pool[2] )
          {
            v14 = ((int)(uintptr_t)(v13) - glitch::memory::Matrix4Pool[0]) >> 2;
            v24 = 4;
            if ( v14 != 0 )
            {
              if ( v14 <= 2 * v14 )
              {
                v20 = -4;
                if ( 2 * v14 <= 0x3FFFFFFF )
                  v20 = 8 * v14;
                v24 = v20;
              }
              else
              {
                v24 = 0xFFFFFFFC;
              }
            }
            v22 = ((int)(uintptr_t)(v13) - glitch::memory::Matrix4Pool[0]) >> 2;
            v28 = sub_4EBDC0(v24);
            v27 = v28 + 4;
            v15 = (uint32_t *)(v28 + 4 * v22);
            if ( v15 != nullptr )
              *v15 = v21;
            v16 = (uint32_t *)glitch::memory::Matrix4Pool[0];
            v25 = glitch::memory::Matrix4Pool[0];
            if ( v13 != (uint32_t *)glitch::memory::Matrix4Pool[0] )
            {
              v17 = (uint32_t *)v28;
              do
              {
                if ( v17 != nullptr )
                  *v17 = *v16;
                ++v16;
                ++v17;
              }
              while ( v13 != v16 );
              v27 = v28 + 4 * (((unsigned int)(uintptr_t)(v13) - v25 - 4) >> 2) + 8;
            }
            v26 = glitch::memory::Matrix4Pool[1];
            if ( v13 != (uint32_t *)v26 )
            {
              v18 = v13;
              v19 = (uint32_t *)v27;
              do
              {
                if ( v19 != nullptr )
                  *v19 = *v18;
                ++v18;
                ++v19;
              }
              while ( (uint32_t *)v26 != v18 );
              v27 += 4 * ((unsigned int)(v26 - (uint32_t)(uintptr_t)(v13 + 1)) >> 2) + 4;
            }
            if ( glitch::memory::Matrix4Pool[0] != 0 )
              gll_operator_delete_arr(glitch::memory::Matrix4Pool[0]);
            glitch::memory::Matrix4Pool[0] = v28;
            glitch::memory::Matrix4Pool[1] = v27;
            glitch::memory::Matrix4Pool[2] = v24 + v28;
          }
          else
          {
            v12 = 0;
            if ( v13 != nullptr )
            {
              *v13 = v21;
              v12 = glitch::memory::Matrix4Pool[1];
            }
            glitch::memory::Matrix4Pool[1] = v12 + 4;
          }
          glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
          *v11 = 0;
        }
      }
    }
  }
  else
  {
    v5 = (int *)((char *)self + *(uint32_t *)(v2 + 4) + 48);
    v6 = &v5[*(uint16_t *)(v2 + 12)];
    while ( v6 != v5 )
    {
      v7 = *v5;
      *v5++ = 0;
      v29[0] = v7;
      sub_5ED480(v29);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters  (binary VA: 0xe81010)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::dropParameters
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameters(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  int16_t v1; // di
  uint16_t i; // si
  uint16_t v3;

  v1 = *(uint16_t *)(*((uint32_t *)self + 1) + 14);
  if ( v1 != 0 )
  {
    for ( i = 0; i != v1; ++i )
    {
      v3 = i;
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::dropParameter(
        self,
        v3);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt  (binary VA: 0xe81710)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_int_id_29a806(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_int_d23811(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_int_fe3636(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector4d_int_6b3724(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_float_id_3558c8(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_float_6937bb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_float_29deee(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector4d_float_81b044(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix2_float_d5ce21(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix3_float_f6afa1(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 (int)(uintptr_t)(a1),
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_video_SColor_444eab(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_video_SColorf_052537(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt  (binary VA: 0xe81a70)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_int_id_29a806(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_int_d23811(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_int_fe3636(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector4d_int_6b3724(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_float_id_3558c8(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_float_6937bb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_float_29deee(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector4d_float_81b044(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix2_float_d5ce21(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix3_float_f6afa1(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 (int)(uintptr_t)(a1),
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_video_SColor_444eab(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_video_SColorf_052537(
                 (int)(uintptr_t)(a1),
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 (int)(uintptr_t)(a1),
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt  (binary VA: 0xe81dc0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *a1, uint16_t a2, int a3, glitch::core::CMatrix4<float> *a4, int a5)
{
  int result;

  switch ( a3 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_int_id_29a806(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_int_d23811(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_int_fe3636(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_int_6b3724(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_float_id_3558c8(
                 a1,
                 a2,
                 (float *)a4,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_float_6937bb(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_float_29deee(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_float_81b044(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix2_float_d5ce21(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix3_float_f6afa1(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 a1,
                 a2,
                 (int *)a4,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColor_444eab(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColorf_052537(
                 a1,
                 a2,
                 a4,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 a1,
                 a2,
                 (volatile int32_t **)a4,
                 a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter  (binary VA: 0xe82110)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_int_id_16b412(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_int_151610(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_int_e3d2fa(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_int_38cb11(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector2d_float_3d6e87(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector3d_float_99bb32(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_vector4d_float_a8602d(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix2_float_52f061(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_CMatrix3_float_049364(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColor_a8fdc3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_video_SColorf_c9d5a3(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_CLig_618024(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::initParametersToIdentity  (binary VA: 0xe82350)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::initParametersToIdentity
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *self)
{
  int16_t v1; // bp
  uint16_t v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int *v7;
  int v8;
  typedef int *_g4_t_v9;
  typedef int _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v10)) > _g4_s1 ? (28u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v1 = *((uint16_t *)self + 7);
  if ( v1 != 0 )
  {
    v2 = *((uint16_t *)self + 7);
    v3 = 0;
    while ( 1 )
    {
      v4 = 0;
      if ( (uint16_t)v3 < v2 )
        v4 = *((uint32_t *)self + 8) + 16 * (uint16_t)v3;
      v5 = *(uint32_t *)(v4 + 4) + *((uint32_t *)self + 9);
      switch ( *(uint8_t *)(v4 + 9) )
      {
        case 0:
          *(uint8_t *)v5 = 0;
          goto LABEL_7;
        case 1:
        case 5:
          *(uint32_t *)v5 = 0;
          goto LABEL_7;
        case 2:
        case 6:
          *(uint32_t *)v5 = 0;
          *(uint32_t *)(v5 + 4) = 0;
          goto LABEL_7;
        case 3:
          *(uint32_t *)v5 = 0;
          *(uint32_t *)(v5 + 4) = 0;
          *(uint32_t *)(v5 + 8) = 0;
          goto LABEL_7;
        case 4:
          *(uint32_t *)v5 = 0;
          *(uint32_t *)(v5 + 4) = 0;
          *(uint32_t *)(v5 + 8) = 0;
          *(uint32_t *)(v5 + 12) = 0;
          goto LABEL_7;
        case 7:
          ++v3;
          *(uint32_t *)v5 = 0;
          *(uint32_t *)(v5 + 4) = 0;
          *(uint32_t *)(v5 + 8) = 0;
          if ( v1 == (uint16_t)v3 )
            return;
          goto LABEL_8;
        case 8:
        case 0x12:
          *(uint32_t *)v5 = 1065353216;
          *(uint32_t *)(v5 + 4) = 1065353216;
          *(uint32_t *)(v5 + 8) = 1065353216;
          *(uint32_t *)(v5 + 12) = 1065353216;
          goto LABEL_7;
        case 9:
          *(uint32_t *)v5 = 1065353216;
          *(uint32_t *)(v5 + 4) = 0;
          *(uint32_t *)(v5 + 8) = 0;
          *(uint32_t *)(v5 + 12) = 1065353216;
          goto LABEL_7;
        case 0xA:
          *(uint32_t *)v5 = 1065353216;
          *(uint32_t *)(v5 + 4) = 0;
          *(uint32_t *)(v5 + 8) = 0;
          *(uint32_t *)(v5 + 12) = 0;
          *(uint32_t *)(v5 + 16) = 1065353216;
          *(uint32_t *)(v5 + 20) = 0;
          *(uint32_t *)(v5 + 24) = 0;
          *(uint32_t *)(v5 + 28) = 0;
          *(uint32_t *)(v5 + 32) = 1065353216;
          goto LABEL_7;
        case 0xB:
          v8 = *(uint32_t *)v5;
          if ( v8 != 0 )
            sub_960FA0(v8);
          goto LABEL_7;
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
          v10[0] = 0;
          v10[0] = *(uint32_t *)v5;
          *(uint32_t *)v5 = 0;
          sub_5ED480(v10);
          goto LABEL_7;
        case 0x11:
          *(uint8_t *)v5 = -1;
          *(uint8_t *)(v5 + 1) = -1;
          *(uint8_t *)(v5 + 2) = -1;
          *(uint8_t *)(v5 + 3) = -1;
          goto LABEL_7;
        case 0x13:
          v6 = *(int **)v5;
          *(uint32_t *)v5 = 0;
          if ( v6 != nullptr && __sync_fetch_and_add(v6, 0xFFFFFFFF) == 1 )
          {
            v9 = v6;
            sub_5ED480(v6 + 24);
            sub_5ED480(v9 + 23);
            v7 = v9;
            if ( *((uint8_t *)v9 + 88) == 0 )
            {
              sub_960FA0(v9[21]);
              v7 = v9;
            }
            v7[21] = 0;
            opDelete(v7);
          }
        default:
LABEL_7:
          if ( v1 == (uint16_t)++v3 )
            return;
LABEL_8:
          v2 = *((uint16_t *)self + 7);
          break;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::initParametersToIdentity  (binary VA: 0xe825d0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::initParametersToIdentity
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *self)
{
  glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *v1;
  unsigned int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  unsigned int v6;
  uint32_t *ParameterDef;
  int v8;
  int v9;
  unsigned int *v10;
  unsigned int i;
  int v12;
  glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *v13;
  typedef glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *_g4_t_v14;
  typedef glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v14)) > _g4_s0 ? (8u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v15)) > _g4_s1 ? (8u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v16)) > _g4_s2 ? (12u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v17)) > _g4_s3 ? (28u + sizeof(_g4_t_v17)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);

  v1 = self;
  v2 = *((uint32_t *)self + 4);
  v3 = *((uint32_t *)self + 3);
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(v3 + 4 * v4);
      v6 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v6 )
        break;
      if ( ++v4 == v2 )
        goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    v6 = *((uint32_t *)self + 3);
  }
  v16 = *((uint32_t *)self + 3);
LABEL_6:
  while ( v16 != v6 )
  {
    while ( 1 )
    {
      v14 = v1;
      ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef((glitch::video::CGlobalMaterialParameterManager::Self *)(v1), *(uint16_t *)(v6 + 34));
      v1 = v14;
      v8 = ParameterDef[1] + *((uint32_t *)v14 + 11);
      switch ( *((uint8_t *)ParameterDef + 9) )
      {
        case 0:
          *(uint8_t *)v8 = 0;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 1:
        case 5:
          *(uint32_t *)v8 = 0;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 2:
        case 6:
          *(uint32_t *)v8 = 0;
          *(uint32_t *)(v8 + 4) = 0;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 3:
        case 7:
          *(uint32_t *)v8 = 0;
          *(uint32_t *)(v8 + 4) = 0;
          *(uint32_t *)(v8 + 8) = 0;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 4:
          *(uint32_t *)v8 = 0;
          *(uint32_t *)(v8 + 4) = 0;
          *(uint32_t *)(v8 + 8) = 0;
          *(uint32_t *)(v8 + 12) = 0;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 8:
        case 0x12:
          *(uint32_t *)v8 = 1065353216;
          *(uint32_t *)(v8 + 4) = 1065353216;
          *(uint32_t *)(v8 + 8) = 1065353216;
          *(uint32_t *)(v8 + 12) = 1065353216;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 9:
          *(uint32_t *)v8 = 1065353216;
          *(uint32_t *)(v8 + 4) = 0;
          *(uint32_t *)(v8 + 8) = 0;
          *(uint32_t *)(v8 + 12) = 1065353216;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 0xA:
          *(uint32_t *)v8 = 1065353216;
          *(uint32_t *)(v8 + 4) = 0;
          *(uint32_t *)(v8 + 8) = 0;
          *(uint32_t *)(v8 + 12) = 0;
          *(uint32_t *)(v8 + 16) = 1065353216;
          *(uint32_t *)(v8 + 20) = 0;
          *(uint32_t *)(v8 + 24) = 0;
          *(uint32_t *)(v8 + 28) = 0;
          *(uint32_t *)(v8 + 32) = 1065353216;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 0xB:
          if ( *(uint32_t *)v8 != 0 )
          {
            sub_960FA0(*(uint32_t *)v8);
            v1 = v14;
            v3 = *((uint32_t *)v14 + 3);
            v2 = *((uint32_t *)v14 + 4);
          }
          break;
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
          v17[0] = 0;
          v17[0] = *(uint32_t *)v8;
          *(uint32_t *)v8 = 0;
          sub_5ED480(v17);
          v1 = v14;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 0x11:
          *(uint8_t *)v8 = -1;
          *(uint8_t *)(v8 + 1) = -1;
          *(uint8_t *)(v8 + 2) = -1;
          *(uint8_t *)(v8 + 3) = -1;
          v3 = *((uint32_t *)v14 + 3);
          v2 = *((uint32_t *)v14 + 4);
          break;
        case 0x13:
          v12 = *(uint32_t *)v8;
          *(uint32_t *)v8 = 0;
          if ( v12 != 0 && __sync_fetch_and_add((volatile int32_t *)v12, 0xFFFFFFFF) == 1 )
          {
            sub_5ED480((int *)(v12 + 96));
            sub_5ED480((int *)(v12 + 92));
            v13 = v14;
            if ( *(uint8_t *)(v12 + 88) == 0 )
            {
              sub_960FA0(*(uint32_t *)(v12 + 84));
              v13 = v14;
            }
            *(uint32_t *)(v12 + 84) = 0;
            v15 = v13;
            opDelete((void *)v12);
            v1 = v15;
          }
          v3 = *((uint32_t *)v1 + 3);
          v2 = *((uint32_t *)v1 + 4);
          break;
        default:
          break;
      }
      v6 = *(uint32_t *)v6;
      if ( v6 < v3 || v6 > v3 + 4 * v2 - 4 )
        break;
      v9 = (int)(v6 - v3) >> 2;
      v10 = (unsigned int *)(v3 + 4 * v9 + 4);
      for ( i = v9 + 1; i < v2; ++v10 )
      {
        v6 = *v10;
        if ( *v10 != 0 && v10 != (unsigned int *)v6 )
          goto LABEL_6;
        ++i;
      }
      v6 = v3;
      if ( v16 == v3 )
        return;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::initParametersToIdentity  (binary VA: 0xe82900)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::initParametersToIdentity
// ----------------------------------------------------------------------------
void glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::initParametersToIdentity(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *self)
{
  int v1;
  uint16_t v2; // di
  int v3;
  int v4;
  char *v5;
  int v6;
  int v7;
  typedef int16_t _g4_t_v8;
  typedef int _g4_t_v9[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (10u + sizeof(_g4_t_v8)) > _g4_s0 ? (10u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v9)) > _g4_s1 ? (28u + sizeof(_g4_t_v9)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 10u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  v1 = *((uint32_t *)self + 1);
  v8 = *(uint16_t *)(v1 + 14);
  if ( v8 != 0 )
  {
    v2 = *(uint16_t *)(v1 + 14);
    v3 = 0;
    while ( 1 )
    {
      v4 = 0;
      if ( (uint16_t)v3 < v2 )
        v4 = *(uint32_t *)(v1 + 32) + 16 * (uint16_t)v3;
      v5 = (char *)self + *(uint32_t *)(v4 + 4) + 48;
      switch ( *(uint8_t *)(v4 + 9) )
      {
        case 0:
          *v5 = 0;
          goto LABEL_7;
        case 1:
        case 5:
          *(uint32_t *)v5 = 0;
          goto LABEL_7;
        case 2:
        case 6:
          *(uint32_t *)v5 = 0;
          *((uint32_t *)v5 + 1) = 0;
          goto LABEL_7;
        case 3:
          *(uint32_t *)v5 = 0;
          *((uint32_t *)v5 + 1) = 0;
          *((uint32_t *)v5 + 2) = 0;
          goto LABEL_7;
        case 4:
          *(uint32_t *)v5 = 0;
          *((uint32_t *)v5 + 1) = 0;
          *((uint32_t *)v5 + 2) = 0;
          *((uint32_t *)v5 + 3) = 0;
          goto LABEL_7;
        case 7:
          ++v3;
          *(uint32_t *)v5 = 0;
          *((uint32_t *)v5 + 1) = 0;
          *((uint32_t *)v5 + 2) = 0;
          if ( v8 == (uint16_t)v3 )
            return;
          goto LABEL_8;
        case 8:
        case 0x12:
          *(uint32_t *)v5 = 1065353216;
          *((uint32_t *)v5 + 1) = 1065353216;
          *((uint32_t *)v5 + 2) = 1065353216;
          *((uint32_t *)v5 + 3) = 1065353216;
          goto LABEL_7;
        case 9:
          *(uint32_t *)v5 = 1065353216;
          *((uint32_t *)v5 + 1) = 0;
          *((uint32_t *)v5 + 2) = 0;
          *((uint32_t *)v5 + 3) = 1065353216;
          goto LABEL_7;
        case 0xA:
          *(uint32_t *)v5 = 1065353216;
          *((uint32_t *)v5 + 1) = 0;
          *((uint32_t *)v5 + 2) = 0;
          *((uint32_t *)v5 + 3) = 0;
          *((uint32_t *)v5 + 4) = 1065353216;
          *((uint32_t *)v5 + 5) = 0;
          *((uint32_t *)v5 + 6) = 0;
          *((uint32_t *)v5 + 7) = 0;
          *((uint32_t *)v5 + 8) = 1065353216;
          goto LABEL_7;
        case 0xB:
          if ( *(uint32_t *)v5 != 0 )
            sub_960FA0(*(uint32_t *)v5);
          goto LABEL_7;
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
          v7 = *(uint32_t *)v5;
          *(uint32_t *)v5 = 0;
          v9[0] = v7;
          sub_5ED480(v9);
          goto LABEL_7;
        case 0x11:
          *v5 = -1;
          v5[1] = -1;
          v5[2] = -1;
          v5[3] = -1;
          goto LABEL_7;
        case 0x13:
          v6 = *(uint32_t *)v5;
          *(uint32_t *)v5 = 0;
          if ( v6 != 0 && __sync_fetch_and_add((volatile int32_t *)v6, 0xFFFFFFFF) == 1 )
          {
            sub_5ED480((int *)(v6 + 96));
            sub_5ED480((int *)(v6 + 92));
            if ( *(uint8_t *)(v6 + 88) == 0 )
              sub_960FA0(*(uint32_t *)(v6 + 84));
            *(uint32_t *)(v6 + 84) = 0;
            opDelete((void *)v6);
          }
        default:
LABEL_7:
          if ( v8 == (uint16_t)++v3 )
            return;
LABEL_8:
          v1 = *((uint32_t *)self + 1);
          v2 = *(uint16_t *)(v1 + 14);
          break;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter  (binary VA: 0xe82c60)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter(int a1, uint16_t a2, unsigned int a3, int a4, int *a5)
{
  int result;
  int v6;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_int_id_1312f9(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_int_a96c77(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_int_9639cc(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_int_919deb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_float_id_7a7507(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector2d_float_5a50a3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector3d_float_ee07cf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_vector4d_float_151dd6(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix2_float_e82e17(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_CMatrix3_float_4a1266(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = 0;
      if ( a2 < *(uint16_t *)(a1 + 14) )
      {
        v6 = *(uint32_t *)(a1 + 32) + 16 * a2;
        if ( v6 != 0 && *(uint8_t *)(v6 + 9) == 11 && a3 < *(uint16_t *)(v6 + 12) )
        {
          sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(a1 + 36) + *(uint32_t *)(v6 + 4) + 4 * a3), a5);
          result = 1;
        }
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColor_13ebcf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_video_SColorf_ccc399(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter  (binary VA: 0xe82fc0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(int a1, uint16_t a2, unsigned int a3, int a4, int *a5)
{
  int result;
  int v6;
  int v7;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_int_id_1312f9(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_int_a96c77(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_int_9639cc(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_int_919deb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_float_id_7a7507(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix2_float_e82e17(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix3_float_4a1266(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      v6 = *(uint32_t *)(a1 + 4);
      result = 0;
      if ( a2 < *(uint16_t *)(v6 + 14) )
      {
        v7 = *(uint32_t *)(v6 + 32) + 16 * a2;
        if ( v7 != 0 && *(uint8_t *)(v7 + 9) == 11 && a3 < *(uint16_t *)(v7 + 12) )
        {
          sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(v7 + 4) + a1 + 4 * a3 + 48), a5);
          result = 1;
        }
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColorf_ccc399(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter  (binary VA: 0xe83310)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, int *a5)
{
  int result;
  uint32_t *ParameterDef;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_int_id_1312f9(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_int_a96c77(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_int_9639cc(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_int_919deb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_float_id_7a7507(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_float_151dd6(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix2_float_e82e17(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix3_float_4a1266(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef(a1, a2);
      result = 0;
      if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && a3 < *((uint16_t *)ParameterDef + 6) )
      {
        sub_DFEFB0(*(uint32_t **)(*((uint32_t *)a1 + 11) + ParameterDef[1] + 4 * a3), a5);
        result = 1;
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_ITex_c4ab82(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColor_13ebcf(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_video_SColorf_ccc399(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_CLig_cc65c2(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter  (binary VA: 0xe83660)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_int_id_16b412(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_int_151610(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_int_e3d2fa(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_int_38cb11(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_float_id_ca1afb(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector2d_float_3d6e87(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector3d_float_99bb32(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_vector4d_float_a8602d(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix2_float_52f061(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_CMatrix3_float_049364(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColor_a8fdc3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_video_SColorf_c9d5a3(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter_intrusive_ptr_video_CLig_618024(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter  (binary VA: 0xe83980)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameter
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_int_id_16b412(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_int_151610(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_int_e3d2fa(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_int_38cb11(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_float_id_ca1afb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector2d_float_3d6e87(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector3d_float_99bb32(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_vector4d_float_a8602d(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix2_float_52f061(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_CMatrix3_float_049364(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_ITex_4a91ce(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColor_a8fdc3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_video_SColorf_c9d5a3(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter_intrusive_ptr_video_CLig_618024(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt  (binary VA: 0xe83ce0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_int_id_6e67d0(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_int_fce8c2(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_int_a7c5aa(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_int_54da2c(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_float_id_d97248(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector2d_float_9e9c08(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector3d_float_de67e0(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_vector4d_float_00488f(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix2_float_d247ae(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_CMatrix3_float_eabcdd(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColor_a2a5d9(
                 a1,
                 a2,
                 a3,
                 (uint8_t *)a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_video_SColorf_ea6ba4(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt  (binary VA: 0xe84010)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_int_id_6e67d0(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_int_fce8c2(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_int_a7c5aa(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_int_54da2c(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_float_id_d97248(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector2d_float_9e9c08(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector3d_float_de67e0(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_vector4d_float_00488f(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix2_float_d247ae(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_CMatrix3_float_eabcdd(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColor_a2a5d9(
                 a1,
                 a2,
                 a3,
                 (uint8_t *)a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_video_SColorf_ea6ba4(
                 a1,
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt  (binary VA: 0xe84340)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt(int a1, uint16_t a2, unsigned int a3, int a4, float *a5)
{
  int result;
  int v6;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_int_id_29a806(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_int_d23811(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_int_fe3636(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector4d_int_6b3724(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_float_id_3558c8(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector2d_float_6937bb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector3d_float_29deee(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_vector4d_float_81b044(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix2_float_d5ce21(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_CMatrix3_float_f6afa1(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = 0;
      if ( a2 < *(uint16_t *)(a1 + 14) )
      {
        v6 = *(uint32_t *)(a1 + 32) + 16 * a2;
        if ( v6 != 0 && *(uint8_t *)(v6 + 9) == 11 && a3 < *(uint16_t *)(v6 + 12) )
        {
          sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(a1 + 36) + *(uint32_t *)(v6 + 4) + 4 * a3), a5);
          result = 1;
        }
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_video_SColor_444eab(
                 a1,
                 a2,
                 a3,
                 (int)(uintptr_t)(a5));
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_video_SColorf_052537(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt  (binary VA: 0xe846a0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer>>::setParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt(glitch::video::detail::IMaterialParameters<glitch::video::CMaterialRenderer::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterialRenderer::Self>> *a1, uint16_t a2, unsigned int a3, int a4, glitch::core::CMatrix4<float> *a5)
{
  int result;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_int_id_6e67d0(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_int_fce8c2(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_int_a7c5aa(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector4d_int_54da2c(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_float_id_d97248(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector2d_float_9e9c08(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector3d_float_de67e0(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_vector4d_float_00488f(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix2_float_d247ae(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_CMatrix3_float_eabcdd(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameter(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_intrusive_ptr_video_ITex_3f78d8(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_video_SColor_a2a5d9(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (uint8_t *)a5);
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_video_SColorf_ea6ba4(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (float *)a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterialRenderer_1615ef::setParameterCvt_intrusive_ptr_video_CLig_0a3a8c(
                 (int)(uintptr_t)(a1),
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt  (binary VA: 0xe849e0)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CMaterial,glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial>>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt(int a1, uint16_t a2, unsigned int a3, int a4, float *a5)
{
  int result;
  int v6;
  int v7;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_int_id_29a806(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_int_d23811(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_int_fe3636(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector4d_int_6b3724(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_float_id_3558c8(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector2d_float_6937bb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector3d_float_29deee(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_vector4d_float_81b044(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix2_float_d5ce21(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_CMatrix3_float_f6afa1(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      v6 = *(uint32_t *)(a1 + 4);
      result = 0;
      if ( a2 < *(uint16_t *)(v6 + 14) )
      {
        v7 = *(uint32_t *)(v6 + 32) + 16 * a2;
        if ( v7 != 0 && *(uint8_t *)(v7 + 9) == 11 && a3 < *(uint16_t *)(v7 + 12) )
        {
          sub_DFEFB0(*(uint32_t **)(*(uint32_t *)(v7 + 4) + a1 + 4 * a3 + 48), a5);
          result = 1;
        }
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_video_SColor_444eab(
                 a1,
                 a2,
                 a3,
                 (int)(uintptr_t)(a5));
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_video_SColorf_052537(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt  (binary VA: 0xe84d40)
// Original: glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager,glitch::video::detail::globalmaterialparametermanager::SEmptyBase>::getParameterCvt
// ----------------------------------------------------------------------------
int glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt(glitch::video::CGlobalMaterialParameterManager::Self *a1, uint16_t a2, unsigned int a3, int a4, float *a5)
{
  int result;
  uint32_t *ParameterDef;

  switch ( a4 )
  {
    case 1:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_int_id_29a806(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 2:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_int_d23811(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 3:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_int_fe3636(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 4:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_int_6b3724(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 5:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_float_id_3558c8(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 6:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector2d_float_6937bb(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 7:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector3d_float_29deee(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 8:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_vector4d_float_81b044(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 9:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix2_float_d5ce21(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 10:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_CMatrix3_float_f6afa1(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 11:
      ParameterDef = glitch::video::CGlobalMaterialParameterManager::getParameterDef(a1, a2);
      result = 0;
      if ( ParameterDef != nullptr && *((uint8_t *)ParameterDef + 9) == 11 && a3 < *((uint16_t *)ParameterDef + 6) )
      {
        sub_DFEFB0(*(uint32_t **)(*((uint32_t *)a1 + 11) + ParameterDef[1] + 4 * a3), a5);
        result = 1;
      }
      break;
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_ITex_a39eba(
                 a1,
                 a2,
                 a3,
                 (int *)a5);
      break;
    case 17:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColor_444eab(
                 a1,
                 a2,
                 a3,
                 (int)(uintptr_t)(a5));
      break;
    case 18:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_video_SColorf_052537(
                 a1,
                 a2,
                 a3,
                 a5);
      break;
    case 19:
      result = glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameterCvt_intrusive_ptr_video_CLig_061244(
                 a1,
                 a2,
                 a3,
                 (volatile int32_t **)a5);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}



// ============================================================================
// Address:   0xe885d0 (size: 60 bytes)
// Symbol:    _ZN6glitch5video11CFPSCounterC1Ev
// Demangled: glitch::video::CFPSCounter::CFPSCounter(void)
// ============================================================================
// Alternative name is '_ZN6glitch5video11CFPSCounterC2Ev'
glitch::video::CFPSCounter::Self *glitch::video::CFPSCounter::Construct(glitch::video::CFPSCounter::Self *self)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 60;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::video::CFPSCounter::registerFrame  (binary VA: 0xe88610)
// Original: glitch::video::CFPSCounter::registerFrame
// ----------------------------------------------------------------------------
// Hand port: the decomp signature had a phantom __m128 first param, which
// shifted every argument. Layout (52 bytes): +0 u64 last sample time,
// +8 fps, +12 last primitives, +16 frames, +20 primitives accum,
// +24 primitives/s, +28 total primitives, +32..+44 stats[4], +48 extra.
void glitch::video::CFPSCounter::registerFrame(void *self, uint64_t now, unsigned int primitives, const unsigned int *stats, unsigned int extra)
{
  uint8_t *d = (uint8_t *)self;
  uint32_t *u = (uint32_t *)self;
  u[7] += primitives;
  u[3] = primitives;
  unsigned int frames = u[4] + 1;
  u[4] = frames;
  unsigned int prims = u[5] + primitives;
  u[5] = prims;
  memmove(d + 32, stats, 16);
  u[12] = extra;
  unsigned int dt = (unsigned int)now - u[0];
  if ( dt > 0x5DB )
  {
    float inv = 1.0f / (float)dt;
    u[2] = (uint32_t)(int)ceilf((float)(1000u * frames) * inv);
    u[6] = (uint32_t)(int)ceilf((float)(1000u * prims) * inv);
    u[4] = 0;
    u[5] = 0;
    memcpy(d, &now, 8);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::Construct  (binary VA: 0xe887c0)
// Original: glitch::video::CVertexAttributeMap::CVertexAttributeMap
// ----------------------------------------------------------------------------
const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> * glitch::video::CVertexAttributeMap::Construct(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2)
{
  const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *result;
  int v3;
  bool v4;
  const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *v5;
  int v6;
  int v7;
  int v8;

  result = a2;
  *(uint32_t *)self = 0;
  v3 = *(uint32_t *)a2;
  v4 = *(uint32_t *)a2 == 0;
  *((uint32_t *)self + 1) = -1;
  *((uint32_t *)self + 2) = -1;
  *((uint32_t *)self + 3) = -1;
  *((uint32_t *)self + 4) = -1;
  *((uint32_t *)self + 5) = -1;
  *((uint32_t *)self + 6) = -1;
  *((uint32_t *)self + 7) = -1;
  *((uint16_t *)self + 16) = -1;
  if ( !v4 )
  {
    result = (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)(v3 + 20);
    v5 = *(const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> **)(v3 + 16);
    if ( (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)(v3 + 20) != v5 )
    {
      v6 = v3 + 20;
      do
      {
        v7 = *((uint16_t *)result + 4);
        v8 = (int)(uintptr_t)(result) - v6;
        result = (const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *)((char *)result + 16);
        *((uint8_t *)self + v7 + 4) = v8 >> 4;
      }
      while ( v5 != result );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::Construct  (binary VA: 0xe88840)
// Original: glitch::video::CVertexAttributeMap::CVertexAttributeMap
// ----------------------------------------------------------------------------
glitch::video::CVertexAttributeMap::Self * glitch::video::CVertexAttributeMap::Construct(glitch::video::CVertexAttributeMap::Self *self, const uint8_t *a2)
{
  glitch::video::CVertexAttributeMap::Self *result;

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = *(uint32_t *)a2;
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 6);
  result = (glitch::video::CVertexAttributeMap::Self *)*((uint16_t *)a2 + 14);
  *((uint16_t *)self + 16) = (uint16_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::opAssign  (binary VA: 0xe88890)
// Original: glitch::video::CVertexAttributeMap::operator=
// ----------------------------------------------------------------------------
glitch::video::CVertexAttributeMap::Self * glitch::video::CVertexAttributeMap::opAssign(glitch::video::CVertexAttributeMap::Self *self, const glitch::video::CVertexAttributeMap::Self *a2)
{
  *((uint32_t *)self + 1) = *((uint32_t *)a2 + 1);
  *((uint32_t *)self + 2) = *((uint32_t *)a2 + 2);
  *((uint32_t *)self + 3) = *((uint32_t *)a2 + 3);
  *((uint32_t *)self + 4) = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 5) = *((uint32_t *)a2 + 5);
  *((uint32_t *)self + 6) = *((uint32_t *)a2 + 6);
  *((uint32_t *)self + 7) = *((uint32_t *)a2 + 7);
  *((uint16_t *)self + 16) = *((uint16_t *)a2 + 16);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::Construct  (binary VA: 0xe888d0)
// Original: glitch::video::CVertexAttributeMap::CVertexAttributeMap
// ----------------------------------------------------------------------------
glitch::video::CVertexAttributeMap::Self * glitch::video::CVertexAttributeMap::Construct(glitch::video::CVertexAttributeMap::Self *self, const glitch::video::CVertexAttributeMap::Self *a2)
{
  *(uint32_t *)self = 0;
  return glitch::video::CVertexAttributeMap::opAssign(self, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::Construct  (binary VA: 0xe88900)
// Original: glitch::video::CVertexStreams::CVertexStreams
// ----------------------------------------------------------------------------
void * glitch::video::CVertexStreams::Construct(int a1, int a2, int a3, uint8_t a4, uint8_t a5, int *a6, void *src)
{
  int v8;
  int v9;
  int v10;
  int i;
  int v12;
  bool v13;
  int n;
  void *s;

  *(uint8_t *)(a1 + 12) = a4;
  *(uint8_t *)(a1 + 13) = a5;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = a3;
  *(uint32_t *)(a1 + 8) = a2;
  *(uint16_t *)(a1 + 14) = 3;
  v8 = a1 + 20;
  v9 = a1 + 20 + 16 * a5;
  *(uint32_t *)(a1 + 16) = v9;
  v10 = 0;
  s = (void *)v9;
  if ( a1 + 20 != v9 )
  {
    do
    {
      for ( i = v10; (a3 & (1 << ((i) & 31))) == 0; LOWORD(v10) = i )
        ++i;
      if ( a6 != nullptr )
      {
        if ( v8 != 0 )
        {
          v12 = *a6;
          v13 = *a6 == 0;
          *(uint32_t *)v8 = *a6;
          if ( !v13 )
            __sync_add_and_fetch((volatile int32_t *)(v12 + 4), 1u);
          *(uint32_t *)(v8 + 4) = a6[1];
          *(uint16_t *)(v8 + 8) = *((uint16_t *)a6 + 4);
          *(uint16_t *)(v8 + 10) = *((uint16_t *)a6 + 5);
          *(uint16_t *)(v8 + 12) = *((uint16_t *)a6 + 6);
          *(uint16_t *)(v8 + 14) = *((uint16_t *)a6 + 7);
        }
        a6 += 4;
      }
      else if ( v8 != 0 )
      {
        *(uint32_t *)v8 = 0;
        *(uint32_t *)(v8 + 4) = 0;
        *(uint16_t *)(v8 + 8) = v10;
        *(uint16_t *)(v8 + 10) = 255;
        *(uint16_t *)(v8 + 12) = 0;
        *(uint16_t *)(v8 + 14) = 0;
      }
      v8 += 16;
      v10 = i + 1;
    }
    while ( v9 != v8 );
    s = *(void **)(a1 + 16);
  }
  n = 8 * (3 * a4 + 3);
  if ( src != nullptr )
    return memcpy(s, src, n);
  else
    return memset(s, 0, n);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::Destroy  (binary VA: 0xe88a60)
// Original: glitch::video::CVertexStreams::~CVertexStreams
// ----------------------------------------------------------------------------
void glitch::video::CVertexStreams::Destroy(glitch::video::CVertexStreams::Self *self)
{
  volatile int32_t **v1;
  glitch::video::CVertexStreams::Self *v2;

  v1 = (volatile int32_t **)((char *)self + 20);
  v2 = *((glitch::video::CVertexStreams::Self **)self + 4);
  if ( (glitch::video::CVertexStreams::Self *)((char *)self + 20) != v2 )
  {
    do
    {
      if ( *v1 != nullptr )
        sub_5459C0(*v1);
      v1 += 4;
    }
    while ( v2 != (glitch::video::CVertexStreams::Self *)v1 );
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::allocate  (binary VA: 0xe88aa0)
// Original: glitch::video::CVertexStreams::allocate
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::CVertexStreams::allocate(glitch::video::CVertexStreams::Self **a1, int a2, int a3, uint8_t a4, uint8_t a5, int *a6, void *a7)
{
  int v7;
  glitch::video::CVertexStreams::Self *v8;
  volatile int32_t *v10;

  *a1 = nullptr;
  v7 = sub_4EBDC0(16 * a5 + 8 * (3 * a4 + 3) + 20);
  if ( v7 != 0 )
  {
    v10 = (volatile int32_t *)v7;
    glitch::video::CVertexStreams::Construct(v7, a2, a3, a4, a5, a6, a7);
    __sync_add_and_fetch(v10, 1u);
    v8 = *a1;
    *a1 = (glitch::video::CVertexStreams::Self *)v10;
    if ( v8 != nullptr && __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy(v8);
      gll_operator_delete_arr((int)(uintptr_t)(v8));
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::allocate  (binary VA: 0xe88b80)
// Original: glitch::video::CVertexStreams::allocate
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::CVertexStreams::allocate(glitch::video::CVertexStreams::Self **self, uint8_t a2, unsigned int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  uint8_t v8; // si
  int v10;

  v10 = a3 & 0x3FFF0000 | 1;
  if ( a2 != 0 )
  {
    v3 = 0;
    v4 = v10;
    do
    {
      v5 = 2 << ((v3++) & 31);
      v4 |= v5;
    }
    while ( a2 > (uint8_t)v3 );
    v10 = v4;
  }
  v6 = v10;
  v7 = 1;
  v8 = 0;
  do
  {
    if ( (v7 & v6) != 0 )
    {
      v6 &= ~v7;
      ++v8;
    }
    v7 *= 2;
  }
  while ( v6 != 0 );
  glitch::video::CVertexStreams::allocate(self, 0, v10, a2, v8, nullptr, nullptr);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::allocate  (binary VA: 0xe88c50)
// Original: glitch::video::CVertexStreams::allocate
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::CVertexStreams::allocate(glitch::video::CVertexStreams::Self **self, unsigned int a2)
{
  uint8_t v2; // si
  unsigned int v3;
  int v4;

  v2 = 0;
  v3 = a2 & 0xFFFE;
  if ( (a2 & 0xFFFE) != 0 )
  {
    v4 = 2;
    do
    {
      if ( (v3 & v4) != 0 )
      {
        v3 &= ~v4;
        ++v2;
      }
      v4 *= 2;
    }
    while ( v3 != 0 );
  }
  glitch::video::CVertexStreams::allocate(self, v2, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::clone  (binary VA: 0xe88cd0)
// Original: glitch::video::CVertexStreams::clone
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::video::CVertexStreams::clone(glitch::video::CVertexStreams::Self **self, int a2)
{
  glitch::video::CVertexStreams::allocate(
    self,
    *(uint32_t *)(a2 + 8),
    *(uint32_t *)(a2 + 4),
    *(uint8_t *)(a2 + 12),
    *(uint8_t *)(a2 + 13),
    (int *)(a2 + 20),
    *(void **)(a2 + 16));
  *((uint16_t *)*self + 7) = *(uint16_t *)(a2 + 14);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::getActiveAttributeMask  (binary VA: 0xe88d50)
// Original: glitch::video::CVertexStreams::getActiveAttributeMask
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::getActiveAttributeMask(glitch::video::CVertexStreams::Self *self)
{
  glitch::video::CVertexStreams::Self *v1;
  glitch::video::CVertexStreams::Self *v2;
  int result;

  v1 = (glitch::video::CVertexStreams::Self *)((char *)self + 20);
  v2 = *((glitch::video::CVertexStreams::Self **)self + 4);
  result = 0;
  if ( (glitch::video::CVertexStreams::Self *)((char *)self + 20) != v2 )
  {
    do
    {
      if ( *(uint32_t *)v1 != 0 )
        result |= 1 << ((*((uint16_t *)v1 + 4)) & 31);
      v1 = (glitch::video::CVertexStreams::Self *)((char *)v1 + 16);
    }
    while ( v2 != v1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::getStream  (binary VA: 0xe88d90)
// Original: glitch::video::CVertexStreams::getStream
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::getStream(int a1, int a2, int a3, int a4)
{
  int result;
  int v5;
  int v6;

  result = a3;
  v5 = *(uint16_t *)(a3 + 8);
  if ( a3 != a4 )
  {
    v6 = a3;
    if ( v5 < a2 )
    {
      while ( 1 )
      {
        result += 16;
        if ( a4 == result )
          break;
        v5 = *(uint16_t *)(result + 8);
        if ( v5 >= a2 )
          goto LABEL_3;
        v6 = result;
      }
      v5 = *(uint16_t *)(v6 + 24);
    }
  }
LABEL_3:
  if ( a2 != v5 )
    return *(uint32_t *)(a1 + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::set  (binary VA: 0xe88de0)
// Original: glitch::video::CVertexAttributeMap::set
// ----------------------------------------------------------------------------
int glitch::video::CVertexAttributeMap::set(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, const uint8_t *a4, bool a5)
{
  const uint8_t *v5;
  int result;
  int v7;
  const uint8_t *v8;

  v5 = (const uint8_t *)(a4);
  v8 = &a4[2 * a3];
  result = *(uint32_t *)a2;
  if ( a4 != (const uint8_t *)(uintptr_t)((const char *)(uintptr_t)(v8)) )
  {
    v7 = result + 20;
    if ( a5 )
    {
      while ( 1 )
      {
        result = glitch::video::CVertexStreams::getStream(result, v5[1], v7, *(uint32_t *)(result + 16));
        if ( *(uint32_t *)(*(uint32_t *)a2 + 16) != result )
        {
          *((uint8_t *)self + *v5 + 4) = ((int32_t)(result - (*(uint32_t *)a2 + 20))) >> 4;
          v7 = result;
        }
        v5 += 2;
        if ( v8 == v5 )
          break;
        result = *(uint32_t *)a2;
      }
    }
    else
    {
      while ( 1 )
      {
        result = glitch::video::CVertexStreams::getStream(result, v5[1], v7, *(uint32_t *)(result + 16));
        if ( *(uint32_t *)(*(uint32_t *)a2 + 16) != result )
        {
          result = ((int32_t)(result - (*(uint32_t *)a2 + 20))) >> 4;
          *((uint8_t *)self + *v5 + 4) = result;
        }
        v5 += 2;
        if ( v8 == v5 )
          break;
        result = *(uint32_t *)a2;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexAttributeMap::Construct  (binary VA: 0xe88ec0)
// Original: glitch::video::CVertexAttributeMap::CVertexAttributeMap
// ----------------------------------------------------------------------------
int glitch::video::CVertexAttributeMap::Construct(glitch::video::CVertexAttributeMap::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, const uint8_t *a4, bool a5)
{
  int result;

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = -1;
  *((uint32_t *)self + 2) = -1;
  *((uint32_t *)self + 3) = -1;
  *((uint32_t *)self + 4) = -1;
  *((uint32_t *)self + 5) = -1;
  *((uint32_t *)self + 6) = -1;
  *((uint32_t *)self + 7) = -1;
  *((uint16_t *)self + 16) = -1;
  result = *(uint32_t *)a2;
  if ( *(uint32_t *)a2 != 0 )
    return glitch::video::CVertexAttributeMap::set(self, a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::getStream_eae88f50  (binary VA: 0xe88f50)
// Original: glitch::video::CVertexStreams::getStream
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::getStream_eae88f50(int a1, int a2, int a3, int a4)
{
  int result;
  int v5;
  int v6;

  result = a3;
  v5 = *(uint16_t *)(a3 + 8);
  if ( a3 != a4 )
  {
    v6 = a3;
    if ( v5 < a2 )
    {
      while ( 1 )
      {
        result += 16;
        if ( a4 == result )
          break;
        v5 = *(uint16_t *)(result + 8);
        if ( v5 >= a2 )
          goto LABEL_3;
        v6 = result;
      }
      v5 = *(uint16_t *)(v6 + 24);
    }
  }
LABEL_3:
  if ( a2 != v5 )
    return *(uint32_t *)(a1 + 16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::copyStreams  (binary VA: 0xe88fa0)
// Original: glitch::video::CVertexStreams::copyStreams
// ----------------------------------------------------------------------------
unsigned int glitch::video::CVertexStreams::copyStreams(glitch::video::CVertexStreams::Self *self, const boost::intrusive_ptr<glitch::video::CVertexStreams::Self const> *a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e88fa0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::addOffset  (binary VA: 0xe890d0)
// Original: glitch::video::CVertexStreams::addOffset
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self * glitch::video::CVertexStreams::addOffset(glitch::video::CVertexStreams::Self *self, int a2)
{
  glitch::video::CVertexStreams::Self *result;
  glitch::video::CVertexStreams::Self *v3;

  result = (glitch::video::CVertexStreams::Self *)((char *)self + 20);
  v3 = *((glitch::video::CVertexStreams::Self **)self + 4);
  if ( (glitch::video::CVertexStreams::Self *)((char *)self + 20) != v3 )
  {
    do
    {
      *((uint32_t *)result + 1) += a2;
      result = (glitch::video::CVertexStreams::Self *)((char *)result + 16);
    }
    while ( v3 != result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::isHomogeneous  (binary VA: 0xe89100)
// Original: glitch::video::CVertexStreams::isHomogeneous
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::isHomogeneous(glitch::video::CVertexStreams::Self *self, unsigned int a2)
{
  int result;
  unsigned int v3;
  char *v4;
  int v5;
  uint32_t *Stream;
  int v7;

  result = 1;
  v3 = *((uint32_t *)self + 1) & a2;
  if ( v3 != 0 )
  {
    v4 = (char *)self + 20;
    v5 = 0;
    v7 = 0;
    while ( 1 )
    {
      while ( (v3 & (1 << ((v5) & 31))) == 0 )
      {
        ++v5;
        if ( v3 == 0 )
          return 1;
      }
      Stream = (uint32_t *)glitch::video::CVertexStreams::getStream((int)(uintptr_t)(self), v5, (int)(uintptr_t)(v4), *((uint32_t *)self + 4));
      if ( v7 != 0 )
      {
        if ( v7 != *Stream )
          return 0;
      }
      else
      {
        v7 = *Stream;
      }
      v4 = (char *)(Stream + 4);
      v3 &= ~(1 << ((v5++) & 31));
      if ( v3 == 0 )
        return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::computeBoundingBox  (binary VA: 0xe891b0)
// Original: glitch::video::CVertexStreams::computeBoundingBox
// ----------------------------------------------------------------------------
float * glitch::video::CVertexStreams::computeBoundingBox(int a1, int a2, int a3, float *a4)
{
  int v4;
  float *result;
  float *v6;
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float *v11;

  v4 = glitch::video::IBuffer::mapInternal(
         *(glitch::video::IBuffer::Self **)(a1 + 20),
         0,
         0,
         *(uint32_t *)(*(uint32_t *)(a1 + 20) + 20),
         0);
  if ( v4 != 0 )
  {
    v11 = (float *)(*(uint32_t *)(a1 + 24) + v4);
    glitch::core::computeBoundingBox(
      (char *)v11 + a2 * *(uint16_t *)(a1 + 34),
      *(uint16_t *)(a1 + 30),
      *(uint16_t *)(a1 + 32),
      *(uint16_t *)(a1 + 34),
      a3 - a2,
      a4);
    result = v11;
    if ( v11 != nullptr )
      result = (float *)glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(a1 + 20));
  }
  else
  {
    result = (float *)glitch::core::computeBoundingBox(
                        *(uint16_t *)(a1 + 34) * a2,
                        *(uint16_t *)(a1 + 30),
                        *(uint16_t *)(a1 + 32),
                        *(uint16_t *)(a1 + 34),
                        a3 - a2,
                        a4);
  }
  if ( (*(uint8_t *)(a1 + 14) & 4) != 0 )
  {
    v6 = *(float **)(a1 + 16);
    v7 = (float)(v6[2] * a4[2]) + v6[5];
    v8 = (float)(*v6 * *a4) + v6[3];
    a4[1] = (float)(v6[1] * a4[1]) + v6[4];
    a4[2] = v7;
    *a4 = v8;
    result = *(float **)(a1 + 16);
    v9 = (float)(result[2] * a4[5]) + result[5];
    v10 = (float)(*result * a4[3]) + result[3];
    a4[4] = (float)(result[1] * a4[4]) + result[4];
    a4[5] = v9;
    a4[3] = v10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::updateHomogeneityInternal  (binary VA: 0xe89330)
// Original: glitch::video::CVertexStreams::updateHomogeneityInternal
// ----------------------------------------------------------------------------
void glitch::video::CVertexStreams::updateHomogeneityInternal(glitch::video::CVertexStreams::Self *self, bool a2)
{
  glitch::video::CVertexStreams::Self *v2;
  glitch::video::CVertexStreams::Self *v3;
  int v4;
  int v5;

  if ( !a2 )
  {
    v2 = (glitch::video::CVertexStreams::Self *)((char *)self + 36);
    v3 = *((glitch::video::CVertexStreams::Self **)self + 4);
    v4 = *((uint32_t *)self + 5);
    if ( (glitch::video::CVertexStreams::Self *)((char *)self + 36) == v3 )
    {
LABEL_9:
      *((uint16_t *)self + 7) |= 1u;
      return;
    }
    while ( 1 )
    {
      v5 = *(uint32_t *)v2;
      if ( *(uint32_t *)v2 != 0 && v4 != 0 && v5 != v4 )
        break;
      v2 = (glitch::video::CVertexStreams::Self *)((char *)v2 + 16);
      if ( v3 == v2 )
        goto LABEL_9;
      v4 = v5;
    }
  }
  *((uint16_t *)self + 7) &= ~1u;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::setupStreams  (binary VA: 0xe89380)
// Original: glitch::video::CVertexStreams::setupStreams
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::setupStreams(glitch::video::CVertexStreams::Self *a1, volatile int32_t **a2, int a3, bool a4)
{
  volatile int32_t **v5;
  volatile int32_t *v6;
  volatile int32_t *v7;
  volatile int32_t *v8;
  volatile int32_t **v10;
  int v11;

  v5 = (volatile int32_t **)((char *)a1 + 20);
  v11 = *((uint32_t *)a1 + 1) & a3;
  v10 = *((volatile int32_t ***)a1 + 4);
  if ( (volatile int32_t **)((char *)a1 + 20) != v10 )
  {
    do
    {
      if ( ((1 << ((*((uint16_t *)v5 + 4)) & 31)) & v11) != 0 )
      {
        v6 = *a2;
        if ( *a2 != nullptr )
          __sync_add_and_fetch(v6 + 1, 1u);
        v7 = *v5;
        *v5 = v6;
        if ( v7 != nullptr )
          sub_5459C0(v7);
        v5[1] = a2[1];
        *((uint16_t *)v5 + 5) = (uint16_t)(uintptr_t)(a2)[2];
        *((uint16_t *)v5 + 6) = *((uint16_t *)a2 + 6);
        *((uint16_t *)v5 + 7) = *((uint16_t *)a2 + 7);
      }
      else
      {
        v8 = *v5;
        *v5 = nullptr;
        if ( v8 != nullptr )
          sub_5459C0(v8);
        v5[1] = nullptr;
        *((uint16_t *)v5 + 5) = 255;
        *((uint16_t *)v5 + 6) = 0;
        *((uint16_t *)v5 + 7) = 0;
      }
      v5 += 4;
      glitch::video::CVertexStreams::updateHomogeneityInternal(a1, a4);
      a2 += 4;
    }
    while ( v10 != v5 );
  }
  return v11;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::setupStreams  (binary VA: 0xe89470)
// Original: glitch::video::CVertexStreams::setupStreams
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::setupStreams(glitch::video::CVertexStreams::Self *a1, volatile int32_t **a2, int a3, char a4, char a5)
{
  glitch::video::CVertexStreams::Self *v5;
  int v6;
  volatile int32_t *v8;
  uint16_t *v9;
  int16_t v10; // di
  volatile int32_t *v11;
  glitch::video::CVertexStreams::Self *v12;
  glitch::video::CVertexStreams::Self *v13;
  volatile int32_t *v15;
  uint16_t *v16;
  glitch::video::CVertexStreams::Self *v17;
  uint16_t v18;
  int16_t v19;
  uint16_t v20;

  v18 = 0;
  v17 = *((glitch::video::CVertexStreams::Self **)a1 + 4);
  if ( (glitch::video::CVertexStreams::Self *)((char *)a1 + 20) == v17 )
    goto LABEL_17;
  v5 = (glitch::video::CVertexStreams::Self *)((char *)a1 + 20);
  do
  {
    while ( 1 )
    {
      v6 = *((uint16_t *)v5 + 4);
      if ( !_bittest(&a3, (uint8_t)v6) )
      {
        if ( a4 == 0 )
        {
          v15 = *(volatile int32_t **)v5;
          *(uint32_t *)v5 = 0;
          if ( v15 != nullptr )
            sub_5459C0(v15);
          *((uint32_t *)v5 + 1) = 0;
          *((uint16_t *)v5 + 5) = 255;
          *((uint16_t *)v5 + 6) = 0;
          *((uint16_t *)v5 + 7) = 0;
        }
        goto LABEL_4;
      }
      v8 = *a2;
      if ( *a2 != nullptr )
      {
        __sync_add_and_fetch(v8 + 1, 1u);
        v9 = (uint16_t *)(&glitch::video::detail::SVertexAttributeTypeInspection::Defaults[2 * *((uint16_t *)v5 + 4)]);
        v19 = *v9;
        v20 = *((uint8_t *)v9 + 2);
        v10 = v20 * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + *v9);
        __sync_add_and_fetch(v8 + 1, 1u);
      }
      else
      {
        v16 = (uint16_t *)(&glitch::video::detail::SVertexAttributeTypeInspection::Defaults[2 * v6]);
        v19 = *v16;
        v20 = *((uint8_t *)v16 + 2);
        v10 = v20 * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + *v16);
      }
      v11 = *(volatile int32_t **)v5;
      *(uint32_t *)v5 = (uint32_t)(uintptr_t)(v8);
      if ( v11 != nullptr )
        sub_5459C0(v11);
      *((uint32_t *)v5 + 1) = v18;
      v18 += v10;
      *((uint16_t *)v5 + 5) = v19;
      *((uint32_t *)v5 + 3) = v20;
      if ( v8 != nullptr )
        break;
LABEL_4:
      v5 = (glitch::video::CVertexStreams::Self *)((char *)v5 + 16);
      if ( v17 == v5 )
        goto LABEL_12;
    }
    v5 = (glitch::video::CVertexStreams::Self *)((char *)v5 + 16);
    sub_5459C0(v8);
  }
  while ( v17 != v5 );
LABEL_12:
  v12 = *((glitch::video::CVertexStreams::Self **)a1 + 4);
  if ( (glitch::video::CVertexStreams::Self *)((char *)a1 + 20) != v12 )
  {
    v13 = (glitch::video::CVertexStreams::Self *)((char *)a1 + 20);
    do
    {
      if ( (a3 & (1 << ((*((uint16_t *)v13 + 4)) & 31))) != 0 )
        *((uint16_t *)v13 + 7) = v18;
      v13 = (glitch::video::CVertexStreams::Self *)((char *)v13 + 16);
    }
    while ( v12 != v13 );
  }
LABEL_17:
  if ( a4 != 0 )
    glitch::video::CVertexStreams::updateHomogeneityInternal(a1, a5);
  else
    *((uint16_t *)a1 + 7) |= 1u;
  return v18;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::setStreams  (binary VA: 0xe89690)
// Original: glitch::video::CVertexStreams::setStreams
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::setStreams(glitch::video::CVertexStreams::Self *a1, int *a2, int a3, int a4, char a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e89690)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::updateStatesInternal  (binary VA: 0xe8a920)
// Original: glitch::video::CVertexStreams::updateStatesInternal
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::updateStatesInternal(glitch::video::CVertexStreams::Self *self, bool a2)
{
  int v2;
  unsigned int v3;
  int *v4;
  glitch::video::CVertexStreams::Self *v5;
  int result;
  int v7;

  v2 = *((uint16_t *)self + 7);
  if ( a2 )
    v3 = v2 & 0xFFFFFFFE;
  else
    v3 = v2 | 1;
  v4 = (int *)((char *)self + 20);
  v5 = *((glitch::video::CVertexStreams::Self **)self + 4);
  result = v3 | 2;
  v7 = 0;
  *((uint16_t *)self + 7) = result;
  if ( (glitch::video::CVertexStreams::Self *)((char *)self + 20) != v5 )
  {
    while ( 1 )
    {
      result = *v4;
      if ( *v4 != 0 )
      {
        if ( *(uint32_t *)(result + 12) == 0 )
          *((uint16_t *)self + 7) &= ~2u;
        if ( v7 != 0 && v7 != result )
          *((uint16_t *)self + 7) &= ~1u;
      }
      v4 += 4;
      if ( v4 == (int *)v5 )
        break;
      v7 = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CVertexStreams::updateStates  (binary VA: 0xe8a990)
// Original: glitch::video::CVertexStreams::updateStates
// ----------------------------------------------------------------------------
int glitch::video::CVertexStreams::updateStates(glitch::video::CVertexStreams::Self *self, bool a2)
{
  return glitch::video::CVertexStreams::updateStatesInternal(self, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8a9c0  (binary VA: 0xe8a9c0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8a9c0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_203389C));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8a9e0  (binary VA: 0xe8a9e0)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8a9e0()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_20338C0));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8aa00  (binary VA: 0xe8aa00)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8aa00()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2033938));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8aa20  (binary VA: 0xe8aa20)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8aa20()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2033960));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPrimitiveStream::deserializeAttributes  (binary VA: 0xe8aa40)
// Original: glitch::video::CPrimitiveStream::deserializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CPrimitiveStream::deserializeAttributes(int a1, int a2)
{
  int (*v2)(int, const char *, char **);
  char **StringsInternal;
  int result;
  int v5;
  char **v6;
  int v7;
  int (*v8)(int, int, char **);

  v2 = *(int (**)(int, const char *, char **))(*(uint32_t *)a2 + 256);
  StringsInternal = glitch::video::getStringsInternal_eae8aa20();
  *(uint16_t *)(a1 + 22) = v2(a2, "PrimitiveType", StringsInternal);
  *(uint32_t *)(a1 + 8) = G4_VCALL<int>(a2, 88, "IndexCount");
  *(uint32_t *)(a1 + 12) = G4_VCALL<int>(a2, 88, "VertexStart");
  result = *(uint32_t *)a1;
  if ( *(uint32_t *)a1 != 0 )
  {
    v5 = G4_VCALL<int>(a2, 40, "IndexType");
    if ( v5 >= 0 )
    {
      v8 = *(int (**)(int, int, char **))(*(uint32_t *)a2 + 260);
      v6 = glitch::video::getStringsInternal_eae8aa00();
      *(uint16_t *)(a1 + 20) = v8(a2, v5, v6);
    }
    v7 = G4_VCALL<int>(a2, 40, "Offset");
    if ( v7 >= 0 )
      *(uint32_t *)(a1 + 4) = G4_VCALL<int>(a2, 92, v7);
    result = G4_VCALL<int>(a2, 40, "VertexEnd");
    if ( result >= 0 )
    {
      result = G4_VCALL<int>(a2, 92, result);
      *(uint32_t *)(a1 + 16) = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getPrimitiveCount  (binary VA: 0xe8ab70)
// Original: glitch::video::getPrimitiveCount
// ----------------------------------------------------------------------------
unsigned int glitch::video::getPrimitiveCount(int a1, unsigned int a2)
{
  int64_t v2; // rax
  unsigned int result;
  unsigned int v4;
  int v5;
  unsigned int v6;

  HIDWORD(v2) = a2;
  switch ( a1 )
  {
    case 0:
    case 2:
      goto LABEL_3;
    case 1:
      v6 = a2 - 1;
      if ( (int)(a2 - 1) < 0 )
        return 0;
      return v6;
    case 3:
      goto LABEL_6;
    case 4:
    case 5:
      v4 = a2 - 2;
      if ( (int)(a2 - 2) < 0 )
        return 0;
      return v4;
    case 6:
      v2 = 2863311531LL * a2;
LABEL_6:
      result = HIDWORD(v2) >> 1;
      break;
    case 7:
      v5 = 0;
      if ( (int)(a2 - 2) / 2 >= 0 )
        v5 = (int)(a2 - 2) / 2;
      result = v5;
      break;
    case 8:
      result = a2 >> 2;
      break;
    default:
      HIDWORD(v2) = 0;
LABEL_3:
      result = HIDWORD(v2);
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPrimitiveStream::serializeAttributes  (binary VA: 0xe8abf0)
// Original: glitch::video::CPrimitiveStream::serializeAttributes
// ----------------------------------------------------------------------------
int glitch::video::CPrimitiveStream::serializeAttributes(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e8abf0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getTriangleCount  (binary VA: 0xe8b860)
// Original: glitch::video::getTriangleCount
// ----------------------------------------------------------------------------
unsigned int glitch::video::getTriangleCount(int a1, unsigned int a2)
{
  unsigned int result;
  unsigned int v3;
  int v4;
  int v5;

  switch ( a1 )
  {
    case 4:
    case 5:
      v3 = a2 - 2;
      if ( (int)(a2 - 2) < 0 )
        v3 = 0;
      result = v3;
      break;
    case 6:
      result = a2 / 3;
      break;
    case 7:
      v4 = 0;
      if ( (int)(a2 - 2) / 2 >= 0 )
        v4 = (int)(a2 - 2) / 2;
      result = 2 * v4;
      break;
    case 8:
      v5 = 2 * (a2 >> 2);
      goto LABEL_4;
    default:
      v5 = 0;
LABEL_4:
      result = v5;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getIndexCount  (binary VA: 0xe8b8e0)
// Original: glitch::video::getIndexCount
// ----------------------------------------------------------------------------
int glitch::video::getIndexCount(int a1, int a2)
{
  int result;

  result = a2;
  switch ( a1 )
  {
    case 0:
    case 2:
      return result;
    case 1:
      result = a2 + 1;
      break;
    case 4:
    case 5:
      result = a2 + 2;
      break;
    case 6:
      result = 3 * a2;
      break;
    case 7:
      result = 2 * a2 + 2;
      break;
    case 8:
      result = 4 * a2;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8b940  (binary VA: 0xe8b940)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8b940()
{
  return (char **)(uintptr_t)(((uint32_t)(uintptr_t)&off_2033988));
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getStringsInternal_eae8b960  (binary VA: 0xe8b960)
// Original: glitch::video::getStringsInternal
// ----------------------------------------------------------------------------
char ** glitch::video::getStringsInternal_eae8b960()
{
  return (char **)(&off_20339A4);
}

// ----------------------------------------------------------------------------
// Function: glitch::video::opLt  (binary VA: 0xe8b980)
// Original: glitch::video::operator<
// ----------------------------------------------------------------------------
unsigned int glitch::video::opLt(const char **a1, char *s2)
{
  return (unsigned int)strcmp(*a1, s2) >> 31;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::opLt  (binary VA: 0xe8b9b0)
// Original: glitch::video::operator<
// ----------------------------------------------------------------------------
unsigned int glitch::video::opLt(char *s1, const char **a2)
{
  return (unsigned int)strcmp(s1, *a2) >> 31;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::opLt  (binary VA: 0xe8b9e0)
// Original: glitch::video::operator<
// ----------------------------------------------------------------------------
unsigned int glitch::video::opLt(const char **a1, const char **a2)
{
  return (unsigned int)strcmp(*a1, *a2) >> 31;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::opEq  (binary VA: 0xe8ba20)
// Original: glitch::video::operator==
// ----------------------------------------------------------------------------
bool glitch::video::opEq(const char **a1, char *s2)
{
  return strcmp(*a1, s2) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::quick_binary_search  (binary VA: 0xe8ba60)
// Original: glitch::video::quick_binary_search
// ----------------------------------------------------------------------------
const char ** glitch::video::quick_binary_search(const char **a1, unsigned int a2, char *a3)
{
  int i;
  const char **v4;
  const char **result;
  bool v6;
  const char **v7;

  v7 = a1;
  for ( i = (int)(a2 - (uint32_t)(uintptr_t)(a1)) >> 3; i > 0; i >>= 1 )
  {
    while ( 1 )
    {
      v4 = &v7[2 * (i >> 1)];
      if ( (uint8_t)glitch::video::opLt(v4, a3) == 0 )
        break;
      i = i - (i >> 1) - 1;
      v7 = v4 + 2;
      if ( i <= 0 )
        goto LABEL_5;
    }
  }
LABEL_5:
  if ( a2 <= (unsigned int)(uintptr_t)(v7) )
    return (const char **)a2;
  v6 = !glitch::video::opEq(v7, a3);
  result = (const char **)a2;
  if ( !v6 )
    return v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::guessShaderVertexAttribute  (binary VA: 0xe8bb10)
// Original: glitch::video::guessShaderVertexAttribute
// ----------------------------------------------------------------------------
int glitch::video::guessShaderVertexAttribute(glitch::video::Self *self)
{
  size_t v1;
  glitch::video::Self *v2;
  char *v3;
  char *v4;
  glitch::video::Self *v5;
  unsigned int v6;
  int v7;
  int *v8;
  glitch::core::Self *s;
  bool v11;
  int v12;
  void *v13;
  char *v14;
  uint8_t isProcessBufferHeapExcessEnabled;

  v1 = strlen((const char *)self);
  isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(s);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), v11);
  v14 = nullptr;
  if ( v1 != -1 )
    v14 = (char *)glitch::core::allocProcessBuffer(v1 + 1, v12);
  v2 = (glitch::video::Self *)((char *)self + v1);
  v3 = v14;
  if ( self != v2 )
  {
    v4 = v14;
    v5 = self;
    do
    {
      v6 = *(char *)v5;
      if ( v6 <= 0xFF )
        LOWORD(v6) = *(uint16_t *)(tolower_tab_ + 2 * v6 + 2);
      v5 = (glitch::video::Self *)((char *)v5 + 1);
      *v4++ = v6;
    }
    while ( v5 != v2 );
    v3 = &v14[(char *)v5 - (char *)self];
  }
  *v3 = 0;
  v7 = 255;
  v8 = (int *)glitch::video::quick_binary_search(
                (const char **)glitch::video::VertexAttributeDictionnary,
                (unsigned int)glitch::video::VertexAttributeDictionnaryEnd,
                v14);
  if ( v8 != (int *)(intptr_t)glitch::video::VertexAttributeDictionnaryEnd )
    v7 = v8[1];
  if ( v14 != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v14, v13);
  glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, (bool)v13);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_char_cfaadd  (binary VA: 0xe95ae0)
// Original: glitch::video::unpackTriangles<unsigned char>
// ----------------------------------------------------------------------------
char * glitch::video::unpackTriangles_unsigned_char_cfaadd(int a1, unsigned int a2, unsigned int a3, int a4, uint8_t *a5, char *dest, int a7, int a8)
{
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  unsigned int v13;
  uint8_t *v14;
  uint8_t *v15;
  char *v16;
  char v17;
  char *v18;
  unsigned int v19;
  uint8_t *v20;
  int v21;
  char v22;
  int v23;
  uint8_t *v24;
  int v25;
  uint8_t *v26;
  char v27; // si
  char v28; // bp
  uint8_t *v29;
  uint8_t *v30;
  uint8_t *v31;
  uint8_t *v32;
  char *v33;
  char v34;
  char *v35;
  unsigned int v36;
  uint8_t *v37;
  char v38;
  int v39;
  int v40;
  uint8_t *v41;
  char v42; // si
  char v43; // bp
  uint8_t *v44;
  uint16_t *v45;
  int16_t v46; // di
  char v47; // si
  uint8_t *v48;
  int v49;
  char *v50;
  char v51;
  uint8_t *v52;
  uint8_t *v53;
  char *v54;
  char v55;
  char *v56;
  unsigned int v57;
  uint8_t *v58;
  char v59;
  int v60;
  int v61;
  uint8_t *v62;
  char v63; // si
  char v64; // bp
  uint8_t *v65;
  char v66; // di
  uint32_t *v67;
  uint8_t *v68;
  int v69;
  int v70;
  char *v71;
  char v72;
  uint8_t *v73;
  uint8_t *v74;
  char *v75;
  char v76;
  char *v77;
  char *v78;
  char *v79;
  char *v80;
  char *v81;
  char *v82;
  unsigned int v83;
  char v84;
  char v85;
  uint8_t *v86;
  char v87;
  uint8_t *v88;
  int v89;
  unsigned int v90;
  char v91;
  char v92;
  uint16_t *v93;
  char v94;
  uint32_t *v95;
  char v96;
  uint8_t *v97;
  uint8_t *v98;
  char v99;
  char v100;
  uint8_t *v101;
  uint8_t *v102;

  v8 = a3;
  switch ( a1 )
  {
    case 4:
    case 7:
      if ( a1 == 7 )
      {
        a2 *= 2;
        v8 = 2 * a3;
      }
      if ( a4 == 1 )
      {
        if ( a2 >= v8 )
          return dest;
        v35 = dest;
        v36 = a2;
        v90 = v8;
        v37 = a5;
        v21 = a7;
        do
        {
          v38 = v36++;
          v39 = v38 & 1;
          *v35 = v37[2 * v39] + a8;
          v35[1] = a8 + v37[2 * (1 - v39)];
          v35[2] = v37[4] + a8;
          v37 += 2;
          v35 += a7;
        }
        while ( v90 > v36 );
      }
      else if ( a4 == 2 )
      {
        if ( a2 >= v8 )
          return dest;
        v56 = dest;
        v57 = a2;
        v90 = v8;
        v58 = a5;
        v21 = a7;
        do
        {
          v59 = v57++;
          v60 = v59 & 1;
          *v56 = v58[4 * v60] + a8;
          v56[1] = a8 + v58[4 * (1 - v60)];
          v56[2] = v58[8] + a8;
          v58 += 4;
          v56 += a7;
        }
        while ( v90 > v57 );
      }
      else
      {
        if ( a4 != 0 || a2 >= v8 )
          return dest;
        v18 = dest;
        v19 = a2;
        v90 = v8;
        v20 = a5;
        v21 = a7;
        do
        {
          v22 = v19++;
          v23 = v22 & 1;
          *v18 = v20[v23] + a8;
          v18[1] = a8 + v20[1 - v23];
          v18[2] = v20[2] + a8;
          ++v20;
          v18 += a7;
        }
        while ( v90 > v19 );
      }
      return &dest[v21 * (v90 - a2)];
    case 5:
      v13 = a2 + 1;
      v83 = a3 + 2;
      switch ( a4 )
      {
        case 1:
          v45 = (uint16_t *)(&a5[2 * v13 + 2]);
          v46 = *v45;
          v93 = v45;
          v47 = a8 + *a5;
          v48 = (uint8_t *)(v45 + 1);
          v49 = (int)(uintptr_t)(&v45[v83 + 1]);
          if ( v48 != (uint8_t *)v49 )
          {
            v50 = dest;
            v99 = a8 + v46;
            do
            {
              *v50 = v47;
              v50[1] = v99;
              v51 = *v48 + a8;
              v48 += 2;
              v50[2] = v51;
              v99 = v51;
              v50 += a7;
            }
            while ( (uint8_t *)v49 != v48 );
            dest += a7 * (((unsigned int)(v49 - (uint32_t)(uintptr_t)(v93 + 2)) >> 1) + 1);
          }
          break;
        case 2:
          v66 = a8 + *a5;
          v67 = (uint32_t *)(&a5[4 * v13 + 4]);
          v68 = (uint8_t *)(v67 + 1);
          v95 = v67;
          v69 = *v67;
          v70 = (int)(uintptr_t)(&v67[v83 + 1]);
          if ( v68 != (uint8_t *)v70 )
          {
            v71 = dest;
            v100 = a8 + v69;
            do
            {
              *v71 = v66;
              v71[1] = v100;
              v72 = *v68 + a8;
              v68 += 4;
              v71[2] = v72;
              v100 = v72;
              v71 += a7;
            }
            while ( (uint8_t *)v70 != v68 );
            dest += a7 * (((unsigned int)(v70 - (uint32_t)(uintptr_t)(v95 + 2)) >> 2) + 1);
          }
          break;
        case 0:
          v89 = (int)(uintptr_t)(&a5[v13 + 1]);
          v14 = &a5[v13 + 2];
          v15 = &v14[v83];
          if ( v14 != &v14[v83] )
          {
            v96 = *a5 + a8;
            v16 = dest;
            v17 = a8 + *(uint8_t *)v89;
            do
            {
              v16[1] = v17;
              *v16 = v96;
              v17 = *v14++ + a8;
              v16[2] = v17;
              v16 += a7;
            }
            while ( v14 != v15 );
            dest += a7 * (uint32_t)(uintptr_t)(&v14[~v89]);
          }
          break;
        default:
          break;
      }
      return dest;
    case 6:
      v9 = 3 * a3;
      v10 = 3 * a2;
      switch ( a4 )
      {
        case 1:
          if ( a8 != 0 || a7 != 6 )
          {
            v88 = &a5[6 * a2];
            v73 = &v88[6 * a3];
            if ( v88 != v73 )
            {
              v74 = &a5[6 * a2];
              v75 = dest;
              do
              {
                *v75 = *v74 + a8;
                v75[1] = v74[2] + a8;
                v76 = v74[4] + a8;
                v74 += 6;
                v75[2] = v76;
                v75 += a7;
              }
              while ( v73 != v74 );
              dest += a7 * (((715827883 * ((6 * a3 - 6) >> 1)) & 0x7FFFFFFF) + 1);
            }
          }
          else
          {
            v11 = v9 - v10;
            memcpy(dest, &a5[6 * a2], 2 * v11);
            dest += v11;
          }
          break;
        case 2:
          v86 = &a5[12 * a2];
          v52 = &v86[12 * a3];
          if ( v86 != v52 )
          {
            v53 = &a5[12 * a2];
            v54 = dest;
            do
            {
              *v54 = *v53 + a8;
              v54[1] = v53[4] + a8;
              v55 = v53[8] + a8;
              v53 += 12;
              v54[2] = v55;
              v54 += a7;
            }
            while ( v52 != v53 );
            dest += a7 * (((715827883 * ((12 * a3 - 12) >> 2)) & 0x3FFFFFFF) + 1);
          }
          break;
        case 0:
          v30 = &a5[v10];
          v31 = &v30[v9];
          if ( v30 != v31 )
          {
            v32 = v30;
            v33 = dest;
            do
            {
              *v33 = *v32 + a8;
              v33[1] = v32[1] + a8;
              v34 = v32[2] + a8;
              v32 += 3;
              v33[2] = v34;
              v33 += a7;
            }
            while ( v31 != v32 );
            dest += (v31 - (v30 + 3)) * -1431655765 * a7 + a7;
          }
          break;
        default:
          break;
      }
      return dest;
    case 8:
      switch ( a4 )
      {
        case 1:
          v101 = &a5[8 * a2];
          v98 = &v101[8 * a3];
          if ( v101 != v98 )
          {
            v40 = 2 * a7;
            v81 = dest;
            v41 = &a5[8 * a2];
            v78 = &dest[a7];
            do
            {
              v42 = a8 + *v41;
              v85 = v41[2] + a8;
              v43 = a8 + v41[4];
              v44 = (uint8_t *)(v81);
              v81 += v40;
              v92 = v41[6] + a8;
              v41 += 8;
              *v44 = v85;
              v44[1] = v42;
              v44[2] = v43;
              *v78 = v43;
              v78[1] = v42;
              v78[2] = v92;
              v78 += v40;
            }
            while ( v98 != v41 );
            dest += v40 * (((8 * a3 - 8) >> 3) + 1);
          }
          break;
        case 2:
          v102 = &a5[16 * a2];
          if ( v102 != &v102[16 * a3] )
          {
            v61 = 2 * a7;
            v82 = dest;
            v62 = &a5[16 * a2];
            v79 = &dest[a7];
            do
            {
              v63 = a8 + *v62;
              v87 = v62[4] + a8;
              v64 = a8 + v62[8];
              v65 = (uint8_t *)(v82);
              v82 += v61;
              v94 = v62[12] + a8;
              v62 += 16;
              *v65 = v87;
              v65[1] = v63;
              v65[2] = v64;
              *v79 = v64;
              v79[1] = v63;
              v79[2] = v94;
              v79 += v61;
            }
            while ( &v102[16 * a3] != v62 );
            dest += v61 * (((16 * a3 - 16) >> 4) + 1);
          }
          break;
        case 0:
          v24 = &a5[4 * a2];
          v97 = &v24[4 * a3];
          if ( v24 != v97 )
          {
            v25 = 2 * a7;
            v80 = dest;
            v26 = &a5[4 * a2];
            v77 = &dest[a7];
            do
            {
              v27 = a8 + *v26;
              v84 = v26[1] + a8;
              v28 = a8 + v26[2];
              v29 = (uint8_t *)(v80);
              v80 += v25;
              v91 = v26[3] + a8;
              v26 += 4;
              *v29 = v84;
              v29[1] = v27;
              v29[2] = v28;
              *v77 = v28;
              v77[1] = v27;
              v77[2] = v91;
              v77 += v25;
            }
            while ( v97 != v26 );
            dest += v25 * (((unsigned int)(v97 - &a5[4 * a2 + 4]) >> 2) + 1);
          }
          break;
        default:
          break;
      }
      return dest;
    default:
      return dest;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_short_0a146f  (binary VA: 0xe96290)
// Original: glitch::video::unpackTriangles<unsigned short>
// ----------------------------------------------------------------------------
char * glitch::video::unpackTriangles_unsigned_short_0a146f(int a1, unsigned int a2, unsigned int a3, int a4, uint16_t *a5, char *dest, int a7, int a8)
{
  uint16_t *v8;
  int v9;
  int v10;
  unsigned int v12;
  uint8_t *v13;
  uint8_t *v14;
  int16_t v15; // di
  uint8_t *v16;
  bool v17;
  uint8_t v18;
  int16_t v19; // si
  uint16_t *v20;
  int16_t v21; // si
  int16_t v22; // si
  uint16_t *v23;
  unsigned int v24;
  char v25; // di
  int v26;
  uint8_t *v27;
  char *v28;
  uint16_t *v29;
  int16_t v30; // di
  uint8_t *v31;
  uint8_t *v32;
  uint8_t *v33;
  uint16_t *v34;
  int16_t v35; // di
  uint16_t *v36;
  unsigned int v37;
  int v38;
  char *v39;
  char *v40;
  uint16_t *v41;
  int16_t v42; // bp
  char *v43;
  char *v44;
  int16_t v45; // di
  uint16_t *v46;
  uint16_t *v47;
  uint16_t *v48;
  uint16_t *v49;
  int16_t v50; // di
  uint16_t *v51;
  unsigned int v52;
  int v53;
  uint16_t *v54;
  char *v55;
  uint16_t *v56;
  int16_t v57; // bp
  char *v58;
  char *v59;
  int16_t v60; // di
  uint16_t *v61;
  uint16_t *v62;
  uint16_t *v63;
  uint16_t *v64;
  int16_t v65; // di
  int16_t v66;
  int16_t v67;
  int16_t v68;
  unsigned int v69;
  int16_t v70;
  int v71;
  int16_t v72;
  uint16_t *v73;
  int v74;
  int16_t v75;
  uint16_t *v76;
  int v77;
  int16_t v78;
  uint16_t *v79;
  int16_t v80;
  uint32_t *v81;
  unsigned int v82;
  int v83;
  uint8_t *v84;
  char *v85;
  char *v86;
  uint16_t *v87;

  v8 = a5;
  switch ( a1 )
  {
    case 4:
    case 7:
      if ( a1 == 7 )
      {
        a2 *= 2;
        a3 *= 2;
      }
      if ( a4 == 1 )
      {
        if ( a2 >= a3 )
          return dest;
        v36 = (uint16_t *)(dest);
        v37 = a2;
        v77 = a7;
        do
        {
          v38 = v37++ & 1;
          *v36 = v8[v38] + a8;
          v36[1] = a8 + v8[1 - v38];
          LOWORD(v38) = v8[2] + a8;
          ++v8;
          v36[2] = v38;
          v36 = (uint16_t *)((char *)v36 + a7);
        }
        while ( a3 > v37 );
      }
      else if ( a4 == 2 )
      {
        if ( a2 >= a3 )
          return dest;
        v51 = (uint16_t *)(dest);
        v52 = a2;
        v77 = a7;
        do
        {
          v53 = v52++ & 1;
          *v51 = v8[2 * v53] + a8;
          v51[1] = a8 + v8[2 * (1 - v53)];
          LOWORD(v53) = v8[4] + a8;
          v8 += 2;
          v51[2] = v53;
          v51 = (uint16_t *)((char *)v51 + a7);
        }
        while ( a3 > v52 );
      }
      else
      {
        if ( a4 != 0 || a2 >= a3 )
          return dest;
        v77 = a7;
        v23 = (uint16_t *)(dest);
        v24 = a2;
        do
        {
          v25 = v24++;
          v26 = v25 & 1;
          *v23 = a8 + *((uint8_t *)v8 + v26);
          v23[1] = a8 + *((uint8_t *)v8 + 1 - v26);
          LOWORD(v26) = a8 + *((uint8_t *)v8 + 2);
          v8 = (uint16_t *)((char *)v8 + 1);
          v23[2] = v26;
          v23 = (uint16_t *)((char *)v23 + a7);
        }
        while ( a3 > v24 );
      }
      return &dest[v77 * (a3 - a2)];
    case 5:
      v12 = a2 + 1;
      v82 = a3 + 2;
      switch ( a4 )
      {
        case 1:
          v72 = a8 + *a5;
          v43 = (char *)&a5[v12 + 2];
          v79 = &a5[v12 + 1];
          v44 = &v43[2 * v82];
          if ( v43 != v44 )
          {
            v45 = a8 + *v79;
            v46 = (uint16_t *)(dest);
            do
            {
              v46[1] = v45;
              *v46 = v72;
              v45 = *(uint16_t *)v43 + a8;
              v43 += 2;
              v46[2] = v45;
              v46 = (uint16_t *)((char *)v46 + a7);
            }
            while ( v44 != v43 );
            dest += a7 * (((unsigned int)(v44 - (char *)(v79 + 2)) >> 1) + 1);
          }
          break;
        case 2:
          v75 = a8 + *a5;
          v58 = (char *)&a5[2 * v12 + 4];
          v81 = (uint32_t *)(&a5[2 * v12 + 2]);
          v59 = &v58[4 * v82];
          if ( v58 != v59 )
          {
            v60 = a8 + *v81;
            v61 = (uint16_t *)(dest);
            do
            {
              v61[1] = v60;
              *v61 = v75;
              v60 = *(uint16_t *)v58 + a8;
              v58 += 4;
              v61[2] = v60;
              v61 = (uint16_t *)((char *)v61 + a7);
            }
            while ( v59 != v58 );
            dest += a7 * (((unsigned int)(v59 - (char *)(v81 + 2)) >> 2) + 1);
          }
          break;
        case 0:
          v13 = (uint8_t *)a5 + v12 + 1;
          v14 = (uint8_t *)a5 + v12 + 2;
          v15 = a8 + *(uint8_t *)a5;
          v16 = &v14[a3 + 2];
          v69 = (unsigned int)(uintptr_t)(v13);
          v17 = v13 + 1 == v16;
          v18 = *v13;
          if ( !v17 )
          {
            v19 = v18;
            v20 = (uint16_t *)(dest);
            v21 = a8 + v19;
            do
            {
              *v20 = v15;
              v20[1] = v21;
              v22 = *v14++;
              v21 = a8 + v22;
              v20[2] = v21;
              v20 = (uint16_t *)((char *)v20 + a7);
            }
            while ( v14 != v16 );
            dest += a7 * (uint32_t)(uintptr_t)(&v14[~v69]);
          }
          break;
        default:
          break;
      }
      return dest;
    case 6:
      v9 = 3 * a2;
      v10 = 3 * a3;
      switch ( a4 )
      {
        case 1:
          if ( a8 != 0 || a7 != 6 )
          {
            v76 = &a5[3 * a2];
            v62 = &v76[3 * a3];
            if ( v76 != v62 )
            {
              v63 = &a5[3 * a2];
              v64 = (uint16_t *)(dest);
              do
              {
                *v64 = *v63 + a8;
                v64[1] = v63[1] + a8;
                v65 = v63[2] + a8;
                v63 += 3;
                v64[2] = v65;
                v64 = (uint16_t *)((char *)v64 + a7);
              }
              while ( v62 != v63 );
              dest += a7 * (((715827883 * ((6 * a3 - 6) >> 1)) & 0x7FFFFFFF) + 1);
            }
          }
          else
          {
            memcpy(dest, &a5[3 * a2], 2 * (v10 - v9));
            dest += 2 * (v10 - v9);
          }
          break;
        case 2:
          v73 = &a5[6 * a2];
          v47 = &v73[6 * a3];
          if ( v73 != v47 )
          {
            v48 = &a5[6 * a2];
            v49 = (uint16_t *)(dest);
            do
            {
              *v49 = *v48 + a8;
              v49[1] = v48[2] + a8;
              v50 = v48[4] + a8;
              v48 += 6;
              v49[2] = v50;
              v49 = (uint16_t *)((char *)v49 + a7);
            }
            while ( v47 != v48 );
            dest += a7 * (((715827883 * ((12 * a3 - 12) >> 2)) & 0x3FFFFFFF) + 1);
          }
          break;
        case 0:
          v31 = (uint8_t *)a5 + v9;
          v32 = &v31[v10];
          if ( v31 != v32 )
          {
            v33 = v31;
            v34 = (uint16_t *)(dest);
            do
            {
              *v34 = a8 + *v33;
              v34[1] = a8 + v33[1];
              v35 = v33[2];
              v33 += 3;
              v34[2] = a8 + v35;
              v34 = (uint16_t *)((char *)v34 + a7);
            }
            while ( v32 != v33 );
            dest += (v32 - (v31 + 3)) * -1431655765 * a7 + a7;
          }
          break;
        default:
          break;
      }
      return dest;
    case 8:
      switch ( a4 )
      {
        case 1:
          v39 = (char *)&a5[4 * a2];
          v86 = v39;
          v85 = &v39[8 * a3];
          if ( v39 != v85 )
          {
            v71 = 2 * a7;
            v40 = &dest[a7];
            v41 = (uint16_t *)(dest);
            do
            {
              v67 = a8 + *(uint16_t *)v39;
              v78 = a8 + *((uint16_t *)v39 + 3);
              v42 = *((uint16_t *)v39 + 2) + a8;
              *v41 = a8 + *((uint16_t *)v39 + 1);
              v41[2] = v42;
              v41[1] = v67;
              *(uint16_t *)v40 = v42;
              v39 += 8;
              *((uint16_t *)v40 + 1) = v67;
              *((uint16_t *)v40 + 2) = v78;
              v41 = (uint16_t *)((char *)v41 + v71);
              v40 += v71;
            }
            while ( v85 != v39 );
            dest += v71 * (((unsigned int)(v85 - (v86 + 8)) >> 3) + 1);
          }
          break;
        case 2:
          v87 = &a5[8 * a2];
          if ( v87 != &v87[8 * a3] )
          {
            v54 = &a5[8 * a2];
            v74 = 2 * a7;
            v55 = &dest[a7];
            v56 = (uint16_t *)(dest);
            do
            {
              v68 = a8 + *v54;
              v80 = a8 + v54[6];
              v57 = v54[4] + a8;
              *v56 = a8 + v54[2];
              v56[2] = v57;
              v56[1] = v68;
              *(uint16_t *)v55 = v57;
              v54 += 8;
              *((uint16_t *)v55 + 1) = v68;
              *((uint16_t *)v55 + 2) = v80;
              v56 = (uint16_t *)((char *)v56 + v74);
              v55 += v74;
            }
            while ( &v87[8 * a3] != v54 );
            dest += v74 * (((16 * a3 - 16) >> 4) + 1);
          }
          break;
        case 0:
          v27 = (uint8_t *)&a5[2 * a2];
          v84 = &v27[4 * a3];
          if ( v27 != v84 )
          {
            v83 = 2 * a7;
            v28 = &dest[a7];
            v29 = (uint16_t *)(dest);
            do
            {
              v70 = a8 + *v27;
              v66 = a8 + v27[3];
              v30 = a8 + v27[2];
              *v29 = a8 + v27[1];
              v29[2] = v30;
              v29[1] = v70;
              *(uint16_t *)v28 = v30;
              v27 += 4;
              *((uint16_t *)v28 + 1) = v70;
              *((uint16_t *)v28 + 2) = v66;
              v29 = (uint16_t *)((char *)v29 + v83);
              v28 += v83;
            }
            while ( v84 != v27 );
            dest += v83 * (((unsigned int)(v84 - (uint8_t *)&a5[2 * a2 + 2]) >> 2) + 1);
          }
          break;
        default:
          break;
      }
      return dest;
    default:
      return dest;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_int_ea556f  (binary VA: 0xe969d0)
// Original: glitch::video::unpackTriangles<unsigned int>
// ----------------------------------------------------------------------------
char * glitch::video::unpackTriangles_unsigned_int_ea556f(int a1, unsigned int a2, unsigned int a3, int a4, uint32_t *a5, char *dest, int a7, int a8)
{
  uint32_t *v8;
  int v9;
  unsigned int v11;
  int v12;
  uint8_t *v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  unsigned int v18;
  char v19; // si
  int v20;
  int v21;
  uint8_t *v22;
  uint32_t *v23;
  char *v24;
  int v25;
  int v26;
  uint8_t *v27;
  uint8_t *v28;
  uint32_t *v29;
  uint8_t *v30;
  int v31;
  unsigned int v32;
  uint32_t *v33;
  char v34; // si
  int v35;
  int v36;
  uint16_t *v37;
  uint32_t *v38;
  char *v39;
  int v40;
  int v41;
  uint16_t *v42;
  uint16_t *v43;
  int v44;
  uint32_t *v45;
  int v46;
  uint32_t *v47;
  uint32_t *v48;
  uint32_t *v49;
  int v50;
  unsigned int v51;
  uint32_t *v52;
  char v53; // si
  int v54;
  int v55;
  uint32_t *v56;
  char *v57;
  uint32_t *v58;
  int v59;
  char *v60;
  char *v61;
  int v62;
  uint32_t *v63;
  int v64;
  uint16_t *v65;
  uint32_t *v66;
  uint16_t *v67;
  int v68;
  int v69;
  int v70;
  int v71;
  uint8_t *v72;
  int v73;
  uint8_t *v74;
  int v75;
  int v76;
  uint32_t *v77;
  int v78;
  int v79;
  uint16_t *v80;
  int v81;
  unsigned int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  uint16_t *v87;
  int v88;
  uint32_t *v89;
  uint8_t *v90;
  uint16_t *v91;
  uint16_t *v92;
  uint32_t *v93;

  v8 = a5;
  switch ( a1 )
  {
    case 4:
    case 7:
      if ( a1 == 7 )
      {
        a2 *= 2;
        a3 *= 2;
      }
      if ( a4 == 1 )
      {
        v32 = a2;
        v33 = (uint32_t *)(dest);
        if ( a2 >= a3 )
          return dest;
        v86 = a7;
        do
        {
          v34 = v32++;
          v35 = v34 & 1;
          *v33 = a8 + *((uint16_t *)v8 + v35);
          v33[1] = a8 + *((uint16_t *)v8 + 1 - v35);
          v36 = *((uint16_t *)v8 + 2);
          v8 = (uint32_t *)((char *)v8 + 2);
          v33[2] = a8 + v36;
          v33 = (uint32_t *)((char *)v33 + a7);
        }
        while ( a3 > v32 );
      }
      else if ( a4 == 2 )
      {
        v51 = a2;
        v52 = (uint32_t *)(dest);
        if ( a2 >= a3 )
          return dest;
        v86 = a7;
        do
        {
          v53 = v51++;
          v54 = v53 & 1;
          *v52 = a8 + v8[v54];
          v52[1] = a8 + v8[1 - v54];
          v55 = a8 + v8[2];
          ++v8;
          v52[2] = v55;
          v52 = (uint32_t *)((char *)v52 + a7);
        }
        while ( a3 > v51 );
      }
      else
      {
        if ( a4 != 0 || a2 >= a3 )
          return dest;
        v17 = (uint32_t *)(dest);
        v18 = a2;
        v86 = a7;
        do
        {
          v19 = v18++;
          v20 = v19 & 1;
          *v17 = a8 + *((uint8_t *)v8 + v20);
          v17[1] = a8 + *((uint8_t *)v8 + 1 - v20);
          v21 = *((uint8_t *)v8 + 2);
          v8 = (uint32_t *)((char *)v8 + 1);
          v17[2] = a8 + v21;
          v17 = (uint32_t *)((char *)v17 + a7);
        }
        while ( a3 > v18 );
      }
      return &dest[v86 * (a3 - a2)];
    case 5:
      v11 = a2 + 1;
      v82 = a3 + 2;
      switch ( a4 )
      {
        case 1:
          v87 = (uint16_t *)a5 + v11 + 1;
          v76 = a8 + *(uint16_t *)a5;
          v42 = (uint16_t *)a5 + v11 + 2;
          v43 = &v42[v82];
          if ( v42 != v43 )
          {
            v44 = a8 + *v87;
            v45 = (uint32_t *)(dest);
            do
            {
              *v45 = v76;
              v45[1] = v44;
              v46 = *v42++;
              v44 = a8 + v46;
              v45[2] = v44;
              v45 = (uint32_t *)((char *)v45 + a7);
            }
            while ( v43 != v42 );
            dest += a7 * (((unsigned int)((char *)v43 - (char *)(v87 + 2)) >> 1) + 1);
          }
          break;
        case 2:
          v89 = &a5[v11 + 1];
          v79 = a8 + *a5;
          v60 = (char *)&a5[v11 + 2];
          v61 = &v60[4 * v82];
          if ( v60 != v61 )
          {
            v62 = a8 + *v89;
            v63 = (uint32_t *)(dest);
            do
            {
              *v63 = v79;
              v63[1] = v62;
              v64 = *(uint32_t *)v60;
              v60 += 4;
              v62 = a8 + v64;
              v63[2] = v62;
              v63 = (uint32_t *)((char *)v63 + a7);
            }
            while ( v61 != v60 );
            dest += a7 * (((unsigned int)(v61 - (char *)(v89 + 2)) >> 2) + 1);
          }
          break;
        case 0:
          v12 = a8 + *(uint8_t *)a5;
          v13 = (uint8_t *)a5 + v11 + 2;
          v85 = (int)(uintptr_t)(a5) + v11 + 1;
          v72 = &v13[v82];
          if ( v13 != &v13[v82] )
          {
            v14 = (uint32_t *)(dest);
            v15 = a8 + *(uint8_t *)v85;
            do
            {
              *v14 = v12;
              v14[1] = v15;
              v16 = *v13++;
              v15 = a8 + v16;
              v14[2] = v15;
              v14 = (uint32_t *)((char *)v14 + a7);
            }
            while ( v13 != v72 );
            dest += a7 * (uint32_t)(uintptr_t)(&v13[~v85]);
          }
          break;
        default:
          break;
      }
      return dest;
    case 6:
      v9 = 3 * a2;
      v81 = 3 * a3;
      switch ( a4 )
      {
        case 1:
          if ( a8 != 0 || a7 != 6 )
          {
            v80 = (uint16_t *)a5 + 3 * a2;
            v65 = &v80[3 * a3];
            if ( v80 != v65 )
            {
              v66 = (uint32_t *)(dest);
              v67 = (uint16_t *)a5 + 3 * a2;
              do
              {
                *v66 = a8 + *v67;
                v66[1] = a8 + v67[1];
                v68 = v67[2];
                v67 += 3;
                v66[2] = a8 + v68;
                v66 = (uint32_t *)((char *)v66 + a7);
              }
              while ( v65 != v67 );
              dest += a7 * (((715827883 * ((6 * a3 - 6) >> 1)) & 0x7FFFFFFF) + 1);
            }
          }
          else
          {
            memcpy(dest, (char *)a5 + 6 * a2, 2 * (v81 - v9));
            dest += 4 * (v81 - v9);
          }
          break;
        case 2:
          v77 = &a5[3 * a2];
          v47 = &v77[3 * a3];
          if ( v77 != v47 )
          {
            v48 = (uint32_t *)(dest);
            v49 = &a5[3 * a2];
            do
            {
              *v48 = a8 + *v49;
              v48[1] = a8 + v49[1];
              v50 = v49[2];
              v49 += 3;
              v48[2] = a8 + v50;
              v48 = (uint32_t *)((char *)v48 + a7);
            }
            while ( v47 != v49 );
            dest += a7 * (((715827883 * ((12 * a3 - 12) >> 2)) & 0x3FFFFFFF) + 1);
          }
          break;
        case 0:
          v27 = (uint8_t *)a5 + v9;
          v28 = &v27[3 * a3];
          v74 = v27;
          if ( v27 != v28 )
          {
            v29 = (uint32_t *)(dest);
            v30 = v27;
            do
            {
              *v29 = a8 + *v30;
              v29[1] = a8 + v30[1];
              v31 = v30[2];
              v30 += 3;
              v29[2] = a8 + v31;
              v29 = (uint32_t *)((char *)v29 + a7);
            }
            while ( v28 != v30 );
            dest += (v28 - (v74 + 3)) * -1431655765 * a7 + a7;
          }
          break;
        default:
          break;
      }
      return dest;
    case 8:
      switch ( a4 )
      {
        case 1:
          v37 = (uint16_t *)&a5[2 * a2];
          v92 = v37;
          v91 = &v37[4 * a3];
          if ( v37 != v91 )
          {
            v38 = (uint32_t *)(dest);
            v84 = 2 * a7;
            v39 = &dest[a7];
            do
            {
              v75 = a8 + *v37;
              v70 = a8 + v37[3];
              v40 = v37[2];
              *v38 = a8 + v37[1];
              v41 = a8 + v40;
              v38[2] = v41;
              v38[1] = v75;
              *(uint32_t *)v39 = v41;
              v37 += 4;
              *((uint32_t *)v39 + 1) = v75;
              *((uint32_t *)v39 + 2) = v70;
              v38 = (uint32_t *)((char *)v38 + v84);
              v39 += v84;
            }
            while ( v91 != v37 );
            dest += v84 * (((unsigned int)((char *)v91 - (char *)(v92 + 4)) >> 3) + 1);
          }
          break;
        case 2:
          v93 = &a5[4 * a2];
          if ( v93 != &v93[4 * a3] )
          {
            v56 = (uint32_t *)(dest);
            v78 = 2 * a7;
            v57 = &dest[a7];
            v58 = &a5[4 * a2];
            do
            {
              v71 = a8 + *v58;
              v88 = a8 + v58[3];
              v59 = a8 + v58[2];
              *v56 = a8 + v58[1];
              v56[2] = v59;
              v56[1] = v71;
              *(uint32_t *)v57 = v59;
              v58 += 4;
              *((uint32_t *)v57 + 1) = v71;
              *((uint32_t *)v57 + 2) = v88;
              v56 = (uint32_t *)((char *)v56 + v78);
              v57 += v78;
            }
            while ( &v93[4 * a3] != v58 );
            dest += v78 * (((16 * a3 - 16) >> 4) + 1);
          }
          break;
        case 0:
          v22 = (uint8_t *)&a5[a2];
          v90 = &v22[4 * a3];
          if ( v22 != v90 )
          {
            v23 = (uint32_t *)(dest);
            v83 = 2 * a7;
            v24 = &dest[a7];
            do
            {
              v73 = a8 + *v22;
              v69 = a8 + v22[3];
              v25 = v22[2];
              *v23 = a8 + v22[1];
              v26 = a8 + v25;
              v23[2] = v26;
              v23[1] = v73;
              *(uint32_t *)v24 = v26;
              v22 += 4;
              *((uint32_t *)v24 + 1) = v73;
              *((uint32_t *)v24 + 2) = v69;
              v23 = (uint32_t *)((char *)v23 + v83);
              v24 += v83;
            }
            while ( v90 != v22 );
            dest += v83 * (((unsigned int)(v90 - (uint8_t *)&a5[a2 + 1]) >> 2) + 1);
          }
          break;
        default:
          break;
      }
      return dest;
    default:
      return dest;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_char_cfaadd  (binary VA: 0xe97090)
// Original: glitch::video::unpackTriangles<unsigned char>
// ----------------------------------------------------------------------------
uint8_t * glitch::video::unpackTriangles_unsigned_char_cfaadd(int a1, unsigned int a2, unsigned int a3, uint8_t *a4, int a5, int a6)
{
  uint8_t *result;
  uint8_t *v7;
  char j;
  char v9; // si
  int v10;
  uint8_t *v11;
  int v12;
  char v13;
  unsigned int v14;
  uint8_t v15;
  uint8_t i;

  result = a4;
  switch ( a1 )
  {
    case 4:
      goto LABEL_6;
    case 5:
      v15 = a6 + a3 + 2;
      if ( (uint8_t)(a6 + a2 + 1) < v15 )
      {
        v10 = a6 + (uint8_t)a2 + 1;
        v11 = a4;
        do
        {
          v11[1] = v10++;
          *v11 = a6;
          v11[2] = v10;
          v11 += a5;
        }
        while ( v15 > (uint8_t)v10 );
        return &a4[a5 * ((uint8_t)(~(a6 + a2 + 1) + v15) + 1)];
      }
      break;
    case 6:
      v12 = a6 + 3 * (uint8_t)a2;
      for ( i = a6 + 3 * a3; i > (uint8_t)v12; result += a5 )
      {
        *result = v12;
        result[1] = v12 + 1;
        v13 = v12 + 2;
        v12 += 3;
        result[2] = v13;
      }
      break;
    case 7:
      a2 *= 2;
      a3 *= 2;
LABEL_6:
      if ( a2 < a3 )
      {
        v14 = a2;
        v7 = a4;
        for ( j = a6 + a2; ; ++j )
        {
          *v7 = j;
          v9 = v14++ & 1;
          v7[1] = v9 + j + 1;
          v7[2] = j + 2 - v9;
          v7 += a5;
          if ( a3 <= v14 )
            break;
        }
        return &a4[a5 * (a3 - a2)];
      }
      return result;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_short_0a146f  (binary VA: 0xe97210)
// Original: glitch::video::unpackTriangles<unsigned short>
// ----------------------------------------------------------------------------
uint16_t * glitch::video::unpackTriangles_unsigned_short_0a146f(int a1, unsigned int a2, unsigned int a3, uint16_t *a4, int a5, int a6)
{
  uint16_t *result;
  int16_t v7; // si
  unsigned int v8;
  uint16_t *v9;
  int16_t v10;
  uint16_t v11; // di
  int v12;
  uint16_t *v13;
  int v14;
  uint16_t i; // si
  int16_t v16;

  result = a4;
  switch ( a1 )
  {
    case 4:
      goto LABEL_6;
    case 5:
      v11 = a6 + a3 + 2;
      if ( (uint16_t)(a6 + a2 + 1) < v11 )
      {
        v12 = a6 + (uint16_t)a2 + 1;
        v13 = a4;
        do
        {
          v13[1] = v12++;
          *v13 = a6;
          v13[2] = v12;
          v13 = (uint16_t *)((char *)v13 + a5);
        }
        while ( v11 > (uint16_t)v12 );
        return (uint16_t *)((char *)a4 + a5 * ((uint16_t)(~(a6 + a2 + 1) + v11) + 1));
      }
      break;
    case 6:
      v14 = a6 + 3 * (uint16_t)a2;
      for ( i = 3 * a3 + a6; i > (uint16_t)v14; result = (uint16_t *)((char *)result + a5) )
      {
        *result = v14;
        result[1] = v14 + 1;
        v16 = v14 + 2;
        v14 += 3;
        result[2] = v16;
      }
      break;
    case 7:
      a2 *= 2;
      a3 *= 2;
LABEL_6:
      if ( a2 < a3 )
      {
        v7 = a2 + a6;
        v8 = a2;
        v9 = a4;
        while ( 1 )
        {
          *v9 = v7;
          v10 = v8++ & 1;
          v9[2] = v7 + 2 - v10;
          v9[1] = v10 + v7 + 1;
          v9 = (uint16_t *)((char *)v9 + a5);
          if ( a3 <= v8 )
            break;
          ++v7;
        }
        return (uint16_t *)((char *)a4 + a5 * (a3 - a2));
      }
      return result;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::unpackTriangles_unsigned_int_ea556f  (binary VA: 0xe97370)
// Original: glitch::video::unpackTriangles<unsigned int>
// ----------------------------------------------------------------------------
unsigned int * glitch::video::unpackTriangles_unsigned_int_ea556f(int a1, unsigned int a2, unsigned int a3, unsigned int *a4, int a5, int a6)
{
  unsigned int *result;
  unsigned int v7;
  unsigned int v8;
  unsigned int *v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int *v13;
  unsigned int v14;
  unsigned int i;
  unsigned int v16;

  result = a4;
  switch ( a1 )
  {
    case 4:
      goto LABEL_6;
    case 5:
      v11 = a3 + a6 + 2;
      if ( a2 + a6 + 1 < v11 )
      {
        v12 = a2 + a6 + 1;
        v13 = a4;
        do
        {
          v13[1] = v12++;
          *v13 = a6;
          v13[2] = v12;
          v13 = (unsigned int *)((char *)v13 + a5);
        }
        while ( v11 > v12 );
        return (unsigned int *)((char *)a4 + a5 * (a3 + 2 - (a2 + 1)));
      }
      break;
    case 6:
      v14 = a6 + 3 * a2;
      for ( i = 3 * a3 + a6; i > v14; result = (unsigned int *)((char *)result + a5) )
      {
        *result = v14;
        result[1] = v14 + 1;
        v16 = v14 + 2;
        v14 += 3;
        result[2] = v16;
      }
      break;
    case 7:
      a2 *= 2;
      a3 *= 2;
LABEL_6:
      if ( a2 < a3 )
      {
        v7 = a2 + a6;
        v8 = a2;
        v9 = a4;
        while ( 1 )
        {
          *v9 = v7;
          v10 = v8++ & 1;
          v9[2] = v7 + 2 - v10;
          v9[1] = v7 + 1 + v10;
          v9 = (unsigned int *)((char *)v9 + a5);
          if ( a3 <= v8 )
            break;
          ++v7;
        }
        return (unsigned int *)((char *)a4 + a5 * (a3 - a2));
      }
      return result;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPrimitiveStream::unpackTriangles_unsigned_short_0a146f  (binary VA: 0xe974a0)
// Original: glitch::video::CPrimitiveStream::unpackTriangles<unsigned short>
// ----------------------------------------------------------------------------
char * glitch::video::CPrimitiveStream::unpackTriangles_unsigned_short_0a146f(glitch::video::CPrimitiveStream::Self *self, unsigned int a2, uint16_t *a3, unsigned int a4)
{
  unsigned int v4;
  char *v5;
  unsigned int v6;
  unsigned int PrimitiveCount;
  unsigned int IndexCount;
  int v9;
  uint16_t *v11;

  v4 = *((uint16_t *)self + 11);
  v5 = (char *)a3;
  if ( v4 > 3 )
  {
    v6 = a2 / (3 * (unsigned int)(*((uint16_t *)self + 11) >= 7u) + 3);
    PrimitiveCount = glitch::video::getPrimitiveCount(v4, *((uint32_t *)self + 2));
    if ( v6 > PrimitiveCount )
      v6 = PrimitiveCount;
    IndexCount = glitch::video::getIndexCount(*((uint16_t *)self + 11), v6);
    glitch::video::getTriangleCount(*((uint16_t *)self + 11), IndexCount);
    if ( *(uint32_t *)self != 0 )
    {
      v9 = glitch::video::IBuffer::mapInternal(
             *(glitch::video::IBuffer::Self **)self,
             0,
             0,
             *(uint32_t *)(*(uint32_t *)self + 20),
             0);
      if ( v9 != 0 )
      {
        v11 = (uint16_t *)(v9 + *((uint32_t *)self + 1));
        v5 = glitch::video::unpackTriangles_unsigned_short_0a146f(
               *((uint16_t *)self + 11),
               0,
               v6,
               *((uint16_t *)self + 10),
               v11,
               (char *)a3,
               a4,
               0);
        if ( v11 != nullptr )
          glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)self);
      }
      else
      {
        return glitch::video::unpackTriangles_unsigned_short_0a146f(
                 *((uint16_t *)self + 11),
                 0,
                 v6,
                 *((uint16_t *)self + 10),
                 nullptr,
                 (char *)a3,
                 a4,
                 0);
      }
    }
    else
    {
      return (char *)glitch::video::unpackTriangles_unsigned_short_0a146f(*((uint16_t *)self + 11), 0, v6, a3, a4, 0);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPrimitiveStream::unpackTriangles_unsigned_int_ea556f  (binary VA: 0xe97640)
// Original: glitch::video::CPrimitiveStream::unpackTriangles<unsigned int>
// ----------------------------------------------------------------------------
char * glitch::video::CPrimitiveStream::unpackTriangles_unsigned_int_ea556f(glitch::video::CPrimitiveStream::Self *self, unsigned int a2, char *a3, unsigned int a4)
{
  unsigned int v4;
  char *v5;
  unsigned int v6;
  unsigned int PrimitiveCount;
  unsigned int IndexCount;
  int v9;
  uint32_t *v11;

  v4 = *((uint16_t *)self + 11);
  v5 = a3;
  if ( v4 > 3 )
  {
    v6 = a2 / (3 * (unsigned int)(*((uint16_t *)self + 11) >= 7u) + 3);
    PrimitiveCount = glitch::video::getPrimitiveCount(v4, *((uint32_t *)self + 2));
    if ( v6 > PrimitiveCount )
      v6 = PrimitiveCount;
    IndexCount = glitch::video::getIndexCount(*((uint16_t *)self + 11), v6);
    glitch::video::getTriangleCount(*((uint16_t *)self + 11), IndexCount);
    if ( *(uint32_t *)self != 0 )
    {
      v9 = glitch::video::IBuffer::mapInternal(
             *(glitch::video::IBuffer::Self **)self,
             0,
             0,
             *(uint32_t *)(*(uint32_t *)self + 20),
             0);
      if ( v9 != 0 )
      {
        v11 = (uint32_t *)(v9 + *((uint32_t *)self + 1));
        v5 = glitch::video::unpackTriangles_unsigned_int_ea556f(
               *((uint16_t *)self + 11),
               0,
               v6,
               *((uint16_t *)self + 10),
               v11,
               a3,
               a4,
               0);
        if ( v11 != nullptr )
          glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)self);
      }
      else
      {
        return glitch::video::unpackTriangles_unsigned_int_ea556f(
                 *((uint16_t *)self + 11),
                 0,
                 v6,
                 *((uint16_t *)self + 10),
                 nullptr,
                 a3,
                 a4,
                 0);
      }
    }
    else
    {
      return (char *)glitch::video::unpackTriangles_unsigned_int_ea556f(
                       *((uint16_t *)self + 11),
                       0,
                       v6,
                       (unsigned int *)a3,
                       a4,
                       0);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CMaterial::getHashCode  (binary VA: 0xefe030)
// Original: glitch::video::CMaterial::getHashCode
// ----------------------------------------------------------------------------
int glitch::video::CMaterial::getHashCode(glitch::video::CMaterial::Self *self, uint8_t a2)
{
  int v2;
  glitch::video::CMaterialRenderer::Self *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  volatile int32_t *v9;
  uint64_t v10; // rax
  typedef int16_t _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef volatile int32_t *_g4_t_v13;
  typedef volatile int32_t *_g4_t_v14;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);

  v2 = 12 * a2;
  if ( ((1u << (a2 & 31)) & *((uint32_t *)self + (a2 >> 5) + 5)) != 0 )
  {
    glitch::video::IShader::getBatchBaker(
      (glitch::video::IShader::Self *)&v14,
      *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 1) + 24) + v2 + 4) + 32));
    if ( v14 != nullptr )
    {
      v12 = v14;
      sub_8B1B00(v14 + 1);
      v9 = v12;
      if ( v14 != nullptr )
      {
        sub_5459C0(v14);
        v9 = v12;
      }
      v13 = v9;
      v10 = ((int64_t (*)(volatile int32_t *))*(uint32_t *)(*v9 + 40))(v9);
      glitch::video::CMaterial::updateHashCode(self, a2, v10);
      sub_5459C0(v13);
    }
    else
    {
      glitch::video::CMaterial::updateHashCode(self, a2, 0x22000u);
    }
  }
  v3 = *((glitch::video::CMaterialRenderer::Self **)self + 1);
  v4 = 4 * a2;
  v5 = *((uint32_t *)v3 + 6) + v2;
  v6 = *(uint32_t *)(*((uint32_t *)self + 8) + v4);
  v7 = *(uint32_t *)(v5 + 4);
  if ( *(uint8_t *)(v5 + 8) > 1u || *(uint8_t *)(v7 + 55) != 0 )
  {
    *(uint32_t *)(*((uint32_t *)v3 + 10) + 4 * a2) = *(uint16_t *)(*(uint32_t *)(v7 + 32) + 46) << 16;
    v11 = v6;
    glitch::video::CMaterialRenderer::updateRenderStateHashCode(v3, a2);
    v4 = 4 * a2;
    LOWORD(v6) = v11;
  }
  return (*(uint32_t *)(*((uint32_t *)v3 + 10) + v4) << 16) | (uint16_t)v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::CPrimitiveStream::opAssign  (binary VA: 0xf79050)
// Original: glitch::video::CPrimitiveStream::operator=
// ----------------------------------------------------------------------------
glitch::video::CPrimitiveStream::Self * glitch::video::CPrimitiveStream::opAssign(volatile int32_t **self, volatile int32_t **a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;

  v2 = *a2;
  if ( *a2 != nullptr )
    __sync_add_and_fetch(v2 + 1, 1u);
  v3 = *self;
  *self = v2;
  if ( v3 != nullptr )
    sub_5459C0(v3);
  *(self + 1) = a2[1];
  *(self + 2) = a2[2];
  *(self + 3) = a2[3];
  *(self + 4) = a2[4];
  *((uint16_t *)self + 10) = *((uint16_t *)a2 + 10);
  *((uint16_t *)self + 11) = *((uint16_t *)a2 + 11);
  return (glitch::video::CPrimitiveStream::Self *)self;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getMaterialParameter_vector2d_float_d6e7fe  (binary VA: 0xf7a120)
// Original: glitch::video::getMaterialParameter<glitch::core::vector2d<float>>
// ----------------------------------------------------------------------------
int glitch::video::getMaterialParameter_vector2d_float_d6e7fe(int a1, uint16_t a2, uint32_t *a3)
{
  int result;

  result = 0;
  if ( a2 != 0xFFFF )
  {
    if ( (a2 & 0x8000u) != 0 )
      return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(
               *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 4) + 464),
               a2 & 0x7FFF,
               0,
               a3);
    else
      return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
               a1,
               a2,
               0,
               a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::video::getMaterialParameter_vector3d_float_de4042  (binary VA: 0xf7a1b0)
// Original: glitch::video::getMaterialParameter<glitch::core::vector3d<float>>
// ----------------------------------------------------------------------------
int glitch::video::getMaterialParameter_vector3d_float_de4042(int a1, uint16_t a2, uint32_t *a3)
{
  int result;

  result = 0;
  if ( a2 != 0xFFFF )
  {
    if ( (a2 & 0x8000u) != 0 )
      return glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(
               *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 4) + 464),
               a2 & 0x7FFF,
               0,
               a3);
    else
      return glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
               a1,
               a2,
               0,
               a3);
  }
  return result;
}


