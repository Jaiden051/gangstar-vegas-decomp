#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASTextField.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::ctor  (binary VA: 0x11440b0)
// Original: gameswf::ASTextField::ctor
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASTextField::ctor(gameswf::ASValue::Self **a2)
{
  // a1 was an x87 phantom; natives are called as fn(const FunctionCall &).
  long double a1 = 0.0L;
  gameswf::ASValue::Self *v2;
  gameswf::Player::Self *v3;
  gameswf::Self *v4;
  gameswf::ASValue::Self *v5;
  gameswf::Player::Self *v6;
  gameswf::Self *v7;
  gameswf::Self **v8;
  gameswf::ASObject::Self *v9;
  gameswf::Player::Self *v10;
  gameswf::Self *v11;
  bool v13;
  gameswf::ASObject::Self *v14;
  gameswf::ASObject::Self *v15;

  v2 = a2[3];
  v3 = *((gameswf::Player::Self **)v2 + 53);
  if ( v3 != nullptr )
  {
    v4 = *((gameswf::Self **)v2 + 52);
    if ( *((uint8_t *)v4 + 2) == 0 )
    {
      v13 = (*(uint16_t *)v4)-- == 1;
      if ( v13 )
        gameswf::free_internal(v4);
      *((uint32_t *)v2 + 52) = 0;
      *((uint32_t *)v2 + 53) = 0;
      v3 = nullptr;
    }
  }
  gameswf::Player::getRoot(v3);
  v5 = a2[3];
  v6 = *((gameswf::Player::Self **)v5 + 53);
  if ( v6 != nullptr )
  {
    v7 = *((gameswf::Self **)v5 + 52);
    if ( *((uint8_t *)v7 + 2) == 0 )
    {
      v13 = (*(uint16_t *)v7)-- == 1;
      if ( v13 )
        gameswf::free_internal(v7);
      *((uint32_t *)v5 + 52) = 0;
      *((uint32_t *)v5 + 53) = 0;
      v6 = nullptr;
    }
  }
  v8 = (gameswf::Self **)opNew(0x9Cu);
  gameswf::EditTextCharacterDef::Construct(v8, v6, 0, 0);
  v9 = (gameswf::ASObject::Self *)(a2[3]);
  v10 = *((gameswf::Player::Self **)v9 + 53);
  if ( v10 != nullptr )
  {
    v11 = *((gameswf::Self **)v9 + 52);
    if ( *((uint8_t *)v11 + 2) == 0 )
    {
      v13 = (*(uint16_t *)v11)-- == 1;
      if ( v13 )
      {
        v15 = v9;
        gameswf::free_internal(v11);
        v9 = v15;
      }
      *((uint32_t *)v9 + 52) = 0;
      *((uint32_t *)v9 + 53) = 0;
      v10 = nullptr;
    }
  }
  v14 = (gameswf::ASObject::Self *)opNew(0x27Cu);
  gameswf::EditTextCharacter::Construct(a1, v14, v10, nullptr, (gameswf::EditTextCharacterDef::Self *)v8, nullptr);
  return gameswf::ASValue::setObject(*a2, v14);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::newOp  (binary VA: 0x11443c0)
// Original: gameswf::ASTextField::newOp
// ----------------------------------------------------------------------------
gameswf::EditTextCharacter::Self * gameswf::ASTextField::newOp(gameswf::ASTextField::Self *self)
{
  // Leading x87/xmm phantom parameter(s); natives are called as fn(arg) on ARM.
  long double a1 = {};
  gameswf::Self **v2;
  gameswf::EditTextCharacter::Self *v3;

  v2 = (gameswf::Self **)opNew(0x9Cu);
  gameswf::EditTextCharacterDef::Construct(v2, self, 0, 0);
  v3 = (gameswf::EditTextCharacter::Self *)opNew(0x27Cu);
  gameswf::EditTextCharacter::Construct(a1, v3, self, nullptr, (gameswf::EditTextCharacterDef::Self *)v2, nullptr);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::init  (binary VA: 0x1144470)
// Original: gameswf::ASTextField::init
// ----------------------------------------------------------------------------
void gameswf::ASTextField::init()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::setTextFormat  (binary VA: 0x1144480)
// Original: gameswf::ASTextField::setTextFormat
// ----------------------------------------------------------------------------
void gameswf::ASTextField::setTextFormat(int a2)
{
  // a1 was an x87 phantom; natives are called as fn(const FunctionCall &).
  long double a1 = 0.0L;
  gameswf::EditTextCharacter::Self *v2;
  gameswf::ASTextFormat::Self *v3;
  int v4;

  v2 = *(gameswf::EditTextCharacter::Self **)(a2 + 4);
  if ( v2 != nullptr && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v2 + 8))(*(uint32_t *)(a2 + 4), 37) == 0 )
    v2 = nullptr;
  if ( *(uint32_t *)(a2 + 16) == 1 )
  {
    v3 = nullptr;
    v4 = **(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20);
    if ( *(uint8_t *)v4 == 5 )
    {
      v3 = *(gameswf::ASTextFormat::Self **)(v4 + 4);
      if ( v3 != nullptr
        && G4_VCALL<uint8_t>(v3, 8, 40) == 0 )
      {
        v3 = nullptr;
      }
    }
    gameswf::EditTextCharacter::resetFormat(a1, v2, v3);
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::appendText  (binary VA: 0x1144530)
// Original: gameswf::ASTextField::appendText
// ----------------------------------------------------------------------------
char * gameswf::ASTextField::appendText(int a2)
{
  // a1 was an x87 phantom; natives are called as fn(const FunctionCall &).
  long double a1 = 0.0L;
  gameswf::Player::Self ***v2;
  char v3;
  int v4;
  bool v5;
  char *v6;
  char v7;
  int v8;
  gameswf::Self *v9;
  char *v10;
  gameswf::Self *v11;
  int v12;
  unsigned int v13;
  int v14;
  char *v15;
  char v16;
  char v17;
  int v18;
  int v19;
  gameswf::Self *v20;
  char *v21;
  gameswf::Self *v22;
  char *result;
  int v24;
  int v25;
  char *v26;
  int v27;
  int v28;
  typedef int _g4_t_v29;
  typedef gameswf::Player::Self ***_g4_t_v30;
  typedef int _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef bool _g4_t_v33;
  typedef char _g4_t_v34;
  typedef uint8_t _g4_t_v35[3];
  typedef char *_g4_t_v36;
  typedef gameswf::Self *_g4_t_v37;
  typedef int _g4_t_v38;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v30)) > _g4_s1 ? (16u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v31)) > _g4_s2 ? (20u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v32)) > _g4_s3 ? (24u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (30u + sizeof(_g4_t_v33)) > _g4_s4 ? (30u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v34)) > _g4_s5 ? (32u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (33u + sizeof(_g4_t_v35)) > _g4_s6 ? (33u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v36)) > _g4_s7 ? (36u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v37)) > _g4_s8 ? (44u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v38)) > _g4_s9 ? (48u + sizeof(_g4_t_v38)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 30u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 33u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);

  v2 = *(gameswf::Player::Self ****)(a2 + 4);
  if ( v2 != nullptr && ((uint8_t (*)(uint32_t, int))(*v2)[2])(*(uint32_t *)(a2 + 4), 37) == 0 )
    v2 = nullptr;
  v3 = *((uint8_t *)v2 + 488);
  if ( v3 == -1 )
    v4 = (int)(uintptr_t)(v2[123]) - 1;
  else
    v4 = v3 - 1;
  v33 = v4 > 0;
  v5 = v4 <= 0;
  v6 = (char *)(v2 + 117);
  if ( !v5 )
    v6 = (char *)(v2 + 122);
  v34 = 1;
  v32 = v6;
  v35[0] = 0;
  v7 = *v6;
  if ( v7 == -1 )
    v8 = *((uint32_t *)v32 + 1) - 1;
  else
    v8 = v7 - 1;
  gameswf::String::resize((gameswf::String::Self *)&v34, v8);
  v9 = (gameswf::Self *)(v32 + 1);
  if ( *v32 == -1 )
    v9 = *((gameswf::Self **)v32 + 3);
  if ( v34 == -1 )
  {
    v10 = v36;
    v11 = v37;
  }
  else
  {
    v10 = (char *)v34;
    v11 = (gameswf::Self *)v35;
  }
  gameswf::Strcpy_s(v11, v10, v9);
  v31 = *((uint32_t *)v32 + 4);
  if ( (uint8_t *)(v31 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *v32 == -1 )
    {
      v26 = *((char **)v32 + 3);
      v25 = *((uint32_t *)v32 + 1) - 1;
    }
    else
    {
      v25 = *v32 - 1;
      v26 = v32 + 1;
    }
    v12 = 5381;
    if ( v25 > 0 )
    {
      v30 = v2;
      do
      {
        --v25;
        v27 = 33 * v12;
        v28 = (uint8_t)v26[v25] + 32;
        if ( (uint8_t)(v26[v25] - 65) > 0x19u )
          v28 = (uint8_t)v26[v25];
        v12 = v27 ^ v28;
      }
      while ( v25 != 0 );
      v2 = v30;
      v12 = v12 << 9 >> 9;
    }
    *((uint32_t *)v32 + 4) = v12 & 0x7FFFFF | v31 & 0xFF800000;
  }
  else
  {
    v12 = v31 << 9 >> 9;
  }
  v13 = v12 & 0x7FFFFF | v38 & 0xFF800000;
  LOWORD(v38) = v12;
  HIBYTE(v38) = HIBYTE(v13) | 1;
  BYTE2(v38) = BYTE2(v13) & 0x7F;
  v14 = **(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20);
  if ( *(uint8_t *)v14 == 3 || *(uint8_t *)v14 == 4 )
  {
    v15 = *(char **)(v14 + 4);
    v16 = *v15;
    if ( *v15 != -1 )
      goto LABEL_20;
LABEL_40:
    v17 = v34;
    v18 = *((uint32_t *)v15 + 1) - 1;
    if ( v34 != -1 )
      goto LABEL_21;
    goto LABEL_41;
  }
  v15 = (char *)(&byte_20D6378);
  if ( byte_20D6370 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D6370) != 0 )
  {
    byte_20D6378 = 1;
    v24 = dword_20D6388 | 0x7FFFFF;
    byte_20D6379 = 0;
    dword_20D6388 = v24;
    BYTE2(dword_20D6388) = BYTE2(v24) & 0x7F;
    HIBYTE(dword_20D6388) = HIBYTE(v24) | 1;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D6370);
    __cxa_atexit((void (*)(void *))((int (*)(int))sub_59CE50), &byte_20D6378, &unk_20D1280);
  }
  v16 = byte_20D6378;
  if ( byte_20D6378 == -1 )
    goto LABEL_40;
