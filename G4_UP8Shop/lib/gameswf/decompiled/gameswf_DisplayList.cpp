#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_DisplayList.h"
extern "C" void g4r_108e920(void);















// recovered bodies (sources/Recovered)
extern "C" void g4r_108dec0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_108e2f0(void);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::find_display_index  (binary VA: 0x108dc00)
// Original: gameswf::DisplayList::find_display_index
// ----------------------------------------------------------------------------
int gameswf::DisplayList::find_display_index(gameswf::DisplayList::Self *self, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v9 = *((uint32_t *)self + 1);
  result = 0;
  if ( v9 != 0 )
  {
    v3 = v9 >> 1;
    v4 = *(uint32_t *)self;
    for ( result = v9 >> 1; ; result -= v3 )
    {
      while ( 1 )
      {
        v3 >>= 1;
        if ( v3 <= 0 )
          v3 = 1;
        v5 = *(uint16_t *)(*(uint32_t *)(v4 + 4 * result) + 140);
        if ( v5 >= a2 )
          break;
        if ( v9 - 1 == result )
          return *((uint32_t *)self + 1);
        result += v3;
      }
      if ( v5 <= a2 )
        break;
      if ( result == 0 || a2 > *(uint16_t *)(*(uint32_t *)(v4 + 4 * result - 4) + 140) )
        return result;
    }
    if ( result != 0 )
    {
      v6 = result - 1;
      if ( a2 <= *(uint16_t *)(*(uint32_t *)(v4 + 4 * (result - 1)) + 140) )
      {
        v7 = 4 * result - 8;
        while ( 1 )
        {
          result = v6;
          if ( v6 == 0 )
            break;
          v8 = *(uint32_t *)(v4 + v7);
          v7 -= 4;
          if ( a2 > *(uint16_t *)(v8 + 140) )
            break;
          --v6;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::get_display_index  (binary VA: 0x108dce0)
// Original: gameswf::DisplayList::get_display_index
// ----------------------------------------------------------------------------
int gameswf::DisplayList::get_display_index(gameswf::DisplayList::Self *self, int a2)
{
  int result;

  result = gameswf::DisplayList::find_display_index(self, a2);
  if ( result >= (int32_t)(*((uint32_t *)self + 1)) )
    return -1;
  if ( *(uint16_t *)(*(uint32_t *)(*(uint32_t *)self + 4 * result) + 140) != a2 )
    return -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::getCharacterAtDepth  (binary VA: 0x108dd50)
// Original: gameswf::DisplayList::getCharacterAtDepth
// ----------------------------------------------------------------------------
int gameswf::DisplayList::getCharacterAtDepth(gameswf::DisplayList::Self *self, int a2)
{
  int display_index;
  int v3;

  display_index = gameswf::DisplayList::get_display_index(self, a2);
  v3 = 0;
  if ( display_index != -1 )
    return *(uint32_t *)(*(uint32_t *)self + 4 * display_index);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::getCharacterByName  (binary VA: 0x108dda0)
// Original: gameswf::DisplayList::getCharacterByName
// ----------------------------------------------------------------------------
int gameswf::DisplayList::getCharacterByName(gameswf::DisplayList::Self *self, const gameswf::String::Self *a2)
{
  int v2;
  int v3;
  const char *s2;
  int v5;
  const char *v7;
  int v8;
  const char *s1;
  int v10;
  int v11;
  int v12;

  v2 = 0;
  if ( *((int *)self + 1) > 0 )
  {
    v3 = 0;
    v10 = *(uint32_t *)self;
    if ( *(uint8_t *)a2 != 0xFF )
    {
      v11 = *((uint32_t *)self + 1);
      s2 = (char *)a2 + 1;
      while ( 1 )
      {
        v2 = *(uint32_t *)(v10 + 4 * v3);
        v5 = *(uint32_t *)(v2 + 60);
        if ( *(uint8_t *)v5 == 0xFF )
        {
          if ( strcmp(*(const char **)(v5 + 12), s2) == 0 )
            return v2;
        }
        else if ( strcmp((const char *)(v5 + 1), s2) == 0 )
        {
          return v2;
        }
        if ( ++v3 == v11 )
          return 0;
      }
    }
    v12 = *((uint32_t *)self + 1);
    v7 = *((const char **)a2 + 3);
    while ( 1 )
    {
      v2 = *(uint32_t *)(v10 + 4 * v3);
      v8 = *(uint32_t *)(v2 + 60);
      s1 = (const char *)(v8 + 1);
      if ( *(uint8_t *)v8 == 0xFF )
        s1 = *(const char **)(v8 + 12);
      if ( strcmp(s1, v7) == 0 )
        break;
      if ( ++v3 == v12 )
        return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::getIndexOf  (binary VA: 0x108de80)
// Original: gameswf::DisplayList::getIndexOf
// ----------------------------------------------------------------------------
int gameswf::DisplayList::getIndexOf(gameswf::DisplayList::Self *self, const gameswf::Character::Self *a2)
{
  int result;
  int v3;

  result = -1;
  v3 = *((uint32_t *)self + 1);
  if ( v3 > 0 )
  {
    result = 0;
    if ( a2 != **(const gameswf::Character::Self ***)self )
    {
      while ( ++result != v3 )
      {
        if ( a2 == *(const gameswf::Character::Self **)(*(uint32_t *)self + 4 * result) )
          return result;
      }
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::remove  (binary VA: 0x108dec0)
// Original: gameswf::DisplayList::remove
// ----------------------------------------------------------------------------
int gameswf::DisplayList::remove(gameswf::DisplayList::Self *self, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_108dec0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::addDisplayObject  (binary VA: 0x108e2f0)
// Original: gameswf::DisplayList::addDisplayObject
// ----------------------------------------------------------------------------
int gameswf::DisplayList::addDisplayObject(gameswf::DisplayList::Self *self, gameswf::Character::Self *a2, int a3, bool a4, const gameswf::CxForm::Self *a5, const gameswf::Matrix::Self *a6, const gameswf::Effect::Self *a7, float a8, uint16_t a9, int a10, int a11, int a12, int a13, int a14, int a15, char a16, int a17, int a18, gameswf::Self *a19, int a20)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t)>(&g4r_108e2f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::moveDisplayObject  (binary VA: 0x108e920)
// Original: gameswf::DisplayList::moveDisplayObject
// ----------------------------------------------------------------------------
int gameswf::DisplayList::moveDisplayObject(gameswf::DisplayList::Self *self, char *a2, const gameswf::CxForm::Self *a3, const gameswf::Matrix::Self *a4, const gameswf::Effect::Self *a5, float a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_108e920)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, COERCE_UNSIGNED_INT(a6));
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::replaceDisplayObject  (binary VA: 0x108eb10)
// Original: gameswf::DisplayList::replaceDisplayObject
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::DisplayList::replaceDisplayObject(gameswf::DisplayList::Self *self, gameswf::Character::Self **a2, unsigned int a3, const gameswf::CxForm::Self *a4, const gameswf::Matrix::Self *a5, const gameswf::Effect::Self *a6, float a7, uint16_t a8)
{
  int v8;
  int display_index;
  int *v10;
  int *v11;
  int *v12;
  int v13;
  uint32_t *v14;
  int v15;
  gameswf::Character::Self *v16;
  gameswf::Character::Self *v17;
  gameswf::Character::Self *v18;
  int *v19;
  gameswf::Character::Self *v20;
  gameswf::Self *result;
  int v22;
  int v23;
  gameswf::Self *v24;
  char *v25;
  int v26;
  int v27;
  char *v28;
  const void *v29;
  gameswf::Character::Self *v30;
  gameswf::Character::Self *v31;
  gameswf::Character::Self *v32;
  gameswf::Character::Self *v33;
  gameswf::Character::Self *v34;
  bool v35;
  gameswf::Character::Self *v36;
  int v37;
  int v38;
  int v39;
  void *v40;
  int v41;
  int v42;
  gameswf::Character::Self *v43;
  gameswf::Character::Self *v44;
  gameswf::Character::Self **v45;
  gameswf::Character::Self *v46;
  int v47;
  gameswf::Character::Self **v48;
  gameswf::Character::Self *v49;
  gameswf::Self *v50;
  int v51;
  uint16_t *v52;
  uint16_t *v53;
  int v54;
  int v55;
  uint16_t *v56;
  uint16_t *v57;
  int v58;
  int v59;
  uint16_t *v60;
  unsigned int v61;
  uint16_t *v62;
  int v63;
  int v64;
  gameswf::Self *v65;
  struct alignas(4) LocalEffect {
    int blend_mode;
    gameswf::Self *filters_data;
    int filters_size;
    int filters_cap;
    int filters_is_static;
  };
  gameswf::Character::Self *v71;
  gameswf::Character::Self *v72;
  gameswf::Character::Self *v73;
  gameswf::Character::Self *v74;
  gameswf::Character::Self *v75;
  gameswf::Character::Self *v76;
  gameswf::Character::Self *v77;
  gameswf::Character::Self *v78;
  int v79;
  uint32_t *v81;
  gameswf::Character::Self *v82;
  uint32_t *v84;
  int v85;
  int v87;
  int v88;
  unsigned int v89;
  gameswf::Self *v90;
  int v91;
  uint32_t *v92;
  gameswf::Character::Self *v93;
  unsigned int v94;
  LocalEffect effect;
  int mat[6];
  int cxform[8];

  HIWORD(v79) = a8;
  v8 = *((uint32_t *)self + 1);
  display_index = gameswf::DisplayList::find_display_index(self, a3);
  if ( v8 <= display_index || display_index < 0 )
    return (gameswf::Self *)gameswf::DisplayList::addDisplayObject(
                        self,
                        (gameswf::Character::Self *)a2,
                        a3,
                        true,
                        a4,
                        a5,
                        a6,
                        a7,
                        a8,
                        0,
                        0,
                        0,
                        0,
                        0,
                        v79,
                        0,
                        0,
                        0,
                        nullptr,
                        0);
  v81 = *(uint32_t **)(*(uint32_t *)self + 4 * display_index);
  v10 = (int *)v81[17];
  mat[0] = *v10;
  mat[1] = v10[1];
  mat[2] = v10[2];
  mat[3] = v10[3];
  mat[4] = v10[4];
  mat[5] = v10[5];
  v11 = (int *)v81[16];
  cxform[0] = *v11;
  cxform[1] = v11[1];
  cxform[2] = v11[2];
  cxform[3] = v11[3];
  cxform[4] = v11[4];
  cxform[5] = v11[5];
  cxform[6] = v11[6];
  cxform[7] = v11[7];
  v12 = (int *)v81[18];
  v13 = *v12;
  effect.filters_size = 0;
  effect.blend_mode = v13;
  effect.filters_cap = 0;
  v14 = (uint32_t *)(v12 + 1);
  effect.filters_is_static = 0;
  v15 = v12[2];
  v84 = v14;
  effect.filters_data = nullptr;
  v87 = v15;
  if ( v15 > 0 )
  {
    effect.filters_cap = v15 + (v15 >> 1);
    v23 = 0;
    v24 = (gameswf::Self *)gameswf::malloc_internal(96 * effect.filters_cap);
    effect.filters_data = v24;
    v90 = nullptr;
    while ( 1 )
    {
      v25 = (char *)v24 + (uint32_t)(uintptr_t)(v90);
      if ( v25 != nullptr )
        memset(v25, 0, 0x60u);
      ++v23;
      v90 = (gameswf::Self *)((char *)v90 + 96);
      if ( v23 == v87 )
        break;
      v24 = effect.filters_data;
    }
    effect.filters_size = v23;
    v26 = 0;
    v27 = 0;
    do
    {
      v28 = (char *)effect.filters_data + v26;
      ++v27;
      v29 = (const void *)(*v84 + v26);
      v26 += 96;
      std::memcpy(v28, v29, 96);
    }
    while ( v27 < effect.filters_size );
  }
  else
  {
    effect.filters_size = v15;
  }
  v16 = (gameswf::Character::Self *)v81[19];
  v17 = (gameswf::Character::Self *)v81[17];
  if ( v16 != nullptr )
  {
    if ( v17 == (gameswf::Character::Self *)((char *)v16 + 32) )
      v17 = (gameswf::Character::Self *)mat;
    v18 = (gameswf::Character::Self *)v81[16];
    if ( v18 == v16 )
      v18 = (gameswf::Character::Self *)cxform;
    v19 = (int *)v81[18];
    if ( v19 == (int *)((char *)v16 + 56) )
      v19 = &effect.blend_mode;
  }
  else
  {
    v18 = (gameswf::Character::Self *)v81[16];
    v19 = (int *)v81[18];
  }
  // x86 keeps the old effect pointer in [esp+34h] across the call (Hex-Rays
  // shows that store only as an extra call argument), then reloads it as v71.
  v71 = (gameswf::Character::Self *)v19;
  gameswf::DisplayList::addDisplayObject(
    self,
    (gameswf::Character::Self *)a2,
    a3,
    true,
    a4,
    a5,
    a6,
    a7,
    a8,
    0,
    0,
    0,
    0,
    (int)(uintptr_t)(v19),
    v79,
    (char)(uintptr_t)v81,
    (int)(uintptr_t)(v84),
    v87,
    v90,
    0);
  v20 = v71;
  if ( a4 == nullptr )
  {
    if ( v18 == (gameswf::Character::Self *)cxform )
    {
      v93 = a2[19];
      if ( v93 == nullptr )
      {
        v55 = opNew(0x94u);
        *(uint32_t *)v55 = 1065353216;
        v56 = (uint16_t *)(v55 + 32);
        *(uint32_t *)(v55 + 8) = 1065353216;
        *(uint32_t *)(v55 + 16) = 1065353216;
        *(uint32_t *)(v55 + 24) = 1065353216;
        *(uint32_t *)(v55 + 4) = 0;
        *(uint32_t *)(v55 + 12) = 0;
        *(uint32_t *)(v55 + 20) = 0;
        *(uint32_t *)(v55 + 28) = 0;
        v93 = (gameswf::Character::Self *)v55;
        v89 = 24;
        v20 = v71;
        if ( ((v55 + 32) & 1) != 0 )
        {
          *(uint8_t *)(v55 + 32) = 0;
          v56 = (uint16_t *)(v55 + 33);
          v89 = 23;
        }
        if ( ((uint8_t)(uintptr_t)v56 & 2) != 0 )
        {
          *v56++ = 0;
          v89 -= 2;
        }
        memset(v56, 0, 4 * (v89 >> 2));
        v57 = &v56[2 * (v89 >> 2)];
        if ( (v89 & 2) != 0 )
          *v57++ = 0;
        if ( (v89 & 1) != 0 )
          *(uint8_t *)v57 = 0;
        *(uint8_t *)(v55 + 76) = 1;
        *(uint8_t *)(v55 + 77) = 0;
        *(uint32_t *)(v55 + 32) = 1065353216;
        *(uint32_t *)(v55 + 48) = 1065353216;
        *(uint32_t *)(v55 + 56) = 0;
        *(uint32_t *)(v55 + 60) = 0;
        *(uint32_t *)(v55 + 64) = 0;
        *(uint32_t *)(v55 + 68) = 0;
        *(uint32_t *)(v55 + 72) = 0;
        v58 = *(uint32_t *)(v55 + 92) | 0x7FFFFF;
        *((uint32_t *)v93 + 23) = v58;
        *((uint8_t *)v93 + 94) = BYTE2(v58) & 0x7F;
        *(uint16_t *)((char *)v93 + 95) = HIBYTE(v58) | 1;
        *((uint8_t *)v93 + 97) = 0;
        *((uint8_t *)v93 + 98) = 0;
        *((uint32_t *)v93 + 25) = 0;
        *((uint32_t *)v93 + 26) = 1065353216;
        *((uint32_t *)v93 + 27) = 0;
        *((uint32_t *)v93 + 28) = 1065353216;
        *((uint32_t *)v93 + 29) = 0;
        *((uint32_t *)v93 + 30) = 0;
        *((uint32_t *)v93 + 31) = 0;
        *((uint32_t *)v93 + 32) = 0;
        *((uint32_t *)v93 + 33) = 0;
        *((uint32_t *)v93 + 34) = 0;
        *((uint32_t *)v93 + 35) = 0;
        *((uint32_t *)v93 + 36) = 0;
        a2[19] = v93;
      }
      *(uint32_t *)v93 = cxform[0];
      *((uint32_t *)v93 + 1) = cxform[1];
      *((uint32_t *)v93 + 2) = cxform[2];
      *((uint32_t *)v93 + 3) = cxform[3];
      *((uint32_t *)v93 + 4) = cxform[4];
      *((uint32_t *)v93 + 5) = cxform[5];
      *((uint32_t *)v93 + 6) = cxform[6];
      *((uint32_t *)v93 + 7) = cxform[7];
      v43 = a2[14];
      a2[16] = a2[19];
      *((uint8_t *)a2 + 146) = 1;
      if ( v43 == nullptr )
        goto LABEL_13;
      v44 = a2[13];
      if ( *((uint8_t *)v44 + 2) != 0 )
      {
        v74 = v20;
        gameswf::Character::invalidateBitmapCache(v43);
        v20 = v74;
        goto LABEL_13;
      }
      v35 = (*(uint16_t *)v44)-- == 1;
      if ( v35 )
      {
        v77 = v20;
        gameswf::free_internal(v44);
        v20 = v77;
      }
    }
    else
    {
      if ( v18 == a2[16] )
        goto LABEL_13;
      v33 = a2[14];
      a2[16] = v18;
      *((uint8_t *)a2 + 146) = 1;
      if ( v33 == nullptr )
        goto LABEL_13;
      v34 = a2[13];
      if ( *((uint8_t *)v34 + 2) != 0 )
      {
        gameswf::Character::invalidateBitmapCache(v33);
        v20 = v71;
        goto LABEL_13;
      }
      v35 = (*(uint16_t *)v34)-- == 1;
      if ( v35 )
      {
        gameswf::free_internal(v34);
        v20 = v71;
      }
    }
    a2[13] = nullptr;
    a2[14] = nullptr;
  }
LABEL_13:
  if ( a5 != nullptr )
    goto LABEL_14;
  if ( v17 == (gameswf::Character::Self *)mat )
  {
    v45 = a2;
    v46 = a2[19];
    if ( v46 == nullptr )
    {
      v78 = v20;
      v51 = opNew(0x94u);
      v52 = (uint16_t *)(v51 + 32);
      *(uint32_t *)v51 = 1065353216;
      *(uint32_t *)(v51 + 8) = 1065353216;
      *(uint32_t *)(v51 + 16) = 1065353216;
      *(uint32_t *)(v51 + 24) = 1065353216;
      *(uint32_t *)(v51 + 4) = 0;
      *(uint32_t *)(v51 + 12) = 0;
      *(uint32_t *)(v51 + 20) = 0;
      *(uint32_t *)(v51 + 28) = 0;
      v46 = (gameswf::Character::Self *)v51;
      v94 = 24;
      v20 = v78;
      if ( ((v51 + 32) & 1) != 0 )
      {
        *(uint8_t *)(v51 + 32) = 0;
        v52 = (uint16_t *)(v51 + 33);
        v94 = 23;
      }
      if ( ((uint8_t)(uintptr_t)v52 & 2) != 0 )
      {
        *v52++ = 0;
        v94 -= 2;
      }
      memset(v52, 0, 4 * (v94 >> 2));
      v53 = &v52[2 * (v94 >> 2)];
      if ( (v94 & 2) != 0 )
        *v53++ = 0;
      if ( (v94 & 1) != 0 )
        *(uint8_t *)v53 = 0;
      v54 = *(uint32_t *)(v51 + 92);
      *((uint32_t *)v46 + 8) = 1065353216;
      v54 |= 0x7FFFFFu;
      *((uint32_t *)v46 + 12) = 1065353216;
      *((uint32_t *)v46 + 23) = v54;
      *((uint32_t *)v46 + 14) = 0;
      *((uint8_t *)v46 + 94) = BYTE2(v54) & 0x7F;
      *((uint8_t *)v46 + 95) = HIBYTE(v54) | 1;
      *((uint32_t *)v46 + 15) = 0;
      *((uint32_t *)v46 + 16) = 0;
      *((uint32_t *)v46 + 17) = 0;
      *((uint32_t *)v46 + 18) = 0;
      *((uint8_t *)v46 + 76) = 1;
      *((uint8_t *)v46 + 77) = 0;
      *((uint8_t *)v46 + 96) = 0;
      *((uint8_t *)v46 + 97) = 0;
      *((uint8_t *)v46 + 98) = 0;
      *((uint32_t *)v46 + 25) = 0;
      *((uint32_t *)v46 + 26) = 1065353216;
      *((uint32_t *)v46 + 27) = 0;
      *((uint32_t *)v46 + 28) = 1065353216;
      *((uint32_t *)v46 + 29) = 0;
      *((uint32_t *)v46 + 30) = 0;
      *((uint32_t *)v46 + 31) = 0;
      *((uint32_t *)v46 + 32) = 0;
      *((uint32_t *)v46 + 33) = 0;
      *((uint32_t *)v46 + 34) = 0;
      *((uint32_t *)v46 + 35) = 0;
      *((uint32_t *)v46 + 36) = 0;
      v45 = a2;
      a2[19] = v46;
    }
    *((uint32_t *)v46 + 8) = mat[0];
    *((uint32_t *)v46 + 9) = mat[1];
    *((uint32_t *)v46 + 10) = mat[2];
    *((uint32_t *)v46 + 11) = mat[3];
    *((uint32_t *)v46 + 12) = mat[4];
    *((uint32_t *)v46 + 13) = mat[5];
    v47 = (int)(uintptr_t)(v45[19]) + 32;
    *((uint8_t *)v45 + 145) = 1;
    v45[17] = (gameswf::Character::Self *)v47;
    *((uint8_t *)v45 + 147) = 1;
    v48 = v45;
    v49 = v45[14];
    if ( v49 != nullptr )
    {
      v50 = (gameswf::Self *)(v48[13]);
      if ( *((uint8_t *)v50 + 2) == 0 )
      {
        v35 = (*(uint16_t *)v50)-- == 1;
        if ( v35 )
        {
          v76 = v20;
          gameswf::free_internal(v50);
          v20 = v76;
        }
LABEL_54:
        a2[13] = nullptr;
        a2[14] = nullptr;
        goto LABEL_14;
      }
      v75 = v20;
      gameswf::Character::invalidateBitmapCache(v49);
      v20 = v75;
    }
  }
  else if ( v17 != a2[17] )
  {
    a2[17] = v17;
    *((uint8_t *)a2 + 145) = 1;
    *((uint8_t *)a2 + 147) = 1;
    v31 = a2[14];
    if ( v31 != nullptr )
    {
      v32 = a2[13];
      if ( *((uint8_t *)v32 + 2) != 0 )
      {
        v72 = v20;
        gameswf::Character::invalidateBitmapCache(v31);
        v20 = v72;
        goto LABEL_14;
      }
      v35 = (*(uint16_t *)v32)-- == 1;
      if ( v35 )
      {
        v73 = v20;
        gameswf::free_internal(v32);
        v20 = v73;
      }
      goto LABEL_54;
    }
  }
LABEL_14:
  result = (gameswf::Self *)(a6);
  if ( a6 == nullptr )
  {
    result = (gameswf::Self *)&effect;
    if ( v20 == (gameswf::Character::Self *)&effect )
    {
      v36 = a2[19];
      if ( v36 == nullptr )
      {
        v59 = opNew(0x94u);
        v60 = (uint16_t *)(v59 + 32);
        v36 = (gameswf::Character::Self *)v59;
        *(uint32_t *)v59 = 1065353216;
        *(uint32_t *)(v59 + 8) = 1065353216;
        *(uint32_t *)(v59 + 16) = 1065353216;
        *(uint32_t *)(v59 + 24) = 1065353216;
        *(uint32_t *)(v59 + 4) = 0;
        *(uint32_t *)(v59 + 12) = 0;
        *(uint32_t *)(v59 + 20) = 0;
        *(uint32_t *)(v59 + 28) = 0;
        v61 = 24;
        if ( ((v59 + 32) & 1) != 0 )
        {
          *(uint8_t *)(v59 + 32) = 0;
          v60 = (uint16_t *)(v59 + 33);
          LOBYTE(v61) = 23;
        }
        if ( ((uint8_t)(uintptr_t)v60 & 2) != 0 )
        {
          *v60 = 0;
          v61 -= 2;
          ++v60;
        }
        memset(v60, 0, 4 * (v61 >> 2));
        v62 = &v60[2 * (v61 >> 2)];
        if ( (v61 & 2) != 0 )
          *v62++ = 0;
        if ( (v61 & 1) != 0 )
          *(uint8_t *)v62 = 0;
        v63 = *(uint32_t *)(v59 + 92);
        *((uint32_t *)v36 + 8) = 1065353216;
        v63 |= 0x7FFFFFu;
        *((uint32_t *)v36 + 12) = 1065353216;
        *((uint32_t *)v36 + 23) = v63;
        *((uint32_t *)v36 + 14) = 0;
        *((uint8_t *)v36 + 94) = BYTE2(v63) & 0x7F;
        *((uint8_t *)v36 + 95) = HIBYTE(v63) | 1;
        *((uint32_t *)v36 + 15) = 0;
        *((uint32_t *)v36 + 16) = 0;
        *((uint32_t *)v36 + 17) = 0;
        *((uint32_t *)v36 + 18) = 0;
        *((uint8_t *)v36 + 76) = 1;
        *((uint8_t *)v36 + 77) = 0;
        *((uint8_t *)v36 + 96) = 0;
        *((uint8_t *)v36 + 97) = 0;
        *((uint8_t *)v36 + 98) = 0;
        *((uint32_t *)v36 + 25) = 0;
        *((uint32_t *)v36 + 26) = 1065353216;
        *((uint32_t *)v36 + 27) = 0;
        *((uint32_t *)v36 + 28) = 1065353216;
        *((uint32_t *)v36 + 29) = 0;
        *((uint32_t *)v36 + 30) = 0;
        *((uint32_t *)v36 + 31) = 0;
        *((uint32_t *)v36 + 32) = 0;
        *((uint32_t *)v36 + 33) = 0;
        *((uint32_t *)v36 + 34) = 0;
        *((uint32_t *)v36 + 35) = 0;
        *((uint32_t *)v36 + 36) = 0;
        a2[19] = v36;
      }
      v92 = (uint32_t *)((char *)v36 + 60);
      v85 = effect.filters_size;
      v37 = *((uint32_t *)v36 + 16);
      v35 = effect.filters_size == 0;
      *((uint32_t *)v36 + 14) = effect.blend_mode;
      v88 = v37;
      if ( !v35 )
      {
        v38 = *((uint32_t *)v36 + 17);
        if ( v85 > v38 && *((uint32_t *)v36 + 18) == 0 )
        {
          v64 = v85 + (v85 >> 1);
          *((uint32_t *)v36 + 17) = v64;
          if ( v64 != 0 )
          {
            v65 = *((gameswf::Self **)v36 + 15);
            if ( v65 != nullptr )
              *((uint32_t *)v36 + 15) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v65, 96 * v64, 96 * v38));
            else
              *((uint32_t *)v36 + 15) = gameswf::malloc_internal(96 * v64);
          }
          else
          {
            if ( *((uint32_t *)v36 + 15) != 0 )
              gameswf::free_internal(*((gameswf::Self **)v36 + 15));
            *((uint32_t *)v36 + 15) = 0;
          }
        }
      }
      if ( v85 > v88 )
      {
        v82 = v36;
        v39 = 96 * v88;
        do
        {
          v40 = (void *)(*v92 + v39);
          if ( v40 != nullptr )
            memset(v40, 0, 0x60u);
          ++v88;
          v39 += 96;
        }
        while ( v88 != v85 );
        v36 = v82;
      }
      *((uint32_t *)v36 + 16) = v85;
      if ( v85 > 0 )
      {
        v41 = 0;
        v42 = 0;
        do
        {
          ++v42;
          std::memcpy((void *)(v41 + *v92), (char *)effect.filters_data + v41, 96);
          v41 += 96;
        }
        while ( v42 < (int32_t)v92[1] );
      }
      result = (gameswf::Self *)((gameswf::Character::Self *)((char *)a2[19] + 56));
      a2[18] = (gameswf::Character::Self *)(result);
      if ( a2[14] == nullptr )
        goto LABEL_15;
      result = (gameswf::Self *)(a2[13]);
      if ( *((uint8_t *)result + 2) != 0 )
      {
        result = (gameswf::Self *)gameswf::Character::invalidateBitmapCache(a2[14]);
        goto LABEL_15;
      }
      v35 = (*(uint16_t *)result)-- == 1;
      if ( v35 )
        result = (gameswf::Self *)gameswf::free_internal(result);
    }
    else
    {
      if ( v20 == a2[18] )
        goto LABEL_15;
      result = (gameswf::Self *)(a2[14]);
      a2[18] = v20;
      if ( result == nullptr )
        goto LABEL_15;
      v30 = a2[13];
      if ( *((uint8_t *)v30 + 2) != 0 )
      {
        result = (gameswf::Self *)gameswf::Character::invalidateBitmapCache(result);
        goto LABEL_15;
      }
      result = (gameswf::Self *)(*(uint16_t *)v30 - 1);
      v35 = *(uint16_t *)v30 == 1;
      *(uint16_t *)v30 = (uint16_t)(uintptr_t)(result);
      if ( v35 )
        result = (gameswf::Self *)gameswf::free_internal(v30);
    }
    a2[13] = nullptr;
    a2[14] = nullptr;
  }
LABEL_15:
  v91 = effect.filters_size;
  if ( effect.filters_size < 0 )
  {
    result = nullptr;
    v22 = 96 * effect.filters_size;
    do
    {
      if ( (gameswf::Self *)((char *)effect.filters_data + v22) != nullptr )
        memset((char *)effect.filters_data + v22, 0, 0x60u);
      v22 += 96;
      ++v91;
    }
    while ( v91 != 0 );
  }
  effect.filters_size = 0;
  if ( effect.filters_is_static == 0 )
  {
    result = effect.filters_data;
    effect.filters_cap = 0;
    if ( effect.filters_data != nullptr )
      return (gameswf::Self *)gameswf::free_internal(effect.filters_data);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::construct  (binary VA: 0x108f940)
// Original: gameswf::DisplayList::construct
// ----------------------------------------------------------------------------
void gameswf::DisplayList::construct(gameswf::DisplayList::Self *self)
{
  int v1;
  int v2;
  int *v3;
  char *v4;
  gameswf::RefCounted::Self **v5;
  gameswf::RefCounted::Self *v6;
  int v7;
  int v8;
  int v9;
  gameswf::Self *v10;
  uint32_t *v11;
  int v12;
  int v13;
  gameswf::RefCounted::Self *v14;
  int v15;
  uint32_t *v16;
  int i;
  int v18;
  int v19;
  char *v20;
  int v21;
  size_t v22;
  int v23;
  int *v24;
  int *v25;
  uint32_t *v26;
  int *v27;
  int v28;
  int v29;
  int v30;
  uint32_t *v31;
  gameswf::Self **v32;
  int v33;
  int v34;

  v33 = *((uint32_t *)self + 1);
  if ( v33 > 0 )
  {
    v1 = *(uint32_t *)self;
    v28 = v33 - 1;
    v23 = 4 * (v33 - 1);
    v31 = *(uint32_t **)(**(uint32_t **)self + 16);
    v34 = v31[9];
    v32 = (gameswf::Self **)(v31 + 8);
    v2 = v34;
    v3 = (int *)(v31 + 8);
    while ( 1 )
    {
      v6 = *(gameswf::RefCounted::Self **)(v1 + v23);
      v7 = v2 + 1;
      v8 = v3[2];
      if ( v2 + 1 <= v8 )
      {
        v4 = (char *)v31[8];
      }
      else if ( v3[3] != 0 )
      {
        v4 = (char *)v31[8];
      }
      else
      {
        v9 = v7 + (v7 >> 1);
        v10 = (gameswf::Self *)*v3;
        v3[2] = v9;
        if ( v9 != 0 )
        {
          v27 = v3;
          if ( v10 != nullptr )
          {
            v20 = (char *)gameswf::realloc_internal(v10, 4 * v9, 4 * v8);
            v3 = v27;
            v4 = v20;
            *v27 = (int)(uintptr_t)(v20);
            v2 = v31[9];
          }
          else
          {
            v22 = 0;
            v21 = gameswf::malloc_internal(4 * v9);
            v3 = v27;
            *v27 = v21;
            v2 = v31[9];
            v4 = (char *)v21;
          }
        }
        else
        {
          if ( v10 != nullptr )
          {
            v25 = v3;
            v22 = 4 * v8;
            gameswf::free_internal(v10);
            v3 = v25;
          }
          *v3 = 0;
          v2 = v31[9];
          v4 = nullptr;
        }
      }
      v5 = (gameswf::RefCounted::Self **)&v4[4 * v2];
      if ( v5 != nullptr )
      {
        *v5 = v6;
        if ( v6 != nullptr )
        {
          v24 = v3;
          gameswf::RefCounted::addRef(v6);
          v3 = v24;
        }
      }
      --v28;
      v23 -= 4;
      v3[1] = v7;
      if ( v28 == -1 )
        break;
      v1 = *(uint32_t *)self;
      v2 = v7;
    }
    v11 = v31;
    v29 = 0;
    v12 = v34 + v33;
    do
    {
      v13 = *(uint32_t *)(v11[8] + 4 * (v12 - 1));
      if ( v13 != 0 )
      {
        (*(void (**)(uint32_t, size_t))(*(uint32_t *)v13 + 28))(*(uint32_t *)(v11[8] + 4 * (v12 - 1)), v22);
        v30 = v11[9];
        v12 = v30 - 1;
        v14 = *(gameswf::RefCounted::Self **)(v11[8] + 4 * (v30 - 1));
      }
      else
      {
        v30 = v12;
        v14 = nullptr;
        --v12;
      }
      v15 = v12;
      v16 = v11;
      for ( i = 4 * v12; ; v14 = *(gameswf::RefCounted::Self **)(v16[8] + i) )
      {
        if ( v14 != nullptr )
        {
          v26 = v16;
          gameswf::RefCounted::dropRef(v14);
          v16 = v26;
        }
        ++v15;
        i += 4;
        if ( v15 >= v30 )
          break;
      }
      v11 = v16;
      if ( v12 != 0 )
      {
        v18 = v31[10];
        if ( v18 < v12 && v31[11] == 0 )
        {
          v19 = v12 + (v12 >> 1);
          v31[10] = v19;
          if ( v19 != 0 )
          {
            if ( *v32 != nullptr )
            {
              *v32 = (gameswf::Self *)gameswf::realloc_internal(*v32, 4 * v19, 4 * v18);
            }
            else
            {
              v22 = 0;
              *v32 = (gameswf::Self *)gameswf::malloc_internal(4 * v19);
            }
          }
          else
          {
            if ( *v32 != nullptr )
            {
              v22 = 4 * v18;
              gameswf::free_internal(*v32);
            }
            *v32 = nullptr;
          }
        }
      }
      ++v29;
      v31[9] = v12;
    }
    while ( v29 != v33 );
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::advance  (binary VA: 0x108fc50)
// Original: gameswf::DisplayList::advance
// ----------------------------------------------------------------------------
int gameswf::DisplayList::advance(gameswf::DisplayList::Self *self, float a2)
{
  int v2;
  int v3;
  int *v4;
  char *v5;
  gameswf::RefCounted::Self **v6;
  gameswf::RefCounted::Self *v7;
  int v8;
  int v9;
  int v10;
  gameswf::Self *v11;
  uint32_t *v12;
  int v13;
  gameswf::RefCounted::Self *v14;
  int v15;
  uint32_t *v16;
  int i;
  int v18;
  int v20;
  char *v21;
  int v22;
  int v23;
  int *v24;
  int *v25;
  uint32_t *v26;
  int v27;
  int *v28;
  int v29;
  int v30;
  int v31;
  uint32_t *v32;
  gameswf::Self **v33;
  int v34;
  uint8_t v35;
  int v36;

  v35 = 0;
  v34 = *((uint32_t *)self + 1);
  if ( v34 > 0 )
  {
    v2 = *(uint32_t *)self;
    v29 = v34 - 1;
    v23 = 4 * (v34 - 1);
    v32 = *(uint32_t **)(**(uint32_t **)self + 16);
    v36 = v32[9];
    v33 = (gameswf::Self **)(v32 + 8);
    v3 = v36;
    v4 = (int *)(v32 + 8);
    while ( 1 )
    {
      v7 = *(gameswf::RefCounted::Self **)(v2 + v23);
      v8 = v3 + 1;
      v9 = v4[2];
      if ( v3 + 1 <= v9 )
      {
        v5 = (char *)v32[8];
      }
      else if ( v4[3] != 0 )
      {
        v5 = (char *)v32[8];
      }
      else
      {
        v10 = v8 + (v8 >> 1);
        v11 = (gameswf::Self *)*v4;
        v4[2] = v10;
        if ( v10 != 0 )
        {
          v28 = v4;
          if ( v11 != nullptr )
          {
            v21 = (char *)gameswf::realloc_internal(v11, 4 * v10, 4 * v9);
            v4 = v28;
            v5 = v21;
            *v28 = (int)(uintptr_t)(v21);
            v3 = v32[9];
          }
          else
          {
            v22 = gameswf::malloc_internal(4 * v10);
            v4 = v28;
            *v28 = v22;
            v3 = v32[9];
            v5 = (char *)v22;
          }
        }
        else
        {
          if ( v11 != nullptr )
          {
            v25 = v4;
            gameswf::free_internal(v11);
            v4 = v25;
          }
          *v4 = 0;
          v3 = v32[9];
          v5 = nullptr;
        }
      }
      v6 = (gameswf::RefCounted::Self **)&v5[4 * v3];
      if ( v6 != nullptr )
      {
        *v6 = v7;
        if ( v7 != nullptr )
        {
          v24 = v4;
          gameswf::RefCounted::addRef(v7);
          v4 = v24;
        }
      }
      --v29;
      v23 -= 4;
      v4[1] = v8;
      if ( v29 == -1 )
        break;
      v2 = *(uint32_t *)self;
      v3 = v8;
    }
    v12 = v32;
    v30 = 0;
    v35 = 0;
    v13 = v36 + v34;
    do
    {
      v31 = v13--;
      v14 = *(gameswf::RefCounted::Self **)(v12[8] + 4 * v13);
      if ( v14 != nullptr && *((uint8_t *)v14 + 150) != 0 )
      {
        v27 = *(uint32_t *)(v12[8] + 4 * v13);
        G4_VCALL<void>(v14, 96, LODWORD(a2));
        v35 |= *(uint8_t *)(v27 + 150);
        v31 = v12[9];
        v13 = v31 - 1;
        v14 = *(gameswf::RefCounted::Self **)(v12[8] + 4 * (v31 - 1));
      }
      v15 = v13;
      v16 = v12;
      for ( i = 4 * v13; ; v14 = *(gameswf::RefCounted::Self **)(v16[8] + i) )
      {
        if ( v14 != nullptr )
        {
          v26 = v16;
          gameswf::RefCounted::dropRef(v14);
          v16 = v26;
        }
        ++v15;
        i += 4;
        if ( v15 >= v31 )
          break;
      }
      v12 = v16;
      if ( v13 != 0 )
      {
        v18 = v32[10];
        if ( v18 < v13 && v32[11] == 0 )
        {
          v20 = v13 + (v13 >> 1);
          v32[10] = v20;
          if ( v20 != 0 )
          {
            if ( *v33 != nullptr )
              *v33 = (gameswf::Self *)gameswf::realloc_internal(*v33, 4 * v20, 4 * v18);
            else
              *v33 = (gameswf::Self *)gameswf::malloc_internal(4 * v20);
          }
          else
          {
            if ( *v33 != nullptr )
              gameswf::free_internal(*v33);
            *v33 = nullptr;
          }
        }
      }
      ++v30;
      v32[9] = v13;
    }
    while ( v30 != v34 );
  }
  return v35;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::swap_characters  (binary VA: 0x1090360)
// Original: gameswf::DisplayList::swap_characters
// ----------------------------------------------------------------------------
int gameswf::DisplayList::swap_characters(gameswf::DisplayList::Self *self, gameswf::Character::Self *a2, gameswf::Character::Self *a3)
{
  int result;
  int IndexOf;
  int v5;
  gameswf::RefCounted::Self *v6;
  gameswf::RefCounted::Self *v7;
  gameswf::RefCounted::Self **v8;
  gameswf::RefCounted::Self *v9;
  gameswf::Character::Self *v10;
  gameswf::RefCounted::Self **v11;
  int v12;
  int v13;

  result = (int)(uintptr_t)(a2);
  if ( a2 != a3 )
  {
    IndexOf = gameswf::DisplayList::getIndexOf(self, a2);
    result = gameswf::DisplayList::getIndexOf(self, a3);
    if ( result >= 0 && IndexOf >= 0 )
    {
      v5 = *(uint32_t *)self;
      v12 = 4 * result;
      v6 = nullptr;
      result = *(uint32_t *)self + 4 * result;
      v7 = *(gameswf::RefCounted::Self **)result;
      if ( *(uint32_t *)result != 0 )
      {
        gameswf::RefCounted::addRef(*(gameswf::RefCounted::Self **)result);
        v5 = *(uint32_t *)self;
        result = *(uint32_t *)self + v12;
        v6 = *(gameswf::RefCounted::Self **)result;
      }
      v13 = 4 * IndexOf;
      v8 = (gameswf::RefCounted::Self **)(v5 + 4 * IndexOf);
      v9 = *v8;
      if ( *v8 != v6 )
      {
        if ( v6 != nullptr )
        {
          v10 = (gameswf::Character::Self *)result;
          gameswf::RefCounted::dropRef(v6);
          result = (int)(uintptr_t)(v10);
        }
        *(uint32_t *)result = (uint32_t)(uintptr_t)(v9);
        if ( v9 != nullptr )
          result = (int)(uintptr_t)(gameswf::RefCounted::addRef(v9));
        v8 = (gameswf::RefCounted::Self **)(*(uint32_t *)self + v13);
        v9 = *v8;
      }
      if ( v9 == v7 )
      {
        if ( v7 != nullptr )
          return gameswf::RefCounted::dropRef(v7);
      }
      else
      {
        if ( v9 != nullptr )
        {
          v11 = v8;
          result = gameswf::RefCounted::dropRef(v9);
          v8 = v11;
        }
        *v8 = v7;
        if ( v7 != nullptr )
        {
          gameswf::RefCounted::addRef(v7);
          return gameswf::RefCounted::dropRef(v7);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::change_character_depth  (binary VA: 0x1090480)
// Original: gameswf::DisplayList::change_character_depth
// ----------------------------------------------------------------------------
int gameswf::DisplayList::change_character_depth(gameswf::DisplayList::Self *self, gameswf::Character::Self *a2, int a3)
{
  int IndexOf;
  int v4;
  int v5;
  gameswf::RefCounted::Self **dest;
  int display_index;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v16;
  bool v17;
  gameswf::Self *v18;
  int v19;

  IndexOf = gameswf::DisplayList::getIndexOf(self, a2);
  *((uint16_t *)a2 + 70) = a3;
  gameswf::RefCounted::addRef(a2);
  v4 = *((uint32_t *)self + 1);
  if ( v4 == 1 )
  {
    if ( **(uint32_t **)self != 0 )
      gameswf::RefCounted::dropRef(**(gameswf::RefCounted::Self ***)self);
    *((uint32_t *)self + 1) = 0;
  }
  else
  {
    v5 = *(uint32_t *)self;
    dest = (gameswf::RefCounted::Self **)(*(uint32_t *)self + 4 * IndexOf);
    if ( *dest != nullptr )
    {
      gameswf::RefCounted::dropRef(*dest);
      v5 = *(uint32_t *)self;
      v4 = *((uint32_t *)self + 1);
      dest = (gameswf::RefCounted::Self **)(*(uint32_t *)self + 4 * IndexOf);
    }
    memmove(dest, (const void *)(v5 + 4 * IndexOf + 4), 4 * (v4 - 1 - IndexOf));
    --*((uint32_t *)self + 1);
  }
  display_index = gameswf::DisplayList::find_display_index(self, a3);
  v8 = *((uint32_t *)self + 1);
  v9 = display_index;
  v10 = v8 + 1;
  if ( v8 == -1 || (v11 = *((uint32_t *)self + 2), v10 <= v11) || *((uint32_t *)self + 3) != 0 )
  {
    v12 = *(uint32_t *)self;
  }
  else
  {
    v16 = v10 + (v10 >> 1);
    v17 = v16 == 0;
    v19 = v16;
    *((uint32_t *)self + 2) = v16;
    v18 = *(gameswf::Self **)self;
    if ( v17 )
    {
      if ( v18 != nullptr )
      {
        gameswf::free_internal(v18);
        v10 = v8 + 1;
      }
      *(uint32_t *)self = 0;
      v12 = 0;
    }
    else
    {
      if ( v18 != nullptr )
        v12 = (int)(uintptr_t)(gameswf::realloc_internal(*(gameswf::Self **)self, 4 * v19, 4 * v11));
      else
        v12 = gameswf::malloc_internal(4 * v19);
      *(uint32_t *)self = v12;
      v10 = v8 + 1;
    }
  }
  v13 = (uint32_t *)(v12 + 4 * v8);
  if ( v13 != nullptr )
    *v13 = 0;
  *((uint32_t *)self + 1) = v10;
  if ( v9 < v8 )
    memmove((void *)(*(uint32_t *)self + 4 * v9 + 4), (const void *)(*(uint32_t *)self + 4 * v9), 4 * (v8 - v9));
  v14 = (uint32_t *)(*(uint32_t *)self + 4 * v9);
  if ( v14 != nullptr )
  {
    *v14 = (uint32_t)(uintptr_t)(a2);
    gameswf::RefCounted::addRef(a2);
  }
  return gameswf::RefCounted::dropRef(a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::getHighestDepth  (binary VA: 0x1090690)
// Original: gameswf::DisplayList::getHighestDepth
// ----------------------------------------------------------------------------
int gameswf::DisplayList::getHighestDepth(gameswf::DisplayList::Self *self)
{
  int result;
  int v2;
  int i;
  int v4;
  int v5;

  result = 0x4000;
  v2 = *((uint32_t *)self + 1);
  if ( v2 > 0 )
  {
    LOWORD(result) = 0x3FFF;
    for ( i = 0; i != v2; ++i )
    {
      v4 = *(uint32_t *)(*(uint32_t *)self + 4 * i);
      v5 = *(uint16_t *)(v4 + 140);
      if ( result < v5 )
        result = v5;
    }
    ++result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::dump  (binary VA: 0x10906d0)
// Original: gameswf::DisplayList::dump
// ----------------------------------------------------------------------------
int gameswf::DisplayList::dump(gameswf::DisplayList::Self *self, gameswf::String::Self *a2)
{
  int v2;
  char *v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  char *v8;
  char *v9;
  char *v10;
  int v11;
  int v13;

  v2 = *(char *)a2 - 1;
  if ( *(uint8_t *)a2 == 0xFF )
    v2 = *((uint32_t *)a2 + 1) - 1;
  gameswf::String::resize(a2, v2 + 2);
  LOBYTE(v3) = *(uint8_t *)a2;
  if ( *(uint8_t *)a2 == 0xFF )
  {
    v3 = *((char **)a2 + 1);
    v4 = *((char **)a2 + 3);
  }
  else
  {
    v3 = (char *)(char)(uintptr_t)(v3);
    v4 = (char *)a2 + 1;
  }
  gameswf::Strcpy_s((gameswf::Self *)&v4[v2], v3, (gameswf::Self *)"  ");
  *((uint32_t *)a2 + 4) |= 0x7FFFFFu;
  v5 = (char *)a2 + 1;
  if ( *(uint8_t *)a2 == 0xFF )
    v5 = *((char **)a2 + 3);
  printf("%s*** displaylist ***\n", v5);
  v13 = *((uint32_t *)self + 1);
  if ( v13 > 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v9 = *(char **)(*(uint32_t *)(*(uint32_t *)self + 4 * v6) + 60);
      if ( *v9 == -1 )
      {
        if ( (int32_t)(*((uint32_t *)v9 + 1) - 1) <= 0 )
          goto LABEL_15;
LABEL_10:
        if ( *v9 == -1 )
        {
          v7 = *((char **)v9 + 3);
          v8 = (char *)a2 + 1;
          if ( *(uint8_t *)a2 == 0xFF )
LABEL_22:
            v8 = *((char **)a2 + 3);
        }
        else
        {
          v7 = v9 + 1;
          v8 = (char *)a2 + 1;
          if ( *(uint8_t *)a2 == 0xFF )
            goto LABEL_22;
        }
        ++v6;
        printf("%s%s\n", v8, v7);
        if ( v6 == v13 )
          break;
      }
      else
      {
        if ( *v9 - 1 > 0 )
          goto LABEL_10;
LABEL_15:
        v10 = (char *)a2 + 1;
        if ( *(uint8_t *)a2 == 0xFF )
          v10 = *((char **)a2 + 3);
        ++v6;
        printf("%s<noname>\n", v10);
        if ( v6 == v13 )
          break;
      }
    }
  }
  if ( *(uint8_t *)a2 == 0xFF )
    v11 = *((uint32_t *)a2 + 1) - 1;
  else
    v11 = *(char *)a2 - 1;
  return gameswf::String::resize(a2, v11 - 2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::DisplayList::getCharacterByNameI  (binary VA: 0x1090870)
// Original: gameswf::DisplayList::getCharacterByNameI
// ----------------------------------------------------------------------------
int gameswf::DisplayList::getCharacterByNameI(gameswf::DisplayList::Self *self, const gameswf::StringI::Self *a2)
{
  int v2;
  gameswf::Self *v3;
  int v4;
  char *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  gameswf::DisplayList::Self *v16;
  gameswf::Self *v17;
  int v18;
  uint32_t *v19;
  char *v20;
  char v21;
  int v22;
  int v23;
  int *v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  char *v30;
  gameswf::String::Self *v31;
  int v32;
  int v33;
  int *v34;
  int v35;
  int result;
  uint32_t *v37;
  int v38;
  int v39;
  uint32_t *v40;
  const gameswf::StringI::Self *v41;
  char *v42;
  gameswf::String::Self *v43;
  int v44;
  char *v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  char *v51;
  int v52;
  int v53;
  int v54;
  int v55;
  uint32_t *v56;
  int v57;
  int v58;
  int v59;
  int v60;
  char *v61;
  char *v62;
  gameswf::Self **v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  uint32_t v69[3];
  int v70;

  v2 = 0;
  v3 = *((gameswf::Self **)self + 4);
  if ( v3 != nullptr )
    v2 = *(uint32_t *)v3;
  v4 = *((uint32_t *)self + 1);
  v5 = (char *)self + 16;
  if ( v4 != v2 )
  {
    v6 = *((uint32_t *)self + 1);
    if ( v3 != nullptr )
    {
      if ( *((int *)v3 + 1) >= 0 )
      {
        v7 = 8;
        v8 = 0;
        v9 = *((uint32_t *)v3 + 1);
        do
        {
          v10 = (uint32_t *)((char *)v3 + v7);
          if ( *(uint32_t *)((char *)v3 + v7) != -2 )
          {
            *v10 = -2;
            v10[1] = 0;
            v3 = *((gameswf::Self **)self + 4);
          }
          ++v8;
          v7 += 16;
        }
        while ( v9 >= v8 );
        v5 = (char *)self + 16;
      }
      gameswf::free_internal(v3);
      v4 = *((uint32_t *)self + 1);
      *((uint32_t *)self + 4) = 0;
      v6 = v4;
    }
    v3 = nullptr;
    if ( v4 >= 0 )
    {
      v11 = (3 * v4) >> 1;
      if ( v11 > 0 )
      {
        v12 = 1;
        if ( v11 == 1 )
        {
          LOWORD(v12) = 4;
        }
        else
        {
          do
            v12 *= 2;
          while ( v11 > v12 );
          if ( v12 <= 3 )
            v12 = 4;
        }
        v69[0] = gameswf::malloc_internal(16 * v12 + 8);
        *(uint32_t *)v69[0] = 0;
        v13 = v69[0];
        v14 = 8;
        *(uint32_t *)(v69[0] + 4) = v12 - 1;
        v15 = 0;
        while ( 1 )
        {
          ++v15;
          *(uint32_t *)(v13 + v14) = -2;
          v14 += 16;
          if ( v12 <= v15 )
            break;
          v13 = v69[0];
        }
        v16 = self;
        v17 = *((gameswf::Self **)self + 4);
        if ( v17 != nullptr )
        {
          if ( *((int *)v17 + 1) >= 0 )
          {
            v62 = v5;
            v66 = *((uint32_t *)v17 + 1);
            v18 = 0;
            do
            {
              v19 = (uint32_t *)((char *)v17 + 16 * v18 + 8);
              if ( *v19 != -2 )
              {
                gameswf::hash_gameswf_StringIPointer_g_02015a::add(
                  v69,
                  (char *)v17 + 16 * v18 + 16,
                  (char *)v17 + 16 * v18 + 20);
                *v19 = -2;
                v19[1] = 0;
                v17 = *((gameswf::Self **)self + 4);
              }
              ++v18;
            }
            while ( v66 >= v18 );
            v5 = v62;
          }
          gameswf::free_internal(v17);
          v16 = self;
        }
        v3 = (gameswf::Self *)v69[0];
        v6 = *((uint32_t *)v16 + 1);
        *((uint32_t *)v16 + 4) = v69[0];
        v69[0] = 0;
      }
    }
    v59 = 0;
    if ( v6 > 0 )
    {
      v63 = (gameswf::Self **)v5;
      do
      {
        v58 = 4 * v59 + *(uint32_t *)self;
        v20 = *(char **)(*(uint32_t *)v58 + 60);
        v69[0] = (uint32_t)(uintptr_t)(v20);
        v21 = *v20;
        v22 = *v20 - 1;
        if ( *v20 == -1 )
          v22 = *((uint32_t *)v20 + 1) - 1;
        if ( v22 > 0 )
        {
          if ( v3 == nullptr )
            goto LABEL_53;
          v57 = *((uint32_t *)v20 + 4);
          if ( (uint8_t *)(v57 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
          {
            if ( v21 == -1 )
            {
              v45 = *((char **)v20 + 3);
              v46 = *((uint32_t *)v20 + 1) - 1;
            }
            else
            {
              v45 = v20 + 1;
              v46 = v21 - 1;
            }
            v23 = 5381;
            v47 = 5381;
            if ( v46 > 0 )
            {
              do
              {
                --v46;
                v48 = 33 * v47;
                v49 = (uint8_t)v45[v46] + 32;
                if ( (uint8_t)(v45[v46] - 65) > 0x19u )
                  v49 = (uint8_t)v45[v46];
                v47 = v48 ^ v49;
              }
              while ( v46 != 0 );
              v47 = v47 << 9 >> 9;
              v23 = v47;
            }
            *((uint32_t *)v20 + 4) = v47 & 0x7FFFFF | v57 & 0xFF800000;
            v3 = *((gameswf::Self **)self + 4);
          }
          else
          {
            v23 = v57 << 9 >> 9;
          }
          v67 = *((uint32_t *)v3 + 1);
          v24 = (int *)((char *)v3 + 16 * (v23 & v67) + 8);
          if ( *v24 == -2 )
            goto LABEL_53;
          v25 = *((uint32_t *)v3 + 4 * (v23 & v67) + 3);
          if ( (v23 & v67) != (v25 & v67) )
            goto LABEL_53;
          v26 = v23;
          v27 = v23 & v67;
          v28 = v26;
          while ( 1 )
          {
            if ( v25 == v28 )
            {
              v29 = v24[2];
              if ( v29 == v69[0] )
                break;
              v30 = *(uint8_t *)v69[0] == 0xFF ? *(char **)(v69[0] + 12) : (char *)(v69[0] + 1);
              v31 = *(uint8_t *)v29 == 0xFF ? *(gameswf::String::Self **)(v29 + 12) : (gameswf::String::Self *)(v29 + 1);
              v55 = v28;
              v32 = gameswf::String::stricmp(v31, v30);
              v28 = v55;
              if ( v32 == 0 )
                break;
            }
            v27 = *v24;
            if ( *v24 == -1 )
              goto LABEL_53;
            v24 = (int *)((char *)*v63 + 16 * v27 + 8);
            v25 = v24[1];
          }
          if ( v27 < 0 || (v3 = *v63, *v63 == nullptr) || (int32_t)(*((uint32_t *)v3 + 1)) < v27 )
          {
LABEL_53:
            v70 = *(uint32_t *)v58;
            gameswf::hash_gameswf_StringIPointer_g_02015a::add(
              v63,
              v69,
              &v70);
            v3 = *((gameswf::Self **)self + 4);
          }
        }
        ++v59;
      }
      while ( (int32_t)(*((uint32_t *)self + 1)) > v59 );
      v5 = (char *)v63;
    }
  }
  if ( v3 == nullptr )
    return 0;
  v64 = *((uint32_t *)a2 + 4);
  if ( (uint8_t *)(v64 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *(uint8_t *)a2 == 0xFF )
    {
      v51 = *((char **)a2 + 3);
      v50 = *((uint32_t *)a2 + 1) - 1;
    }
    else
    {
      v50 = *(char *)a2 - 1;
      v51 = (char *)a2 + 1;
    }
    v33 = 5381;
    v52 = 5381;
    if ( v50 > 0 )
    {
      v61 = v5;
      do
      {
        --v50;
        v53 = 33 * v52;
        v54 = (uint8_t)v51[v50] + 32;
        if ( (uint8_t)(v51[v50] - 65) > 0x19u )
          v54 = (uint8_t)v51[v50];
        v52 = v53 ^ v54;
      }
      while ( v50 != 0 );
      v5 = v61;
      v52 = v52 << 9 >> 9;
      v33 = v52;
    }
    *((uint32_t *)a2 + 4) = v52 & 0x7FFFFF | v64 & 0xFF800000;
    v3 = *((gameswf::Self **)self + 4);
  }
  else
  {
    v33 = v64 << 9 >> 9;
  }
  v68 = *((uint32_t *)v3 + 1);
  v34 = (int *)((char *)v3 + 16 * (v33 & v68) + 8);
  if ( *v34 == -2 )
    return 0;
  v35 = v33 & v68;
  v60 = *((uint32_t *)v3 + 4 * (v33 & v68) + 3);
  result = 0;
  if ( (v33 & v68) != (v60 & v68) )
    return result;
  v65 = v33;
  v37 = (uint32_t *)(v5);
  v38 = v34[1];
  v39 = v35;
  v40 = v37;
  while ( 1 )
  {
    if ( v38 == v65 )
    {
      v41 = (const gameswf::StringI::Self *)v34[2];
      if ( a2 == v41 )
        break;
      v42 = *(uint8_t *)a2 == 0xFF ? *((char **)a2 + 3) : (char *)a2 + 1;
      v43 = *(uint8_t *)v41 == 0xFF ? *((gameswf::String::Self **)v41 + 3) : (gameswf::String::Self *)((char *)v41 + 1);
      v56 = v40;
      v44 = gameswf::String::stricmp(v43, v42);
      v40 = v56;
      if ( v44 == 0 )
        break;
    }
    v39 = *v34;
    if ( *v34 == -1 )
      return 0;
    v34 = (int *)(*v40 + 16 * v39 + 8);
    v38 = v34[1];
  }
  if ( v39 < 0 )
    return 0;
  return *(uint32_t *)(*((uint32_t *)self + 4) + 16 * v39 + 20);
}


