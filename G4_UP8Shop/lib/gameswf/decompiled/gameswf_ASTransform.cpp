#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASTransform.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_114c5e0(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::setStandardMember  (binary VA: 0x114bbf0)
// Original: gameswf::ASTransform::setStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASTransform::setStandardMember(gameswf::Self **a1, int a2, gameswf::ASValue::Self *a3)
{
  int v3;
  uint32_t *v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  int v8;
  int v9;
  gameswf::Character::Self *v10;
  gameswf::Self *v11;
  bool v12;
  uint32_t *v13;
  gameswf::Self *v14;
  gameswf::Self *v15;
  int v16;
  int v17;
  int v18;
  uint16_t *v19;
  uint16_t *v20;
  int v21;
  int v22;
  uint16_t *v23;
  uint16_t *v24;
  int v25;
  typedef unsigned int _g4_t_v26;
  typedef unsigned int _g4_t_v27;
  typedef gameswf::Self *_g4_t_v28;
  typedef char _g4_t_v29;
  typedef char _g4_t_v30;
  typedef gameswf::Self *_g4_t_v31;
  typedef int16_t _g4_t_v32;
  typedef char _g4_t_v33;
  typedef char _g4_t_v34;
  typedef char _g4_t_v35;
  typedef char _g4_t_v36;
  typedef gameswf::Self *_g4_t_v37;
  typedef int16_t _g4_t_v38;
  typedef char _g4_t_v39;
  typedef char _g4_t_v40;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v26)) > _g4_s0 ? (8u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v27)) > _g4_s1 ? (8u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v28)) > _g4_s2 ? (12u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v29)) > _g4_s3 ? (16u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (17u + sizeof(_g4_t_v30)) > _g4_s4 ? (17u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v31)) > _g4_s5 ? (28u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v32)) > _g4_s6 ? (32u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (34u + sizeof(_g4_t_v33)) > _g4_s7 ? (34u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (35u + sizeof(_g4_t_v34)) > _g4_s8 ? (35u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v35)) > _g4_s9 ? (48u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (49u + sizeof(_g4_t_v36)) > _g4_s10 ? (49u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v37)) > _g4_s11 ? (60u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v38)) > _g4_s12 ? (64u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (66u + sizeof(_g4_t_v39)) > _g4_s13 ? (66u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (67u + sizeof(_g4_t_v40)) > _g4_s14 ? (67u + sizeof(_g4_t_v40)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 17u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 34u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 35u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 48u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 49u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 60u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 64u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 66u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 67u);

  switch ( a2 )
  {
    case '+':
      v3 = 1;
      if ( *(uint8_t *)a3 != 5 )
        return v3;
      v5 = *((uint32_t **)a3 + 1);
      if ( v5 == nullptr || G4_VCALL<uint8_t>(v5, 8, 30) == 0 )
        return v3;
      v29 = 1;
      v30 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v29, 6);
      v6 = (gameswf::Self *)&v30;
      if ( v29 == -1 )
        v6 = v31;
      gameswf::Strcpy_s(v6, (char *)&loc_6 + 1, (gameswf::Self *)"matrix");
      v32 = -1;
      v33 = 127;
      v34 |= 1u;
      gameswf::ASObject::setMemberByName((gameswf::ASObject::Self *)a1, (const gameswf::StringI::Self *)&v29, a3);
      if ( v29 == -1 && (v34 & 1) != 0 )
        gameswf::free_internal(v31);
      v28 = a1[11];
      if ( v28 != nullptr )
      {
        v7 = a1[10];
        if ( *((uint8_t *)v7 + 2) == 0 )
        {
          v12 = (*(uint16_t *)v7)-- == 1;
          if ( v12 )
            gameswf::free_internal(v7);
          v28 = nullptr;
          a1[10] = nullptr;
          a1[11] = nullptr;
        }
      }
      v8 = *((uint32_t *)v28 + 19);
      if ( v8 == 0 )
      {
        v18 = opNew(0x94u);
        v19 = (uint16_t *)(v18 + 32);
        v8 = v18;
        *(uint32_t *)v18 = 1065353216;
        *(uint32_t *)(v18 + 8) = 1065353216;
        *(uint32_t *)(v18 + 16) = 1065353216;
        *(uint32_t *)(v18 + 24) = 1065353216;
        *(uint32_t *)(v18 + 4) = 0;
        *(uint32_t *)(v18 + 12) = 0;
        *(uint32_t *)(v18 + 20) = 0;
        *(uint32_t *)(v18 + 28) = 0;
        v26 = 24;
        if ( ((v18 + 32) & 1) != 0 )
        {
          *(uint8_t *)(v18 + 32) = 0;
          v19 = (uint16_t *)(v18 + 33);
          v26 = 23;
        }
        if ( ((uint8_t)(uintptr_t)v19 & 2) != 0 )
        {
          *v19++ = 0;
          v26 -= 2;
        }
        memset(v19, 0, 4 * (v26 >> 2));
        v20 = &v19[2 * (v26 >> 2)];
        if ( (v26 & 2) != 0 )
          *v20++ = 0;
        if ( (v26 & 1) != 0 )
          *(uint8_t *)v20 = 0;
        v21 = *(uint32_t *)(v18 + 92);
        *(uint32_t *)(v8 + 32) = 1065353216;
        v21 |= 0x7FFFFFu;
        *(uint32_t *)(v8 + 48) = 1065353216;
        *(uint32_t *)(v8 + 92) = v21;
        *(uint32_t *)(v8 + 56) = 0;
        *(uint8_t *)(v8 + 94) = BYTE2(v21) & 0x7F;
        *(uint8_t *)(v8 + 95) = HIBYTE(v21) | 1;
        *(uint32_t *)(v8 + 60) = 0;
        *(uint32_t *)(v8 + 64) = 0;
        *(uint32_t *)(v8 + 68) = 0;
        *(uint32_t *)(v8 + 72) = 0;
        *(uint8_t *)(v8 + 76) = 1;
        *(uint8_t *)(v8 + 77) = 0;
        *(uint8_t *)(v8 + 96) = 0;
        *(uint8_t *)(v8 + 97) = 0;
        *(uint8_t *)(v8 + 98) = 0;
        *(uint32_t *)(v8 + 100) = 0;
        *(uint32_t *)(v8 + 104) = 1065353216;
        *(uint32_t *)(v8 + 108) = 0;
        *(uint32_t *)(v8 + 112) = 1065353216;
        *(uint32_t *)(v8 + 116) = 0;
        *(uint32_t *)(v8 + 120) = 0;
        *(uint32_t *)(v8 + 124) = 0;
        *(uint32_t *)(v8 + 128) = 0;
        *(uint32_t *)(v8 + 132) = 0;
        *(uint32_t *)(v8 + 136) = 0;
        *(uint32_t *)(v8 + 140) = 0;
        *(uint32_t *)(v8 + 144) = 0;
        *((uint32_t *)v28 + 19) = v8;
      }
      v3 = 1;
      *(uint32_t *)(v8 + 32) = v5[10];
      *(uint32_t *)(v8 + 36) = v5[11];
      *(uint32_t *)(v8 + 40) = v5[12];
      *(uint32_t *)(v8 + 44) = v5[13];
      *(uint32_t *)(v8 + 48) = v5[14];
      *(uint32_t *)(v8 + 52) = v5[15];
      v9 = *((uint32_t *)v28 + 19);
      *((uint8_t *)v28 + 145) = 1;
      *((uint8_t *)v28 + 147) = 1;
      *((uint32_t *)v28 + 17) = v9 + 32;
      v10 = *((gameswf::Character::Self **)v28 + 14);
      if ( v10 == nullptr )
        return v3;
      v11 = *((gameswf::Self **)v28 + 13);
      if ( *((uint8_t *)v11 + 2) != 0 )
        goto LABEL_34;
      goto LABEL_19;
    case ',':
    case '.':
      return 1;
    case '-':
      v3 = 1;
      if ( *(uint8_t *)a3 != 5 )
        return v3;
      v13 = *((uint32_t **)a3 + 1);
      if ( v13 == nullptr || G4_VCALL<uint8_t>(v13, 8, 32) == 0 )
        return v3;
      v35 = 1;
      v36 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v35, 14);
      v14 = (gameswf::Self *)&v36;
      if ( v35 == -1 )
        v14 = v37;
      gameswf::Strcpy_s(v14, &byte_9[6], (gameswf::Self *)"colorTransform");
      v38 = -1;
      v39 = 127;
      v40 |= 1u;
      gameswf::ASObject::setMemberByName((gameswf::ASObject::Self *)a1, (const gameswf::StringI::Self *)&v35, a3);
      if ( v35 == -1 && (v40 & 1) != 0 )
        gameswf::free_internal(v37);
      v28 = a1[11];
      if ( v28 != nullptr )
      {
        v15 = a1[10];
        if ( *((uint8_t *)v15 + 2) == 0 )
        {
          v12 = (*(uint16_t *)v15)-- == 1;
          if ( v12 )
            gameswf::free_internal(v15);
          v28 = nullptr;
          a1[10] = nullptr;
          a1[11] = nullptr;
        }
      }
      v16 = *((uint32_t *)v28 + 19);
      if ( v16 == 0 )
      {
        v22 = opNew(0x94u);
        v23 = (uint16_t *)(v22 + 32);
        v16 = v22;
        *(uint32_t *)v22 = 1065353216;
        *(uint32_t *)(v22 + 8) = 1065353216;
        *(uint32_t *)(v22 + 16) = 1065353216;
        *(uint32_t *)(v22 + 24) = 1065353216;
        *(uint32_t *)(v22 + 4) = 0;
        *(uint32_t *)(v22 + 12) = 0;
        *(uint32_t *)(v22 + 20) = 0;
        *(uint32_t *)(v22 + 28) = 0;
        v27 = 24;
        if ( ((v22 + 32) & 1) != 0 )
        {
          *(uint8_t *)(v22 + 32) = 0;
          v23 = (uint16_t *)(v22 + 33);
          v27 = 23;
        }
        if ( ((uint8_t)(uintptr_t)v23 & 2) != 0 )
        {
          *v23++ = 0;
          v27 -= 2;
        }
        memset(v23, 0, 4 * (v27 >> 2));
        v24 = &v23[2 * (v27 >> 2)];
        if ( (v27 & 2) != 0 )
          *v24++ = 0;
        if ( (v27 & 1) != 0 )
          *(uint8_t *)v24 = 0;
        v25 = *(uint32_t *)(v22 + 92);
        *(uint32_t *)(v16 + 32) = 1065353216;
        v25 |= 0x7FFFFFu;
        *(uint32_t *)(v16 + 48) = 1065353216;
        *(uint32_t *)(v16 + 92) = v25;
        *(uint32_t *)(v16 + 56) = 0;
        *(uint8_t *)(v16 + 94) = BYTE2(v25) & 0x7F;
        *(uint8_t *)(v16 + 95) = HIBYTE(v25) | 1;
        *(uint32_t *)(v16 + 60) = 0;
        *(uint32_t *)(v16 + 64) = 0;
        *(uint32_t *)(v16 + 68) = 0;
        *(uint32_t *)(v16 + 72) = 0;
        *(uint8_t *)(v16 + 76) = 1;
        *(uint8_t *)(v16 + 77) = 0;
        *(uint8_t *)(v16 + 96) = 0;
        *(uint8_t *)(v16 + 97) = 0;
        *(uint8_t *)(v16 + 98) = 0;
        *(uint32_t *)(v16 + 100) = 0;
        *(uint32_t *)(v16 + 104) = 1065353216;
        *(uint32_t *)(v16 + 108) = 0;
        *(uint32_t *)(v16 + 112) = 1065353216;
        *(uint32_t *)(v16 + 116) = 0;
        *(uint32_t *)(v16 + 120) = 0;
        *(uint32_t *)(v16 + 124) = 0;
        *(uint32_t *)(v16 + 128) = 0;
        *(uint32_t *)(v16 + 132) = 0;
        *(uint32_t *)(v16 + 136) = 0;
        *(uint32_t *)(v16 + 140) = 0;
        *(uint32_t *)(v16 + 144) = 0;
        *((uint32_t *)v28 + 19) = v16;
      }
      v3 = 1;
      *(uint32_t *)v16 = v13[10];
      *(uint32_t *)(v16 + 4) = v13[11];
      *(uint32_t *)(v16 + 8) = v13[12];
      *(uint32_t *)(v16 + 12) = v13[13];
      *(uint32_t *)(v16 + 16) = v13[14];
      *(uint32_t *)(v16 + 20) = v13[15];
      *(uint32_t *)(v16 + 24) = v13[16];
      *(uint32_t *)(v16 + 28) = v13[17];
      v17 = *((uint32_t *)v28 + 19);
      *((uint8_t *)v28 + 146) = 1;
      *((uint32_t *)v28 + 16) = v17;
      v10 = *((gameswf::Character::Self **)v28 + 14);
      if ( v10 == nullptr )
        return v3;
      v11 = *((gameswf::Self **)v28 + 13);
      if ( *((uint8_t *)v11 + 2) == 0 )
      {
LABEL_19:
        v12 = (*(uint16_t *)v11)-- == 1;
        if ( v12 )
          gameswf::free_internal(v11);
        *((uint32_t *)v28 + 13) = 0;
        *((uint32_t *)v28 + 14) = 0;
        return 1;
      }
LABEL_34:
      gameswf::Character::invalidateBitmapCache(v10);
      return 1;
    default:
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::getStandardMember  (binary VA: 0x114c320)
// Original: gameswf::ASTransform::getStandardMember
// ----------------------------------------------------------------------------
int gameswf::ASTransform::getStandardMember(void ** g4p_a1, int a2, gameswf::ASValue::Self *a3)
{
  gameswf::Character::Self ** a1 = reinterpret_cast<gameswf::Character::Self **>(g4p_a1);
  int v3;
  gameswf::Self *v5;
  gameswf::Self *v6;
  char MemberByName;
  int v8;
  char v9;
  uint32_t *v10;
  gameswf::Character::Self *v11;
  gameswf::Self *v12;
  char *WorldCxForm;
  typedef uint32_t *_g4_t_v15;
  typedef uint32_t *_g4_t_v16;
  typedef char _g4_t_v17;
  typedef char _g4_t_v18;
  typedef char _g4_t_v19;
  typedef gameswf::Self *_g4_t_v20;
  typedef int16_t _g4_t_v21;
  typedef char _g4_t_v22;
  typedef char _g4_t_v23;
  typedef char _g4_t_v24;
  typedef char _g4_t_v25;
  typedef gameswf::Self *_g4_t_v26;
  typedef int16_t _g4_t_v27;
  typedef char _g4_t_v28;
  typedef char _g4_t_v29;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v15)) > _g4_s0 ? (12u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v18)) > _g4_s3 ? (16u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (17u + sizeof(_g4_t_v19)) > _g4_s4 ? (17u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v20)) > _g4_s5 ? (28u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v21)) > _g4_s6 ? (32u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (34u + sizeof(_g4_t_v22)) > _g4_s7 ? (34u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (35u + sizeof(_g4_t_v23)) > _g4_s8 ? (35u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v24)) > _g4_s9 ? (48u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (49u + sizeof(_g4_t_v25)) > _g4_s10 ? (49u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v26)) > _g4_s11 ? (60u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v27)) > _g4_s12 ? (64u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (66u + sizeof(_g4_t_v28)) > _g4_s13 ? (66u + sizeof(_g4_t_v28)) : _g4_s13,
    _g4_s15 = (67u + sizeof(_g4_t_v29)) > _g4_s14 ? (67u + sizeof(_g4_t_v29)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 12u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 17u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 32u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 34u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 35u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 49u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 60u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 64u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 66u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 67u);

  if ( a2 == 44 )
  {
    v24 = 1;
    v25 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v24, 18);
    v5 = (gameswf::Self *)&v25;
    if ( v24 == -1 )
      v5 = v26;
    gameswf::Strcpy_s(v5, (char *)&word_12 + 1, (gameswf::Self *)"concatenatedMatrix");
    v27 = -1;
    v3 = 1;
    v28 = 127;
    v29 |= 1u;
    gameswf::ASObject::getMemberByName((gameswf::ASObject::Self *)a1, (const gameswf::StringI::Self *)&v24, a3);
    if ( v24 == -1 && (v29 & 1) != 0 )
      gameswf::free_internal(v26);
    return v3;
  }
  v3 = 0;
  if ( a2 != 46 )
    return v3;
  v18 = 1;
  v19 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v18, 26);
  v6 = (gameswf::Self *)&v19;
  if ( v18 == -1 )
    v6 = v20;
  gameswf::Strcpy_s(v6, (char *)&dword_18 + 3, (gameswf::Self *)"concatenatedColorTransform");
  v21 = -1;
  v22 = 127;
  v23 |= 1u;
  MemberByName = gameswf::ASObject::getMemberByName((gameswf::ASObject::Self *)a1, (const gameswf::StringI::Self *)&v18, a3);
  if ( v18 == -1 && (v23 & 1) != 0 )
  {
    v17 = MemberByName;
    gameswf::free_internal(v20);
    MemberByName = v17;
  }
  v3 = 1;
  if ( MemberByName == 0 )
    return v3;
  if ( *(uint8_t *)a3 != 5 )
    return v3;
  v8 = *((uint32_t *)a3 + 1);
  if ( v8 == 0 )
    return v3;
  v15 = *((uint32_t **)a3 + 1);
  v9 = G4_VCALL<int>(v8, 8, 32);
  v10 = v15;
  if ( v9 == 0 )
    return v3;
  v11 = a1[11];
  if ( v11 != nullptr )
  {
    v12 = (gameswf::Self *)(a1[10]);
    if ( *((uint8_t *)v12 + 2) == 0 )
    {
      if ( (*(uint16_t *)v12)-- == 1 )
      {
        gameswf::free_internal(v12);
        v10 = v15;
      }
      a1[10] = nullptr;
      a1[11] = nullptr;
      v11 = nullptr;
    }
  }
  v16 = v10;
  WorldCxForm = gameswf::Character::getWorldCxForm(v11);
  v16[10] = *(uint32_t *)WorldCxForm;
  v16[11] = *((uint32_t *)WorldCxForm + 1);
  v16[12] = *((uint32_t *)WorldCxForm + 2);
  v16[13] = *((uint32_t *)WorldCxForm + 3);
  v16[14] = *((uint32_t *)WorldCxForm + 4);
  v16[15] = *((uint32_t *)WorldCxForm + 5);
  v16[16] = *((uint32_t *)WorldCxForm + 6);
  v16[17] = *((uint32_t *)WorldCxForm + 7);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::newOp  (binary VA: 0x114c5c0)