LABEL_20:
  v17 = v34;
  v18 = v16 - 1;
  if ( v34 != -1 )
  {
LABEL_21:
    v19 = v17 - 1;
    goto LABEL_22;
  }
LABEL_41:
  v19 = (int)(uintptr_t)(v36 - 1);
LABEL_22:
  v29 = v19;
  gameswf::String::resize((gameswf::String::Self *)&v34, v19 + v18);
  if ( *v15 == -1 )
    v20 = *((gameswf::Self **)v15 + 3);
  else
    v20 = (gameswf::Self *)(v15 + 1);
  if ( v34 == -1 )
  {
    v21 = v36;
    v22 = v37;
  }
  else
  {
    v21 = (char *)v34;
    v22 = (gameswf::Self *)v35;
  }
  gameswf::Strcpy_s((gameswf::Self *)((char *)v22 + v29), v21, v20);
  v38 |= 0x7FFFFFu;
  result = gameswf::EditTextCharacter::setTextValue(a1, v2, (const gameswf::String::Self *)&v34, v33);
  if ( v34 == -1 && (v38 & 0x1000000) != 0 )
    return (char *)gameswf::free_internal(v37);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::getCharBoundaries  (binary VA: 0x11448e0)
// Original: gameswf::ASTextField::getCharBoundaries
// ----------------------------------------------------------------------------
gameswf::RefCounted::Self * gameswf::ASTextField::getCharBoundaries(int a1)
{
  gameswf::Self **v1;
  int Rectangle;
  int v3;
  gameswf::ASObject::Self *v5;

  v1 = *(gameswf::Self ***)(a1 + 4);
  if ( v1 != nullptr )
  {
    v5 = (gameswf::ASObject::Self *)((char *)dword_24 + 1);
    if ( (*((uint8_t (**)(uint32_t))*v1 + 2))(*(uint32_t *)(a1 + 4)) == 0 )
      v1 = nullptr;
  }
  Rectangle = (int)(uintptr_t)(gameswf::createRectangle(v1[4], v5));
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20)));
  gameswf::EditTextCharacter::getCharBoundaries((gameswf::EditTextCharacter::Self *)v1, v3, (gameswf::Rect::Self *)(Rectangle + 40));
  return gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)a1, (gameswf::ASObject::Self *)Rectangle);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::getLineText  (binary VA: 0x1144990)
