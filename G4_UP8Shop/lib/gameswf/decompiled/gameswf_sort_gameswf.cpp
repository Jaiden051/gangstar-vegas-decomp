#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_sort_gameswf.h"

// ----------------------------------------------------------------------------
// Function: g4_std::sort_gameswf_ASValue_gameswf_20cf09  (binary VA: 0x1121d30)
// Original: std::sort<gameswf::ASValue *,gameswf::FieldArraySorter>
// ----------------------------------------------------------------------------
int g4_std::sort_gameswf_ASValue_gameswf_20cf09(char *a1, const gameswf::ASValue::Self *a2, int *a3)
{
  int result;
  int *v4;
  int v5;
  char v6;
  int v7;
  gameswf::Self *v8;
  char *v9;
  gameswf::Self *v10;
  int v11;
  unsigned int v12;
  int v13;
  char v14;
  int v15;
  gameswf::Self *v16;
  char *v17;
  gameswf::Self *v18;
  int v19;
  unsigned int v20;
  int v21;
  gameswf::Self *v22;
  char *v23;
  gameswf::Self *v24;
  int v25;
  unsigned int v26;
  gameswf::ASValue::Self *v27;
  gameswf::ASValue::Self *i;
  char v29;
  int v30;
  int v31;
  int v32;
  int v33;
  uint8_t *v34;
  int v35;
  int v36;
  char v37;
  int v38;
  int v39;
  int v40;
  int v41;
  struct alignas(4) LocalString {
    char tag;
    char sso[3];
    char *len_or_sso;
    int cap;
    gameswf::Self *data;
    unsigned int flags;
  };
  struct alignas(4) LocalFieldArraySorter {
    int flags;
    LocalString fieldName;
  };
  gameswf::ASValue::Self *v42;
  char v43;
  int *v44;
  int v45;
  int v46;
  const gameswf::ASValue::Self *v47;
  int v48;
  alignas(4) uint8_t v49[12];
  alignas(4) uint8_t v50[12];
  alignas(4) uint16_t v51[6];
  LocalFieldArraySorter sorter1;
  LocalFieldArraySorter sorter2;
  LocalFieldArraySorter sorter3;
  LocalFieldArraySorter sorter4;
  LocalFieldArraySorter sorter5;
  LocalFieldArraySorter sorter6;

  result = (int)(uintptr_t)(a2);
  v4 = a3;
  if ( a1 != (char *)a2 )
  {
    v5 = *a3;
    sorter1.fieldName.tag = 1;
    sorter1.flags = v5;
    sorter1.fieldName.sso[0] = 0;
    v6 = *((uint8_t *)a3 + 4);
    if ( v6 == -1 )
      v7 = a3[2] - 1;
    else
      v7 = v6 - 1;
    gameswf::String::resize((gameswf::String::Self *)&sorter1.fieldName, v7);
    v8 = (gameswf::Self *)((char *)a3 + 5);
    if ( *((uint8_t *)a3 + 4) == 0xFF )
      v8 = (gameswf::Self *)a3[4];
    if ( sorter1.fieldName.tag == -1 )
    {
      v9 = sorter1.fieldName.len_or_sso;
      v10 = sorter1.fieldName.data;
    }
    else
    {
      v9 = (char *)sorter1.fieldName.tag;
      v10 = (gameswf::Self *)sorter1.fieldName.sso;
    }
    gameswf::Strcpy_s(v10, v9, v8);
    v45 = a3[5];
    if ( (uint8_t *)(v45 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v29 = *((uint8_t *)a3 + 4);
      if ( v29 == -1 )
      {
        v30 = a3[4];
        v31 = a3[2] - 1;
      }
      else
      {
        v30 = (int)(uintptr_t)(a3) + 5;
        v31 = v29 - 1;
      }
      v11 = 5381;
      if ( v31 > 0 )
      {
        do
        {
          --v31;
          v32 = 33 * v11;
          v33 = *(uint8_t *)(v30 + v31) + 32;
          if ( (uint8_t)(*(uint8_t *)(v30 + v31) - 65) > 0x19u )
            v33 = *(uint8_t *)(v30 + v31);
          v11 = v32 ^ v33;
        }
        while ( v31 != 0 );
        v4 = a3;
        v11 = v11 << 9 >> 9;
      }
      v4[5] = v11 & 0x7FFFFF | v45 & 0xFF800000;
    }
    else
    {
      v11 = v45 << 9 >> 9;
    }
    v12 = v11 & 0x7FFFFF | sorter1.fieldName.flags & 0xFF800000;
    LOWORD(sorter1.fieldName.flags) = v11;
    BYTE2(sorter1.fieldName.flags) = BYTE2(v12) & 0x7F;
    HIBYTE(sorter1.fieldName.flags) = HIBYTE(v12) | 1;
    _BitScanReverse(&v12, -1431655765 * ((((char *)a2 - (char *)(const gameswf::ASValue::Self *)a1)) >> 2));
    sub_111D530((gameswf::ASValue::Self *)a1, a2, 2 * (31 - (v12 ^ 0x1F)), (int)(uintptr_t)(&sorter1));
    if ( sorter1.fieldName.tag == -1 && (sorter1.fieldName.flags & 0x1000000) != 0 )
      gameswf::free_internal(sorter1.fieldName.data);
    v13 = *v4;
    sorter2.fieldName.tag = 1;
    sorter2.flags = v13;
    sorter2.fieldName.sso[0] = 0;
    v14 = *((uint8_t *)v4 + 4);
    if ( v14 == -1 )
      v15 = v4[2] - 1;
    else
      v15 = v14 - 1;
    gameswf::String::resize((gameswf::String::Self *)&sorter2.fieldName, v15);
    v16 = (gameswf::Self *)((char *)v4 + 5);
    if ( *((uint8_t *)v4 + 4) == 0xFF )
      v16 = (gameswf::Self *)v4[4];
    if ( sorter2.fieldName.tag == -1 )
    {
      v17 = sorter2.fieldName.len_or_sso;
      v18 = sorter2.fieldName.data;
    }
    else
    {
      v17 = (char *)sorter2.fieldName.tag;
      v18 = (gameswf::Self *)sorter2.fieldName.sso;
    }
    gameswf::Strcpy_s(v18, v17, v16);
    v46 = v4[5];
    if ( (uint8_t *)(v46 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      v37 = *((uint8_t *)v4 + 4);
      if ( v37 == -1 )
      {
        v38 = v4[4];
        v39 = v4[2] - 1;
      }
      else
      {
        v38 = (int)(uintptr_t)(v4) + 5;
        v39 = v37 - 1;
      }
      v19 = 5381;
      if ( v39 > 0 )
      {
        v44 = v4;
        do
        {
          --v39;
          v40 = 33 * v19;
          v41 = *(uint8_t *)(v38 + v39) + 32;
          if ( (uint8_t)(*(uint8_t *)(v38 + v39) - 65) > 0x19u )
            v41 = *(uint8_t *)(v38 + v39);
          v19 = v40 ^ v41;
        }
        while ( v39 != 0 );
        v4 = v44;
        v19 = v19 << 9 >> 9;
      }
      v4[5] = v19 & 0x7FFFFF | v46 & 0xFF800000;
    }
    else
    {
      v19 = v46 << 9 >> 9;
    }
    v20 = v19 & 0x7FFFFF | sorter2.fieldName.flags & 0xFF800000;
    LOWORD(sorter2.fieldName.flags) = v19;
    BYTE2(sorter2.fieldName.flags) = BYTE2(v20) & 0x7F;
    HIBYTE(sorter2.fieldName.flags) = HIBYTE(v20) | 1;
    if ( ((char *)a2 - (char *)(const gameswf::ASValue::Self *)a1) <= 203 )
    {
      sorter4.flags = sorter2.flags;
      sub_111BC00((int)(uintptr_t)(&sorter4.fieldName), (char *)&sorter2.fieldName);
      result = sub_111CD90((int)(uintptr_t)(a1), (char *)a2, (int)(uintptr_t)(&sorter4));
      if ( sorter4.fieldName.tag == -1 && (HIBYTE(sorter4.fieldName.flags) & 1) != 0 )
        result = gameswf::free_internal(sorter4.fieldName.data);
    }
    else
    {
      sorter6.flags = sorter2.flags;
      sub_111BC00((int)(uintptr_t)(&sorter6.fieldName), (char *)&sorter2.fieldName);
      v47 = (const gameswf::ASValue::Self *)(a1 + 192);
      sub_111CD90((int)(uintptr_t)(a1), a1 + 192, (int)(uintptr_t)(&sorter6));
      if ( sorter6.fieldName.tag == -1 && (HIBYTE(sorter6.fieldName.flags) & 1) != 0 )
        gameswf::free_internal(sorter6.fieldName.data);
      sorter5.flags = sorter2.flags;
      for ( result = sub_111BC00((int)(uintptr_t)(&sorter5.fieldName), (char *)&sorter2.fieldName); a2 != v47; v47 = (const gameswf::ASValue::Self *)((char *)v47 + 12) )
      {
        sorter3.fieldName.tag = 1;
        sorter3.fieldName.sso[0] = 0;
        sorter3.flags = sorter5.flags;
        if ( sorter5.fieldName.tag == -1 )
          v21 = (int)(uintptr_t)sorter5.fieldName.len_or_sso - 1;
        else
          v21 = sorter5.fieldName.tag - 1;
        gameswf::String::resize((gameswf::String::Self *)&sorter3.fieldName, v21);
        v22 = (gameswf::Self *)sorter5.fieldName.sso;
        if ( sorter5.fieldName.tag == -1 )
          v22 = sorter5.fieldName.data;
        if ( sorter3.fieldName.tag == -1 )
        {
          v23 = sorter3.fieldName.len_or_sso;
          v24 = sorter3.fieldName.data;
        }
        else
        {
          v23 = (char *)sorter3.fieldName.tag;
          v24 = (gameswf::Self *)sorter3.fieldName.sso;
        }
        gameswf::Strcpy_s(v24, v23, v22);
        if ( (uint8_t *)(sorter5.fieldName.flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
        {
          if ( sorter5.fieldName.tag == -1 )
          {
            v34 = (uint8_t *)sorter5.fieldName.data;
            v35 = (int)(uintptr_t)sorter5.fieldName.len_or_sso - 1;
          }
          else
          {
            v34 = (uint8_t *)sorter5.fieldName.sso;
            v35 = sorter5.fieldName.tag - 1;
          }
          v25 = 5381;
          if ( v35 > 0 )
          {
            do
            {
              --v35;
              v48 = 33 * v25;
              v36 = (uint8_t)v34[v35] + 32;
              if ( (uint8_t)(v34[v35] - 65) > 0x19u )
                v36 = (uint8_t)v34[v35];
              v25 = v48 ^ v36;
            }
            while ( v35 != 0 );
            v25 = v25 << 9 >> 9;
          }
          sorter5.fieldName.flags = v25 & 0x7FFFFF | sorter5.fieldName.flags & 0xFF800000;
        }
        else
        {
          v25 = (int)(sorter5.fieldName.flags << 9) >> 9;
        }
        v26 = v25 & 0x7FFFFF | sorter3.fieldName.flags & 0xFF800000;
        v49[0] = 0;
        LOWORD(sorter3.fieldName.flags) = v25;
        v49[1] = 0;
        BYTE2(sorter3.fieldName.flags) = BYTE2(v26) & 0x7F;
        HIBYTE(sorter3.fieldName.flags) = HIBYTE(v26) | 1;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v49, v47);
        v27 = (gameswf::ASValue::Self *)(v47);
        for ( i = (gameswf::ASValue::Self *)((const gameswf::ASValue::Self *)((char *)v47 - 12)); ; i = (gameswf::ASValue::Self *)((char *)i - 12) )
        {
          v42 = v27;
          v50[0] = 0;
          v50[1] = 0;
          v51[0] = 0;
          gameswf::ASValue::getMember((gameswf::ASValue::Self *)v49, &sorter3.fieldName, (gameswf::ASValue::Self *)v50);
          gameswf::ASValue::getMember(i, &sorter3.fieldName, (gameswf::ASValue::Self *)v51);
          v43 = gameswf::StandardArraySorter::opCall(&sorter3, (gameswf::ASValue::Self *)v50, (gameswf::ASValue::Self *)v51);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v51);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v50);
          if ( v43 == 0 )
            break;
          gameswf::ASValue::opAssign(v42, i);
          v27 = i;
        }
        gameswf::ASValue::opAssign(v42, (const gameswf::ASValue::Self *)v49);
        result = gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
        if ( sorter3.fieldName.tag == -1 && (sorter3.fieldName.flags & 0x1000000) != 0 )
          result = gameswf::free_internal(sorter3.fieldName.data);
      }
      if ( sorter5.fieldName.tag == -1 && (sorter5.fieldName.flags & 0x1000000) != 0 )
        result = gameswf::free_internal(sorter5.fieldName.data);
    }
    if ( sorter2.fieldName.tag == -1 && (sorter2.fieldName.flags & 0x1000000) != 0 )
      return gameswf::free_internal(sorter2.fieldName.data);
  }
  return result;
}


