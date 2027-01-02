#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_PlaceObject2.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_109d4c0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::executeState  (binary VA: 0x109c750)
// Original: gameswf::PlaceObject2::executeState
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::executeState(gameswf::PlaceObject2::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  return G4_VCALL<int>(self, 8, a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::getDepthIdOfReplaceOrAddTag  (binary VA: 0x109cbc0)
// Original: gameswf::PlaceObject2::getDepthIdOfReplaceOrAddTag
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::getDepthIdOfReplaceOrAddTag(gameswf::PlaceObject2::Self *self)
{
  char v1;
  int result;
  int v3;

  v1 = *((uint8_t *)self + 10);
  if ( v1 == 2 || (result = -1, v1 == 0) )
  {
    v3 = 0xFFFF;
    if ( *((uint16_t *)self + 10) == 4 )
      v3 = *((uint16_t *)self + 8);
    return v3 | (*((uint16_t *)self + 7) << 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::executeStateReverse  (binary VA: 0x109cc00)
// Original: gameswf::PlaceObject2::executeStateReverse
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::executeStateReverse(gameswf::PlaceObject2::Self *self, void * g4p_a2, char *a3)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  int result;
  int v4;
  float v5; // xmm0_4
  uint16_t v6;
  uint8_t v7;
  char *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;

  result = *((uint8_t *)self + 10);
  if ( (uint8_t)result == 1 )
  {
    v5 = 0.0;
    v6 = *((uint16_t *)self + 6);
    if ( v6 != 0 )
      v5 = (float)((float)((float)0 * 65536.0) + (float)v6) * 0.000015259022f;
    v7 = *((uint8_t *)self + 8);
    v8 = nullptr;
    if ( v7 != 0 )
      v8 = (char *)self + v7;
    v9 = *((uint32_t **)self + 7);
    v10 = *((uint32_t **)self + 6);
    if ( v9 == nullptr )
      v9 = (uint32_t *)(gameswf::Matrix::identity);
    if ( v10 == nullptr )
      v10 = (uint32_t *)(gameswf::CxForm::identity);
    return G4_VCALL<int>(a2, 192, *((uint16_t *)self + 7), v10, v9, v8, COERCE_FLOAT(LODWORD(v5)), *((uint16_t *)self + 9));
  }
  else if ( (uint8_t)result != 0 )
  {
    if ( (uint8_t)result == 2 )
    {
      v11 = G4_VCALL<int>(a2, 168, a3, *((uint16_t *)self + 7), -1);
      if ( v11 != 0 )
        return G4_VCALL<int>(v11, 12, a2);
      else
        return gameswf::logError(
                 (gameswf::Self *)"reverse REPLACE can't find previous replace or add tag(%d, %d)\n",
                 a3,
                 *((uint16_t *)self + 7));
    }
  }
  else
  {
    v4 = -1;
    if ( *((uint16_t *)self + 10) == 4 )
      v4 = *((uint16_t *)self + 8);
    return G4_VCALL<int>(a2, 204, *((uint16_t *)self + 7), v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::execute  (binary VA: 0x109d4c0)
// Original: gameswf::PlaceObject2::execute
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::execute(gameswf::PlaceObject2::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_109d4c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::read  (binary VA: 0x10a25e0)
// Original: gameswf::PlaceObject2::read
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::read(long double a1, __m128 a2, int **self, gameswf::Player::Self *a4, gameswf::Stream::Self *a5, int a6, int a7)
{
  int v7;
  int v8;
  char v9;
  int v10;
  int v11;
  int *v12;
  int v13;
  int v14;
  int v15;
  int *v16;
  int v17;
  int v18;
  int v19;
  uint8_t v20;
  void *v21;
  int v22;
  int v23;
  int v24;
  int *v25;
  int v26;
  uint8_t v27;
  int *v28;
  int v29;
  int v30;
  int v31;
  int *v32;
  int v33;
  uint8_t v34;
  uint32_t *v35;
  uint32_t *v36;
  uint8_t v37;
  int v38;
  void *v39;
  int v40;
  int v41;
  char *v42;
  char *v43;
  uint32_t *v44;
  unsigned int v45;
  const char *U32;
  const char *v47;
  int i;
  int v49;
  int v50;
  uint8_t v51;
  gameswf::Self **v52;
  gameswf::Self *v53;
  gameswf::Self *v54;
  gameswf::Self *v55;
  int *v56;
  int v57;
  int j;
  gameswf::MemBuf::Self *v59;
  bool v60;
  int v61;
  int v62;
  uint32_t *v63;
  int v64;
  gameswf::Self *v65;
  int v66;
  char v68;
  int v69;
  int v70;
  int v71;
  int v72;
  gameswf::Self *v73;
  int v74;
  uint32_t *v75;
  int v76;
  __m128 v77;
  int index;
  int v79;
  int v80;
  void *v81;
  uint8_t v82;
  gameswf::Matrix::Self *v83;
  int v84;
  int v85;
  uint8_t v86;
  gameswf::CxForm::Self *v87;
  int v88;
  gameswf::Self *v89;
  struct alignas(4) LocalScopeArray {
    int data;
    int size;
    int cap;
    int is_static;
  };
  struct alignas(4) LocalEffect {
    int blend_mode;
    gameswf::Self *filters_data;
    int filters_size;
    int filters_cap;
    int filters_is_static;
  };
  struct alignas(4) LocalString1 {
    uint8_t head[12];
    gameswf::Self *data;
    int16_t hash_lo;
    int16_t hash_hi_flags;
  };
  struct alignas(4) LocalString2 {
    uint8_t head[12];
    gameswf::Self *data;
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  gameswf::Self **v90;
  gameswf::Self **v91;
  gameswf::ASObject::Self *v92;
  int v93;
  int v94;
  char v95;
  bool v96;
  int16_t v97;
  int v98;
  int16_t v99;
  int16_t v100;
  uint16_t v101;
  bool v102;
  bool v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  bool v111;
  int v112;
  char v113;
  int Position;
  int UInt;
  int v116;
  int v117;
  int16_t U16;
  bool v119;
  int v120;
  int v121;
  unsigned int v122;
  int v123;
  gameswf::Self *v124;
  int v125;
  gameswf::hash<int, gameswf::CxForm::Self *, gameswf::fixed_size_hash<int>> *v126;
  int v127;
  gameswf::Matrix::Self *v128;
  gameswf::CxForm::Self *v129;
  int v130;
  int v131;
  gameswf::hash<int, gameswf::Matrix::Self *, gameswf::fixed_size_hash<int>> *v132;
  bool v133;
  int v134;
  int v135;
  int v136;
  int v137;
  uint16_t v138;
  int v139[4];
  int v140[4];
  gameswf::Matrix::Self *v141;
  int v142[4];
  gameswf::CxForm::Self *v143;
  int v144;
  int v145;
  int v146;
  gameswf::Matrix::Self *v147;
  int v148;
  gameswf::CxForm::Self *v149;
  int v150;
  unsigned int v151[4];
  LocalScopeArray scopeArr;
  LocalEffect effect;
  LocalString1 str1;
  LocalString2 str2;
  uint32_t v170[6];
  int cxform[8];

  memset(v170, 0, sizeof(v170));
  v170[0] = 1065353216;
  v170[4] = 1065353216;
  str1.hash_lo = -1;
  cxform[0] = 1065353216;
  cxform[2] = 1065353216;
  HIBYTE(str1.hash_hi_flags) = ((uint16_t)(str1.hash_hi_flags | 0x7F) >> 8) | 1;
  LOBYTE(str1.hash_hi_flags) = 127;
  str2.hash_lo = -1;
  cxform[4] = 1065353216;
  cxform[6] = 1065353216;
  cxform[1] = 0;
  cxform[3] = 0;
  cxform[5] = 0;
  cxform[7] = 0;
  effect.blend_mode = 0;
  effect.filters_data = nullptr;
  effect.filters_size = 0;
  effect.filters_cap = 0;
  effect.filters_is_static = 0;
  str1.head[0] = 1;
  str1.head[1] = 0;
  str2.head[0] = 1;
  str2.head[1] = 0;
  str2.hash_hi = 127;
  str2.flags_hi |= 1u;
  if ( a5 == (gameswf::Stream::Self *)&loc_4 )
  {
    v76 = 0;
    U16 = gameswf::Stream::readU16(a4);
    v138 = gameswf::Stream::readU16(a4);
    gameswf::Matrix::read(a2, (gameswf::Matrix::Self *)v170, a4);
    v150 = v138;
    v132 = (gameswf::hash<int, gameswf::Matrix::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 48);
    index = gameswf::hash_int_gameswf_Matrix_games_7fc502::find_index(
              (gameswf::hash<int, gameswf::Matrix::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 48),
              &v150);
    if ( index >= 0 )
      v76 = *(uint32_t *)(*(uint32_t *)(a7 + 48) + 16 * index + 20);
    v139[0] = v138;
    v126 = (gameswf::hash<int, gameswf::CxForm::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 44);
    v79 = gameswf::hash_int_gameswf_CxForm_games_02d26a::find_index(
            (gameswf::hash<int, gameswf::CxForm::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 44),
            v139);
    v121 = 0;
    if ( v79 >= 0 )
      v121 = *(uint32_t *)(*(uint32_t *)(a7 + 44) + 16 * v79 + 20);
    Position = gameswf::Stream::getPosition(a4);
    if ( Position < (int32_t)(gameswf::Stream::getTagEndPosition(a4)) )
      gameswf::CxForm::read_rgb(v77, (gameswf::CxForm::Self *)cxform, a4);
    v80 = gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(self + 19), 88);
    if ( v80 != 0 )
    {
      *(uint32_t *)(v80 + 24) = v121;
      *(uint32_t *)v80 = ((uint32_t)(uintptr_t)&off_208E768);
      v81 = (void *)(v80 + 32);
      *(uint16_t *)(v80 + 16) = U16;
      *(uint16_t *)(v80 + 14) = v138;
      *(uint8_t *)(v80 + 4) = 0;
      *(uint8_t *)(v80 + 5) = 0;
      *(uint8_t *)(v80 + 6) = 0;
      *(uint8_t *)(v80 + 8) = 0;
      *(uint8_t *)(v80 + 9) = 0;
      *(uint8_t *)(v80 + 10) = 0;
      *(uint8_t *)(v80 + 11) = 0;
      *(uint16_t *)(v80 + 12) = 0;
      *(uint16_t *)(v80 + 18) = 0;
      *(uint16_t *)(v80 + 20) = 4;
      *(uint32_t *)(v80 + 28) = v76;
      *(uint8_t *)(v80 + 7) = 32;
      v82 = 32;
      if ( v80 == -32 )
      {
LABEL_212:
        *(uint8_t *)(v80 + 6) = 56;
        if ( v80 != -56 )
        {
          *(uint32_t *)(v80 + 56) = cxform[0];
          *(uint32_t *)(v80 + 60) = cxform[1];
          *(uint32_t *)(v80 + 64) = cxform[2];
          *(uint32_t *)(v80 + 68) = cxform[3];
          *(uint32_t *)(v80 + 72) = cxform[4];
          *(uint32_t *)(v80 + 76) = cxform[5];
          *(uint32_t *)(v80 + 80) = cxform[6];
          *(uint32_t *)(v80 + 84) = cxform[7];
        }
        v83 = nullptr;
        if ( v82 != 0 )
          v83 = (gameswf::Matrix::Self *)(v80 + v82);
        v93 = v80;
        v141 = v83;
        v140[0] = v138;
        v84 = gameswf::hash_int_gameswf_Matrix_games_7fc502::find_index(v132, v140);
        v85 = v93;
        if ( v84 < 0 )
        {
          gameswf::hash_int_gameswf_Matrix_games_7fc502::add(v132, v140, &v141);
          v85 = v93;
        }
        else
        {
          *(uint32_t *)(*(uint32_t *)(a7 + 48) + 16 * v84 + 20) = (uint32_t)(uintptr_t)(v83);
        }
        v86 = *(uint8_t *)(v85 + 6);
        v87 = nullptr;
        if ( v86 != 0 )
          v87 = (gameswf::CxForm::Self *)(v85 + v86);
        v142[0] = v138;
        v94 = v85;
        v143 = v87;
        v88 = gameswf::hash_int_gameswf_CxForm_games_02d26a::find_index(v126, v142);
        if ( v88 < 0 )
        {
          gameswf::hash_int_gameswf_CxForm_games_02d26a::add(v126, v142, &v143);
          v68 = str2.head[0];
          v120 = v94;
        }
        else
        {
          v120 = v94;
          *(uint32_t *)(*(uint32_t *)(a7 + 44) + 16 * v88 + 20) = (uint32_t)(uintptr_t)(v87);
          v68 = str2.head[0];
        }
        goto LABEL_163;
      }
    }
    else
    {
      *(volatile uint16_t *)&dword_14 = 4;
      word_10 = U16;
      *(uint16_t *)&byte_9[5] = v138;
      dword_1C = v76;
      *((uint8_t *)&loc_6 + 1) = 32;
      dword_18 = v121;
      v81 = &dword_20;
    }
    std::memcpy(v81, v170, 24);
    v82 = *(uint8_t *)(v80 + 7);
    goto LABEL_212;
  }
  if ( a5 != (gameswf::Stream::Self *)((char *)&dword_44 + 2) )
  {
    v120 = 0;
    if ( a5 != (gameswf::Stream::Self *)((char *)&dword_18 + 2) )
    {
LABEL_164:
      if ( str1.head[0] != 0xFF )
        goto LABEL_165;
      goto LABEL_148;
    }
  }
  gameswf::Stream::align(a4);
  v103 = gameswf::Stream::readUInt(a4, 1) != 0;
  UInt = gameswf::Stream::readUInt(a4, 1);
  v112 = gameswf::Stream::readUInt(a4, 1);
  v108 = gameswf::Stream::readUInt(a4, 1);
  v106 = gameswf::Stream::readUInt(a4, 1);
  v7 = gameswf::Stream::readUInt(a4, 1);
  v102 = gameswf::Stream::readUInt(a4, 1) != 0;
  v96 = gameswf::Stream::readUInt(a4, 1) != 0;
  if ( a5 == (gameswf::Stream::Self *)((char *)&dword_44 + 2) )
  {
    gameswf::Stream::readUInt(a4, 3);
    gameswf::Stream::readUInt(a4, 1);
    v8 = gameswf::Stream::readUInt(a4, 1);
    v111 = gameswf::Stream::readUInt(a4, 1) != 0;
    v119 = gameswf::Stream::readUInt(a4, 1) != 0;
    v133 = gameswf::Stream::readUInt(a4, 1) != 0;
    v101 = gameswf::Stream::readU16(a4);
    if ( v8 != 0 )
    {
      v8 = 4;
      gameswf::Stream::readString(a4, (gameswf::String::Self *)&str2);
      v127 = 4;
      v98 = 0;
    }
    else
    {
      v127 = 0;
      v98 = -1;
    }
  }
  else
  {
    v8 = 0;
    v101 = gameswf::Stream::readU16(a4);
    v127 = 0;
    v111 = false;
    v133 = false;
    v119 = false;
    v98 = -1;
  }
  v97 = 0;
  if ( v102 )
    v97 = gameswf::Stream::readU16(a4);
  v105 = -1;
  if ( v7 != 0 )
  {
    gameswf::Matrix::read(a2, (gameswf::Matrix::Self *)v170, a4);
    v105 = v8;
    v127 += 24;
    v8 = v127;
  }
  v104 = -1;
  if ( v106 != 0 )
  {
    gameswf::CxForm::read_rgba(a2, (gameswf::CxForm::Self *)cxform, a4);
    v104 = v8;
    v127 += 32;
    v8 = v127;
  }
  v99 = 0;
  if ( v108 != 0 )
    v99 = gameswf::Stream::readU16(a4);
  v109 = -1;
  if ( v112 != 0 )
  {
    gameswf::Stream::readString(a4, (gameswf::String::Self *)&str1);
    v109 = v8;
    v127 += 4;
    v8 = v127;
  }
  v100 = 0;
  if ( UInt != 0 )
    v100 = gameswf::Stream::readU16(a4);
  if ( v133 || (v9 = v8, v107 = -1, v119) )
  {
    v107 = v8;
    v9 = v127 + 20;
    v127 += 20;
  }
  v95 = -1;
  if ( !v103 )
  {
    if ( !v133 )
      goto LABEL_21;
LABEL_157:
    gameswf::readFilterList(a1,g4_m128_raw(G4_BITCAST<__m128i>(a2)), a4, (gameswf::Stream::Self *)&effect);
    if ( !v119 )
      goto LABEL_22;
    goto LABEL_158;
  }
  v127 += 16;
  v95 = v9;
  if ( v133 )
    goto LABEL_157;
LABEL_21:
  if ( v119 )
LABEL_158:
    effect.blend_mode = (uint8_t)gameswf::Stream::readU8(a4);
LABEL_22:
  v144 = v101;
  v10 = *(uint32_t *)(a7 + 48);
  if ( v10 == 0 )
    goto LABEL_155;
  v11 = (65599 * (BYTE1(v144) + 65599 * (BYTE2(v144) + 65599 * (HIBYTE(v144) + 352988219))) + (uint8_t)v144)
      & *(uint32_t *)(v10 + 4);
  v12 = (int *)(v10 + 16 * v11 + 8);
  if ( *v12 == -2 )
    goto LABEL_155;
  v13 = *(uint32_t *)(v10 + 16 * v11 + 12);
  v116 = 0;
  if ( v11 == (v13 & *(uint32_t *)(v10 + 4)) )
  {
    while ( 65599 * (BYTE1(v144) + 65599 * (BYTE2(v144) + 65599 * (HIBYTE(v144) + 352988219))) + (uint8_t)v144 != v13
         || v101 != v12[2] )
    {
      v11 = *v12;
      if ( *v12 == -1 )
        goto LABEL_155;
      v12 = (int *)(v10 + 16 * v11 + 8);
      v13 = *(uint32_t *)(v10 + 16 * v11 + 12);
    }
    if ( v11 < 0 )
LABEL_155:
      v116 = 0;
    else
      v116 = *(uint32_t *)(v10 + 16 * v11 + 20);
  }
  v145 = v101;
  v14 = *(uint32_t *)(a7 + 44);
  if ( v14 == 0 )
    goto LABEL_154;
  v15 = (65599
       * (BYTE1(v145) + 65599 * (BYTE2(v145) + 0xFFFF * (HIBYTE(v145) + 352988219) + ((HIBYTE(v145) + 352988219) << 6)))
       + (uint8_t)v145)
      & *(uint32_t *)(v14 + 4);
  v16 = (int *)(v14 + 16 * v15 + 8);
  if ( *v16 == -2 )
    goto LABEL_154;
  v17 = *(uint32_t *)(v14 + 16 * v15 + 12);
  v18 = 0;
  if ( v15 == (v17 & *(uint32_t *)(v14 + 4)) )
  {
    while ( 65599
          * (BYTE1(v145)
           + 65599 * (BYTE2(v145) + 0xFFFF * (HIBYTE(v145) + 352988219) + ((HIBYTE(v145) + 352988219) << 6)))
          + (uint8_t)v145 != v17
         || v101 != v16[2] )
    {
      v15 = *v16;
      if ( *v16 == -1 )
        goto LABEL_154;
      v16 = (int *)(v14 + 16 * v15 + 8);
      v17 = *(uint32_t *)(v14 + 16 * v15 + 12);
    }
    if ( v15 < 0 )
LABEL_154:
      v18 = 0;
    else
      v18 = *(uint32_t *)(v14 + 16 * v15 + 20);
  }
  v19 = gameswf::PermanentAllocator::allocate((gameswf::PermanentAllocator::Self *)(self + 19), v127 + 32);
  v120 = v19;
  if ( v19 != 0 )
  {
    *(uint32_t *)v19 = ((uint32_t)(uintptr_t)&off_208E768);
    *(uint8_t *)(v19 + 4) = 0;
    *(uint8_t *)(v19 + 5) = 0;
    *(uint8_t *)(v19 + 6) = 0;
    *(uint8_t *)(v19 + 7) = 0;
    *(uint8_t *)(v19 + 8) = 0;
    *(uint8_t *)(v19 + 9) = 0;
    *(uint8_t *)(v19 + 10) = 0;
    *(uint8_t *)(v19 + 11) = 0;
    *(uint16_t *)(v19 + 12) = 0;
    *(uint16_t *)(v19 + 14) = 0;
    *(uint16_t *)(v19 + 16) = 0;
    *(uint16_t *)(v19 + 18) = 0;
    *(uint16_t *)(v19 + 20) = 0;
    *(uint32_t *)(v19 + 24) = 0;
    *(uint32_t *)(v19 + 28) = 0;
  }
  *(uint16_t *)(v19 + 20) = (uint16_t)(uintptr_t)(a5);
  *(uint8_t *)(v19 + 11) = v111;
  *(uint16_t *)(v19 + 16) = v97;
  *(uint32_t *)(v19 + 24) = v18;
  *(uint16_t *)(v19 + 14) = v101;
  *(uint32_t *)(v19 + 28) = v116;
  *(uint16_t *)(v19 + 18) = v100;
  *(uint16_t *)(v19 + 12) = v99;
  if ( v105 != -1 )
  {
    v20 = v105 + 32;
    *(uint8_t *)(v19 + 7) = v105 + 32;
    v21 = (void *)(v19 + (uint8_t)(v105 + 32));
    if ( v21 != nullptr )
    {
      std::memcpy(v21, v170, 24);
      v20 = *(uint8_t *)(v120 + 7);
    }
    v128 = nullptr;
    if ( v20 != 0 )
      v128 = (gameswf::Matrix::Self *)(v120 + v20);
    v147 = v128;
    v146 = v101;
    v22 = *(uint32_t *)(a7 + 48);
    if ( v22 == 0 )
      goto LABEL_182;
    v23 = *(uint32_t *)(v22 + 4);
    v24 = v23
        & (65599
         * (((((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146)) << 6)
          + 0xFFFF * (((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146))
          + BYTE1(v146))
         + (uint8_t)v146);
    v25 = (int *)(v22 + 16 * v24 + 8);
    if ( *v25 == -2 )
      goto LABEL_182;
    v26 = *(uint32_t *)(v22
                    + 16
                    * (v23
                     & (65599
                      * (((((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146)) << 6)
                       + 0xFFFF
                       * (((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146))
                       + BYTE1(v146))
                      + (uint8_t)v146))
                    + 12);
    if ( v24 != (v26 & *(uint32_t *)(v22 + 4)) )
      goto LABEL_182;
    while ( 65599
          * (((((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146)) << 6)
           + 0xFFFF * (((HIBYTE(v146) + 352988219) << 6) + 0xFFFF * (HIBYTE(v146) + 352988219) + BYTE2(v146))
           + BYTE1(v146))
          + (uint8_t)v146 != v26
         || v101 != v25[2] )
    {
      v24 = *v25;
      if ( *v25 == -1 )
        goto LABEL_182;
      v25 = (int *)(v22 + 16 * v24 + 8);
      v26 = *(uint32_t *)(v22 + 16 * v24 + 12);
    }
    if ( v24 >= 0 )
      *(uint32_t *)(v22 + 16 * v24 + 20) = (uint32_t)(uintptr_t)(v128);
    else
LABEL_182:
      gameswf::hash_int_gameswf_Matrix_games_7fc502::add(
        (gameswf::hash<int, gameswf::Matrix::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 48),
        &v146,
        &v147);
  }
  if ( v104 != -1 )
  {
    v27 = v104 + 32;
    *(uint8_t *)(v120 + 6) = v104 + 32;
    v28 = (int *)(v120 + (uint8_t)(v104 + 32));
    if ( v28 != nullptr )
    {
      *v28 = cxform[0];
      v28[1] = cxform[1];
      v28[2] = cxform[2];
      v28[3] = cxform[3];
      v28[4] = cxform[4];
      v28[5] = cxform[5];
      v28[6] = cxform[6];
      v28[7] = cxform[7];
      v27 = *(uint8_t *)(v120 + 6);
    }
    v129 = nullptr;
    if ( v27 != 0 )
      v129 = (gameswf::CxForm::Self *)(v120 + v27);
    v149 = v129;
    v148 = v101;
    v29 = *(uint32_t *)(a7 + 44);
    if ( v29 == 0 )
      goto LABEL_183;
    v30 = *(uint32_t *)(v29 + 4);
    v31 = v30
        & (65599
         * (((((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148)) << 6)
          + 0xFFFF * (((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148))
          + BYTE1(v148))
         + (uint8_t)v148);
    v32 = (int *)(v29 + 16 * v31 + 8);
    if ( *v32 == -2 )
      goto LABEL_183;
    v33 = *(uint32_t *)(v29
                    + 16
                    * (v30
                     & (65599
                      * (((((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148)) << 6)
                       + 0xFFFF
                       * (((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148))
                       + BYTE1(v148))
                      + (uint8_t)v148))
                    + 12);
    if ( v31 != (v33 & *(uint32_t *)(v29 + 4)) )
      goto LABEL_183;
    while ( 65599
          * (((((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148)) << 6)
           + 0xFFFF * (((HIBYTE(v148) + 352988219) << 6) + 0xFFFF * (HIBYTE(v148) + 352988219) + BYTE2(v148))
           + BYTE1(v148))
          + (uint8_t)v148 != v33
         || v101 != v32[2] )
    {
      v31 = *v32;
      if ( *v32 == -1 )
        goto LABEL_183;
      v32 = (int *)(v29 + 16 * v31 + 8);
      v33 = *(uint32_t *)(v29 + 16 * v31 + 12);
    }
    if ( v31 < 0 )
    {
LABEL_183:
      gameswf::hash_int_gameswf_CxForm_games_02d26a::add(
        (gameswf::hash<int, gameswf::CxForm::Self *, gameswf::fixed_size_hash<int>> *)(a7 + 44),
        &v148,
        &v149);
      if ( v98 != 0 )
        goto LABEL_76;
      goto LABEL_75;
    }
    *(uint32_t *)(v29 + 16 * v31 + 20) = (uint32_t)(uintptr_t)(v129);
  }
  if ( v98 == 0 )
  {
LABEL_75:
    *(uint8_t *)(v120 + 4) = 32;
    *(uint32_t *)(v120 + 32) = (uint32_t)(uintptr_t)(gameswf::PermanentStringCache::get(self + 12, (const gameswf::String::Self *)&str2));
  }
LABEL_76:
  if ( v109 != -1 )
  {
    *(uint8_t *)(v120 + 5) = v109 + 32;
    *(uint32_t *)((uint8_t)(v109 + 32) + v120) = (uint32_t)(uintptr_t)(gameswf::PermanentStringCache::get(
                                                         self + 12,
                                                         (const gameswf::String::Self *)&str1));
  }
  if ( v107 != -1 )
  {
    v34 = v107 + 32;
    *(uint8_t *)(v120 + 8) = v107 + 32;
    v35 = (uint32_t *)(v120 + (uint8_t)(v107 + 32));
    if ( v35 != nullptr )
    {
      v35[2] = 0;
      *v35 = 0;
      v35[1] = 0;
      v35[3] = 0;
      v35[4] = 0;
      v34 = *(uint8_t *)(v120 + 8);
    }
    v36 = nullptr;
    if ( v34 != 0 )
      v36 = (uint32_t *)(v120 + v34);
    v130 = 0;
    *v36 = effect.blend_mode;
    v37 = *(uint8_t *)(v120 + 8);
    if ( v37 != 0 )
      v130 = v120 + v37;
    v123 = effect.filters_size;
    v134 = *(uint32_t *)(v130 + 8);
    if ( effect.filters_size != 0 )
    {
      v70 = *(uint32_t *)(v130 + 12);
      if ( effect.filters_size > v70 && *(uint32_t *)(v130 + 16) == 0 )
      {
        v71 = effect.filters_size + (effect.filters_size >> 1);
        *(uint32_t *)(v130 + 12) = v71;
        if ( v71 != 0 )
        {
          v89 = *(gameswf::Self **)(v130 + 4);
          if ( v89 != nullptr )
            *(uint32_t *)(v130 + 4) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v89, 96 * v71, 96 * v70));
          else
            *(uint32_t *)(v130 + 4) = gameswf::malloc_internal(96 * v71);
        }
        else
        {
          if ( *(uint32_t *)(v130 + 4) != 0 )
            gameswf::free_internal(*(gameswf::Self **)(v130 + 4));
          *(uint32_t *)(v130 + 4) = 0;
        }
      }
    }
    if ( v123 > v134 )
    {
      v38 = 96 * v134;
      do
      {
        v39 = (void *)(*(uint32_t *)(v130 + 4) + v38);
        if ( v39 != nullptr )
          memset(v39, 0, 0x60u);
        ++v134;
        v38 += 96;
      }
      while ( v134 != v123 );
    }
    *(uint32_t *)(v130 + 8) = v123;
    if ( v123 > 0 )
    {
      v40 = 0;
      v41 = 0;
      do
      {
        ++v41;
        v42 = (char *)(v40 + *(uint32_t *)(v130 + 4));
        v43 = (char *)effect.filters_data + v40;
        v40 += 96;
        std::memcpy(v42, v43, 96);
      }
      while ( v41 < (int32_t)*(uint32_t *)(v130 + 8) );
    }
  }
  if ( v103 )
  {
    *(uint8_t *)(v120 + 9) = v95 + 32;
    if ( v95 != -32 )
    {
      v44 = (uint32_t *)(v120 + (uint8_t)(v95 + 32));
      if ( v44 != nullptr )
      {
        *v44 = 0;
        v44[1] = 0;
        v44[2] = 0;
        v44[3] = 0;
      }
    }
    gameswf::Stream::readU16(a4);
    if ( a6 > 5 )
      gameswf::Stream::readU32(a4);
    else
      gameswf::Stream::readU16(a4);
    while ( 1 )
    {
      gameswf::Stream::align(a4);
      v45 = gameswf::Stream::getPosition(a4);
      v122 = a6 <= 5 ? (uint16_t)gameswf::Stream::readU16(a4) : gameswf::Stream::readU32(a4);
      if ( v122 == 0 )
        break;
      U32 = (const char *)gameswf::Stream::readU32(a4);
      v47 = U32;
      v113 = 0;
      if ( (v122 & 0x20000) != 0 )
      {
        v47 = U32 - 1;
        v113 = gameswf::Stream::readU8(a4);
      }
      gameswf::ActionBuffer::Construct((gameswf::ActionBuffer::Self *)v151);
      gameswf::ActionBuffer::read((gameswf::MemBuf::Self ***)v151, a4);
      v151[2] = v45;
      if ( v47 != *(const char **)v151[0] )
      {
        gameswf::logError((gameswf::Self *)"swf_event::read(), event_length = %d, but read %d\n", v47, *(uint32_t *)v151[0]);
        gameswf::ActionBuffer::Destroy((gameswf::ActionBuffer::Self *)v151);
        break;
      }
      if ( byte_20E4F50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20E4F50) != 0 )
      {
        dword_20E4F60[0] = 10;
        dword_20E4F64[0] = 0;
        byte_20E4F68 = 12;
        byte_20E4F69 = 0;
        word_20E4F6A = 0;
        dword_20E4F6C = 0;
        byte_20E4F70 = 11;
        byte_20E4F71 = 0;
        word_20E4F72 = 0;
        dword_20E4F74 = 0;
        byte_20E4F78 = 15;
        byte_20E4F79 = 0;
        word_20E4F7A = 0;
        dword_20E4F7C = 0;
        byte_20E4F80 = 13;
        byte_20E4F81 = 0;
        word_20E4F82 = 0;
        dword_20E4F84 = 0;
        byte_20E4F88 = 14;
        byte_20E4F89 = 0;
        word_20E4F8A = 0;
        dword_20E4F8C = 0;
        byte_20E4F90 = 16;
        byte_20E4F91 = 0;
        word_20E4F92 = 0;
        dword_20E4F94 = 0;
        byte_20E4F98 = 17;
        byte_20E4F99 = 0;
        word_20E4F9A = 0;
        dword_20E4F9C = 0;
        byte_20E4FA0 = 18;
        byte_20E4FA1 = 0;
        word_20E4FA2 = 0;
        dword_20E4FA4 = 0;
        byte_20E4FA8 = 9;
        byte_20E4FA9 = 0;
        word_20E4FAA = 0;
        dword_20E4FAC = 0;
        byte_20E4FB0 = 1;
        byte_20E4FB1 = 0;
        word_20E4FB2 = 0;
        dword_20E4FB4 = 0;
        byte_20E4FB8 = 2;
        byte_20E4FB9 = 0;
        word_20E4FBA = 0;
        dword_20E4FBC = 0;
        byte_20E4FC0 = 3;
        byte_20E4FC1 = 0;
        word_20E4FC2 = 0;
        dword_20E4FC4 = 0;
        byte_20E4FC8 = 4;
        byte_20E4FC9 = 0;
        word_20E4FCA = 0;
        dword_20E4FCC = 0;
        byte_20E4FD0 = 5;
        byte_20E4FD1 = 0;
        word_20E4FD2 = 0;
        dword_20E4FD4 = 0;
        byte_20E4FD8 = 6;
        byte_20E4FD9 = 0;
        word_20E4FDA = 0;
        dword_20E4FDC = 0;
        byte_20E4FE0 = 7;
        byte_20E4FE1 = 0;
        word_20E4FE2 = 0;
        dword_20E4FE4 = 0;
        byte_20E4FE8 = 8;
        byte_20E4FE9 = 17;
        word_20E4FEA = 0;
        dword_20E4FEC = 0;
        byte_20E4FF0 = 19;
        byte_20E4FF1 = 0;
        word_20E4FF2 = 0;
        dword_20E4FF4 = 0;
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20E4F50);
      }
      if ( v122 > 0x80000 )
        gameswf::logError(
          (gameswf::Self *)"swf_event::read() -- unknown event type received, flags = 0x%x\n",
          (const char *)v122);
      v131 = 1;
      for ( i = 0; i != 19; ++i )
      {
        while ( 1 )
        {
          if ( (v122 & v131) != 0 )
          {
            v49 = opNew(0x14u);
            *(uint8_t *)v49 = 0;
            *(uint8_t *)(v49 + 1) = 0;
            *(uint16_t *)(v49 + 2) = 0;
            *(uint32_t *)(v49 + 4) = 0;
            *(uint8_t *)(v49 + 8) = 0;
            *(uint8_t *)(v49 + 9) = 0;
            v50 = dword_20E4F64[2 * i];
            v110 = v49;
            *(uint32_t *)v49 = dword_20E4F60[2 * i];
            *(uint32_t *)(v49 + 4) = v50;
            if ( i == 17 )
              *(uint8_t *)(v49 + 1) = v113;
            scopeArr.data = 0;
            scopeArr.size = 0;
            scopeArr.cap = 0;
            scopeArr.is_static = 0;
            v92 = (gameswf::ASObject::Self *)opNew(0x6Cu);
            gameswf::ASScriptFunction::Construct(
              v92,
              (gameswf::Player::Self *)self,
              (gameswf::MemBuf::Self **)v151,
              0,
              &scopeArr.data);
            *((uint32_t *)v92 + 18) = *(uint32_t *)v151[0];
            gameswf::ASValue::setObject((gameswf::ASValue::Self *)(v110 + 8), v92);
            v51 = *(uint8_t *)(v120 + 9);
            v52 = nullptr;
            if ( v51 != 0 )
              v52 = (gameswf::Self **)(v51 + v120);
            v124 = v52[1];
            v135 = (int)(uintptr_t)(v124) + 1;
            v53 = v52[2];
            if ( (int)(uintptr_t)((char *)v124 + 1) <= (int)(uintptr_t)(v53) || v52[3] != nullptr )
            {
              v54 = *v52;
              v55 = v52[1];
            }
            else
            {
              v72 = (v135 >> 1) + v135;
              v60 = v72 == 0;
              v117 = v72;
              v52[2] = (gameswf::Self *)v72;
              v73 = *v52;
              if ( v60 )
              {
                if ( v73 != nullptr )
                {
                  v90 = v52;
                  gameswf::free_internal(v73);
                  v52 = v90;
                  v124 = v90[1];
                }
                *v52 = nullptr;
                v54 = nullptr;
                v55 = v124;
              }
              else
              {
                v91 = v52;
                v54 = v73 != nullptr
                    ? (gameswf::Self *)gameswf::realloc_internal(v73, 4 * v117, 4 * (uint32_t)(uintptr_t)(v53))
                    : (gameswf::Self *)gameswf::malloc_internal(4 * v117);
                v52 = v91;
                v55 = v91[1];
                *v91 = v54;
              }
            }
            v56 = (int *)((char *)v54 + 4 * (uint32_t)(uintptr_t)(v55));
            if ( v56 != nullptr )
              *v56 = v110;
            v52[1] = (gameswf::Self *)v135;
            v57 = scopeArr.size;
            if ( scopeArr.size <= 0 )
            {
              if ( scopeArr.size < 0 )
              {
                v74 = 8 * scopeArr.size;
                do
                {
                  v75 = (uint32_t *)(v74 + scopeArr.data);
                  if ( v74 + scopeArr.data != 0 )
                  {
                    *v75 = 0;
                    v75[1] = 0;
                  }
                  v74 += 8;
                  ++v57;
                }
                while ( v57 != 0 );
              }
            }
            else
            {
              v125 = i;
              v136 = scopeArr.size;
              for ( j = 0; j != v136; ++j )
              {
                if ( *(uint32_t *)(scopeArr.data + 8 * j) != 0 )
                  gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)(scopeArr.data + 8 * j));
              }
              i = v125;
            }
            scopeArr.size = 0;
            if ( scopeArr.is_static == 0 )
              break;
          }
          ++i;
          v131 *= 2;
          if ( i == 19 )
            goto LABEL_130;
        }
        scopeArr.cap = 0;
        if ( scopeArr.data != 0 )
          gameswf::free_internal((gameswf::Self *)scopeArr.data);
        scopeArr.data = 0;
        v131 *= 2;
      }
LABEL_130:
      v59 = (gameswf::MemBuf::Self *)v151[0];
      if ( v151[0] != 0 )
      {
        v60 = (*(uint32_t *)(v151[0] + 16))-- == 1;
        if ( v60 )
        {
          v61 = *((uint32_t *)v59 + 6);
          if ( v61 < 0 )
          {
            v62 = 4 * v61;
            do
            {
              v63 = (uint32_t *)(*((uint32_t *)v59 + 5) + v62);
              if ( v63 != nullptr )
                *v63 = 0;
              v62 += 4;
              ++v61;
            }
            while ( v61 != 0 );
          }
          v64 = *((uint32_t *)v59 + 8);
          *((uint32_t *)v59 + 6) = 0;
          if ( v64 == 0 )
          {
            v65 = *((gameswf::Self **)v59 + 5);
            *((uint32_t *)v59 + 7) = 0;
            if ( v65 != nullptr )
              gameswf::free_internal(v65);
            *((uint32_t *)v59 + 5) = 0;
          }
          gameswf::MemBuf::Destroy(v59);
          gameswf::free_internal(v59);
        }
      }
    }
  }
  if ( v102 )
  {
    if ( v96 )
    {
      *(uint8_t *)(v120 + 10) = 2;
      if ( str2.head[0] != 0xFF )
        goto LABEL_164;
      goto LABEL_146;
    }
    *(uint8_t *)(v120 + 10) = 0;
  }
  else if ( v96 )
  {
    *(uint8_t *)(v120 + 10) = 1;
    v68 = str2.head[0];
LABEL_163:
    if ( v68 != -1 )
      goto LABEL_164;
LABEL_146:
    if ( (str2.flags_hi & 1) == 0 )
      goto LABEL_164;
    gameswf::free_internal(str2.data);
    if ( str1.head[0] == 0xFF )
    {
LABEL_148:
      if ( (str1.hash_hi_flags & 0x100) != 0 )
      {
        gameswf::free_internal(str1.data);
        v66 = effect.filters_size;
        v137 = effect.filters_size;
        if ( effect.filters_size >= 0 )
          goto LABEL_150;
        goto LABEL_166;
      }
    }
LABEL_165:
    v66 = effect.filters_size;
    v137 = effect.filters_size;
    if ( effect.filters_size < 0 )
    {
LABEL_166:
      v69 = 96 * v66;
      do
      {
        if ( (gameswf::Self *)((char *)effect.filters_data + v69) != nullptr )
          memset((char *)effect.filters_data + v69, 0, 0x60u);
        v69 += 96;
        ++v137;
      }
      while ( v137 != 0 );
    }
LABEL_150:
    effect.filters_size = 0;
    if ( effect.filters_is_static == 0 )
    {
      effect.filters_cap = 0;
      if ( effect.filters_data != nullptr )
        gameswf::free_internal(effect.filters_data);
    }
    return v120;
  }
  v68 = str2.head[0];
  goto LABEL_163;
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::getDepth  (binary VA: 0x10a40f0)
// Original: gameswf::PlaceObject2::getDepth
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::getDepth(gameswf::PlaceObject2::Self *self)
{
  return *((uint16_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::isPlaceTag  (binary VA: 0x10a4100)
// Original: gameswf::PlaceObject2::isPlaceTag
// ----------------------------------------------------------------------------
int gameswf::PlaceObject2::isPlaceTag()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::Destroy  (binary VA: 0x10a4720)
// Original: gameswf::PlaceObject2::~PlaceObject2
// ----------------------------------------------------------------------------
void gameswf::PlaceObject2::Destroy(gameswf::PlaceObject2::Self *self)
{
  uint8_t v1;
  int v2;
  int v3;
  void *v4;
  uint8_t v5;
  int v6;
  int v7;
  void *v8;
  int v9;
  gameswf::Self *v10;
  uint8_t v11;
  gameswf::Self **v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  int v16;
  uint32_t *v17;
  gameswf::Self *v18;
  gameswf::Self *v19;
  bool v20;
  gameswf::Self *v21;
  char *v22;
  uint32_t *v23;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E768);
  v1 = *((uint8_t *)self + 8);
  if ( v1 != 0 )
  {
    v22 = (char *)self + v1;
    v2 = *((uint32_t *)v22 + 2);
    if ( v2 < 0 )
    {
      v3 = 96 * v2;
      do
      {
        v4 = (void *)(*((uint32_t *)v22 + 1) + v3);
        if ( v4 != nullptr )
          memset(v4, 0, 0x60u);
        v3 += 96;
        ++v2;
      }
      while ( v2 != 0 );
    }
    v23 = nullptr;
    *(uint32_t *)((char *)self + v1 + 8) = 0;
    v5 = *((uint8_t *)self + 8);
    if ( v5 != 0 )
      v23 = (uint32_t *)((char *)self + v5);
    v6 = v23[2];
    if ( v6 < 0 )
    {
      v7 = 96 * v6;
      do
      {
        v8 = (void *)(v23[1] + v7);
        if ( v8 != nullptr )
          memset(v8, 0, 0x60u);
        v7 += 96;
        ++v6;
      }
      while ( v6 != 0 );
    }
    v9 = v23[4];
    v23[2] = 0;
    if ( v9 == 0 )
    {
      v10 = (gameswf::Self *)v23[1];
      v23[3] = 0;
      if ( v10 != nullptr )
        gameswf::free_internal(v10);
      v23[1] = 0;
    }
  }
  v11 = *((uint8_t *)self + 9);
  if ( v11 != 0 )
  {
    v12 = (gameswf::Self **)((char *)self + v11);
    v13 = (int)(uintptr_t)(v12[1]);
    if ( v13 > 0 )
    {
      v14 = nullptr;
      v21 = v12[1];
      do
      {
        v15 = *((uint32_t *)*v12 + (uint32_t)(uintptr_t)(v14));
        if ( v15 != 0 )
        {
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v15 + 8));
          gameswf::free_internal((gameswf::Self *)v15);
        }
        v14 = (gameswf::Self *)((char *)v14 + 1);
      }
      while ( v14 != v21 );
      v13 = (int)(uintptr_t)(v12[1]);
    }
    if ( v13 < 0 )
    {
      v16 = 4 * v13;
      do
      {
        v17 = (uint32_t *)((char *)*v12 + v16);
        if ( v17 != nullptr )
          *v17 = 0;
        v16 += 4;
        ++v13;
      }
      while ( v13 != 0 );
    }
    v18 = v12[3];
    v12[1] = nullptr;
    if ( v18 == nullptr )
    {
      v19 = *v12;
      v20 = *v12 == nullptr;
      v12[2] = nullptr;
      if ( !v20 )
        gameswf::free_internal(v19);
      *v12 = nullptr;
    }
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E088);
}

// ----------------------------------------------------------------------------
// Function: gameswf::PlaceObject2::Destroy_ea10a4920  (binary VA: 0x10a4920)
// Original: gameswf::PlaceObject2::~PlaceObject2
// ----------------------------------------------------------------------------
void gameswf::PlaceObject2::Destroy_ea10a4920(gameswf::PlaceObject2::Self *self)
{
  gameswf::PlaceObject2::Destroy(self);
  opDelete(self);
}