// Original: gameswf::ASTextField::getLineText
// ----------------------------------------------------------------------------
char * gameswf::ASTextField::getLineText(int a1)
{
  int v1;
  uint32_t *v2;
  int v3;
  char *result;
  union {
    alignas(16) uint8_t _g4_raw[20];
    uint8_t _m0[8];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[19]; char _m; } _s2;
  } _g4_u0;
  uint8_t (&v5)[8] = _g4_u0._m0;
  gameswf::Self *&v6 = _g4_u0._s1._m;
  char &v7 = _g4_u0._s2._m;
  int *v8;

  v8 = &a1;
  v1 = a1;
  v2 = *(uint32_t **)(a1 + 4);
  if ( v2 != nullptr && (*(uint8_t (**)(uint32_t, int))(*v2 + 8))(*(uint32_t *)(a1 + 4), 37) == 0 )
    v2 = nullptr;
  v3 = gameswf::ASValue::toInt((gameswf::ASValue::Self *)(**(uint32_t **)(v1 + 12) + 12 * *(uint32_t *)(v1 + 20)));
  if ( v3 >= (int32_t)v2[81] )
    return (char *)gameswf::ASValue::setString(*(gameswf::ASValue::Self **)v1, (char *)&unk_1B15112);
  gameswf::String::substringUTF8(
    (gameswf::String::Self *)v5,
    (int)(uintptr_t)(v2 + 117),
    *(int16_t *)(v2[80] + 4 * v3),
    *(int16_t *)(v2[80] + 4 * v3) + *(int16_t *)(v2[80] + 4 * v3 + 2));
  result = gameswf::ASValue::setString(*(const gameswf::String::Self ***)v1, (const gameswf::String::Self *)v5);
  if ( v5[0] == 0xFF && (v7 & 1) != 0 )
    return (char *)gameswf::free_internal(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextField::getTextFormat  (binary VA: 0x1144e40)
// Original: gameswf::ASTextField::getTextFormat
// ----------------------------------------------------------------------------
int gameswf::ASTextField::getTextFormat(uint32_t *a1)
{
  int v1;
  float v2; // xmm0_4
  gameswf::Self *v3;
  int v4;
  int StandardMemberID;
  int v6;
  char v7;
  float v8; // xmm0_4
  gameswf::Self *v9;
  int v10;
  int v11;
  int v12;
  char v13;
  float v14; // xmm0_4
  gameswf::Self *v15;
  int v16;
  int v17;
  int v18;
  char v19;
  float v20; // xmm0_4
  gameswf::Self *v21;
  int v22;
  int v23;
  int v24;
  char v25;
  float v26; // xmm0_4
  gameswf::Self *v27;
  int v28;
  int v29;
  int v30;
  char v31;
  int v32;
  int v33;
  gameswf::Self *v34;
  int v35;
  int v36;
  int v37;
  char v38;
  float v39; // xmm0_4
  gameswf::Self *v40;
  int v41;
  int v42;
  int v43;
  char v44;
  int v45;
  const gameswf::String::Self *v46;
  int v47;
  int v48;
  gameswf::Self *v49;
  char *v50;
  gameswf::Self *v51;
  int v52;
  int v53;
  int v54;
  char v55;
  int v56;
  gameswf::Self *v57;
  int v58;
  int v59;
  int v60;
  char v61;
  int v62;
  gameswf::Self *v63;
  int v64;
  int v65;
  gameswf::Self *v67;
  int v68;
  int v69;
  gameswf::Self *v70;
  char *v71;
  gameswf::Self *v72;
  int v73;
  int v74;
  int v75;
  char v76;
  bool v77;
  gameswf::Self *v78;
  int v79;
  int v80;
  gameswf::Self *v81;
  char *v82;
  gameswf::Self *v83;
  int v84;
  int v85;
  int v86;
  char v87;
  gameswf::Self *v88;
  int v89;
  int v90;
  gameswf::Self *v91;
  char *v92;
  gameswf::Self *v93;
  int v94;
  int v95;
  int v96;
  char v97;
  gameswf::Self *v98;
  int v99;
  int v100;
  gameswf::Self *v101;
  char *v102;
  gameswf::Self *v103;
  int v104;
  int v105;
  int v106;
  char v107;
  union {
    int v108;
    int v109;
    int v110;
    int v111;
    int v112;
    int v113;
    int v114;
    int v115;
    int v116;
    int v117;
    const gameswf::String::Self *v118;
    int v119;
    int v120;
    int v121;
  };
  alignas(8) uint16_t v122[6];
  alignas(4) uint16_t v123[6];
  alignas(16) uint16_t v124[6];
  alignas(4) uint16_t v125[6];
  alignas(8) uint16_t v126[6];
  alignas(4) uint16_t v127[6];
  alignas(16) uint16_t v128[6];
  const gameswf::String::Self *v129[3];
  alignas(8) const gameswf::String::Self *v130[3];
  const gameswf::String::Self *v131[3];
  alignas(16) const gameswf::String::Self *v132[3];
  const gameswf::String::Self *v133[3];
  alignas(8) uint8_t v134[12];
  alignas(4) uint16_t v135[6];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v136 = _g4_u0._m0;
  char &v137 = _g4_u0._s1._m;
  gameswf::Self *&v138 = _g4_u0._s2._m;
  int16_t &v139 = _g4_u0._s3._m;
  char &v140 = _g4_u0._s4._m;
  char &v141 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v142 = _g4_u1._m0;
  char &v143 = _g4_u1._s1._m;
  gameswf::Self *&v144 = _g4_u1._s2._m;
  int16_t &v145 = _g4_u1._s3._m;
  char &v146 = _g4_u1._s4._m;
  char &v147 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v148 = _g4_u2._m0;
  char &v149 = _g4_u2._s1._m;
  gameswf::Self *&v150 = _g4_u2._s2._m;
  int16_t &v151 = _g4_u2._s3._m;
  char &v152 = _g4_u2._s4._m;
  char &v153 = _g4_u2._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v154 = _g4_u3._m0;
  char &v155 = _g4_u3._s1._m;
  gameswf::Self *&v156 = _g4_u3._s2._m;
  int16_t &v157 = _g4_u3._s3._m;
  char &v158 = _g4_u3._s4._m;
  char &v159 = _g4_u3._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u4;
  char &v160 = _g4_u4._m0;
  char &v161 = _g4_u4._s1._m;
  gameswf::Self *&v162 = _g4_u4._s2._m;
  int16_t &v163 = _g4_u4._s3._m;
  char &v164 = _g4_u4._s4._m;
  char &v165 = _g4_u4._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u5;
  char &v166 = _g4_u5._m0;
  char &v167 = _g4_u5._s1._m;
  gameswf::Self *&v168 = _g4_u5._s2._m;
  int16_t &v169 = _g4_u5._s3._m;
  char &v170 = _g4_u5._s4._m;
  char &v171 = _g4_u5._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u6;
  char &v172 = _g4_u6._m0;
  char &v173 = _g4_u6._s1._m;
  gameswf::Self *&v174 = _g4_u6._s2._m;
  int16_t &v175 = _g4_u6._s3._m;
  char &v176 = _g4_u6._s4._m;
  char &v177 = _g4_u6._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u7;
  char &v178 = _g4_u7._m0;
  char &v179 = _g4_u7._s1._m;
  gameswf::Self *&v180 = _g4_u7._s2._m;
  int16_t &v181 = _g4_u7._s3._m;
  char &v182 = _g4_u7._s4._m;
  char &v183 = _g4_u7._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u8;
  char &v184 = _g4_u8._m0;
  char &v185 = _g4_u8._s1._m;
  gameswf::Self *&v186 = _g4_u8._s2._m;
  int16_t &v187 = _g4_u8._s3._m;
  char &v188 = _g4_u8._s4._m;
  char &v189 = _g4_u8._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u9;
  char &v190 = _g4_u9._m0;
  char &v191 = _g4_u9._s1._m;
  gameswf::Self *&v192 = _g4_u9._s2._m;
  int16_t &v193 = _g4_u9._s3._m;
  char &v194 = _g4_u9._s4._m;
  char &v195 = _g4_u9._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u10;
  char &v196 = _g4_u10._m0;
  char &v197 = _g4_u10._s1._m;
  gameswf::Self *&v198 = _g4_u10._s2._m;
  int16_t &v199 = _g4_u10._s3._m;
  char &v200 = _g4_u10._s4._m;
  char &v201 = _g4_u10._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u11;
  char &v202 = _g4_u11._m0;
  char &v203 = _g4_u11._s1._m;
  gameswf::Self *&v204 = _g4_u11._s2._m;
  int16_t &v205 = _g4_u11._s3._m;
  char &v206 = _g4_u11._s4._m;
  char &v207 = _g4_u11._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u12;
  char &v208 = _g4_u12._m0;
  char &v209 = _g4_u12._s1._m;
  gameswf::Self *&v210 = _g4_u12._s2._m;
  int16_t &v211 = _g4_u12._s3._m;
  char &v212 = _g4_u12._s4._m;
  char &v213 = _g4_u12._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u13;
  char &v214 = _g4_u13._m0;
  char &v215 = _g4_u13._s1._m;
  gameswf::Self *&v216 = _g4_u13._s2._m;
  int16_t &v217 = _g4_u13._s3._m;
  char &v218 = _g4_u13._s4._m;
  char &v219 = _g4_u13._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u14;
  char &v220 = _g4_u14._m0;
  char &v221 = _g4_u14._s1._m;
  gameswf::Self *&v222 = _g4_u14._s2._m;
  int16_t &v223 = _g4_u14._s3._m;
  char &v224 = _g4_u14._s4._m;
  char &v225 = _g4_u14._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u15;
  char &v226 = _g4_u15._m0;
  char &v227 = _g4_u15._s1._m;
  gameswf::Self *&v228 = _g4_u15._s2._m;
  int16_t &v229 = _g4_u15._s3._m;
  char &v230 = _g4_u15._s4._m;
  char &v231 = _g4_u15._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u16;
  char &v232 = _g4_u16._m0;
  char &v233 = _g4_u16._s1._m;
  gameswf::Self *&v234 = _g4_u16._s2._m;
  int16_t &v235 = _g4_u16._s3._m;
  char &v236 = _g4_u16._s4._m;
  char &v237 = _g4_u16._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u17;
  char &v238 = _g4_u17._m0;
  char &v239 = _g4_u17._s1._m;
  gameswf::Self *&v240 = _g4_u17._s2._m;
  int16_t &v241 = _g4_u17._s3._m;
  char &v242 = _g4_u17._s4._m;
  char &v243 = _g4_u17._s5._m;

  v1 = a1[1];
  if ( v1 != 0 && (*(uint8_t (**)(uint32_t, int))(*(uint32_t *)v1 + 8))(a1[1], 37) == 0 )
    v1 = 0;
  gameswf::ASTextFormat::ctor((int)(uintptr_t)(a1));
  v2 = *(float *)(v1 + 600);
  v122[0] = 2;
  v136 = 1;
  *(double *)&v122[2] = v2;
  v137 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v136, 10);
  v3 = (gameswf::Self *)&v137;
  if ( v136 == -1 )
    v3 = v138;
  gameswf::Strcpy_s(v3, &byte_9[2], (gameswf::Self *)"leftMargin");
  v139 = -1;
  v140 = 127;
  v141 |= 1u;
  v4 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v4 = *(uint32_t *)(*a1 + 4);
  v108 = v4;
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v136);
  v6 = v108;
  if ( StandardMemberID == -1
    || (v7 = G4_VCALL<int>(v108, 32, StandardMemberID, v122),
        v6 = v108,
        v7 == 0) )
  {
    G4_VCALL<void>(v6, 48, &v136, v122);
    if ( v136 != -1 )
      goto LABEL_11;
  }
  else if ( v136 != -1 )
  {
    goto LABEL_11;
  }
  if ( (v141 & 1) != 0 )
    gameswf::free_internal(v138);