// Original: gameswf::ASTransform::newOp
// ----------------------------------------------------------------------------
int gameswf::ASTransform::newOp()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::init  (binary VA: 0x114c5d0)
// Original: gameswf::ASTransform::init
// ----------------------------------------------------------------------------
void gameswf::ASTransform::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::init  (binary VA: 0x114c5e0)
// Original: gameswf::ASTransform::init
// ----------------------------------------------------------------------------
int gameswf::ASTransform::init(gameswf::ASTransform::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int16_t a19, double a20, int16_t a21, double a22, int16_t a23, double a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int16_t a57, int a58, const gameswf::StringI::Self *a59, gameswf::Self *a60, int a61)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_114c5e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::ctor  (binary VA: 0x114d190)
// Original: gameswf::ASTransform::ctor
// ----------------------------------------------------------------------------
void gameswf::ASTransform::ctor(int a1)
{
  int v1;
  gameswf::Character::Self *v2;
  gameswf::RefCounted::Self *v3;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::RefCounted::Self *v7;
  gameswf::RefCounted::Self *v8;

  if ( *(uint32_t *)(a1 + 16) == 1 )
  {
    v1 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
    if ( *(uint8_t *)v1 != 5 )
      goto LABEL_3;
    v2 = *(gameswf::Character::Self **)(v1 + 4);
    if ( v2 == nullptr || G4_VCALL<uint8_t>(v2, 8, 1) == 0 )
      goto LABEL_3;
    v3 = *(gameswf::RefCounted::Self **)(a1 + 12);
    v4 = *((gameswf::Player::Self **)v3 + 53);
    if ( v4 != nullptr )
    {
      v5 = *((gameswf::Self **)v3 + 52);
      if ( *((uint8_t *)v5 + 2) == 0 )
      {
        if ( (*(uint16_t *)v5)-- == 1 )
        {
          v8 = v3;
          gameswf::free_internal(v5);
          v3 = v8;
        }
        *((uint32_t *)v3 + 52) = 0;
        *((uint32_t *)v3 + 53) = 0;
        v4 = nullptr;
      }
    }
    v7 = (gameswf::RefCounted::Self *)opNew(0x30u);
    gameswf::ASTransform::Construct(v7, v4, v2);
    if ( v7 != nullptr )
    {
      gameswf::RefCounted::addRef(v7);
      gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, v7);
      gameswf::RefCounted::dropRef(v7);
    }
    else
    {
LABEL_3:
      gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, nullptr);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::is  (binary VA: 0x114d2d0)
// Original: gameswf::ASTransform::is
// ----------------------------------------------------------------------------
bool gameswf::ASTransform::is(gameswf::ASTransform::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 31 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::Destroy  (binary VA: 0x114d2f0)
// Original: gameswf::ASTransform::~ASTransform
// ----------------------------------------------------------------------------
void gameswf::ASTransform::Destroy(gameswf::ASTransform::Self *self)
{
  gameswf::Self *v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090388);
  v1 = *((gameswf::Self **)self + 10);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTransform::Destroy_ea114d360  (binary VA: 0x114d360)
// Original: gameswf::ASTransform::~ASTransform
// ----------------------------------------------------------------------------
void gameswf::ASTransform::Destroy_ea114d360(gameswf::ASTransform::Self *self)
{
  gameswf::Self *v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090388);
  v1 = *((gameswf::Self **)self + 10);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  gameswf::ASObject::Destroy(self);
}


