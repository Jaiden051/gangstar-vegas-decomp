#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASSound.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::stop  (binary VA: 0x113ddc0)
// Original: gameswf::ASSound::stop
// ----------------------------------------------------------------------------
int gameswf::ASSound::stop(int a1)
{
  int result;
  int v2;
  uint32_t *v3;

  result = gameswf::getSoundHandler();
  v2 = result;
  if ( result != 0 )
  {
    v3 = *(uint32_t **)(a1 + 4);
    if ( v3 != nullptr && (*(uint8_t (**)(uint32_t, int))(*v3 + 8))(*(uint32_t *)(a1 + 4), 22) == 0 )
      v3 = nullptr;
    return G4_VCALL<int>(v2, 20, v3[10]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::getPosition  (binary VA: 0x113de30)
// Original: gameswf::ASSound::getPosition
// ----------------------------------------------------------------------------
int gameswf::ASSound::getPosition(int a1)
{
  int result;
  int v2;
  uint32_t *v3;
  double v4; // xmm0_8

  result = gameswf::getSoundHandler();
  v2 = result;
  if ( result != 0 )
  {
    v3 = *(uint32_t **)(a1 + 4);
    if ( v3 != nullptr && (*(uint8_t (**)(uint32_t, int))(*v3 + 8))(*(uint32_t *)(a1 + 4), 22) == 0 )
      v3 = nullptr;
    v4 = (double)G4_VCALL<int>(v2, 60, v3[10]);
    return gameswf::ASValue::setDouble(*(gameswf::ASValue::Self **)a1, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::volume  (binary VA: 0x113dec0)
// Original: gameswf::ASSound::volume
// ----------------------------------------------------------------------------
unsigned int gameswf::ASSound::volume(int a1)
{
  unsigned int result;
  unsigned int v2;
  unsigned int v3;
  uint32_t *v4;
  const char *v5;

  if ( *(int *)(a1 + 16) <= 0 )
    return gameswf::logError((gameswf::Self *)"set volume of sound needs one argument\n", v5);
  result = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  v2 = result;
  if ( result <= 0x64 )
  {
    result = gameswf::getSoundHandler();
    v3 = result;
    if ( result != 0 )
    {
      v4 = *(uint32_t **)(a1 + 4);
      if ( v4 != nullptr && G4_VCALL<uint8_t>(v4, 8, 22) == 0 )
        v4 = nullptr;
      return G4_VCALL<int>(v3, 16, v4[10], v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::start  (binary VA: 0x113df80)
// Original: gameswf::ASSound::start
// ----------------------------------------------------------------------------
int gameswf::ASSound::start(int a1)
{
  int result;
  int v2;
  uint32_t *v3;
  int v4;

  result = gameswf::getSoundHandler();
  v2 = result;
  if ( result != 0 )
  {
    v3 = *(uint32_t **)(a1 + 4);
    if ( v3 != nullptr )
    {
      result = G4_VCALL<int>(v3, 8, 22);
      if ( (uint8_t)result != 0 )
      {
        v4 = 0;
        if ( *(int *)(a1 + 16) > 1 )
        {
          gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
          v4 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 4 * (3 * *(uint32_t *)(a1 + 20) - 3)));
        }
        return G4_VCALL<int>(v2, 12, v3[10], v4);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::ctor  (binary VA: 0x113e030)
// Original: gameswf::ASSound::ctor
// ----------------------------------------------------------------------------
int gameswf::ASSound::ctor(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  gameswf::Self *v3;
  int v4;
  int Target;
  gameswf::RefCounted::Self *v6;
  gameswf::Self *WeakProxy;
  gameswf::Self *v8;
  bool v9;
  gameswf::Self *v10;
  gameswf::Self *v11;
  gameswf::Self *v12;
  gameswf::Self *v13;
  gameswf::Self *v14;
  gameswf::Self *v15;
  gameswf::Self *v17;
  gameswf::RefCounted::Self **v18;
  alignas(16) uint8_t v19[12];
  alignas(4) uint8_t v20[12];
  alignas(8) uint8_t v21[12];
  alignas(4) uint8_t v22[12];
  alignas(16) uint8_t v23[12];
  alignas(4) uint8_t v24[12];
  alignas(8) uint8_t v25[12];
  uint32_t v26[3];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v27 = _g4_u0._m0;
  char &v28 = _g4_u0._s1._m;
  gameswf::Self *&v29 = _g4_u0._s2._m;
  int16_t &v30 = _g4_u0._s3._m;
  char &v31 = _g4_u0._s4._m;
  char &v32 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v33 = _g4_u1._m0;
  char &v34 = _g4_u1._s1._m;
  gameswf::Self *&v35 = _g4_u1._s2._m;
  int16_t &v36 = _g4_u1._s3._m;
  char &v37 = _g4_u1._s4._m;
  char &v38 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v39 = _g4_u2._m0;
  char &v40 = _g4_u2._s1._m;
  gameswf::Self *&v41 = _g4_u2._s2._m;
  int16_t &v42 = _g4_u2._s3._m;
  char &v43 = _g4_u2._s4._m;
  char &v44 = _g4_u2._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v45 = _g4_u3._m0;
  char &v46 = _g4_u3._s1._m;
  gameswf::Self *&v47 = _g4_u3._s2._m;
  int16_t &v48 = _g4_u3._s3._m;
  char &v49 = _g4_u3._s4._m;
  char &v50 = _g4_u3._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u4;
  char &v51 = _g4_u4._m0;
  char &v52 = _g4_u4._s1._m;
  gameswf::Self *&v53 = _g4_u4._s2._m;
  int16_t &v54 = _g4_u4._s3._m;
  char &v55 = _g4_u4._s4._m;
  char &v56 = _g4_u4._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u5;
  char &v57 = _g4_u5._m0;
  char &v58 = _g4_u5._s1._m;
  gameswf::Self *&v59 = _g4_u5._s2._m;
  int16_t &v60 = _g4_u5._s3._m;
  char &v61 = _g4_u5._s4._m;
  char &v62 = _g4_u5._s5._m;

  v1 = *(uint32_t *)(a1 + 12);
  v2 = *(gameswf::Player::Self **)(v1 + 212);
  if ( v2 != nullptr )
  {
    v3 = *(gameswf::Self **)(v1 + 208);
    if ( *((uint8_t *)v3 + 2) == 0 )
    {
      v9 = (*(uint16_t *)v3)-- == 1;
      if ( v9 )
        gameswf::free_internal(v3);
      *(uint32_t *)(v1 + 208) = 0;
      *(uint32_t *)(v1 + 212) = 0;
      v2 = nullptr;
    }
  }
  v4 = opNew(0x38u);
  gameswf::ASObject::ConstructLegacy((gameswf::ASObject::Self *)v4, v2);
  *(uint32_t *)(v4 + 40) = -1;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2090188);
  *(uint8_t *)(v4 + 44) = 0;
  *(uint32_t *)(v4 + 48) = 0;
  *(uint32_t *)(v4 + 52) = 0;
  gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v4);
  if ( *(int *)(a1 + 16) > 0 )
  {
    Target = gameswf::ASEnvironment::findTarget(
               *(gameswf::ASObject::Self ***)(a1 + 12),
               (const gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
    v6 = (gameswf::RefCounted::Self *)Target;
    if ( Target != 0 && G4_VCALL<uint8_t>(Target, 8, 1) != 0 )
    {
      *(uint32_t *)(v4 + 52) = (uint32_t)(uintptr_t)(v6);
      WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v6);
      v8 = *(gameswf::Self **)(v4 + 48);
      if ( WeakProxy != v8 )
      {
        if ( v8 != nullptr )
        {
          v9 = (*(uint16_t *)v8)-- == 1;
          if ( v9 )
            gameswf::free_internal(v8);
        }
        *(uint32_t *)(v4 + 48) = (uint32_t)(uintptr_t)(WeakProxy);
        if ( WeakProxy != nullptr )
          ++*(uint16_t *)WeakProxy;
      }
    }
    else
    {
      v17 = *(gameswf::Self **)(v4 + 48);
      *(uint32_t *)(v4 + 52) = 0;
      if ( v17 != nullptr )
      {
        v9 = (*(uint16_t *)v17)-- == 1;
        if ( v9 )
          gameswf::free_internal(v17);
        *(uint32_t *)(v4 + 48) = 0;
      }
    }
  }
  v19[0] = 0;
  v19[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v19, (int)(uintptr_t)(gameswf::ASSound::attach));
  v27 = 1;
  v28 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v27, 11);
  v10 = (gameswf::Self *)&v28;
  if ( v27 == -1 )
    v10 = v29;
  gameswf::Strcpy_s(v10, &byte_9[3], (gameswf::Self *)"attachSound");
  v30 = -1;
  v31 = 127;
  v32 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v27,
    (const gameswf::ASValue::Self *)v19);
  if ( v27 == -1 && (v32 & 1) != 0 )
    gameswf::free_internal(v29);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
  v20[0] = 0;
  v20[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v20, (int)(uintptr_t)(gameswf::ASSound::start));
  v33 = 1;
  v34 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v33, 5);
  v11 = (gameswf::Self *)&v34;
  if ( v33 == -1 )
    v11 = v35;
  gameswf::Strcpy_s(v11, (char *)&loc_6, (gameswf::Self *)"start");
  v36 = -1;
  v37 = 127;
  v38 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v33,
    (const gameswf::ASValue::Self *)v20);
  if ( v33 == -1 && (v38 & 1) != 0 )
    gameswf::free_internal(v35);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
  v21[0] = 0;
  v21[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v21, (int)(uintptr_t)(gameswf::ASSound::stop));
  v39 = 1;
  v40 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v39, 4);
  v12 = (gameswf::Self *)&v40;
  if ( v39 == -1 )
    v12 = v41;
  gameswf::Strcpy_s(v12, (char *)&loc_4 + 1, (gameswf::Self *)"stop");
  v42 = -1;
  v43 = 127;
  v44 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v39,
    (const gameswf::ASValue::Self *)v21);
  if ( v39 == -1 && (v44 & 1) != 0 )
    gameswf::free_internal(v41);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v21);
  v22[0] = 0;
  v22[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v22, (int)(uintptr_t)(gameswf::ASSound::volume));
  v45 = 1;
  v46 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v45, 9);
  v13 = (gameswf::Self *)&v46;
  if ( v45 == -1 )
    v13 = v47;
  gameswf::Strcpy_s(v13, &byte_9[1], (gameswf::Self *)"setVolume");
  v48 = -1;
  v49 = 127;
  v50 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v45,
    (const gameswf::ASValue::Self *)v22);
  if ( v45 == -1 && (v50 & 1) != 0 )
    gameswf::free_internal(v47);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v22);
  v23[0] = 0;
  v23[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v23, (int)(uintptr_t)(gameswf::ASSound::load));
  v51 = 1;
  v52 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v51, 9);
  v14 = (gameswf::Self *)&v52;
  if ( v51 == -1 )
    v14 = v53;
  gameswf::Strcpy_s(v14, &byte_9[1], (gameswf::Self *)"loadSound");
  v54 = -1;
  v55 = 127;
  v56 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v51,
    (const gameswf::ASValue::Self *)v23);
  if ( v51 == -1 && (v56 & 1) != 0 )
    gameswf::free_internal(v53);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v23);
  v24[0] = 0;
  v24[1] = 0;
  v25[0] = 0;
  v25[1] = 0;
  gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v25, (int)(uintptr_t)(gameswf::ASSound::getPosition));
  LOWORD(v26[0]) = 6;
  v26[1] = 0;
  v18 = (gameswf::RefCounted::Self **)opNew(0x14u);
  gameswf::ASProperty::Construct(v18, (const gameswf::ASValue::Self *)v25, (const gameswf::ASValue::Self *)v24);
  v26[2] = (uint32_t)(uintptr_t)(v18);
  gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v18);
  v57 = 1;
  v58 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v57, 8);
  v15 = (gameswf::Self *)&v58;
  if ( v57 == -1 )
    v15 = v59;
  gameswf::Strcpy_s(v15, byte_9, (gameswf::Self *)"position");
  v60 = -1;
  v61 = 127;
  v62 |= 1u;
  gameswf::ASObject::builtinMember(
    (gameswf::ASObject::Self *)v4,
    (const gameswf::StringI::Self *)&v57,
    (const gameswf::ASValue::Self *)v26);
  if ( v57 == -1 && (v62 & 1) != 0 )
    gameswf::free_internal(v59);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v26);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v25);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v24);
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, (gameswf::ASObject::Self *)v4);
  return gameswf::RefCounted::dropRef((gameswf::RefCounted::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::clear  (binary VA: 0x113e880)
// Original: gameswf::ASSound::clear
// ----------------------------------------------------------------------------
void gameswf::ASSound::clear(gameswf::ASSound::Self *self)
{
  int SoundHandler;

  if ( *((uint8_t *)self + 44) != 0 && *((int *)self + 10) >= 0 )
  {
    SoundHandler = gameswf::getSoundHandler();
    if ( SoundHandler != 0 )
      G4_VCALL<void>(SoundHandler, 28, *((uint32_t *)self + 10));
  }
  *((uint8_t *)self + 44) = 0;
  *((uint32_t *)self + 10) = -1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::load  (binary VA: 0x113e8e0)
// Original: gameswf::ASSound::load
// ----------------------------------------------------------------------------
void gameswf::ASSound::load(int *a1)
{
  int SoundHandler;
  gameswf::Self *v2;
  int v3;
  char v4;
  int v5;
  gameswf::Player::Self *v6;
  gameswf::Self *v7;
  char *Workdir;
  gameswf::Self *v9;
  gameswf::Self *v10;
  int v11;
  typedef gameswf::Self *_g4_t_v13;
  typedef gameswf::Self *_g4_t_v14;
  typedef gameswf::Self *_g4_t_v15;
  typedef size_t _g4_t_v16;
  typedef int _g4_t_v17;
  typedef char *_g4_t_v18;
  typedef char _g4_t_v19;
  typedef char _g4_t_v20;
  typedef gameswf::Self *_g4_t_v21;
  typedef char _g4_t_v22;
  typedef char _g4_t_v23;
  typedef char _g4_t_v24;
  typedef gameswf::Self *_g4_t_v25;
  typedef int16_t _g4_t_v26;
  typedef char _g4_t_v27;
  typedef char _g4_t_v28;
  typedef int **_g4_t_v29;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v13)) > _g4_s0 ? (4u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v15)) > _g4_s2 ? (4u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v16)) > _g4_s3 ? (8u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v17)) > _g4_s4 ? (8u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v19)) > _g4_s6 ? (16u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (17u + sizeof(_g4_t_v20)) > _g4_s7 ? (17u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v21)) > _g4_s8 ? (28u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (35u + sizeof(_g4_t_v22)) > _g4_s9 ? (35u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v23)) > _g4_s10 ? (48u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (49u + sizeof(_g4_t_v24)) > _g4_s11 ? (49u + sizeof(_g4_t_v24)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v25)) > _g4_s12 ? (60u + sizeof(_g4_t_v25)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v26)) > _g4_s13 ? (64u + sizeof(_g4_t_v26)) : _g4_s13,
    _g4_s15 = (66u + sizeof(_g4_t_v27)) > _g4_s14 ? (66u + sizeof(_g4_t_v27)) : _g4_s14,
    _g4_s16 = (67u + sizeof(_g4_t_v28)) > _g4_s15 ? (67u + sizeof(_g4_t_v28)) : _g4_s15,
    _g4_s17 = (88u + sizeof(_g4_t_v29)) > _g4_s16 ? (88u + sizeof(_g4_t_v29)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 17u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 35u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 49u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 64u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 66u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 67u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 88u);

  v29 = &a1;
  if ( a1[4] > 1 )
  {
    v13 = (gameswf::Self *)a1;
    SoundHandler = gameswf::getSoundHandler();
    v2 = v13;
    if ( SoundHandler != 0 )
    {
      v3 = *((uint32_t *)v13 + 1);
      if ( v3 != 0 )
      {
        v4 = (*(int (**)(uint32_t, int))(*(uint32_t *)v3 + 8))(*((uint32_t *)v13 + 1), 22);
        v2 = v13;
        if ( v4 == 0 )
          v3 = 0;
      }
      v14 = v2;
      v18 = gameswf::ASValue::toCStr((gameswf::ASValue::Self *)(**((uint32_t **)v2 + 3) + 12 * *((uint32_t *)v2 + 5)));
      v5 = *((uint32_t *)v14 + 3);
      v6 = *(gameswf::Player::Self **)(v5 + 212);
      if ( v6 != nullptr )
      {
        v7 = *(gameswf::Self **)(v5 + 208);
        if ( *((uint8_t *)v7 + 2) == 0 )
        {
          if ( (*(uint16_t *)v7)-- == 1 )
          {
            v17 = v5;
            gameswf::free_internal(v7);
            v5 = v17;
          }
          *(uint32_t *)(v5 + 208) = 0;
          *(uint32_t *)(v5 + 212) = 0;
          v6 = nullptr;
        }
      }
      Workdir = gameswf::Player::getWorkdir(v6);
      v23 = 1;
      v24 = 0;
      if ( Workdir != nullptr )
      {
        v15 = (gameswf::Self *)Workdir;
        v16 = strlen(Workdir);
        gameswf::String::resize((gameswf::String::Self *)&v23, v16);
        v9 = (gameswf::Self *)&v24;
        if ( v23 == -1 )
          v9 = v25;
        gameswf::Strcpy_s(v9, (char *)(v16 + 1), v15);
      }
      v26 = -1;
      v27 = 127;
      v28 |= 1u;
      gameswf::getFullURL((gameswf::Self *)&v19, (const gameswf::String::Self *)&v23, (gameswf::Self *)v18);
      if ( v23 == -1 && (v28 & 1) != 0 )
        gameswf::free_internal(v25);
      v10 = (gameswf::Self *)&v20;
      if ( v19 == -1 )
        v10 = v21;
      v11 = G4_VCALL<int>(SoundHandler, 4, v10);
      if ( v11 >= 0 )
      {
        gameswf::ASSound::clear((gameswf::ASSound::Self *)v3);
        *(uint32_t *)(v3 + 40) = v11;
        *(uint8_t *)(v3 + 44) = 1;
      }
      if ( v19 == -1 && (v22 & 1) != 0 )
        gameswf::free_internal(v21);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::attach  (binary VA: 0x113eaf0)
// Original: gameswf::ASSound::attach
// ----------------------------------------------------------------------------
void gameswf::ASSound::attach(int a1)
{
  gameswf::ASSound::Self *v1;
  int target;
  gameswf::Self *v3;
  int (*v4)(int, char *);
  int v5;
  char *v6;
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  const char *obj;
  const char *obja;
  int (*v15)(int, char *);

  if ( *(int *)(a1 + 16) <= 0 )
  {
    gameswf::logError((gameswf::Self *)"attach sound needs one argument\n", obj);
    return;
  }
  v1 = *(gameswf::ASSound::Self **)(a1 + 4);
  if ( v1 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(*(uint32_t *)(a1 + 4), 22) == 0 )
    v1 = nullptr;
  target = *((uint32_t *)v1 + 13);
  if ( target != 0 )
  {
    v3 = *((gameswf::Self **)v1 + 12);
    if ( *((uint8_t *)v3 + 2) != 0 )
      goto LABEL_7;
    if ( (*(uint16_t *)v3)-- == 1 )
      gameswf::free_internal(v3);
    *((uint32_t *)v1 + 12) = 0;
    *((uint32_t *)v1 + 13) = 0;
  }
  target = gameswf::ASEnvironment::get_target(*(gameswf::ASEnvironment::Self **)(a1 + 12));
  if ( target == 0 )
    return;
LABEL_7:
  v4 = *(int (**)(int, char *))(*(uint32_t *)target + 152);
  v5 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v5 == 3 || *(uint8_t *)v5 == 4 )
  {
    v6 = *(char **)(v5 + 4);
LABEL_10:
    v7 = v4(target, v6);
    goto LABEL_11;
  }
  v6 = (char *)(&byte_20D6378);
  if ( byte_20D6370 != 0 )
    goto LABEL_10;
  v15 = *(int (**)(int, char *))(*(uint32_t *)target + 152);
  v11 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370);
  v4 = v15;
  if ( v11 == 0 )
    goto LABEL_10;
  v12 = dword_20D6388;
  byte_20D6378 = 1;
  byte_20D6379 = 0;
  dword_20D6388 |= 0x7FFFFFu;
  BYTE2(dword_20D6388) &= ~0x80u;
  HIBYTE(dword_20D6388) = ((v12 | 0x7FFFFFu) >> 24) | 1;
  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
  __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
  v7 = v15(target, (char *)(&byte_20D6378));
LABEL_11:
  v8 = v7;
  if ( v7 != 0 )
  {
    if ( G4_VCALL<uint8_t>(v7, 8, (char *)&word_10 + 1) != 0 )
    {
      v10 = *(uint32_t *)(v8 + 28);
      gameswf::ASSound::clear(v1);
      *((uint32_t *)v1 + 10) = v10;
      *((uint8_t *)v1 + 44) = 0;
    }
    else
    {
      gameswf::logError((gameswf::Self *)"sound sample is NULL\n", obja);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::is  (binary VA: 0x113ece0)
// Original: gameswf::ASSound::is
// ----------------------------------------------------------------------------
bool gameswf::ASSound::is(gameswf::ASSound::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 22 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::Destroy  (binary VA: 0x113ed00)
// Original: gameswf::ASSound::~ASSound
// ----------------------------------------------------------------------------
void gameswf::ASSound::Destroy(gameswf::Self **self)
{
  gameswf::Self *v1;

  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_2090188);
  gameswf::ASSound::clear((gameswf::ASSound::Self *)self);
  v1 = *(self + 12);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASSound::Destroy_ea113ed70  (binary VA: 0x113ed70)
// Original: gameswf::ASSound::~ASSound
// ----------------------------------------------------------------------------
void gameswf::ASSound::Destroy_ea113ed70(gameswf::Self **self)
{
  gameswf::Self *v1;

  *self = (gameswf::Self *)((uint32_t)(uintptr_t)&off_2090188);
  gameswf::ASSound::clear((gameswf::ASSound::Self *)self);
  v1 = *(self + 12);
  if ( v1 != nullptr && (*(uint16_t *)v1)-- == 1 )
    gameswf::free_internal(v1);
  gameswf::ASObject::Destroy((gameswf::ASObject::Self *)self);
  opDelete(self);
}