LABEL_11:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v122);
  v8 = *(float *)(v1 + 608);
  v123[0] = 2;
  v142 = 1;
  *(double *)&v123[2] = v8;
  v143 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v142, 6);
  v9 = (gameswf::Self *)&v143;
  if ( v142 == -1 )
    v9 = v144;
  gameswf::Strcpy_s(v9, (char *)&loc_6 + 1, (gameswf::Self *)"indent");
  v145 = -1;
  v146 = 127;
  v147 |= 1u;
  v10 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v10 = *(uint32_t *)(*a1 + 4);
  v109 = v10;
  v11 = gameswf::getStandardMemberID((gameswf::Self *)&v142);
  v12 = v109;
  if ( v11 == -1
    || (v13 = G4_VCALL<int>(v109, 32, v11, v123), v12 = v109, v13 == 0) )
  {
    G4_VCALL<void>(v12, 48, &v142, v123);
    if ( v142 != -1 )
      goto LABEL_18;
  }
  else if ( v142 != -1 )
  {
    goto LABEL_18;
  }
  if ( (v147 & 1) != 0 )
    gameswf::free_internal(v144);
LABEL_18:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v123);
  v14 = *(float *)(v1 + 604);
  v124[0] = 2;
  v148 = 1;
  *(double *)&v124[2] = v14;
  v149 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v148, 11);
  v15 = (gameswf::Self *)&v149;
  if ( v148 == -1 )
    v15 = v150;
  gameswf::Strcpy_s(v15, &byte_9[3], (gameswf::Self *)"rightMargin");
  v151 = -1;
  v152 = 127;
  v153 |= 1u;
  v16 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v16 = *(uint32_t *)(*a1 + 4);
  v110 = v16;
  v17 = gameswf::getStandardMemberID((gameswf::Self *)&v148);
  v18 = v110;
  if ( v17 == -1
    || (v19 = G4_VCALL<int>(v110, 32, v17, v124), v18 = v110, v19 == 0) )
  {
    G4_VCALL<void>(v18, 48, &v148, v124);
    if ( v148 != -1 )
      goto LABEL_25;
  }
  else if ( v148 != -1 )
  {
    goto LABEL_25;
  }
  if ( (v153 & 1) != 0 )
    gameswf::free_internal(v150);
