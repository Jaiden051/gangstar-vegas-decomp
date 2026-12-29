#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_SceneNode.h"





// recovered bodies (sources/Recovered)
extern "C" void g4r_10d5330(uint32_t *g4p_this);
extern "C" void g4r_10d5780(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10d5330(uint32_t *g4p_this);
extern "C" void g4r_10d5780(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_10d6040(void);
extern "C" void g4r_10d7960(void);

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
  gameswf::SceneNode::Destroy((gameswf::SceneNode::Self *)((char *)self + *(uint32_t *)(*(uint32_t *)self - 12)));
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::Destroy  (binary VA: 0x10d5740)
// Original: gameswf::SceneNode::~SceneNode
// ----------------------------------------------------------------------------
void gameswf::SceneNode::Destroy(gameswf::SceneNode::Self *self)
{
  g4r_10d5330(reinterpret_cast<uint32_t *>(self));
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::Destroy  (binary VA: 0x10d5780)
// Original: gameswf::SceneNode::~SceneNode
// ----------------------------------------------------------------------------
void gameswf::SceneNode::Destroy(gameswf::SceneNode::Self *self, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_10d5780)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d6040)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::buildDlist  (binary VA: 0x10d7870)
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
      if ( v4 > (int32_t)(*((uint32_t *)self + 137)) )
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
      while ( v3 < (int32_t)(*((uint32_t *)a2 + 54)) );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::SceneNode::onRegisterSceneNodeInternal  (binary VA: 0x10d7960)
// Original: gameswf::SceneNode::onRegisterSceneNodeInternal
// ----------------------------------------------------------------------------
int gameswf::SceneNode::onRegisterSceneNodeInternal(gameswf::SceneNode::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_10d7960)((uint32_t)(uintptr_t)self);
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
// Function: gameswf::SceneNode::getLocalMouse  (binary VA: 0x10d9650)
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


