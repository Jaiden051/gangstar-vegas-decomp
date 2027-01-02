#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_html_reader.h"

// ----------------------------------------------------------------------------
// Function: gameswf::html_reader::setAttributesFromStyle  (binary VA: 0x1107ae0)
// Original: gameswf::html_reader::setAttributesFromStyle
// ----------------------------------------------------------------------------
void gameswf::html_reader::setAttributesFromStyle(int a1, gameswf::Player::Self *a2, int a3, int *a4)
{
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  gameswf::String::Self *v13;
  gameswf::Self **v14;
  int v15;
  int v16;
  int v17;
  gameswf::String::Self *v18;
  int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  unsigned int v24;
  unsigned int v25;
  unsigned int v26;
  int v27;
  gameswf::String::Self *v28;
  int v29;
  gameswf::String::Self *v30;
  int v31;
  const char *nptr;
  unsigned int v33;
  int v34;
  gameswf::String::Self *v35;
  gameswf::Font::Self *v36;
  int v37;
  const char *v38;
  gameswf::RefCounted::Self *v39;
  int v40;
  gameswf::String::Self *v41;
  int v42;
  const char *v43;
  int v44;
  int v45;
  int v46;
  int v47;
  gameswf::String::Self *v48;
  int v49;
  const char *v50;
  int v51;
  gameswf::String::Self *v52;
  int v53;
  char v54;
  const char *v55;
  const char *v56;
  int v57;
  gameswf::String::Self *v58;
  int v59;
  const char *v60;
  const char *v61;
  int v62;
  gameswf::String::Self *v63;
  int v64;
  const char *v65;
  int v66;
  const char *v67;
  int v68;
  const char *v69;
  int v70;
  int v71;
  char v72;

  v4 = *a4;
  if ( *a4 != 0 )
  {
    v5 = *(uint32_t *)(v4 + 4);
    v71 = 0;
    if ( v5 >= 0 && *(uint32_t *)(v4 + 8) == -2 )
    {
      v6 = 56;
      v7 = 1;
      do
      {
        v8 = v7;
        if ( v7 > v5 )
          break;
        v9 = *(uint32_t *)(v4 + v6);
        ++v7;
        v6 += 48;
      }
      while ( v9 == -2 );
      v71 = v8;
      if ( a4 != nullptr )
        goto LABEL_10;
    }
    else if ( a4 != nullptr )
    {
LABEL_10:
      v10 = *a4;
      while ( 1 )
      {
        if ( v10 == 0 || (int32_t)*(uint32_t *)(v10 + 4) < v71 )
          return;
        v11 = 48 * v71 + 8;
        v12 = v10 + v11;
        v13 = (gameswf::String::Self *)(v12 + 9);
        if ( *(uint8_t *)(v12 + 8) == 0xFF )
          v13 = *(gameswf::String::Self **)(v12 + 20);
        if ( gameswf::String::stricmp(v13, "font-family") == 0 )
        {
          v14 = (gameswf::Self **)opNew(0x84u);
          gameswf::Font::Construct((gameswf::Font::Self *)v14, a2);
          gameswf::Font::copyFrom((gameswf::Font::Self *)v14, *(gameswf::Font::Self **)a3);
          gameswf::String::opAssign(v14 + 11, (gameswf::Self **)(*a4 + v11 + 28));
          if ( v14 != *(gameswf::Self ***)a3 )
          {
            if ( *(uint32_t *)a3 != 0 )
              gameswf::RefCounted::dropRef(*(gameswf::RefCounted::Self **)a3);
            *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v14);
            if ( v14 != nullptr )
            {
              gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v14);
              v10 = *a4;
              goto LABEL_21;
            }
          }
          goto LABEL_46;
        }
        v17 = *a4 + v11;
        if ( *(uint8_t *)(v17 + 8) == 0xFF )
          v18 = *(gameswf::String::Self **)(v17 + 20);
        else
          v18 = (gameswf::String::Self *)(v17 + 9);
        if ( gameswf::String::stricmp(v18, "color") == 0 )
        {
          v19 = *a4 + v11;
          v72 = *(uint8_t *)(v19 + 28);
          if ( v72 != -1 )
          {
            v20 = v72 - 2;
            if ( v20 > 0 )
              goto LABEL_30;
LABEL_54:
            LOBYTE(v24) = 0;
            LOBYTE(v26) = 0;
            LOBYTE(v25) = 0;
LABEL_40:
            *(uint8_t *)(a3 + 9) = v26;
            *(uint8_t *)(a3 + 8) = v25;
            *(uint8_t *)(a3 + 10) = v24;
            *(uint8_t *)(a3 + 11) = -1;
            v10 = *a4;
            goto LABEL_21;
          }
          v20 = *(uint32_t *)(v19 + 32) - 2;
          if ( v20 <= 0 )
            goto LABEL_54;
LABEL_30:
          v21 = 0;
          if ( v72 == -1 )
          {
            v70 = -16777216;
            do
            {
              v33 = *(char *)(*(uint32_t *)(v19 + 40) + v20);
              if ( v33 <= 0xFF )
                LOWORD(v33) = *(uint16_t *)(tolower_tab_ + 2 * v33 + 2);
              if ( (uint8_t)(v33 - 48) > 9u )
              {
                if ( (uint8_t)(v33 - 97) <= 5u )
                  v70 |= ((char)v33 - 87) << ((v21) & 31);
              }
              else
              {
                v70 |= ((char)v33 - 48) << ((v21) & 31);
              }
              LOBYTE(v21) = v21 + 4;
              --v20;
            }
            while ( v20 != 0 );
LABEL_39:
            v24 = (int)(double)v70;
            v25 = HIWORD(v24);
            v26 = v24 >> 8;
            goto LABEL_40;
          }
          v70 = -16777216;
          while ( 1 )
          {
LABEL_34:
            v22 = *(char *)(v19 + v20 + 29);
            if ( v22 <= 0xFF )
              LOWORD(v22) = *(uint16_t *)(tolower_tab_ + 2 * v22 + 2);
            if ( (uint8_t)(v22 - 48) <= 9u )
              break;
            if ( (uint8_t)(v22 - 97) > 5u )
              goto LABEL_33;
            v23 = ((char)v22 - 87) << ((v21) & 31);
            v21 += 4;
            v70 |= v23;
            if ( --v20 == 0 )
              goto LABEL_39;
          }
          v70 |= ((char)v22 - 48) << ((v21) & 31);
LABEL_33:
          v21 += 4;
          if ( --v20 == 0 )
            goto LABEL_39;
          goto LABEL_34;
        }
        v29 = *a4 + v11;
        if ( *(uint8_t *)(v29 + 8) == 0xFF )
          v30 = *(gameswf::String::Self **)(v29 + 20);
        else
          v30 = (gameswf::String::Self *)(v29 + 9);
        if ( gameswf::String::stricmp(v30, "font-size") == 0 )
        {
          v31 = *a4 + v11;
          if ( *(uint8_t *)(v31 + 28) == 0xFF )
            nptr = *(const char **)(v31 + 40);
          else
            nptr = (const char *)(v31 + 29);
          *(uint32_t *)(a3 + 4) = (int)(float)atoi(nptr);
          v10 = *a4;
          goto LABEL_21;
        }
        v34 = *a4 + v11;
        v35 = *(uint8_t *)(v34 + 8) == 0xFF ? *(gameswf::String::Self **)(v34 + 20) : (gameswf::String::Self *)(v34 + 9);
        if ( gameswf::String::stricmp(v35, "font-style") == 0 )
          break;
        v40 = *a4 + v11;
        if ( *(uint8_t *)(v40 + 8) == 0xFF )
          v41 = *(gameswf::String::Self **)(v40 + 20);
        else
          v41 = (gameswf::String::Self *)(v40 + 9);
        if ( gameswf::String::stricmp(v41, "font-weight") == 0 )
        {
          v36 = (gameswf::Font::Self *)opNew(0x84u);
          gameswf::Font::Construct(v36, a2);
          gameswf::Font::copyFrom(v36, *(gameswf::Font::Self **)a3);
          v42 = *a4 + v11;
          if ( *(uint8_t *)(v42 + 28) == 0xFF )
            v43 = *(const char **)(v42 + 40);
          else
            v43 = (const char *)(v42 + 29);
          *((uint8_t *)v36 + 73) = strcmp(v43, "bold") == 0;
          v39 = *(gameswf::RefCounted::Self **)a3;
          if ( v36 == *(gameswf::Font::Self **)a3 )
            goto LABEL_46;
          goto LABEL_70;
        }
        v47 = *a4 + v11;
        if ( *(uint8_t *)(v47 + 8) == 0xFF )
          v48 = *(gameswf::String::Self **)(v47 + 20);
        else
          v48 = (gameswf::String::Self *)(v47 + 9);
        if ( gameswf::String::stricmp(v48, "text-decoration") != 0 )
        {
          v51 = *a4 + v11;
          if ( *(uint8_t *)(v51 + 8) == 0xFF )
            v52 = *(gameswf::String::Self **)(v51 + 20);
          else
            v52 = (gameswf::String::Self *)(v51 + 9);
          if ( gameswf::String::stricmp(v52, "vertical-align") != 0 )
          {
            v57 = *a4 + v11;
            if ( *(uint8_t *)(v57 + 8) == 0xFF )
              v58 = *(gameswf::String::Self **)(v57 + 20);
            else
              v58 = (gameswf::String::Self *)(v57 + 9);
            if ( gameswf::String::stricmp(v58, "padding-left") != 0 )
            {
              v62 = *a4 + v11;
              if ( *(uint8_t *)(v62 + 8) == 0xFF )
                v63 = *(gameswf::String::Self **)(v62 + 20);
              else
                v63 = (gameswf::String::Self *)(v62 + 9);
              if ( gameswf::String::stricmp(v63, "padding-right") != 0 )
              {
                if ( gameswf::StringI::opEq((gameswf::StringI::Self *)(v11 + *a4 + 8), "padding-top") )
                {
                  v66 = *a4 + v11;
                  if ( *(uint8_t *)(v66 + 28) == 0xFF )
                    v67 = *(const char **)(v66 + 40);
                  else
                    v67 = (const char *)(v66 + 29);
                  *(float *)(a3 + 24) = (float)atoi(v67);
                  v10 = *a4;
                }
                else if ( gameswf::StringI::opEq((gameswf::StringI::Self *)(v11 + *a4 + 8), "padding-bottom") )
                {
                  v68 = *a4 + v11;
                  if ( *(uint8_t *)(v68 + 28) == 0xFF )
                    v69 = *(const char **)(v68 + 40);
                  else
                    v69 = (const char *)(v68 + 29);
                  *(float *)(a3 + 28) = (float)atoi(v69);
                  v10 = *a4;
                }
                else
                {
                  if ( !gameswf::StringI::opEq((gameswf::StringI::Self *)(v11 + *a4 + 8), "float") )
                  {
                    if ( gameswf::StringI::opEq((gameswf::StringI::Self *)(v11 + *a4 + 8), "direction") )
                    {
                      v27 = *a4 + v11;
                      if ( *(uint8_t *)(v27 + 28) == 0xFF )
                        v28 = *(gameswf::String::Self **)(v27 + 40);
                      else
                        v28 = (gameswf::String::Self *)(v27 + 29);
                      *(uint8_t *)(a3 + 13) = gameswf::String::stricmp(v28, "rtl") != 0;
                    }
LABEL_46:
                    v10 = *a4;
                    goto LABEL_21;
                  }
                  v10 = *a4;
                  if ( sub_7E5E50(*a4 + v11 + 28, "left") )
                  {
                    *(uint32_t *)(a3 + 32) = 1;
                    v10 = *a4;
                  }
                  else if ( sub_7E5E50(v10 + v11 + 28, "right") )
                  {
                    *(uint32_t *)(a3 + 32) = 2;
                    v10 = *a4;
                  }
                }
              }
              else
              {
                v64 = *a4 + v11;
                if ( *(uint8_t *)(v64 + 28) == 0xFF )
                  v65 = *(const char **)(v64 + 40);
                else
                  v65 = (const char *)(v64 + 29);
                *(float *)(a3 + 20) = (float)atoi(v65);
                v10 = *a4;
              }
            }
            else
            {
              v59 = *a4 + v11;
              if ( *(uint8_t *)(v59 + 28) == 0xFF )
                v60 = *(const char **)(v59 + 40);
              else
                v60 = (const char *)(v59 + 29);
              *(float *)(a3 + 16) = (float)atoi(v60);
              v10 = *a4;
            }
          }
          else
          {
            v10 = *a4;
            v53 = *a4 + v11;
            v54 = *(uint8_t *)(v53 + 28);
            v55 = (const char *)(v53 + 29);
            if ( v54 == -1 )
              v55 = *(const char **)(v53 + 40);
            if ( strcmp(v55, "middle") == 0 )
            {
              *(uint32_t *)(a3 + 40) = 3;
              v10 = *a4;
            }
            else
            {
              v56 = (const char *)(v53 + 29);
              if ( v54 == -1 )
                v56 = *(const char **)(v53 + 40);
              if ( strcmp(v56, "bottom") == 0 )
              {
                *(uint32_t *)(a3 + 40) = 2;
                v10 = *a4;
              }
              else
              {
                v61 = (const char *)(v53 + 29);
                if ( v54 == -1 )
                  v61 = *(const char **)(v53 + 40);
                if ( strcmp(v61, (const char *)&off_1B29E4F) == 0 )
                {
                  *(uint32_t *)(a3 + 40) = 1;
                  v10 = *a4;
                }
              }
            }
          }
        }
        else
        {
          v49 = *a4 + v11;
          if ( *(uint8_t *)(v49 + 28) == 0xFF )
            v50 = *(const char **)(v49 + 40);
          else
            v50 = (const char *)(v49 + 29);
          *(uint8_t *)(a3 + 12) = strcmp(v50, "underline") == 0;
          v10 = *a4;
        }
LABEL_21:
        v15 = *(uint32_t *)(v10 + 4);
        if ( v71 > v15 )
          return;
        v16 = v71 + 1;
        if ( v15 >= v71 + 1 && *(uint32_t *)(v10 + 48 * v16 + 8) == -2 )
        {
          v44 = v71 + 2;
          v45 = 48 * (v71 + 2) + 8;
          do
          {
            v16 = v44;
            if ( v15 < v44 )
              break;
            v46 = *(uint32_t *)(v10 + v45);
            ++v44;
            v45 += 48;
          }
          while ( v46 == -2 );
        }
        v71 = v16;
      }
      v36 = (gameswf::Font::Self *)opNew(0x84u);
      gameswf::Font::Construct(v36, a2);
      gameswf::Font::copyFrom(v36, *(gameswf::Font::Self **)a3);
      v37 = *a4 + v11;
      if ( *(uint8_t *)(v37 + 28) == 0xFF )
        v38 = *(const char **)(v37 + 40);
      else
        v38 = (const char *)(v37 + 29);
      *((uint8_t *)v36 + 72) = strcmp(v38, "italic") == 0;
      v39 = *(gameswf::RefCounted::Self **)a3;
      if ( v36 == *(gameswf::Font::Self **)a3 )
        goto LABEL_46;
LABEL_70:
      if ( v39 != nullptr )
        gameswf::RefCounted::dropRef(v39);
      *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v36);
      gameswf::RefCounted::addRef(v36);
      v10 = *a4;
      goto LABEL_21;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gameswf::html_reader::bufferText  (binary VA: 0x1109030)