LABEL_25:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v124);
  v20 = *(float *)(v1 + 612);
  v125[0] = 2;
  v154 = 1;
  *(double *)&v125[2] = v20;
  v155 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v154, 7);
  v21 = (gameswf::Self *)&v155;
  if ( v154 == -1 )
    v21 = v156;
  gameswf::Strcpy_s(v21, byte_8, (gameswf::Self *)"leading");
  v157 = -1;
  v158 = 127;
  v159 |= 1u;
  v22 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v22 = *(uint32_t *)(*a1 + 4);
  v111 = v22;
  v23 = gameswf::getStandardMemberID((gameswf::Self *)&v154);
  v24 = v111;
  if ( v23 == -1
    || (v25 = G4_VCALL<int>(v111, 32, v23, v125), v24 = v111, v25 == 0) )
  {
    G4_VCALL<void>(v24, 48, &v154, v125);
    if ( v154 != -1 )
      goto LABEL_32;
  }
  else if ( v154 != -1 )
  {
    goto LABEL_32;
  }
  if ( (v159 & 1) != 0 )
    gameswf::free_internal(v156);
LABEL_32:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v125);
  v26 = *(float *)(v1 + 616);
  v126[0] = 2;
  v160 = 1;
  *(double *)&v126[2] = v26;
  v161 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v160, 13);
  v27 = (gameswf::Self *)&v161;
  if ( v160 == -1 )
    v27 = v162;
  gameswf::Strcpy_s(v27, &byte_9[5], (gameswf::Self *)"letterSpacing");
  v163 = -1;
  v164 = 127;
  v165 |= 1u;
  v28 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v28 = *(uint32_t *)(*a1 + 4);
  v112 = v28;
  v29 = gameswf::getStandardMemberID((gameswf::Self *)&v160);
  v30 = v112;
  if ( v29 == -1
    || (v31 = G4_VCALL<int>(v112, 32, v29, v126), v30 = v112, v31 == 0) )
  {
    G4_VCALL<void>(v30, 48, &v160, v126);
    if ( v160 != -1 )
      goto LABEL_39;
  }
  else if ( v160 != -1 )
  {
    goto LABEL_39;
  }
  if ( (v165 & 1) != 0 )
    gameswf::free_internal(v162);
