#include "Core/Utils/DecompTypes.h"
#include "gameswf_SceneNode.h"

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_10d7bf0(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::getCullingData  (binary VA: 0x10d51c0)
// Original: gameswf::SceneNode::getCullingData
// ----------------------------------------------------------------------------
int gameswf::SceneNode::getCullingData(gameswf::SceneNode::Self *self, glitch::scene::ICullingDataConsumer *a2)
{
  return G4_VCALL<int>(a2, 8, self, 0);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::vthunk_Destroy  (binary VA: 0x10d5310)
// Original: `virtual thunk to'gameswf::SceneNode::~SceneNode
// ----------------------------------------------------------------------------
void gameswf::SceneNode::vthunk_Destroy(gameswf::SceneNode::Self *self)
{
  gameswf::SceneNode::Destroy((gameswf::SceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 24)));
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::Destroy  (binary VA: 0x10d5740)
// Original: gameswf::SceneNode::~SceneNode
// ----------------------------------------------------------------------------
void gameswf::SceneNode::Destroy(gameswf::SceneNode::Self *self)
{
  gameswf::SceneNode::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::Destroy  (binary VA: 0x10d5780)
// Original: gameswf::SceneNode::~SceneNode
// ----------------------------------------------------------------------------
void gameswf::SceneNode::Destroy(gameswf::SceneNode::Self *self, uint32_t *a2)
{
  gameswf::SceneNode::Self *v2;
  int v3;
  int v4;
  int v5;
  volatile int32_t *v6;
  uint16_t ParameterID;
  glitch::video::CMaterial::Self *v8;
  bool v9;
  int v10;
  int v11;
  uint32_t *v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  gameswf::Self *v20;
  int v21;
  volatile int32_t *v22;
  int v23;
  int32_t v24;
  int v25;
  int32_t v26;
  uint32_t *v27;
  volatile int32_t *v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef uint32_t *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint32_t *_g4_t_v36[3];
  typedef uint32_t _g4_t_v37[4];
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v30)) > _g4_s1 ? (16u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v31)) > _g4_s2 ? (20u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v32)) > _g4_s3 ? (24u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v33)) > _g4_s4 ? (28u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v34)) > _g4_s5 ? (32u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v35)) > _g4_s6 ? (32u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v36)) > _g4_s7 ? (36u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v37)) > _g4_s8 ? (48u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v38)) > _g4_s9 ? (64u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (68u + sizeof(_g4_t_v39)) > _g4_s10 ? (68u + sizeof(_g4_t_v39)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 68u);

  v37[3] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v34 = a2;
  v3 = *a2;
  *(uint32_t *)self = *a2;
  *(uint32_t *)((char *)v2 + *(uint32_t *)(v3 - 12)) = v34[4];
  *(uint32_t *)((char *)v2 + *(uint32_t *)(*(uint32_t *)v2 - 16)) = v34[5];
  (*(void (**)(uint32_t *, uint32_t, int, int, int, int, int, uint32_t *, uint32_t *, uint32_t *, uint32_t *))(**((uint32_t **)v2 + 65) + 288))(
    v37,
    *((uint32_t *)v2 + 65),
    v29,
    v30,
    v31,
    v32,
    v33,
    v34,
    v36[0],
    v36[1],
    v36[2]);
  v4 = *(uint32_t *)v37[0];
  v39 = 0;
  v38 = v37[0];
  (*(void (**)(uint32_t **))(v4 + 24))(v36);
  v5 = v37[0];
  if ( v37[0] != 0 && __sync_fetch_and_add((volatile int32_t *)(v37[0] + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v5, 8);
    G4_VCALL<void>(v5, 4);
  }
  if ( v36[0] != nullptr )
  {
    v6 = (volatile int32_t *)v36[0][1];
    if ( v6 != nullptr )
      __sync_add_and_fetch(v6, 1u);
    ParameterID = glitch::video::CMaterialRenderer::getParameterID((int)(uintptr_t)(v6), 2, 0, 0);
    *((uint16_t *)v2 + 138) = ParameterID;
    if ( ParameterID != 0xFFFF )
      glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_intrusive_ptr_video_ITex_4a91ce(
        v36[0],
        ParameterID,
        0,
        (int *)v2 + 67);
    if ( v6 != nullptr && __sync_fetch_and_add(v6, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterialRenderer::Destroy((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)v6);
      gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
    v8 = (glitch::video::CMaterial::Self *)v36[0];
    if ( v36[0] != nullptr )
    {
      v9 = *v36[0] == 2;
      _mm_mfence();
      if ( v9 )
        glitch::video::CMaterial::removeFromRootSceneNode(v8);
      if ( __sync_fetch_and_add((volatile int32_t *)v8, 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(v8);
        gll_operator_delete_arr((int)(uintptr_t)(v8));
      }
    }
  }
  v10 = *((uint32_t *)v2 + 136);
  if ( v10 < 0 )
  {
    v11 = 4 * v10;
    do
    {
      v12 = (uint32_t *)(*((uint32_t *)v2 + 135) + v11);
      if ( v12 != nullptr )
        *v12 = 0;
      v11 += 4;
      ++v10;
    }
    while ( v10 != 0 );
  }
  v13 = *((uint32_t *)v2 + 138);
  *((uint32_t *)v2 + 136) = 0;
  if ( v13 == 0 )
  {
    v14 = *((gameswf::Self **)v2 + 135);
    v15 = *((uint32_t *)v2 + 137);
    *((uint32_t *)v2 + 137) = 0;
    if ( v14 != nullptr )
    {
      v38 = 4 * v15;
      gameswf::free_internal(v14);
    }
    *((uint32_t *)v2 + 135) = 0;
  }
  v16 = *((uint32_t *)v2 + 132);
  if ( v16 < 0 )
  {
    v17 = 4 * v16;
    do
    {
      v18 = (uint32_t *)(*((uint32_t *)v2 + 131) + v17);
      if ( v18 != nullptr )
        *v18 = 0;
      v17 += 4;
      ++v16;
    }
    while ( v16 != 0 );
  }
  v19 = *((uint32_t *)v2 + 134);
  *((uint32_t *)v2 + 132) = 0;
  if ( v19 == 0 )
  {
    v20 = *((gameswf::Self **)v2 + 131);
    v21 = *((uint32_t *)v2 + 133);
    *((uint32_t *)v2 + 133) = 0;
    if ( v20 != nullptr )
    {
      v38 = 4 * v21;
      gameswf::free_internal(v20);
    }
    *((uint32_t *)v2 + 131) = 0;
  }
  v22 = *((volatile int32_t **)v2 + 68);
  if ( v22 != nullptr && __sync_fetch_and_add(v22 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v22, 8);
    G4_VCALL<void>(v22, 4);
  }
  v23 = *((uint32_t *)v2 + 67);
  if ( v23 != 0 )
  {
    while ( 1 )
    {
      v24 = *(uint32_t *)(v23 + 4);
      _mm_mfence();
      if ( v24 == 2 )
      {
        if ( *(uint16_t *)(v23 + 32) == 0xFFFF )
          goto LABEL_41;
        glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v23);
      }
      else
      {
        if ( v24 == 1 )
        {
          G4_VCALL<void>(v23, 4);
          break;
        }
LABEL_41:
        if ( v24 == __sync_val_compare_and_swap((volatile int32_t *)(v23 + 4), v24, v24 - 1) )
          break;
      }
    }
  }
  v25 = *((uint32_t *)v2 + 66);
  if ( v25 != 0 )
  {
    while ( 1 )
    {
      v26 = *(uint32_t *)(v25 + 4);
      _mm_mfence();
      if ( v26 == 2 )
      {
        if ( *(uint16_t *)(v25 + 32) == 0xFFFF )
          goto LABEL_45;
        glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v25);
      }
      else
      {
        if ( v26 == 1 )
        {
          G4_VCALL<void>(v25, 4);
          break;
        }
LABEL_45:
        if ( v26 == __sync_val_compare_and_swap((volatile int32_t *)(v25 + 4), v26, v26 - 1) )
          break;
      }
    }
  }
  v27 = *((uint32_t **)v2 + 65);
  if ( v27 != nullptr )
  {
    v28 = (volatile int32_t *)((uint32_t *)((char *)v27 + *(uint32_t *)(*v27 - 16)));
    if ( __sync_fetch_and_add(v28 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v28, 8);
      G4_VCALL<void>(v28, 4);
    }
  }
  glitch::scene::ISceneNode::Destroy((volatile int32_t **)v2, (volatile int32_t **)(v35 + 4));
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::collectUVs  (binary VA: 0x10d5b40)
// Original: gameswf::SceneNode::collectUVs
// ----------------------------------------------------------------------------
unsigned int * gameswf::SceneNode::collectUVs(int a1, uint32_t *a2, glitch::video::SVertexStream::Self *a3, signed int a4)
{
  uint32_t *v4;
  unsigned int *result;
  int v6;
  int v7;
  signed int v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int v12;
  int v13;
  unsigned int *v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  __m128 v18;
  unsigned int v19;
  glitch::video::SVertexStream::Self *v20;
  unsigned int v21;
  __m128 v22;
  __m128 v23;
  __m128 v24;
  float *v25;
  int v26;
  char *v27;
  uint32_t *v28;
  uint32_t *v29;
  int v30;
  int *v31;
  int v32; // xmm0_4
  int v33;
  uint32_t *v34;
  typedef gameswf::Point::Self *_g4_t_v35;
  typedef signed int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef char *_g4_t_v40;
  typedef char *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef glitch::video::SVertexStream::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef signed int _g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint32_t _g4_t_v51[9];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v35)) > _g4_s0 ? (0u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v36)) > _g4_s1 ? (24u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v37)) > _g4_s2 ? (24u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v38)) > _g4_s3 ? (28u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v39)) > _g4_s4 ? (32u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v40)) > _g4_s5 ? (36u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v41)) > _g4_s6 ? (40u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v42)) > _g4_s7 ? (44u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v43)) > _g4_s8 ? (48u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v44)) > _g4_s9 ? (48u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v45)) > _g4_s10 ? (52u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v46)) > _g4_s11 ? (56u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v47)) > _g4_s12 ? (56u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v48)) > _g4_s13 ? (60u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v49)) > _g4_s14 ? (60u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v50)) > _g4_s15 ? (68u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v51)) > _g4_s16 ? (72u + sizeof(_g4_t_v51)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 0u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 48u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 48u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 56u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 56u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 60u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 60u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 68u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 72u);

  v51[8] = (uint32_t)(uintptr_t)(&a1);
  v4 = a2;
  v45 = a3;
  v48 = a4;
  result = (unsigned int *)G4_VCALL<int>(*a2, 16);
  if ( result != nullptr )
  {
    result = (unsigned int *)(*(int (**)(int *, int, int))(*(uint32_t *)*v4 + 20))(&v50, (int)(uintptr_t)((uint32_t *)*v4), 0);
    v6 = v50;
    if ( v50 != 0 )
    {
      result = (unsigned int *)__sync_fetch_and_add((volatile int32_t *)(v50 + 4), 0xFFFFFFFF);
      if ( result == (unsigned int *)((char *)&dword_0 + 1) )
      {
        G4_VCALL<void>(v6, 8);
        result = (unsigned int *)G4_VCALL<int>(v6, 4);
      }
    }
    v7 = *(uint32_t *)(v6 + 8);
    v8 = *(uint32_t *)(v6 + 20);
    if ( v7 != 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)v7, 1u);
      result = (unsigned int *)__sync_fetch_and_add((volatile int32_t *)v7, 0xFFFFFFFF);
      if ( result == (unsigned int *)((char *)&dword_0 + 1) )
      {
        v37 = v8;
        glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v7);
        result = (unsigned int *)gll_operator_delete_arr(v7);
        v8 = v37;
      }
    }
    if ( *(uint8_t *)(v7 + 12) != 0 )
    {
      result = *(unsigned int **)(v6 + 12);
      if ( result != nullptr )
      {
        v36 = v8;
        result = (unsigned int *)glitch::video::IBuffer::mapInternal(
                                   (glitch::video::IBuffer::Self *)result,
                                   0,
                                   0,
                                   result[5],
                                   0);
        v9 = v36;
        if ( result != nullptr )
        {
          if ( v48 <= v36 )
            v9 = v48;
          v49 = v9;
          v46 = dword_20C15D4[*(uint16_t *)(v6 + 32)];
          if ( v9 != 0 )
          {
            v10 = 0;
            if ( dword_20C15D4[*(uint16_t *)(v6 + 32)] == 2 )
            {
              do
              {
                v11 = *(uint16_t *)result;
                result = (unsigned int *)((char *)result + v46);
                v51[v10++] = v11;
              }
              while ( v49 != v10 );
            }
            else if ( v46 == 4 )
            {
              do
              {
                v12 = *result;
                result = (unsigned int *)((char *)result + v46);
                v51[v10++] = v12;
              }
              while ( v49 != v10 );
            }
            else if ( v46 == 1 )
            {
              do
              {
                v13 = *(uint8_t *)result;
                result = (unsigned int *)((char *)result + v46);
                v51[v10++] = v13;
              }
              while ( v49 != v10 );
            }
            else
            {
              do
                ++v10;
              while ( v49 != v10 );
            }
          }
          if ( *(uint16_t *)(v7 + 48) != 2 )
            return (unsigned int *)glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v6 + 12));
          switch ( *(uint16_t *)(v7 + 46) )
          {
            case 0:
              gameswf::collect_signed_char_8e8080((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 1:
              gameswf::collect_unsigned_char_95eae6((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 2:
              gameswf::collect_short_id_68abf2((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 3:
              gameswf::collect_unsigned_short_d0e121((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 4:
              gameswf::collect_int_id_811f7a((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 5:
              gameswf::collect_unsigned_int_3a8354((gameswf::Self *)v51, (const unsigned int *)(v49 / 3), v7 + 36, v45, v35);
              break;
            case 6:
              v39 = v49 / 3;
              v26 = glitch::video::IBuffer::mapInternal(
                      *(glitch::video::IBuffer::Self **)(v7 + 36),
                      0,
                      0,
                      *(uint32_t *)(*(uint32_t *)(v7 + 36) + 20),
                      0);
              v47 = 0;
              if ( v26 != 0 )
                v47 = *(uint32_t *)(v7 + 40) + v26;
              if ( v39 != 0 )
              {
                v27 = (char *)v45;
                v42 = 0;
                v28 = v51;
                v38 = v6;
                v41 = (char *)v45 + 8;
                v40 = (char *)v45 + 16;
                do
                {
                  ++v42;
                  v29 = (uint32_t *)(v47 + *v28 * *(uint16_t *)(v7 + 50));
                  v30 = v29[1];
                  *(uint32_t *)v27 = *v29;
                  *((uint32_t *)v27 + 1) = v30;
                  v31 = (int *)(v47 + v28[1] * *(uint16_t *)(v7 + 50));
                  v43 = v31[1];
                  v32 = *v31;
                  v33 = v27 - (char *)v45;
                  v27 += 24;
                  *(uint32_t *)&v41[v33] = v32;
                  *(uint32_t *)&v41[v33 + 4] = v43;
                  v34 = (uint32_t *)(v47 + v28[2] * *(uint16_t *)(v7 + 50));
                  v28 += 3;
                  v44 = v34[1];
                  *(uint32_t *)&v40[v33] = *v34;
                  *(uint32_t *)&v40[v33 + 4] = v44;
                }
                while ( v42 != v39 );
                v6 = v38;
              }
              if ( v47 != 0 )
                glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v7 + 36));
              break;
            default:
              break;
          }
          v14 = *(unsigned int **)(v7 + 16);
g4_m128_raw(v15) = v14[6];
g4_m128_raw(v16) = v14[7];
g4_m128_raw(v17) = v14[9];
g4_m128_raw(v18) = v14[10];
          if (g4_m128_lane<float>(v15, 0) == 0.0 ||g4_m128_lane<float>(v16, 0) == 0.0 || v49 == 0 )
            return (unsigned int *)glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v6 + 12));
          v19 = 2 * (v49 >> 1);
          if ( v49 > 1 && v19 != 0 )
          {
            v20 = v45;
            v21 = 0;
g4_m128_lane<uint64_t>(v22, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v15, v16), 0);
g4_m128_lane<uint64_t>(v22, 1) =g4_m128_lane<uint64_t>(v22, 0);
g4_m128_lane<uint64_t>(v23, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v17, v18), 0);
g4_m128_lane<uint64_t>(v23, 1) =g4_m128_lane<uint64_t>(v23, 0);
            do
            {
              ++v21;
              v24 = _mm_add_ps(_mm_mul_ps(_mm_loadh_ps((const double *)v20 + 1), v22), v23);
              _mm_storel_ps((double *)v20, v24);
              _mm_storeh_ps((double *)v20 + 1, v24);
              v20 = (glitch::video::SVertexStream::Self *)((char *)v20 + 16);
            }
            while ( v49 >> 1 > v21 );
            if ( v49 == v19 )
              return (unsigned int *)glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v6 + 12));
          }
          else
          {
            v19 = 0;
          }
          v25 = (float *)((char *)v45 + 8 * v19);
          do
          {
            ++v19;
            *v25 = (float)(*v25 *g4_m128_lane<float>(v15, 0)) +g4_m128_lane<float>(v17, 0);
            v25[1] = (float)(v25[1] *g4_m128_lane<float>(v16, 0)) +g4_m128_lane<float>(v18, 0);
            v25 += 2;
          }
          while ( v49 > v19 );
          return (unsigned int *)glitch::video::IBuffer::unmap(*(glitch::video::IBuffer::Self **)(v6 + 12));
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::initCorners  (binary VA: 0x10d6040)
// Original: gameswf::SceneNode::initCorners
// ----------------------------------------------------------------------------
int gameswf::SceneNode::initCorners(gameswf::SceneNode::Self *self)
{
  gameswf::SceneNode::Self *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int result;
  void *retaddr;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef volatile int32_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t _g4_t_v37[4];
  typedef uint32_t _g4_t_v38[4];
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef uint64_t _g4_t_v42[6];
  typedef gameswf::SceneNode::Self **_g4_t_v43;
  typedef int _g4_t_v44;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v18)) > _g4_s2 ? (12u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v19)) > _g4_s3 ? (16u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v20)) > _g4_s4 ? (20u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v21)) > _g4_s5 ? (24u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v22)) > _g4_s6 ? (28u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v23)) > _g4_s7 ? (32u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v24)) > _g4_s8 ? (32u + sizeof(_g4_t_v24)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v25)) > _g4_s9 ? (36u + sizeof(_g4_t_v25)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v26)) > _g4_s10 ? (36u + sizeof(_g4_t_v26)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v27)) > _g4_s11 ? (36u + sizeof(_g4_t_v27)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v28)) > _g4_s12 ? (40u + sizeof(_g4_t_v28)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v29)) > _g4_s13 ? (44u + sizeof(_g4_t_v29)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v30)) > _g4_s14 ? (44u + sizeof(_g4_t_v30)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v31)) > _g4_s15 ? (48u + sizeof(_g4_t_v31)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v32)) > _g4_s16 ? (48u + sizeof(_g4_t_v32)) : _g4_s16,
    _g4_s18 = (52u + sizeof(_g4_t_v33)) > _g4_s17 ? (52u + sizeof(_g4_t_v33)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v34)) > _g4_s18 ? (52u + sizeof(_g4_t_v34)) : _g4_s18,
    _g4_s20 = (56u + sizeof(_g4_t_v35)) > _g4_s19 ? (56u + sizeof(_g4_t_v35)) : _g4_s19,
    _g4_s21 = (56u + sizeof(_g4_t_v36)) > _g4_s20 ? (56u + sizeof(_g4_t_v36)) : _g4_s20,
    _g4_s22 = (60u + sizeof(_g4_t_v37)) > _g4_s21 ? (60u + sizeof(_g4_t_v37)) : _g4_s21,
    _g4_s23 = (76u + sizeof(_g4_t_v38)) > _g4_s22 ? (76u + sizeof(_g4_t_v38)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v39)) > _g4_s23 ? (92u + sizeof(_g4_t_v39)) : _g4_s23,
    _g4_s25 = (100u + sizeof(_g4_t_v40)) > _g4_s24 ? (100u + sizeof(_g4_t_v40)) : _g4_s24,
    _g4_s26 = (104u + sizeof(_g4_t_v41)) > _g4_s25 ? (104u + sizeof(_g4_t_v41)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v42)) > _g4_s26 ? (108u + sizeof(_g4_t_v42)) : _g4_s26,
    _g4_s28 = (164u + sizeof(_g4_t_v43)) > _g4_s27 ? (164u + sizeof(_g4_t_v43)) : _g4_s27,
    _g4_s29 = (172u + sizeof(_g4_t_v44)) > _g4_s28 ? (172u + sizeof(_g4_t_v44)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 32u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 36u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 52u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 56u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 76u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 92u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 100u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 104u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 108u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 164u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 172u);

  v43 = &self;
  v1 = self;
  (*(void (**)(uint32_t *, uint32_t, int, int, int, int, int, int, int, int, int, uint32_t, int, int, int, int))(**((uint32_t **)self + 65) + 288))(
    v37,
    *((uint32_t *)self + 65),
    v16,
    v17,
    v18,
    v19,
    v20,
    v21,
    v22,
    v23,
    v25,
    *((uint32_t *)self + 65),
    v29,
    v31,
    v33,
    v35);
  v38[0] = v37[0];
  if ( v37[0] != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v37[0] + 4), 1u);
  v44 = 0;
  v30 = (volatile int32_t *)opNew(0xA8u);
  glitch::scene::CTriangleSelector::Construct((int)(uintptr_t)(v30), (int)(uintptr_t)(v38), 0, 0);
  if ( v30 != nullptr )
    __sync_add_and_fetch(v30 + 1, 1u);
  v2 = v38[0];
  if ( v38[0] != 0 && __sync_fetch_and_add((volatile int32_t *)(v38[0] + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v2, 8);
    G4_VCALL<void>(v2, 4);
  }
  v3 = v37[0];
  if ( v37[0] != 0 && __sync_fetch_and_add((volatile int32_t *)(v37[0] + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v3, 8);
    G4_VCALL<void>(v3, 4);
  }
  v40 = 0;
  retaddr = nullptr;
  G4_VCALL<void>(v30, 16, (int)(uintptr_t)(v1) + 280, 2, &v40);
  v32 = v40;
  if ( v40 > 0 )
  {
    v36 = 0;
    v4 = 0;
    do
    {
      v5 = v36++;
      v6 = 9 * v5;
      v7 = (uint32_t *)((char *)v1 + 12 * v4 + 352);
      v34 = 4 * v6;
      v8 = (uint32_t *)((char *)v1 + 4 * v6 + 272);
      *v7 = v8[2];
      v7[1] = v8[3];
      v7[2] = v8[4];
      v9 = (uint32_t *)((char *)v1 + 12 * v4 + 364);
      *v9 = v8[5];
      v9[1] = v8[6];
      v9[2] = v8[7];
      v10 = (uint32_t *)((char *)v1 + 12 * v4 + 376);
      v4 += 3;
      *v10 = *(uint32_t *)((char *)v1 + v34 + 304);
      v10[1] = *(uint32_t *)((char *)v1 + v34 + 308);
      v10[2] = *(uint32_t *)((char *)v1 + v34 + 312);
    }
    while ( v36 != v32 );
  }
  memset(v42, 0, sizeof(v42));
  (*(void (**)(int *, int))(*(uint32_t *)v28 + 288))(&v39, v28);
  v41 = v39;
  if ( v39 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v39 + 4), 1u);
  gameswf::SceneNode::collectUVs((int)(uintptr_t)(v1), (uint32_t *)(&v41), (glitch::video::SVertexStream::Self *)v42, 3 * v32);
  v11 = v41;
  v12 = 3 * v32;
  if ( v41 != 0 && __sync_fetch_and_add((volatile int32_t *)(v41 + 4), 0xFFFFFFFF) == 1 )
  {
    v27 = v11;
    G4_VCALL<void>(v11, 8);
    G4_VCALL<void>(v27, 4);
    v12 = 3 * v32;
  }
  v13 = v39;
  if ( v39 != 0 && __sync_fetch_and_add((volatile int32_t *)(v39 + 4), 0xFFFFFFFF) == 1 )
  {
    v24 = v12;
    v26 = v13;
    G4_VCALL<void>(v13, 8);
    G4_VCALL<void>(v26, 4);
    v12 = v24;
  }
  if ( v12 != 0 )
  {
    v14 = 0;
    while ( *(float *)&v42[v14] >= 0.5 )
    {
      if ( *((float *)&v42[v14] + 1) <= 0.5 )
      {
        *((uint16_t *)v1 + 215) = v14;
LABEL_26:
        if ( ++v14 == v12 )
          goto LABEL_30;
      }
      else
      {
        *((uint16_t *)v1 + 214) = v14++;
        if ( v14 == v12 )
          goto LABEL_30;
      }
    }
    if ( *((float *)&v42[v14] + 1) <= 0.5 )
      *((uint16_t *)v1 + 213) = v14;
    else
      *((uint16_t *)v1 + 212) = v14;
    goto LABEL_26;
  }
LABEL_30:
  result = __sync_fetch_and_add(v30 + 1, 0xFFFFFFFF);
  if ( result == 1 )
  {
    G4_VCALL<void>(v30, 8);
    return G4_VCALL<int>(v30, 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::buildDlist  (binary VA: 0x10d6400)
// Original: gameswf::SceneNode::buildDlist
// ----------------------------------------------------------------------------
void gameswf::SceneNode::buildDlist(gameswf::SceneNode::Self *self, gameswf::Character::Self *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  gameswf::Character::Self *v6;

  if ( *((uint8_t *)a2 + 148) != 0 && *((float *)gameswf::Character::getWorldCxForm(a2) + 6) >= 0.0 )
  {
    v2 = *((uint32_t *)a2 + 19);
    if ( v2 != 0 && *(gameswf::SceneNode::Self **)(v2 + 140) == self )
    {
      v4 = *((uint32_t *)self + 136) + 1;
      if ( v4 > *((uint32_t *)self + 137) )
        gameswf::array_gameswf_Character_c3efb8::reserve((gameswf::SceneNode::Self *)((char *)self + 540), v4 + (v4 >> 1));
      v5 = (uint32_t *)(*((uint32_t *)self + 135) + 4 * *((uint32_t *)self + 136));
      if ( v5 != nullptr )
        *v5 = (uint32_t)(uintptr_t)(a2);
      *((uint32_t *)self + 136) = v4;
    }
    if ( G4_VCALL<uint8_t>(a2, 8, 2) != 0
      && *((int *)a2 + 54) > 0 )
    {
      v3 = 0;
      do
      {
        v6 = *(gameswf::Character::Self **)(*((uint32_t *)a2 + 53) + 4 * v3++);
        gameswf::SceneNode::buildDlist(self, v6);
      }
      while ( v3 < *((uint32_t *)a2 + 54) );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::onRegisterSceneNodeInternal  (binary VA: 0x10d7960)
// Original: gameswf::SceneNode::onRegisterSceneNodeInternal
// ----------------------------------------------------------------------------
int gameswf::SceneNode::onRegisterSceneNodeInternal(gameswf::SceneNode::Self *self)
{
  int result;
  int v2;
  int v3;
  char v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  gameswf::Root::Self *Root;
  gameswf::Character::Self *RootMovie;
  int v11;
  int v12;
  int v13;
  int v14;
  gameswf::Self **v15;
  int v16;
  uint32_t *v17;
  int v18;
  gameswf::Self *v19;
  typedef int _g4_t_v20;
  typedef glitch::video::IVideoDriver::Self *_g4_t_v21;
  typedef volatile int32_t *_g4_t_v22;
  typedef uint8_t _g4_t_v23[28];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v20)) > _g4_s0 ? (0u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v22)) > _g4_s2 ? (16u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v23)) > _g4_s3 ? (20u + sizeof(_g4_t_v23)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);

  result = 0;
  v2 = *((uint32_t *)self + 132);
  if ( v2 > 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      v5 = *(uint32_t *)(*((uint32_t *)self + 131) + 4 * v3++);
      v4 |= *(uint8_t *)(v5 + 148);
    }
    while ( v3 != v2 );
    result = 0;
    if ( v4 != 0 )
    {
      v6 = *((uint32_t *)self + 136);
      if ( v6 < 0 )
      {
        v7 = 4 * v6;
        do
        {
          v8 = (uint32_t *)(*((uint32_t *)self + 135) + v7);
          if ( v8 != nullptr )
            *v8 = 0;
          v7 += 4;
          ++v6;
        }
        while ( v6 != 0 );
        v2 = *((uint32_t *)self + 132);
      }
      *((uint32_t *)self + 136) = 0;
      if ( v2 == 1 )
      {
        v16 = *((uint32_t *)self + 137);
        if ( v16 > 0 || *((uint32_t *)self + 138) != 0 )
        {
          v17 = *((uint32_t **)self + 135);
        }
        else
        {
          v19 = *((gameswf::Self **)self + 135);
          *((uint32_t *)self + 137) = 1;
          if ( v19 != nullptr )
            v17 = (uint32_t *)(gameswf::realloc_internal(v19, 4u, 4 * v16));
          else
            v17 = (uint32_t *)gameswf::malloc_internal(4u);
          *((uint32_t *)self + 135) = (uint32_t)(uintptr_t)(v17);
        }
        if ( v17 != nullptr )
        {
          *v17 = 0;
          *((uint32_t *)self + 136) = 1;
          v17 = *((uint32_t **)self + 135);
        }
        else
        {
          *((uint32_t *)self + 136) = 1;
        }
        v18 = 0;
        while ( 1 )
        {
          v17[v18] = *(uint32_t *)(*((uint32_t *)self + 131) + 4 * v18);
          if ( ++v18 >= *((uint32_t *)self + 136) )
            break;
          v17 = *((uint32_t **)self + 135);
        }
      }
      else
      {
        Root = (gameswf::Root::Self *)gameswf::Player::getRoot(*((gameswf::Player::Self **)self + 130));
        RootMovie = (gameswf::Character::Self *)gameswf::Root::getRootMovie(Root);
        gameswf::SceneNode::buildDlist(self, RootMovie);
      }
      (*(void (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 130) + 12) + 44) + 112))(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 130) + 12) + 44));
      glitch::video::IVideoDriver::clearBuffers(v21, 1);
      if ( *((int *)self + 136) > 0 )
      {
        v11 = 0;
        do
        {
          v12 = *(uint32_t *)(*((uint32_t *)self + 135) + 4 * v11++);
          v13 = *(uint32_t *)(v12 + 76);
          v14 = *(uint32_t *)(v13 + 140);
          *(uint32_t *)(v13 + 140) = 0;
          v20 = v14;
          v15 = (gameswf::Self **)gameswf::ASObject::getRoot((gameswf::Player::Self **)v12);
          gameswf::Root::beginDisplay(v15);
          G4_VCALL<void>(v12, 284);
          gameswf::ASObject::getRoot((gameswf::Player::Self **)v12);
          gameswf::Root::endDisplay();
          *(uint32_t *)(*(uint32_t *)(v12 + 76) + 140) = v20;
        }
        while ( v11 < *((uint32_t *)self + 136) );
      }
      (*(void (**)(uint8_t *, int))(*(uint32_t *)v21 + 116))(v23, (int)(uintptr_t)((uint32_t *)v21));
      result = 1;
      if ( v22 != nullptr && __sync_fetch_and_add(v22 + 1, 0xFFFFFFFF) == 1 )
      {
        (*(void (**)())(*v22 + 8))();
        (*(void (**)())(*v22 + 4))();
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::getCollisionUV  (binary VA: 0x10d7bf0)
// Original: gameswf::SceneNode::getCollisionUV
// ----------------------------------------------------------------------------
int gameswf::SceneNode::getCollisionUV(int a1, float *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38, int a39, int a40, float a41, float a42, float a43, float a44, float a45, float a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, float a60, float a61, float a62, int a63, float a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_10d7bf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::getLocalMouse  (binary VA: 0x10d9390)
// Original: gameswf::SceneNode::getLocalMouse
// ----------------------------------------------------------------------------
float * gameswf::SceneNode::getLocalMouse(gameswf::SceneNode::Self *self, gameswf::Character::Self *a2, float *a3, float *a4)
{
  gameswf::Character::Self *v4;
  float v5; // xmm2_4
  float v6; // xmm3_4
  gameswf::Self *v7;
  char *WorldMatrix;
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v13;
  float v14[6];

  gameswf::SceneNode::updateInverseTransform(self);
  v4 = *((gameswf::Character::Self **)a2 + 14);
  v5 = *((float *)self + 141);
  v6 = *((float *)self + 142);
  if ( v4 == nullptr )
  {
LABEL_8:
    v10 = v6;
    v9 = v5;
    goto LABEL_4;
  }
  v7 = *((gameswf::Self **)a2 + 13);
  if ( *((uint8_t *)v7 + 2) == 0 )
  {
    if ( (*(uint16_t *)v7)-- == 1 )
      gameswf::free_internal(v7);
    *((uint32_t *)a2 + 13) = 0;
    *((uint32_t *)a2 + 14) = 0;
    goto LABEL_8;
  }
  v13 = *((float *)self + 141);
  WorldMatrix = gameswf::Character::getWorldMatrix(v4);
  memset(v14, 0, sizeof(v14));
  v14[0] = 1.0;
  v14[4] = 1.0;
  gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v14, (const gameswf::Matrix::Self *)WorldMatrix);
  v9 = (float)((float)(v14[0] * v13) + (float)(v14[1] * v6)) + v14[2];
  v10 = (float)((float)(v14[3] * v13) + (float)(v6 * v14[4])) + v14[5];
LABEL_4:
  *a3 = v9;
  *a4 = v10;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::getWorldMouse  (binary VA: 0x10d97a0)
// Original: gameswf::SceneNode::getWorldMouse
// ----------------------------------------------------------------------------
int * gameswf::SceneNode::getWorldMouse(gameswf::SceneNode::Self *self, int *a2, int *a3)
{
  gameswf::SceneNode::updateInverseTransform(self);
  *a2 = (int)*((float *)self + 141);
  *a3 = (int)*((float *)self + 142);
  return a3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::render  (binary VA: 0x10d97f0)
// Original: gameswf::SceneNode::render
// ----------------------------------------------------------------------------
void gameswf::SceneNode::render()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::getBoundingBox  (binary VA: 0x10d9800)
// Original: gameswf::SceneNode::getBoundingBox
// ----------------------------------------------------------------------------
char * gameswf::SceneNode::getBoundingBox(gameswf::SceneNode::Self *self)
{
  return (char *)self + 496;
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::clone  (binary VA: 0x10d9810)
// Original: gameswf::SceneNode::clone
// ----------------------------------------------------------------------------
gameswf::SceneNode::Self * gameswf::SceneNode::clone(gameswf::SceneNode::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}