// Original: gameswf::html_reader::bufferText
// ----------------------------------------------------------------------------
gameswf::Self * gameswf::html_reader::bufferText(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  gameswf::Self *v6;
  int v7;
  int v8;
  int16_t v9; // si
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  char *v20;
  gameswf::RefCounted::Self *v21;
  bool v22;
  int v23;
  int v24;
  int v25;
  int v26;
  char *v27;
  int v28;
  int v29;
  char v30;
  int v31;
  gameswf::Self *v32;
  char *v33;
  char *v34;
  gameswf::Self *result;
  int v36;
  gameswf::Self *v37;
  int v38;
  gameswf::Self *v39;
  int v40;
  gameswf::Self *v41;
  union {
    int v42;
    int v43;
    int v44;
    int v45;
    int v46;
    int v47;
    int v48;
    int v49;
  };
  union { int v50; int v51; int v52; int v53; };
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  union { int v59; gameswf::Self *v60; };
  union {
    alignas(16) uint8_t _g4_raw[16];
    gameswf::Self *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u0;
  gameswf::Self *&v61 = _g4_u0._m0;
  int &v62 = _g4_u0._s1._m;
  int &v63 = _g4_u0._s2._m;
  int &v64 = _g4_u0._s3._m;

  v4 = a1;
  if ( *(uint8_t *)a3 == 0xFF )
    v5 = a3[1] - 1;
  else
    v5 = *(char *)a3 - 1;
  v61 = nullptr;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  sub_777050((int)(uintptr_t)(&v61), v5);
  gameswf::String::decodeUTF8ToWchar((gameswf::String::Self *)a3, (const gameswf::String::Self *)&v61);
  v57 = *(uint32_t *)(a1 + 20);
  v58 = v62 + v57;
  v6 = v61;
  v59 = v57;
  v7 = a4;
  if ( v62 > 0 )
  {
    v50 = v62;
    sub_777050(a1 + 16, v58);
    v8 = 0;
    do
    {
      v9 = *(uint16_t *)((char *)v6 + v8);
      v10 = *(uint32_t *)(a1 + 16) + v8;
      v8 += 2;
      *(uint16_t *)(v10 + 2 * v57) = v9;
    }
    while ( v8 != 2 * v50 );
    v4 = a1;
    v7 = a4;
    v59 = *(uint32_t *)(a1 + 20);
  }
  v11 = *(uint32_t *)(v4 + 52);
  if ( v59 != 0 )
  {
    v12 = *(uint32_t *)(v4 + 56);
    if ( v12 < v59 && *(uint32_t *)(v4 + 60) == 0 )
    {
      v38 = v59 + (v59 >> 1);
      v22 = v38 == 0;
      v54 = v38;
      *(uint32_t *)(v4 + 56) = v38;
      v39 = *(gameswf::Self **)(v4 + 48);
      if ( v22 )
      {
        if ( v39 != nullptr )
        {
          v45 = v7;
          gameswf::free_internal(v39);
          v7 = v45;
        }
        *(uint32_t *)(v4 + 48) = 0;
      }
      else
      {
        v48 = v7;
        if ( v39 != nullptr )
          *(uint32_t *)(v4 + 48) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(*(gameswf::Self **)(v4 + 48), 4 * v54, 4 * v12));
        else
          *(uint32_t *)(v4 + 48) = gameswf::malloc_internal(4 * v54);
        v7 = v48;
      }
    }
  }
  v13 = 4 * v11;
  if ( v11 < v59 )
  {
    do
    {
      v14 = (uint32_t *)(*(uint32_t *)(v4 + 48) + v13);
      if ( v14 != nullptr )
        *v14 = 0;
      ++v11;
      v13 += 4;
    }
    while ( v11 != v59 );
  }
  *(uint32_t *)(v4 + 52) = v59;
  if ( v57 < v58 )
  {
    v15 = v57;
    v16 = 4 * v57;
    do
    {
      ++v15;
      *(uint32_t *)(*(uint32_t *)(v4 + 48) + v16) = *(uint32_t *)(v4 + 36);
      v16 += 4;
    }
    while ( v15 != v58 );
  }
  v17 = *(uint32_t *)(v4 + 36);
  v56 = *(uint32_t *)(v4 + 40);
  v18 = v17 + 1;
  if ( v17 + 1 <= v56 || *(uint32_t *)(v4 + 44) != 0 )
  {
    v19 = *(char **)(v4 + 32);
  }
  else
  {
    v36 = v18 + (v18 >> 1);
    *(uint32_t *)(v4 + 40) = v36;
    if ( v36 != 0 )
    {
      v47 = v7;
      v53 = v17 + 1;
      if ( *(uint32_t *)(v4 + 32) != 0 )
      {
        v19 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(v4 + 32), 44 * v36, 44 * v56);
        *(uint32_t *)(v4 + 32) = (uint32_t)(uintptr_t)(v19);
        v17 = *(uint32_t *)(v4 + 36);
        v7 = v47;
        v18 = v53;
      }
      else
      {
        v19 = (char *)gameswf::malloc_internal(44 * v36);
        *(uint32_t *)(v4 + 32) = (uint32_t)(uintptr_t)(v19);
        v17 = *(uint32_t *)(v4 + 36);
        v18 = v53;
        v7 = v47;
      }
    }
    else
    {
      v37 = *(gameswf::Self **)(v4 + 32);
      if ( v37 != nullptr )
      {
        v43 = v7;
        v52 = v17 + 1;
        gameswf::free_internal(v37);
        v17 = *(uint32_t *)(v4 + 36);
        v18 = v52;
        v7 = v43;
      }
      *(uint32_t *)(v4 + 32) = 0;
      v19 = nullptr;
    }
  }
  v20 = &v19[44 * v17];
  if ( v20 != nullptr )
  {
    v21 = *(gameswf::RefCounted::Self **)v7;
    v22 = *(uint32_t *)v7 == 0;
    *(uint32_t *)v20 = *(uint32_t *)v7;
    if ( !v22 )
    {
      v42 = v7;
      v51 = v18;
      gameswf::RefCounted::addRef(v21);
      v18 = v51;
      v7 = v42;
    }
    *((uint32_t *)v20 + 1) = *(uint32_t *)(v7 + 4);
    *((uint32_t *)v20 + 2) = *(uint32_t *)(v7 + 8);
    v20[12] = *(uint8_t *)(v7 + 12);
    v20[13] = *(uint8_t *)(v7 + 13);
    *((uint32_t *)v20 + 4) = *(uint32_t *)(v7 + 16);
    *((uint32_t *)v20 + 5) = *(uint32_t *)(v7 + 20);
    *((uint32_t *)v20 + 6) = *(uint32_t *)(v7 + 24);
    *((uint32_t *)v20 + 7) = *(uint32_t *)(v7 + 28);
    *((uint32_t *)v20 + 8) = *(uint32_t *)(v7 + 32);
    *((uint32_t *)v20 + 9) = *(uint32_t *)(v7 + 36);
    *((uint32_t *)v20 + 10) = *(uint32_t *)(v7 + 40);
  }
  *(uint32_t *)(v4 + 36) = v18;
  v23 = *(uint32_t *)(v4 + 68);
  v55 = v23;
  if ( v23 != 0 )
  {
    v60 = *(gameswf::Self **)(v4 + 64);
    v24 = (int)(uintptr_t)(v60) + 12 * v23 - 12;
    if ( *(uint8_t *)(v24 + 8) != *(uint8_t *)(v7 + 13) )
    {
      v25 = v23 + 1;
      if ( v23 != -1 )
      {
        v26 = *(uint32_t *)(v4 + 72);
        if ( v25 > v26 && *(uint32_t *)(v4 + 76) == 0 )
        {
          v40 = v25 + (v25 >> 1);
          *(uint32_t *)(v4 + 72) = v40;
          if ( v40 != 0 )
          {
            v49 = v7;
            if ( v60 != nullptr )
              v41 = (gameswf::Self *)gameswf::realloc_internal(v60, 12 * v40, 12 * v26);
            else
              v41 = (gameswf::Self *)gameswf::malloc_internal(12 * v40);
            *(uint32_t *)(v4 + 64) = (uint32_t)(uintptr_t)(v41);
            v60 = v41;
            v7 = v49;
          }
          else
          {
            if ( v60 != nullptr )
            {
              v46 = v7;
              gameswf::free_internal(v60);
              v7 = v46;
            }
            *(uint32_t *)(v4 + 64) = 0;
            v60 = nullptr;
          }
        }
      }
      v27 = (char *)v60 + 12 * v55;
      if ( v27 != nullptr )
      {
        *(uint32_t *)v27 = 0;
        *((uint32_t *)v27 + 1) = 0;
        v27[8] = 1;
      }
      v28 = *(uint32_t *)(v4 + 64);
      *(uint32_t *)(v4 + 68) = v25;
      *(uint32_t *)(v28 + 12 * v55) = v57;
      v24 = *(uint32_t *)(v4 + 64) + 4 * (3 * *(uint32_t *)(v4 + 68) - 3);
    }
  }
  else
  {
    v44 = v7;
    gameswf::array_gameswf_html_reader_Left_491179::resize(
      (gameswf::array<gameswf::html_reader::LeftToRightInfo> *)(v4 + 64),
      1);
    v7 = v44;
    v24 = *(uint32_t *)(v4 + 64) + 4 * (3 * *(uint32_t *)(v4 + 68) - 3);
  }
  *(uint32_t *)(v24 + 4) = v58;
  *(uint8_t *)(*(uint32_t *)(v4 + 64) + 4 * (3 * *(uint32_t *)(v4 + 68) - 3) + 8) = *(uint8_t *)(v7 + 13);
  if ( *(uint8_t *)a3 == 0xFF )
    v29 = a3[1] - 1;
  else
    v29 = *(char *)a3 - 1;
  v30 = *((uint8_t *)a2 + 468);
  if ( v30 == -1 )
    v31 = a2[118] - 1;
  else
    v31 = v30 - 1;
  gameswf::String::resize((gameswf::String::Self *)(a2 + 117), v31 + v29);
  v32 = (gameswf::Self *)((char *)a3 + 1);
  if ( *(uint8_t *)a3 == 0xFF )
    v32 = (gameswf::Self *)a3[3];
  LOBYTE(v33) = *((uint8_t *)a2 + 468);
  if ( (uint8_t)(uintptr_t)v33 == 0xFF )
  {
    v33 = (char *)a2[118];
    v34 = (char *)a2[120];
  }
  else
  {
    v33 = (char *)(char)(uintptr_t)v33;
    v34 = (char *)a2 + 469;
  }
  gameswf::Strcpy_s((gameswf::Self *)&v34[v31], v33, v32);
  a2[121] |= 0x7FFFFFu;
  result = (gameswf::Self *)sub_777050((int)(uintptr_t)(&v61), 0);
  if ( v64 == 0 )
  {
    result = v61;
    v63 = 0;
    if ( v61 != nullptr )
      return (gameswf::Self *)gameswf::free_internal(v61);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::html_reader::parse  (binary VA: 0x110a0b0)
// Original: gameswf::html_reader::parse
// ----------------------------------------------------------------------------
int gameswf::html_reader::parse(long double a1, gameswf::html_reader::Self *self, gameswf::EditTextCharacter::Self *a3)
{
  char v3;
  int result;
  char *v5;
  gameswf::Self *v6;
  gameswf::RefCounted::Self *v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  char *v12;
  int v13;
  int v14;
  int v15;
  char *v16;
  int v17;
  size_t v18;
  char *v19;
  char *v20;
  const char *v21;
  char *v22;
  char *v23;
  int v24;
  int v25;
  int *v26;
  size_t v27;
  size_t v28;
  int v29;
  char *v30;
  char *v31;
  const char *v32;
  size_t v33;
  int v34;
  char *v35;
  char *v36;
  int v37;
  char *v38;
  char *v39;
  int v40;
  int v41;
  int v42;
  char *v43;
  size_t v44;
  char *v45;
  char *v46;
  gameswf::Self *v47;
  int index;
  char *v49;
  char *v50;
  char *v51;
  char *v52;
  char *v53;
  char *v54;
  int v55;
  char *v56;
  char *v57;
  char *v58;
  char *v59;
  char *v60;
  int v61;
  int v62;
  char *v63;
  int v64;
  int v65;
  int v66;
  int v67;
  gameswf::String::Self *v68;
  char *v69;
  int v70;
  int v71;
  int v72;
  gameswf::RefCounted::Self *v73;
  int v74;
  gameswf::Self *v75;
  char v76; // di
  int v77;
  gameswf::Self *v78;
  int v79;
  int v80;
  uint32_t *v81;
  char *v82;
  int v83;
  int v84;
  int v85;
  int v86;
  gameswf::Self *v87;
  bool v88; // di
  int v89;
  char *v90;
  size_t v91;
  char *v92;
  gameswf::Self *v93;
  char *v94;
  int v95;
  int v96;
  int v97;
  int v98;
  int v99;
  int *v100;
  int v101;
  const char *v102;
  gameswf::Self *v103;
  char v104; // di
  int v105;
  const char *v106;
  const char *v107;
  int v108;
  int v109;
  const char *v110;
  const char *v111;
  const char *v112;
  const char *v113;
  const char *v114;
  const char *v115;
  const char *v116;
  gameswf::Self *v117;
  char v118; // di
  int v119;
  gameswf::String::Self *v120;
  gameswf::Player::Self *v121;
  gameswf::Font::Self *v122;
  gameswf::RefCounted::Self *v123;
  gameswf::Player::Self *v124;
  char v125; // di
  int v126;
  int v127;
  int v128;
  char v129; // di
  const char *v130;
  char *v131;
  int v132;
  double v133; // xmm0_8
  int v134;
  char v135;
  char *v136;
  const char *v137;
  char *v138;
  int v139;
  char *v140;
  char *v141;
  gameswf::String::Self *v142;
  int v143;
  gameswf::Self *v144;
  int v145;
  int v146;
  int v147;
  char *v148;
  char *v149;
  char *v150;
  const char *v151;
  const char *v152;
  int v153;
  int v154;
  const char *v155;
  int v156;
  int v157;
  char *v158;
  int v159;
  unsigned int v160;
  gameswf::Player::Self *v161;
  gameswf::Self **v162;
  int v163;
  char v164; // di
  const char *v165;
  int v166;
  const char *v167;
  int v168;
  int v169;
  char *v170;
  int v171;
  char *v172;
  unsigned int v173;
  unsigned int v174;
  unsigned int v175;
  struct alignas(4) LocalStrA {
    gameswf::Self *head[3];
    const char *data;
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  struct alignas(4) LocalStrB {
    char tag;
    char sso[11];
    gameswf::Self *data;
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  struct alignas(4) LocalStrC3 {
    gameswf::Self *head[3];
    char *data;
    int16_t hash_lo;
    int16_t hash_hi_flags;
  };
  struct alignas(4) LocalStrC4b {
    gameswf::Self *head[4];
    int16_t hash_lo;
    char hash_hi;
    char flags_hi;
  };
  struct alignas(4) LocalStrC4w {
    gameswf::Self *head[4];
    int16_t hash_lo;
    int16_t hash_hi_flags;
  };
  struct alignas(4) LocalStrD {
    char tag;
    uint8_t sso[3];
    int len;
    int cap;
    gameswf::Self *data;
    unsigned int flags;
  };
  struct alignas(4) LocalStrE {
    gameswf::Self *head0;
    int len;
    int cap;
    char *data;
    int16_t hash_lo;
    int16_t hash_hi_flags;
  };
  struct alignas(4) LocalStrF {
    char head[4];
    char *len;
    int cap;
    char *data;
    unsigned int flags;
  };
  struct alignas(4) LocalTextAttrs {
    int f0;
    int f1;
    int f2;
    const char *f3;
    int f4;
    int f5;
    int f6;
    int f7;
    int f8;
    int f9;
    int f10;
  };
  struct alignas(4) LocalStrTail {
    int head0;
    int len;
    int cap;
    const char *data;
    int flags;
  };
  gameswf::Self *v176;
  char v177;
  char v178;
  const char *v179;
  char *v180;
  int v181;
  char *v182;
  char v183;
  char *v184;
  char *v185;
  int v186;
  int v187;
  char v188;
  int v189;
  int v190;
  gameswf::RefCounted::Self *v191;
  char *v192;
  char *v193;
  bool v194;
  char v195;
  char *v196;
  char v197;
  char v198;
  char v199;
  int v200;
  char *v201;
  int v202;
  int v203;
  char *v204;
  float v205;
  char v206;
  uint8_t v207;
  char v208;
  const void *v209;
  int v210;
  int v211;
  int v212;
  unsigned int v213[4];
  gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *v214[4];
  int v215;
  alignas(4) uint8_t v216[12];
  LocalStrA s1;
  LocalStrB s2;
  LocalStrC3 s3;
  LocalStrC4b s4;
  LocalStrB s5;
  LocalStrD s6;
  LocalStrB s7;
  LocalStrB s8;
  LocalStrC4w s9;
  LocalStrC4w s10;
  LocalStrB s11;
  uint32_t v271[5];
  alignas(4) uint8_t v272[20];
  alignas(4) uint8_t v273[20];
  alignas(4) uint8_t v274[20];
  LocalStrC4w s12;
  LocalStrC4w s13;
  LocalStrE s14;
  LocalStrF s15;
  alignas(4) uint8_t v290[20];
  alignas(4) uint8_t v291[20];
  alignas(4) uint8_t v292[20];
  alignas(4) uint8_t v293[20];
  alignas(4) uint8_t v294[20];
  LocalStrA s16;
  alignas(4) uint8_t v300[20];
  uint32_t v301[5];
  LocalTextAttrs textAttrs;
  LocalStrTail tailStr;
  uint32_t dest[131];

  v3 = *((uint8_t *)a3 + 488);
  if ( v3 == -1 )
    result = *((uint32_t *)a3 + 123) - 1;
  else
    result = v3 - 1;
  if ( result == 0 )
    return result;
  gameswf::String::resize((gameswf::EditTextCharacter::Self *)((char *)a3 + 468), 0);
  LOBYTE(v5) = *((uint8_t *)a3 + 468);
  if ( (uint8_t)(uintptr_t)v5 == 0xFF )
  {
    v5 = *((char **)a3 + 118);
    v6 = *((gameswf::Self **)a3 + 120);
  }
  else
  {
    v5 = (char *)(char)(uintptr_t)v5;
    v6 = (gameswf::Self *)((gameswf::EditTextCharacter::Self *)((char *)a3 + 469));
  }
  gameswf::Strcpy_s(v6, v5, (gameswf::Self *)&unk_1B15112);
  *((uint32_t *)a3 + 121) |= 0x7FFFFFu;
  v190 = *((uint32_t *)a3 + 156);
  v195 = *((uint8_t *)a3 + 584);
  v216[0] = 0;
  v216[1] = 0;
  v199 = *((uint8_t *)a3 + 586);
  v198 = *((uint8_t *)a3 + 585);
  v7 = *((gameswf::RefCounted::Self **)a3 + 148);
  v207 = *((uint8_t *)a3 + 587);
  v191 = v7;
  if ( v7 != nullptr )
    gameswf::RefCounted::addRef(v7);
  v205 = *((float *)a3 + 147);
  v8 = *((uint32_t *)self + 2);
  v203 = *((uint32_t *)a3 + 149);
  v9 = *((uint32_t *)self + 1);
  v10 = v9 + 1;
  if ( v9 + 1 <= v8 || *((uint32_t *)self + 3) != 0 )
  {
    v11 = *(char **)self;
  }
  else
  {
    v109 = v10 + (v10 >> 1);
    *((uint32_t *)self + 2) = v109;
    if ( v109 != 0 )
    {
      if ( *(uint32_t *)self != 0 )
        v11 = (char *)gameswf::realloc_internal(*(gameswf::Self **)self, 44 * v109, 44 * v8);
      else
        v11 = (char *)gameswf::malloc_internal(44 * v109);
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v11);
      v9 = *((uint32_t *)self + 1);
    }
    else
    {
      if ( *(uint32_t *)self != 0 )
      {
        gameswf::free_internal(*(gameswf::Self **)self);
        v9 = *((uint32_t *)self + 1);
      }
      *(uint32_t *)self = 0;
      v11 = nullptr;
    }
  }
  v12 = &v11[44 * v9];
  if ( v12 != nullptr )
  {
    *(uint32_t *)v12 = (uint32_t)(uintptr_t)(v191);
    if ( v191 != nullptr )
      gameswf::RefCounted::addRef(v191);
    *((uint32_t *)v12 + 1) = (int)v205;
    v12[8] = v195;
    v12[9] = v198;
    v12[10] = v199;
    *(uint16_t *)(v12 + 11) = v207;
    v12[13] = 1;
    *((uint32_t *)v12 + 4) = 0;
    *((uint32_t *)v12 + 5) = 0;
    *((uint32_t *)v12 + 6) = 0;
    *((uint32_t *)v12 + 7) = 0;
    *((uint32_t *)v12 + 8) = 0;
    *((uint32_t *)v12 + 9) = v203;
    *((uint32_t *)v12 + 10) = 0;
  }
  *((uint32_t *)self + 1) = v10;
  LOBYTE(v13) = *((uint8_t *)a3 + 488);
  if ( (uint8_t)v13 == 0xFF )
    v193 = *((char **)a3 + 125);
  else
    v193 = (char *)a3 + 489;
  v14 = 0;
  v189 = 0;
LABEL_17:
  v15 = (char)v13 - 1;
  if ( (uint8_t)v13 == 0xFF )
    goto LABEL_52;
  while ( v14 < v15 )
  {
    v16 = &v193[v14];
    if ( v193[v14] == 60 )
    {
      v178 = v13;
      v192 = strchr(&v193[v14], 62);
      LOBYTE(v13) = v178;
      if ( v192 == nullptr )
        break;
      v40 = v14 + 1;
      v41 = v178 - 1;
      if ( v178 == -1 )
        v41 = *((uint32_t *)a3 + 123) - 1;
      if ( v40 >= v41 )
        break;
      if ( v193[v40] == 47 )
      {
        v42 = *((uint32_t *)self + 1);
        if ( v42 > 1 )
        {
          gameswf::array_gameswf_TextAttributes_8af716::resize(self, v42 - 1);
          LOBYTE(v13) = *((uint8_t *)a3 + 488);
        }
LABEL_77:
        v14 = v192 - v193 + 1;
        goto LABEL_17;
      }
      memset(dest, 0, 0x200u);
      memcpy(dest, &v193[v40], v192 - v16 - 1);
      v214[0] = nullptr;
      if ( LOBYTE(dest[0]) != 47 )
      {
        v43 = (char *)(strchr((const char *)dest, 32));
        if ( v43 == nullptr )
        {
          v43 = (char *)(strchr((const char *)dest, 47));
          if ( v43 == nullptr )
            v43 = (char *)dest + strlen((const char *)dest);
        }
        v44 = v43 - (char *)dest;
        v45 = (char *)&s14.head0 + 1;
        LOWORD(s14.head0) = 1;
        gameswf::String::resize((gameswf::String::Self *)&s14.head0, v43 - (char *)dest);
        v46 = (char *)&s14.head0 + 1;
        if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
          v46 = s14.data;
        memcpy(v46, dest, v44);
        if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
          v45 = s14.data;
        v45[v44] = 0;
        s14.hash_lo = -1;
        s11.tag = 1;
        LOBYTE(s14.hash_hi_flags) = 127;
        HIBYTE(s14.hash_hi_flags) |= 1u;
        s11.sso[0] = 0;
        gameswf::String::resize((gameswf::String::Self *)&s11.tag, 4);
        v47 = (gameswf::Self *)&s11.sso[0];
        if ( s11.tag == -1 )
          v47 = s11.data;
        gameswf::Strcpy_s(v47, (char *)&loc_4 + 1, (gameswf::Self *)"name");
        s11.hash_lo = -1;
        s11.hash_hi = 127;
        s11.flags_hi |= 1u;
        index = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
                  (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                  (const gameswf::StringI::Self *)&s11.tag);
        if ( index < 0 )
          gameswf::hash_gameswf_StringI_gameswf_a0f678::add(
            v214,
            (const gameswf::StringI::Self *)&s11.tag,
            (const gameswf::String::Self *)&s14.head0);
        else
          gameswf::String::opAssign((gameswf::Self **)v214[0] + 12 * index + 9, &s14.head0);
        sub_59CE50((int)(uintptr_t)(&s11.tag));
        v49 = (char *)(strchr((const char *)dest, 61));
        if ( v49 != nullptr )
        {
          do
          {
            v50 = v49;
            v51 = v49;
            if ( *v49 == 32 )
            {
              do
                --v50;
              while ( *v50 == 32 );
              v51 = v49;
            }
            else
            {
              do
                --v51;
              while ( *v51 != 32 );
              v50 = v49;
            }
            v179 = v49;
            v185 = strchr(v49, 34);
            v52 = (char *)(strchr(v179, 39));
            v53 = v52;
            if ( v52 == nullptr && v185 == nullptr )
              break;
            if ( v52 != nullptr )
            {
              if ( v185 != nullptr && v52 > v185 )
                v53 = v185;
            }
            else
            {
              v53 = v185;
            }
            v180 = v53;
            v209 = v53 + 1;
            v201 = strchr(v53 + 1, *v53);
            v54 = v180;
            if ( v201 == nullptr )
              break;
            s15.head[0] = 1;
            s15.head[1] = 0;
            if ( v51 != (char *)-1 )
            {
              v55 = v50 - v51;
              gameswf::String::resize((gameswf::String::Self *)s15.head, v55 - 1);
              v56 = &s15.head[1];
              if ( s15.head[0] == -1 )
                v56 = s15.data;
              memcpy(v56, v51 + 1, v55 - 1);
              v57 = &s15.head[1];
              if ( s15.head[0] == -1 )
                v57 = s15.data;
              v57[v55 - 1] = 0;
              v54 = v180;
            }
            LOWORD(s16.head[0]) = 1;
            LOWORD(s15.flags) = -1;
            HIBYTE(s15.flags) = ((uint16_t)(HIWORD(s15.flags) | 0x7F) >> 8) | 1;
            BYTE2(s15.flags) = 127;
            if ( v209 != nullptr )
            {
              v58 = (char *)(v201 - v54);
              v59 = (char *)s16.head + 1;
              v186 = v201 - v54 - 1;
              gameswf::String::resize((gameswf::String::Self *)s16.head, v186);
              v60 = (char *)s16.head + 1;
              if ( LOBYTE(s16.head[0]) == 0xFF )
                v60 = (char *)s16.data;
              memcpy(v60, v209, v186);
              if ( LOBYTE(s16.head[0]) == 0xFF )
                v59 = (char *)s16.data;
              v58[(uint32_t)(uintptr_t)(v59) - 1] = 0;
            }
            s16.hash_lo = -1;
            s16.hash_hi = 127;
            s16.flags_hi |= 1u;
            if ( v214[0] == nullptr )
              goto LABEL_149;
            if ( (uint8_t *)(s15.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
            {
              if ( s15.head[0] == -1 )
              {
                v82 = s15.data;
                v83 = (int)(uintptr_t)(s15.len - 1);
              }
              else
              {
                v82 = &s15.head[1];
                v83 = s15.head[0] - 1;
              }
              v61 = 5381;
              v84 = 5381;
              if ( v83 > 0 )
              {
                do
                {
                  --v83;
                  v85 = 33 * v84;
                  v86 = (uint8_t)v82[v83] + 32;
                  if ( (uint8_t)(v82[v83] - 65) > 0x19u )
                    v86 = (uint8_t)v82[v83];
                  v84 = v85 ^ v86;
                }
                while ( v83 != 0 );
                v84 = v84 << 9 >> 9;
                v61 = v84;
              }
              s15.flags = v84 & 0x7FFFFF | s15.flags & 0xFF800000;
            }
            else
            {
              v61 = (int)(s15.flags << 9) >> 9;
            }
            v210 = *((uint32_t *)v214[0] + 1);
            v62 = 48 * (v61 & v210);
            v63 = (char *)v214[0] + v62 + 8;
            if ( *(uint32_t *)v63 == -2 )
              goto LABEL_149;
            v64 = *(uint32_t *)((char *)v214[0] + v62 + 12);
            if ( (v61 & v210) != (v64 & v210) )
              goto LABEL_149;
            v65 = v61;
            v66 = v61 & v210;
            v67 = v65;
            while ( 1 )
            {
              if ( v64 == v67 )
              {
                if ( s15.head == v63 + 8 )
                  break;
                v68 = (gameswf::String::Self *)(v63 + 9);
                v69 = &s15.head[1];
                if ( s15.head[0] == -1 )
                  v69 = s15.data;
                if ( v63[8] == -1 )
                  v68 = *((gameswf::String::Self **)v63 + 5);
                v181 = v67;
                v70 = gameswf::String::stricmp(v68, v69);
                v67 = v181;
                if ( v70 == 0 )
                  break;
              }
              v66 = *(uint32_t *)v63;
              if ( *(uint32_t *)v63 == -1 )
                goto LABEL_149;
              v63 = (char *)v214[0] + 48 * v66 + 8;
              v64 = *((uint32_t *)v63 + 1);
            }
            if ( v66 >= 0 )
              gameswf::String::opAssign((gameswf::Self **)v214[0] + 12 * v66 + 9, s16.head);
            else
LABEL_149:
              gameswf::hash_gameswf_StringI_gameswf_a0f678::add(
                v214,
                (const gameswf::StringI::Self *)s15.head,
                (const gameswf::String::Self *)s16.head);
            v182 = strchr(v201, 61);
            sub_59CE50((int)(uintptr_t)(s16.head));
            sub_59CE50((int)(uintptr_t)(s15.head));
            v49 = v182;
          }
          while ( v182 != nullptr );
        }
        sub_59CE50((int)(uintptr_t)(&s14.head0));
      }
      textAttrs.f0 = 0;
      textAttrs.f1 = 12;
      textAttrs.f2 = 0x1000000;
      LOWORD(textAttrs.f3) = 256;
      v71 = *((uint32_t *)self + 1);
      textAttrs.f4 = 0;
      v72 = *(uint32_t *)self + 44 * (v71 - 1);
      textAttrs.f5 = 0;
      textAttrs.f6 = 0;
      textAttrs.f7 = 0;
      textAttrs.f8 = 0;
      textAttrs.f9 = 0;
      textAttrs.f10 = 0;
      v73 = *(gameswf::RefCounted::Self **)v72;
      if ( *(uint32_t *)v72 != 0 )
      {
        textAttrs.f0 = *(uint32_t *)v72;
        gameswf::RefCounted::addRef(v73);
      }
      v74 = *(uint32_t *)(v72 + 4);
      LOWORD(s1.head[0]) = 1;
      textAttrs.f1 = v74;
      textAttrs.f2 = *(uint32_t *)(v72 + 8);
      s2.tag = 1;
      LOWORD(textAttrs.f3) = *(uint16_t *)(v72 + 12);
      textAttrs.f4 = *(uint32_t *)(v72 + 16);
      textAttrs.f5 = *(uint32_t *)(v72 + 20);
      textAttrs.f6 = *(uint32_t *)(v72 + 24);
      textAttrs.f7 = *(uint32_t *)(v72 + 28);
      textAttrs.f8 = *(uint32_t *)(v72 + 32);
      textAttrs.f9 = *(uint32_t *)(v72 + 36);
      textAttrs.f10 = *(uint32_t *)(v72 + 40);
      s1.hash_lo = -1;
      s2.sso[0] = 0;
      s1.hash_hi = 127;
      s1.flags_hi |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&s2.tag, 4);
      v75 = (gameswf::Self *)&s2.sso[0];
      if ( s2.tag == -1 )
        v75 = s2.data;
      v76 = 0;
      gameswf::Strcpy_s(v75, (char *)&loc_4 + 1, (gameswf::Self *)"name");
      s2.hash_lo = -1;
      s2.hash_hi = 127;
      s2.flags_hi |= 1u;
      v77 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
              (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
              (const gameswf::StringI::Self *)&s2.tag);
      if ( v77 >= 0 )
      {
        v76 = 1;
        gameswf::String::opAssign(s1.head, (gameswf::Self **)v214[0] + 12 * v77 + 9);
      }
      sub_59CE50((int)(uintptr_t)(&s2.tag));
      if ( v76 == 0 )
      {
LABEL_134:
        sub_59CE50((int)(uintptr_t)(s1.head));
        if ( textAttrs.f0 != 0 )
          gameswf::RefCounted::dropRef((gameswf::RefCounted::Self *)textAttrs.f0);
        v78 = (gameswf::Self *)(v214[0]);
        if ( v214[0] != nullptr )
        {
          if ( *((int *)v214[0] + 1) >= 0 )
          {
            v79 = 8;
            v80 = 0;
            v211 = *((uint32_t *)v214[0] + 1);
            do
            {
              v81 = (uint32_t *)((char *)v78 + v79);
              if ( *(uint32_t *)((char *)v78 + v79) != -2 )
              {
                v187 = v79;
                sub_59CE50((int)(uintptr_t)(v81 + 2));
                sub_59CE50((int)(uintptr_t)(v81 + 7));
                *v81 = -2;
                v81[1] = 0;
                v78 = (gameswf::Self *)(v214[0]);
                v79 = v187;
              }
              ++v80;
              v79 += 48;
            }
            while ( v211 >= v80 );
          }
          gameswf::free_internal(v78);
          v214[0] = nullptr;
          LOBYTE(v13) = *((uint8_t *)a3 + 488);
        }
        else
        {
          v13 = *((uint8_t *)a3 + 488);
        }
        goto LABEL_77;
      }
      LOWORD(s3.head[0]) = 1;
      s3.hash_lo = -1;
      LOWORD(s4.head[0]) = 1;
      HIBYTE(s3.hash_hi_flags) = ((uint16_t)(s3.hash_hi_flags | 0x7F) >> 8) | 1;
      LOBYTE(s3.hash_hi_flags) = 127;
      s4.hash_lo = -1;
      s4.hash_hi = 127;
      s4.flags_hi |= 1u;
      s5.tag = 1;
      s5.sso[0] = 0;
      gameswf::String::resize((gameswf::String::Self *)&s5.tag, 5);
      v87 = (gameswf::Self *)&s5.sso[0];
      if ( s5.tag == -1 )
        v87 = s5.data;
      v88 = false;
      gameswf::Strcpy_s(v87, (char *)&loc_6, (gameswf::Self *)"class");
      s5.hash_lo = -1;
      s5.hash_hi = 127;
      s5.flags_hi |= 1u;
      v89 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
              (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
              (const gameswf::StringI::Self *)&s5.tag);
      if ( v89 >= 0 )
      {
        gameswf::String::opAssign(s3.head, (gameswf::Self **)v214[0] + 12 * v89 + 9);
        v88 = v190 != 0;
      }
      sub_59CE50((int)(uintptr_t)(&s5.tag));
      if ( v88 )
      {
        if ( LOBYTE(s3.head[0]) != 0xFF )
        {
          s6.tag = 1;
          s6.sso[0] = 0;
          v90 = (char *)s3.head + 1;
          goto LABEL_169;
        }
        v90 = s3.data;
        s6.tag = 1;
        s6.sso[0] = 0;
        v94 = &s6.tag;
        if ( s3.data != nullptr )
        {
LABEL_169:
          v91 = strlen(v90);
          v92 = (char *)(v91 + 1);
          gameswf::String::resize((gameswf::String::Self *)&s6.tag, v91);
          v93 = (gameswf::Self *)s6.sso;
          if ( s6.tag == -1 )
            v93 = s6.data;
          gameswf::Strcpy_s(v93, v92, (gameswf::Self *)v90);
          v94 = &s6.tag;
        }
        LOWORD(s6.flags) = -1;
        BYTE2(s6.flags) = 127;
        HIBYTE(s6.flags) |= 1u;
        v95 = *(uint32_t *)(v190 + 40);
        if ( v95 == 0 )
          goto LABEL_176;
        v212 = -1;
        if ( (uint8_t *)(s6.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
        {
          if ( s6.tag == -1 )
          {
            v144 = s6.data;
            v145 = s6.len - 1;
          }
          else
          {
            v144 = (gameswf::Self *)s6.sso;
            v145 = s6.tag - 1;
          }
          v212 = 5381;
          v146 = 5381;
          if ( v145 > 0 )
          {
            do
            {
              --v145;
              v202 = 33 * v146;
              v147 = *((uint8_t *)v144 + v145) + 32;
              if ( (uint8_t)(*((uint8_t *)v144 + v145) - 65) > 0x19u )
                v147 = *((uint8_t *)v144 + v145);
              v146 = v202 ^ v147;
            }
            while ( v145 != 0 );
            v146 = v146 << 9 >> 9;
            v212 = v146;
          }
          s6.flags = v146 & 0x7FFFFF | s6.flags & 0xFF800000;
        }
        v96 = *(uint32_t *)(v95 + 4);
        v97 = v96 & v212;
        v98 = v95 + 32 * (v96 & v212) + 8;
        if ( *(uint32_t *)v98 == -2 )
          goto LABEL_176;
        v99 = *(uint32_t *)(v98 + 4);
        if ( v97 != (v99 & v96) )
          goto LABEL_176;
        while ( 1 )
        {
          if ( v212 == v99 )
          {
            if ( v94 == (char *)(v98 + 8) )
              break;
            v141 = (char *)(s6.sso);
            if ( *v94 == -1 )
              v141 = (char *)s6.data;
            v142 = (gameswf::String::Self *)(v98 + 9);
            if ( *(uint8_t *)(v98 + 8) == 0xFF )
              v142 = *(gameswf::String::Self **)(v98 + 20);
            v184 = v94;
            v143 = gameswf::String::stricmp(v142, v141);
            v94 = v184;
            if ( v143 == 0 )
              break;
          }
          v97 = *(uint32_t *)v98;
          if ( *(uint32_t *)v98 == -1 )
            goto LABEL_176;
          v98 = *(uint32_t *)(v190 + 40) + 32 * v97 + 8;
          v99 = *(uint32_t *)(v98 + 4);
        }
        v100 = (int *)(v190 + 40);
        if ( v97 < 0 )
        {
LABEL_176:
          v97 = 0;
          v100 = nullptr;
        }
        sub_59CE50((int)(uintptr_t)(v94));
        if ( v100 != nullptr )
        {
          v101 = *v100;
          if ( *v100 != 0 && (int32_t)*(uint32_t *)(v101 + 4) >= v97 )
            gameswf::html_reader::setAttributesFromStyle(
              (int)(uintptr_t)(self),
              *((gameswf::Player::Self **)a3 + 4),
              (int)(uintptr_t)(&textAttrs.f0),
              (int *)(v101 + 32 * v97 + 36));
        }
      }
      else
      {
        s7.tag = 1;
        s7.sso[0] = 0;
        gameswf::String::resize((gameswf::String::Self *)&s7.tag, 3);
        v117 = (gameswf::Self *)&s7.sso[0];
        if ( s7.tag == -1 )
          v117 = s7.data;
        v118 = 0;
        gameswf::Strcpy_s(v117, (char *)&loc_4, (gameswf::Self *)"dir");
        s7.hash_lo = -1;
        s7.hash_hi = 127;
        s7.flags_hi |= 1u;
        v119 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
                 (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                 (const gameswf::StringI::Self *)&s7.tag);
        if ( v119 >= 0 )
        {
          v118 = 1;
          gameswf::String::opAssign(s4.head, (gameswf::Self **)v214[0] + 12 * v119 + 9);
        }
        sub_59CE50((int)(uintptr_t)(&s7.tag));
        if ( v118 != 0 )
        {
          v120 = (gameswf::String::Self *)((char *)s4.head + 1);
          if ( LOBYTE(s4.head[0]) == 0xFF )
            v120 = (gameswf::String::Self *)(s4.head[3]);
          BYTE1(textAttrs.f3) = gameswf::String::stricmp(v120, "rtl") != 0;
        }
      }
      v102 = (char *)s1.head + 1;
      if ( LOBYTE(s1.head[0]) == 0xFF )
        v102 = s1.data;
      if ( strcmp(v102, "p") != 0 )
      {
        v110 = (char *)s1.head + 1;
        if ( LOBYTE(s1.head[0]) == 0xFF )
          v110 = s1.data;
        if ( strcmp(v110, "span") != 0 )
        {
          v111 = (char *)s1.head + 1;
          if ( LOBYTE(s1.head[0]) == 0xFF )
            v111 = s1.data;
          if ( strcmp(v111, "font") == 0 )
          {
            LOWORD(s16.head[0]) = 1;
            s16.hash_lo = -1;
            s16.hash_hi = 127;
            s16.flags_hi |= 1u;
            sub_776320((gameswf::String::Self *)v272, (gameswf::Self *)"face");
            v125 = 0;
            v126 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
                     (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                     (const gameswf::StringI::Self *)v272);
            if ( v126 >= 0 )
            {
              v125 = 1;
              gameswf::String::opAssign(s16.head, (gameswf::Self **)v214[0] + 12 * v126 + 9);
            }
            sub_59CE50((int)(uintptr_t)(v272));
            if ( v125 != 0 )
            {
              v161 = *((gameswf::Player::Self **)a3 + 4);
              v162 = (gameswf::Self **)opNew(0x84u);
              gameswf::Font::Construct((gameswf::Font::Self *)v162, v161);
              gameswf::Font::copyFrom((gameswf::Font::Self *)v162, (gameswf::Font::Self *)textAttrs.f0);
              gameswf::String::opAssign(v162 + 11, s16.head);
              gameswf::smart_ptr_gameswf_Font_623e9a::set_ref((gameswf::RefCounted::Self **)&textAttrs.f0, (gameswf::Font::Self *)v162);
            }
            LOWORD(s14.head0) = 1;
            s14.hash_lo = -1;
            LOBYTE(s14.hash_hi_flags) = 127;
            HIBYTE(s14.hash_hi_flags) |= 1u;
            sub_776320((gameswf::String::Self *)v273, (gameswf::Self *)"color");
            v127 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
                     (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                     (const gameswf::StringI::Self *)v273);
            if ( v127 < 0
              || ((gameswf::String::opAssign(&s14.head0, (gameswf::Self **)v214[0] + 12 * v127 + 9), (uint8_t)(uintptr_t)(s14.head0) == 0xFF)
                ? (v128 = s14.len - 1)
                : (v128 = (char)(uintptr_t)(s14.head0) - 1),
                  v129 = 1,
                  v128 <= 0) )
            {
              v129 = 0;
            }
            sub_59CE50((int)(uintptr_t)(v273));
            if ( v129 != 0 )
            {
              v130 = (char *)&s14.head0 + 1;
              v131 = (char *)&s14.head0 + 1;
              if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
                v131 = s14.data;
              if ( *v131 == 35 )
              {
                v156 = (char)(uintptr_t)(s14.head0) - 1;
                if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
                  v156 = s14.len - 1;
                v157 = v156 - 1;
                if ( v156 - 1 <= 0 )
                {
                  LOBYTE(v173) = 0;
                  LOBYTE(v174) = 0;
                  LOBYTE(v175) = 0;
                }
                else
                {
                  v158 = (char *)&s14.head0 + 1;
                  if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
                    v158 = s14.data;
                  v197 = 0;
                  v159 = -16777216;
                  do
                  {
                    v160 = v158[v157];
                    if ( v160 <= 0xFF )
                      LOWORD(v160) = *(uint16_t *)(tolower_tab_ + 2 * v160 + 2);
                    if ( (uint8_t)(v160 - 48) <= 9u )
                    {
                      v159 |= ((char)v160 - 48) << ((v197) & 31);
                    }
                    else if ( (uint8_t)(v160 - 97) <= 5u )
                    {
                      v159 |= ((char)v160 - 87) << ((v197) & 31);
                    }
                    v197 += 4;
                    --v157;
                  }
                  while ( v157 != 0 );
                  v173 = (int)(double)v159;
                  v175 = HIWORD(v173);
                  v174 = v173 >> 8;
                }
                LOBYTE(textAttrs.f2) = v175;
                BYTE1(textAttrs.f2) = v174;
                BYTE2(textAttrs.f2) = v173;
                HIBYTE(textAttrs.f2) = -1;
              }
              else
              {
                if ( (uint8_t)(uintptr_t)(s14.head0) == 0xFF )
                  v130 = s14.data;
                v132 = atoi(v130);
                HIBYTE(textAttrs.f2) = -1;
                v133 = (double)(int)(v132 | 0xFF000000);
                BYTE2(textAttrs.f2) = (int)v133;
                LOBYTE(textAttrs.f2) = (unsigned int)(int)v133 >> 16;
                BYTE1(textAttrs.f2) = (uint16_t)(int)v133 >> 8;
              }
            }
            s15.head[0] = 1;
            LOWORD(s15.flags) = -1;
            s15.head[1] = 0;
            BYTE2(s15.flags) = 127;
            HIBYTE(s15.flags) |= 1u;
            sub_776320((gameswf::String::Self *)v274, (gameswf::Self *)"size");
            v134 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
                     (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                     (const gameswf::StringI::Self *)v274);
            v135 = 0;
            if ( v134 >= 0 )
            {
              gameswf::String::opAssign((gameswf::Self **)s15.head, (gameswf::Self **)v214[0] + 12 * v134 + 9);
              v135 = 1;
            }
            v183 = v135;
            sub_59CE50((int)(uintptr_t)(v274));
            if ( v183 != 0 )
            {
              v136 = &s15.head[1];
              v137 = &s15.head[1];
              if ( s15.head[0] == -1 )
                v137 = s15.data;
              v206 = s15.head[0];
              if ( strchr(v137, 37) != nullptr )
              {
                if ( v206 == -1 )
                {
                  v138 = s15.len;
                  v136 = s15.data;
                  v139 = (int)(uintptr_t)(s15.len - 2);
                  v140 = &s15.len[(uint32_t)(uintptr_t)(s15.data) - 1];
                }
                else
                {
                  v138 = (char *)v206;
                  v139 = v206 - 2;
                  v140 = &((char *)&s15)[v206];
                }
                gameswf::Strcpy_s((gameswf::Self *)&v136[v139], v138, (gameswf::Self *)v140);
                if ( s15.head[0] == -1 )
                  v153 = (int)(uintptr_t)(s15.len - 1);
                else
                  v153 = s15.head[0] - 1;
                gameswf::String::resize((gameswf::String::Self *)s15.head, v153 - 1);
                s15.flags |= 0x7FFFFFu;
                v155 = &s15.head[1];
                if ( s15.head[0] == -1 )
                  v155 = s15.data;
                v154 = *(uint32_t *)(*(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1) + 4);
                textAttrs.f1 = atoi(v155) * v154 / 100;
              }
              else
              {
                if ( v206 == -1 )
                {
                  v136 = s15.data;
                  v148 = strchr(s15.data, 43);
                }
                else
                {
                  v148 = strchr(&s15.head[1], 43);
                }
                if ( v148 == v136 )
                {
                  v172 = &s15.head[1];
                  if ( v206 == -1 )
                    v172 = s15.data;
                  v171 = *(uint32_t *)(*(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1) + 4);
                  textAttrs.f1 = v171 + (int)(float)atoi(v172 + 1);
                }
                else
                {
                  if ( v206 == -1 )
                  {
                    v149 = s15.data;
                    v150 = strchr(s15.data, 45);
                  }
                  else
                  {
                    v149 = &s15.head[1];
                    v150 = strchr(&s15.head[1], 45);
                  }
                  if ( v150 == v149 )
                  {
                    v170 = &s15.head[1];
                    if ( v206 == -1 )
                      v170 = s15.data;
                    v169 = *(uint32_t *)(*(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1) + 4);
                    textAttrs.f1 = v169 - (int)(float)atoi(v170 + 1);
                  }
                  else
                  {
                    v151 = &s15.head[1];
                    if ( v206 == -1 )
                      v151 = s15.data;
                    if ( atoi(v151) > 0 )
                    {
                      v152 = &s15.head[1];
                      if ( s15.head[0] == -1 )
                        v152 = s15.data;
                      textAttrs.f1 = (int)(float)atoi(v152);
                    }
                  }
                }
              }
            }
            gameswf::array_gameswf_TextAttributes_8af716::push_back_gameswf_TextAttributes_8f9e3b((int)(uintptr_t)(self), (int)(uintptr_t)(&textAttrs.f0));
            sub_59CE50((int)(uintptr_t)(s15.head));
            sub_59CE50((int)(uintptr_t)(&s14.head0));
            sub_59CE50((int)(uintptr_t)(s16.head));
            goto LABEL_232;
          }
          v112 = (char *)s1.head + 1;
          if ( LOBYTE(s1.head[0]) == 0xFF )
            v112 = s1.data;
          if ( strcmp(v112, "b") == 0 )
          {
            v124 = *((gameswf::Player::Self **)a3 + 4);
            v122 = (gameswf::Font::Self *)opNew(0x84u);
            gameswf::Font::Construct(v122, v124);
            gameswf::Font::copyFrom(v122, (gameswf::Font::Self *)textAttrs.f0);
            *((uint8_t *)v122 + 73) = 1;
            v123 = (gameswf::RefCounted::Self *)textAttrs.f0;
            if ( v122 == (gameswf::Font::Self *)textAttrs.f0 )
              goto LABEL_252;
          }
          else
          {
            v113 = (char *)s1.head + 1;
            if ( LOBYTE(s1.head[0]) == 0xFF )
              v113 = s1.data;
            if ( strcmp(v113, "i") != 0 )
            {
              v114 = (char *)s1.head + 1;
              if ( LOBYTE(s1.head[0]) == 0xFF )
                v114 = s1.data;
              if ( strcmp(v114, "u") != 0 )
              {
                v115 = (char *)s1.head + 1;
                if ( LOBYTE(s1.head[0]) == 0xFF )
                  v115 = s1.data;
                if ( strcmp(v115, (const char *)&off_1B1FE25) == 0 )
                {
                  LOWORD(s12.head[0]) = 1;
                  s12.hash_lo = -1;
                  LOWORD(s13.head[0]) = 1;
                  HIBYTE(s12.hash_hi_flags) = ((uint16_t)(s12.hash_hi_flags | 0x7F) >> 8) | 1;
                  LOBYTE(s12.hash_hi_flags) = 127;
                  s13.hash_lo = -1;
                  LOWORD(s9.head[0]) = 1;
                  HIBYTE(s13.hash_hi_flags) = ((uint16_t)(s13.hash_hi_flags | 0x7F) >> 8) | 1;
                  LOBYTE(s13.hash_hi_flags) = 127;
                  s9.hash_lo = -1;
                  LOWORD(s10.head[0]) = 1;
                  HIBYTE(s9.hash_hi_flags) = ((uint16_t)(s9.hash_hi_flags | 0x7F) >> 8) | 1;
                  LOBYTE(s9.hash_hi_flags) = 127;
                  s10.hash_lo = -1;
                  LOWORD(s14.head0) = 1;
                  HIBYTE(s10.hash_hi_flags) = ((uint16_t)(s10.hash_hi_flags | 0x7F) >> 8) | 1;
                  LOBYTE(s10.hash_hi_flags) = 127;
                  s14.hash_lo = -1;
                  s15.head[0] = 1;
                  s15.head[1] = 0;
                  HIBYTE(s14.hash_hi_flags) = ((uint16_t)(s14.hash_hi_flags | 0x7F) >> 8) | 1;
                  LOBYTE(s14.hash_hi_flags) = 127;
                  LOWORD(s15.flags) = -1;
                  BYTE2(s15.flags) = 127;
                  HIBYTE(s15.flags) |= 1u;
                  sub_776320((gameswf::String::Self *)v290, (gameswf::Self *)"id");
                  gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                    (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                    (const gameswf::StringI::Self *)v290,
                    s12.head);
                  sub_59CE50((int)(uintptr_t)(v290));
                  sub_776320((gameswf::String::Self *)v291, (gameswf::Self *)"src");
                  gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                    (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                    (const gameswf::StringI::Self *)v291,
                    s13.head);
                  sub_59CE50((int)(uintptr_t)(v291));
                  sub_776320((gameswf::String::Self *)v292, (gameswf::Self *)"width");
                  gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                    (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                    (const gameswf::StringI::Self *)v292,
                    s9.head);
                  sub_59CE50((int)(uintptr_t)(v292));
                  sub_776320((gameswf::String::Self *)v293, (gameswf::Self *)"height");
                  gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                    (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                    (const gameswf::StringI::Self *)v293,
                    s10.head);
                  sub_59CE50((int)(uintptr_t)(v293));
                  sub_776320((gameswf::String::Self *)v294, (gameswf::Self *)"style");
                  v164 = gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                           (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                           (const gameswf::StringI::Self *)v294,
                           &s14.head0);
                  sub_59CE50((int)(uintptr_t)(v294));
                  if ( v164 != 0 )
                  {
                    sub_776320((gameswf::String::Self *)s16.head, (gameswf::Self *)"{");
                    gameswf::String::opAddAssign((gameswf::String::Self *)s16.head, (const gameswf::String::Self *)&s14.head0);
                    gameswf::String::opAddAssign((gameswf::String::Self *)s16.head, (gameswf::Self *)"}");
                    v215 = 0;
                    gameswf::parseStyleSheetStyle(&v215, s16.head);
                    gameswf::html_reader::setAttributesFromStyle(
                      (int)(uintptr_t)(self),
                      *((gameswf::Player::Self **)a3 + 4),
                      (int)(uintptr_t)(&textAttrs.f0),
                      &v215);
                    gameswf::hash_gameswf_StringI_gameswf_a0f678::clear((gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> **)&v215);
                    sub_59CE50((int)(uintptr_t)(s16.head));
                  }
                  sub_776320((gameswf::String::Self *)v300, (gameswf::Self *)"align");
                  v188 = gameswf::hash_gameswf_StringI_gameswf_a0f678::get(
                           (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
                           (const gameswf::StringI::Self *)v300,
                           (gameswf::Self **)s15.head);
                  sub_59CE50((int)(uintptr_t)(v300));
                  if ( v188 != 0 )
                  {
                    if ( sub_7E5E50((int)(uintptr_t)(s15.head), "left") )
                    {
                      textAttrs.f8 = 1;
                    }
                    else if ( sub_7E5E50((int)(uintptr_t)(s15.head), "right") )
                    {
                      textAttrs.f8 = 2;
                    }
                  }
                  if ( *((uint32_t *)self + 17) != 0 && *((uint32_t *)self + 9) != 0 && *((uint32_t *)self + 13) != 0 )
                    sub_1102850(self, a3, a1);
                  v165 = (char *)s10.head + 1;
                  if ( LOBYTE(s10.head[0]) == 0xFF )
                    v165 = (const char *)s10.head[3];
                  v166 = atoi(v165);
                  v167 = (char *)s9.head + 1;
                  if ( LOBYTE(s9.head[0]) == 0xFF )
                    v167 = (const char *)s9.head[3];
                  v168 = atoi(v167);
                  gameswf::EditTextCharacter::appendImage(
                    (int)(uintptr_t)(a3),
                    (gameswf::String::Self *)s12.head,
                    (gameswf::Self *)s13.head,
                    v168,
                    v166,
                    (int)(uintptr_t)(&textAttrs.f0));
                  sub_59CE50((int)(uintptr_t)(s15.head));
                  sub_59CE50((int)(uintptr_t)(&s14.head0));
                  sub_59CE50((int)(uintptr_t)(s10.head));
                  sub_59CE50((int)(uintptr_t)(s9.head));
                  sub_59CE50((int)(uintptr_t)(s13.head));
                  sub_59CE50((int)(uintptr_t)(s12.head));
                }
                else
                {
                  v116 = (char *)s1.head + 1;
                  if ( LOBYTE(s1.head[0]) == 0xFF )
                    v116 = s1.data;
                  if ( strcmp(v116, "br") == 0 )
                  {
                    v163 = *(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1);
                    sub_776320((gameswf::String::Self *)v301, (gameswf::Self *)&a0[1]);
                    gameswf::html_reader::bufferText((int)(uintptr_t)(self), a3, v301, v163);
                    sub_59CE50((int)(uintptr_t)(v301));
                  }
                }
                goto LABEL_232;
              }
              LOBYTE(textAttrs.f3) = 1;
LABEL_252:
              gameswf::array_gameswf_TextAttributes_8af716::push_back_gameswf_TextAttributes_8f9e3b((int)(uintptr_t)(self), (int)(uintptr_t)(&textAttrs.f0));
LABEL_232:
              sub_59CE50((int)(uintptr_t)(s4.head));
              sub_59CE50((int)(uintptr_t)(s3.head));
              goto LABEL_134;
            }
            v121 = *((gameswf::Player::Self **)a3 + 4);
            v122 = (gameswf::Font::Self *)opNew(0x84u);
            gameswf::Font::Construct(v122, v121);
            gameswf::Font::copyFrom(v122, (gameswf::Font::Self *)textAttrs.f0);
            *((uint8_t *)v122 + 72) = 1;
            v123 = (gameswf::RefCounted::Self *)textAttrs.f0;
            if ( v122 == (gameswf::Font::Self *)textAttrs.f0 )
              goto LABEL_252;
          }
          if ( v123 != nullptr )
            gameswf::RefCounted::dropRef(v123);
          textAttrs.f0 = (int)(uintptr_t)(v122);
          gameswf::RefCounted::addRef(v122);
          goto LABEL_252;
        }
      }
      LOWORD(s16.head[0]) = 1;
      s16.hash_lo = -1;
      s16.hash_hi = 127;
      s16.flags_hi |= 1u;
      s8.tag = 1;
      s8.sso[0] = 0;
      gameswf::String::resize((gameswf::String::Self *)&s8.tag, 5);
      v103 = (gameswf::Self *)&s8.sso[0];
      if ( s8.tag == -1 )
        v103 = s8.data;
      v104 = 0;
      gameswf::Strcpy_s(v103, (char *)&loc_6, (gameswf::Self *)"align");
      s8.hash_lo = -1;
      s8.hash_hi = 127;
      s8.flags_hi |= 1u;
      v105 = gameswf::hash_gameswf_StringI_gameswf_a0f678::find_index(
               (gameswf::hash<gameswf::StringI::Self, gameswf::String::Self, gameswf::stringi_hash_functor<gameswf::StringI::Self>> *)v214,
               (const gameswf::StringI::Self *)&s8.tag);
      if ( v105 >= 0 )
      {
        v104 = 1;
        gameswf::String::opAssign(s16.head, (gameswf::Self **)v214[0] + 12 * v105 + 9);
      }
      sub_59CE50((int)(uintptr_t)(&s8.tag));
      if ( v104 != 0 )
      {
        v106 = (char *)s16.head + 1;
        if ( LOBYTE(s16.head[0]) == 0xFF )
          v106 = s16.data;
        if ( strcmp(v106, "left") == 0 )
        {
          textAttrs.f9 = 0;
        }
        else if ( sub_7E5E50((int)(uintptr_t)(s16.head), "right") )
        {
          textAttrs.f9 = 1;
        }
        else if ( sub_7E5E50((int)(uintptr_t)(s16.head), "center") )
        {
          textAttrs.f9 = 2;
        }
        else if ( sub_7E5E50((int)(uintptr_t)(s16.head), "justify") )
        {
          textAttrs.f9 = 3;
        }
      }
      gameswf::array_gameswf_TextAttributes_8af716::push_back_gameswf_TextAttributes_8f9e3b((int)(uintptr_t)(self), (int)(uintptr_t)(&textAttrs.f0));
      v107 = (char *)s1.head + 1;
      if ( LOBYTE(s1.head[0]) == 0xFF )
        v107 = s1.data;
      if ( strcmp(v107, "p") == 0 )
      {
        if ( v189 != 0 )
        {
          v108 = *(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1);
          sub_776320((gameswf::String::Self *)v271, (gameswf::Self *)&a0[1]);
          gameswf::html_reader::bufferText((int)(uintptr_t)(self), a3, v271, v108);
          sub_59CE50((int)(uintptr_t)(v271));
        }
        ++v189;
      }
      sub_59CE50((int)(uintptr_t)(s16.head));
      goto LABEL_232;
    }
    v177 = v13;
    v196 = strchr(&v193[v14], 60);
    v194 = v196 == nullptr;
    if ( v196 == nullptr )
    {
      v17 = v177 - 1;
      if ( v177 == -1 )
        v17 = *((uint32_t *)a3 + 123) - 1;
      v196 = &v193[v17];
    }
    v18 = v196 - v16;
    LOWORD(tailStr.head0) = 1;
    gameswf::String::resize((gameswf::String::Self *)&tailStr.head0, v196 - v16);
    v19 = (char *)&tailStr.head0 + 1;
    if ( (uint8_t)tailStr.head0 == 0xFF )
      v19 = (char *)tailStr.data;
    memcpy(v19, v16, v18);
    v20 = (char *)&tailStr.head0 + 1;
    if ( (uint8_t)tailStr.head0 == 0xFF )
      v20 = (char *)tailStr.data;
    v20[v18] = 0;
    LOWORD(tailStr.flags) = -1;
    BYTE2(tailStr.flags) = 127;
    HIBYTE(tailStr.flags) |= 1u;
    v21 = (char *)&tailStr.head0 + 1;
    if ( (uint8_t)tailStr.head0 == 0xFF )
      v21 = tailStr.data;
    v208 = tailStr.head0;
    v22 = (char *)(strchr(v21, 38));
    v23 = (char *)&tailStr.head0 + 1;
    if ( v22 != nullptr )
    {
      LOWORD(dest[0]) = 1;
      dest[4] |= 0x7FFFFFu;
      v24 = HIBYTE(dest[4]) | 1;
      if ( v208 == -1 )
        v23 = (char *)tailStr.data;
      BYTE2(dest[4]) &= ~0x80u;
      v204 = v23;
      HIBYTE(dest[4]) = v24;
      do
      {
        v25 = 0;
        v26 = (int *)(dword_21155E0);
        v27 = *(uint32_t *)(dword_21155E0[0] - 12);
        if ( v27 != 0 )
        {
          while ( sub_1938800((int)(uintptr_t)(v26), 0, v27, v22, v27) != 0 )
          {
            v26 = (int *)(&dword_21155E0[++v25]);
            v27 = *(uint32_t *)(*v26 - 12);
            if ( v27 == 0 )
              goto LABEL_53;
          }
          v200 = v25;
        }
        else
        {
LABEL_53:
          v200 = -1;
        }
        *v22 = 0;
        v28 = strlen(v204);
        if ( LOBYTE(dest[0]) == 0xFF )
          v29 = dest[1] - 1;
        else
          v29 = SLOBYTE(dest[0]) - 1;
        gameswf::String::resize((gameswf::String::Self *)dest, v29 + v28);
        if ( LOBYTE(dest[0]) == 0xFF )
        {
          v30 = (char *)dest[1];
          v31 = (char *)dest[3];
        }
        else
        {
          v30 = (char *)SLOBYTE(dest[0]);
          v31 = (char *)dest + 1;
        }
        gameswf::Strcpy_s((gameswf::Self *)&v31[v29], v30, (gameswf::Self *)v204);
        dest[4] |= 0x7FFFFFu;
        if ( v200 == -1 )
        {
          LOBYTE(v213[0]) = 38;
          if ( LOBYTE(dest[0]) == 0xFF )
            v37 = dest[1] - 1;
          else
            v37 = SLOBYTE(dest[0]) - 1;
          gameswf::String::resize((gameswf::String::Self *)dest, v37 + 1);
          if ( LOBYTE(dest[0]) == 0xFF )
          {
            v38 = (char *)dest[1];
            v39 = (char *)dest[3];
          }
          else
          {
            v38 = (char *)SLOBYTE(dest[0]);
            v39 = (char *)dest + 1;
          }
          v176 = (gameswf::Self *)&v39[v37];
          v32 = v22 + 1;
          gameswf::Strncpy_s(v176, v38, (unsigned int)(uintptr_t)(v213), (char *)&dword_0 + 1);
          dest[4] |= 0x7FFFFFu;
          v204 = v22 + 1;
        }
        else
        {
          gameswf::String::appendWideChar((gameswf::String::Self *)dest, word_1CC4C88[v200]);
          v204 = &v22[*(uint32_t *)(dword_21155E0[v200] - 12)];
          v32 = v204;
        }
        v22 = (char *)(strchr(v32, 38));
      }
      while ( v22 != nullptr );
      v33 = strlen(v32);
      if ( LOBYTE(dest[0]) == 0xFF )
        v34 = dest[1] - 1;
      else
        v34 = SLOBYTE(dest[0]) - 1;
      gameswf::String::resize((gameswf::String::Self *)dest, v34 + v33);
      if ( LOBYTE(dest[0]) == 0xFF )
      {
        v35 = (char *)dest[1];
        v36 = (char *)dest[3];
      }
      else
      {
        v35 = (char *)SLOBYTE(dest[0]);
        v36 = (char *)dest + 1;
      }
      gameswf::Strcpy_s((gameswf::Self *)&v36[v34], v35, (gameswf::Self *)v204);
      dest[4] |= 0x7FFFFFu;
      gameswf::html_reader::bufferText((int)(uintptr_t)(self), a3, dest, *(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1));
      sub_59CE50((int)(uintptr_t)(dest));
      if ( v194 )
      {
LABEL_161:
        sub_59CE50((int)(uintptr_t)(&tailStr.head0));
        break;
      }
    }
    else
    {
      gameswf::html_reader::bufferText((int)(uintptr_t)(self), a3, &tailStr.head0, *(uint32_t *)self + 44 * (*((uint32_t *)self + 1) - 1));
      if ( v194 )
        goto LABEL_161;
    }
    v14 = v196 - v193;
    sub_59CE50((int)(uintptr_t)(&tailStr.head0));
    LOBYTE(v13) = *((uint8_t *)a3 + 488);
    v15 = (char)v13 - 1;
    if ( (uint8_t)v13 == 0xFF )
LABEL_52:
      v15 = *((uint32_t *)a3 + 123) - 1;
  }
  if ( *((uint32_t *)self + 17) != 0 && *((uint32_t *)self + 9) != 0 && *((uint32_t *)self + 13) != 0 )
    sub_1102850(self, a3, a1);
  if ( v191 != nullptr )
    gameswf::RefCounted::dropRef(v191);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v216);
}