LABEL_39:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v126);
  v32 = *(uint8_t *)(v1 + 587);
  v127[0] = 2;
  v33 = *(uint8_t *)(v1 + 584);
  v166 = 1;
  v167 = 0;
  *(double *)&v127[2] = (double)((*(uint8_t *)(v1 + 585) << 8)
                               | *(uint8_t *)(v1 + 586)
                               | (v33 << 16)
                               | (v32 << 24));
  gameswf::String::resize((gameswf::String::Self *)&v166, 5);
  v34 = (gameswf::Self *)&v167;
  if ( v166 == -1 )
    v34 = v168;
  gameswf::Strcpy_s(v34, (char *)&loc_6, (gameswf::Self *)"color");
  v169 = -1;
  v170 = 127;
  v171 |= 1u;
  v35 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v35 = *(uint32_t *)(*a1 + 4);
  v113 = v35;
  v36 = gameswf::getStandardMemberID((gameswf::Self *)&v166);
  v37 = v113;
  if ( v36 == -1
    || (v38 = G4_VCALL<int>(v113, 32, v36, v127), v37 = v113, v38 == 0) )
  {
    G4_VCALL<void>(v37, 48, &v166, v127);
    if ( v166 != -1 )
      goto LABEL_46;
  }
  else if ( v166 != -1 )
  {
    goto LABEL_46;
  }
  if ( (v171 & 1) != 0 )
    gameswf::free_internal(v168);
LABEL_46:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v127);
  v39 = *(float *)(v1 + 588);
  v128[0] = 2;
  v172 = 1;
  *(double *)&v128[2] = v39;
  v173 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v172, 4);
  v40 = (gameswf::Self *)&v173;
  if ( v172 == -1 )
    v40 = v174;
  gameswf::Strcpy_s(v40, (char *)&loc_4 + 1, (gameswf::Self *)"size");
  v175 = -1;
  v176 = 127;
  v177 |= 1u;
  v41 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v41 = *(uint32_t *)(*a1 + 4);
  v114 = v41;
  v42 = gameswf::getStandardMemberID((gameswf::Self *)&v172);
  v43 = v114;
  if ( v42 == -1
    || (v44 = G4_VCALL<int>(v114, 32, v42, v128), v43 = v114, v44 == 0) )
  {
    G4_VCALL<void>(v43, 48, &v172, v128);
    if ( v172 != -1 )
      goto LABEL_53;
  }
  else if ( v172 != -1 )
  {
    goto LABEL_53;
  }
  if ( (v177 & 1) != 0 )
    gameswf::free_internal(v174);
LABEL_53:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v128);
  v45 = *(uint32_t *)(v1 + 596);
  if ( v45 != 0 )
  {
    switch ( v45 )
    {
      case 2:
        v190 = 1;
        v191 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v190, 6);
        v88 = (gameswf::Self *)&v191;
        if ( v190 == -1 )
          v88 = v192;
        gameswf::Strcpy_s(v88, (char *)&loc_6 + 1, (gameswf::Self *)"center");
        v193 = -1;
        v194 = 127;
        v195 |= 1u;
        v89 = a1[3];
        v90 = *(uint32_t *)(v89 + 212);
        if ( v90 != 0 )
        {
          v91 = *(gameswf::Self **)(v89 + 208);
          if ( *((uint8_t *)v91 + 2) == 0 )
          {
            v77 = (*(uint16_t *)v91)-- == 1;
            if ( v77 )
              gameswf::free_internal(v91);
            *(uint32_t *)(v89 + 208) = 0;
            *(uint32_t *)(v89 + 212) = 0;
            v90 = 0;
          }
        }
        v92 = gameswf::PermanentStringCache::get((int **)(v90 + 48), (const gameswf::String::Self *)&v190);
        LOWORD(v130[0]) = 0;
        v130[1] = nullptr;
        gameswf::ASValue::setString(v130, (const gameswf::String::Self *)v92);
        v196 = 1;
        v197 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v196, 5);
        v93 = (gameswf::Self *)&v197;
        if ( v196 == -1 )
          v93 = v198;
        gameswf::Strcpy_s(v93, (char *)&loc_6, (gameswf::Self *)"align");
        v94 = 0;
        v199 = -1;
        v200 = 127;
        v201 |= 1u;
        if ( *(uint8_t *)*a1 == 5 )
          v94 = *(uint32_t *)(*a1 + 4);
        v120 = v94;
        v95 = gameswf::getStandardMemberID((gameswf::Self *)&v196);
        v96 = v120;
        if ( v95 == -1
          || (v97 = G4_VCALL<int>(v120, 32, v95, v130),
              v96 = v120,
              v97 == 0) )
        {
          G4_VCALL<void>(v96, 48, &v196, v130);
        }
        if ( v196 == -1 && (v201 & 1) != 0 )
          gameswf::free_internal(v198);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v130);
        if ( v190 == -1 && (v195 & 1) != 0 )
          gameswf::free_internal(v192);
        break;
      case 1:
        v202 = 1;
        v203 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v202, 5);
        v98 = (gameswf::Self *)&v203;
        if ( v202 == -1 )
          v98 = v204;
        gameswf::Strcpy_s(v98, (char *)&loc_6, (gameswf::Self *)"right");
        v205 = -1;
        v206 = 127;
        v207 |= 1u;
        v99 = a1[3];
        v100 = *(uint32_t *)(v99 + 212);
        if ( v100 != 0 )
        {
          v101 = *(gameswf::Self **)(v99 + 208);
          if ( *((uint8_t *)v101 + 2) == 0 )
          {
            v77 = (*(uint16_t *)v101)-- == 1;
            if ( v77 )
              gameswf::free_internal(v101);
            *(uint32_t *)(v99 + 208) = 0;
            *(uint32_t *)(v99 + 212) = 0;
            v100 = 0;
          }
        }
        v102 = gameswf::PermanentStringCache::get((int **)(v100 + 48), (const gameswf::String::Self *)&v202);
        LOWORD(v131[0]) = 0;
        v131[1] = nullptr;
        gameswf::ASValue::setString(v131, (const gameswf::String::Self *)v102);
        v208 = 1;
        v209 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v208, 5);
        v103 = (gameswf::Self *)&v209;
        if ( v208 == -1 )
          v103 = v210;
        gameswf::Strcpy_s(v103, (char *)&loc_6, (gameswf::Self *)"align");
        v104 = 0;
        v211 = -1;
        v212 = 127;
        v213 |= 1u;
        if ( *(uint8_t *)*a1 == 5 )
          v104 = *(uint32_t *)(*a1 + 4);
        v121 = v104;
        v105 = gameswf::getStandardMemberID((gameswf::Self *)&v208);
        v106 = v121;
        if ( v105 == -1
          || (v107 = G4_VCALL<int>(v121, 32, v105, v131),
              v106 = v121,
              v107 == 0) )
        {
          G4_VCALL<void>(v106, 48, &v208, v131);
        }
        if ( v208 == -1 && (v213 & 1) != 0 )
          gameswf::free_internal(v210);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v131);
        if ( v202 == -1 && (v207 & 1) != 0 )
          gameswf::free_internal(v204);
        break;
      case 3:
        v214 = 1;
        v215 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v214, 7);
        v78 = (gameswf::Self *)&v215;
        if ( v214 == -1 )
          v78 = v216;
        gameswf::Strcpy_s(v78, byte_8, (gameswf::Self *)"justify");
        v217 = -1;
        v218 = 127;
        v219 |= 1u;
        v79 = a1[3];
        v80 = *(uint32_t *)(v79 + 212);
        if ( v80 != 0 )
        {
          v81 = *(gameswf::Self **)(v79 + 208);
          if ( *((uint8_t *)v81 + 2) == 0 )
          {
            v77 = (*(uint16_t *)v81)-- == 1;
            if ( v77 )
              gameswf::free_internal(v81);
            *(uint32_t *)(v79 + 208) = 0;
            *(uint32_t *)(v79 + 212) = 0;
            v80 = 0;
          }
        }
        v82 = gameswf::PermanentStringCache::get((int **)(v80 + 48), (const gameswf::String::Self *)&v214);
        LOWORD(v132[0]) = 0;
        v132[1] = nullptr;
        gameswf::ASValue::setString(v132, (const gameswf::String::Self *)v82);
        v220 = 1;
        v221 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v220, 5);
        v83 = (gameswf::Self *)&v221;
        if ( v220 == -1 )
          v83 = v222;
        gameswf::Strcpy_s(v83, (char *)&loc_6, (gameswf::Self *)"align");
        v84 = 0;
        v223 = -1;
        v224 = 127;
        v225 |= 1u;
        if ( *(uint8_t *)*a1 == 5 )
          v84 = *(uint32_t *)(*a1 + 4);
        v119 = v84;
        v85 = gameswf::getStandardMemberID((gameswf::Self *)&v220);
        v86 = v119;
        if ( v85 == -1
          || (v87 = G4_VCALL<int>(v119, 32, v85, v132),
              v86 = v119,
              v87 == 0) )
        {
          G4_VCALL<void>(v86, 48, &v220, v132);
        }
        if ( v220 == -1 && (v225 & 1) != 0 )
          gameswf::free_internal(v222);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v132);
        if ( v214 == -1 && (v219 & 1) != 0 )
          gameswf::free_internal(v216);
        break;
      default:
        break;
    }
  }
  else
  {
    v178 = 1;
    v179 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v178, 4);
    v67 = (gameswf::Self *)&v179;
    if ( v178 == -1 )
      v67 = v180;
    gameswf::Strcpy_s(v67, (char *)&loc_4 + 1, (gameswf::Self *)"left");
    v181 = -1;
    v182 = 127;
    v183 |= 1u;
    v68 = a1[3];
    v69 = *(uint32_t *)(v68 + 212);
    if ( v69 != 0 )
    {
      v70 = *(gameswf::Self **)(v68 + 208);
      if ( *((uint8_t *)v70 + 2) == 0 )
      {
        v77 = (*(uint16_t *)v70)-- == 1;
        if ( v77 )
          gameswf::free_internal(v70);
        *(uint32_t *)(v68 + 208) = 0;
        *(uint32_t *)(v68 + 212) = 0;
        v69 = 0;
      }
    }
    v71 = gameswf::PermanentStringCache::get((int **)(v69 + 48), (const gameswf::String::Self *)&v178);
    LOWORD(v129[0]) = 0;
    v129[1] = nullptr;
    gameswf::ASValue::setString(v129, (const gameswf::String::Self *)v71);
    v184 = 1;
    v185 = 0;
    gameswf::String::resize((gameswf::String::Self *)&v184, 5);
    v72 = (gameswf::Self *)&v185;
    if ( v184 == -1 )
      v72 = v186;
    gameswf::Strcpy_s(v72, (char *)&loc_6, (gameswf::Self *)"align");
    v73 = 0;
    v187 = -1;
    v188 = 127;
    v189 |= 1u;
    if ( *(uint8_t *)*a1 == 5 )
      v73 = *(uint32_t *)(*a1 + 4);
    v117 = v73;
    v74 = gameswf::getStandardMemberID((gameswf::Self *)&v184);
    v75 = v117;
    if ( v74 == -1
      || (v76 = G4_VCALL<int>(v117, 32, v74, v129),
          v75 = v117,
          v76 == 0) )
    {
      G4_VCALL<void>(v75, 48, &v184, v129);
    }
    if ( v184 == -1 && (v189 & 1) != 0 )
      gameswf::free_internal(v186);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v129);
    if ( v178 == -1 && (v183 & 1) != 0 )
      gameswf::free_internal(v180);
  }
  v46 = (const gameswf::String::Self *)(*(uint32_t *)(v1 + 592) + 44);
  v47 = a1[3];
  v48 = *(uint32_t *)(v47 + 212);
  if ( v48 != 0 )
  {
    v49 = *(gameswf::Self **)(v47 + 208);
    if ( *((uint8_t *)v49 + 2) == 0 )
    {
      v77 = (*(uint16_t *)v49)-- == 1;
      if ( v77 )
      {
        v118 = v46;
        gameswf::free_internal(v49);
        v46 = v118;
      }
      *(uint32_t *)(v47 + 208) = 0;
      *(uint32_t *)(v47 + 212) = 0;
      v48 = 0;
    }
  }
  v50 = gameswf::PermanentStringCache::get((int **)(v48 + 48), v46);
  LOWORD(v133[0]) = 0;
  v133[1] = nullptr;
  gameswf::ASValue::setString(v133, (const gameswf::String::Self *)v50);
  v226 = 1;
  v227 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v226, 4);
  v51 = (gameswf::Self *)&v227;
  if ( v226 == -1 )
    v51 = v228;
  gameswf::Strcpy_s(v51, (char *)&loc_4 + 1, (gameswf::Self *)"font");
  v52 = 0;
  v229 = -1;
  v230 = 127;
  v231 |= 1u;
  if ( *(uint8_t *)*a1 == 5 )
    v52 = *(uint32_t *)(*a1 + 4);
  v115 = v52;
  v53 = gameswf::getStandardMemberID((gameswf::Self *)&v226);
  v54 = v115;
  if ( v53 == -1
    || (v55 = G4_VCALL<int>(v115, 32, v53, v133),
        v54 = v115,
        v55 == 0) )
  {
    G4_VCALL<void>(v54, 48, &v226, v133);
    if ( v226 != -1 )
      goto LABEL_66;
  }
  else if ( v226 != -1 )
  {
    goto LABEL_66;
  }
  if ( (v231 & 1) != 0 )
    gameswf::free_internal(v228);
LABEL_66:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v133);
  v56 = *(uint32_t *)(v1 + 592);
  v134[0] = 1;
  v134[1] = 0;
  v232 = 1;
  v233 = 0;
  v134[4] = *(uint8_t *)(v56 + 73);
  gameswf::String::resize((gameswf::String::Self *)&v232, 4);
  v57 = (gameswf::Self *)&v233;
  if ( v232 == -1 )
    v57 = v234;
  gameswf::Strcpy_s(v57, (char *)&loc_4 + 1, (gameswf::Self *)"bold");
  v235 = -1;
  v236 = 127;
  v237 |= 1u;
  v58 = 0;
  if ( *(uint8_t *)*a1 == 5 )
    v58 = *(uint32_t *)(*a1 + 4);
  v116 = v58;
  v59 = gameswf::getStandardMemberID((gameswf::Self *)&v232);
  v60 = v116;
  if ( v59 == -1
    || (v61 = G4_VCALL<int>(v116, 32, v59, v134), v60 = v116, v61 == 0) )
  {
    G4_VCALL<void>(v60, 48, &v232, v134);
    if ( v232 != -1 )
      goto LABEL_73;
  }
  else if ( v232 != -1 )
  {
    goto LABEL_73;
  }
  if ( (v237 & 1) != 0 )
    gameswf::free_internal(v234);
LABEL_73:
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v134);
  v62 = *(uint32_t *)(v1 + 592);
  v135[0] = 1;
  v238 = 1;
  v239 = 0;
  LOBYTE(v135[2]) = *(uint8_t *)(v62 + 72);
  gameswf::String::resize((gameswf::String::Self *)&v238, 6);
  v63 = (gameswf::Self *)&v239;
  if ( v238 == -1 )
    v63 = v240;
  v64 = 0;
  gameswf::Strcpy_s(v63, (char *)&loc_6 + 1, (gameswf::Self *)"italic");
  v241 = -1;
  v242 = 127;
  v243 |= 1u;
  if ( *(uint8_t *)*a1 == 5 )
    v64 = *(uint32_t *)(*a1 + 4);
  v65 = gameswf::getStandardMemberID((gameswf::Self *)&v238);
  if ( v65 == -1 || G4_VCALL<uint8_t>(v64, 32, v65, v135) == 0 )
  {
    G4_VCALL<void>(v64, 48, &v238, v135);
    if ( v238 != -1 )
      return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v135);
  }
  else if ( v238 != -1 )
  {
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v135);
  }
  if ( (v243 & 1) == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v135);
  gameswf::free_internal(v240);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v135);
}


