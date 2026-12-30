#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_partial_sort_gameswf.h"

// ----------------------------------------------------------------------------
// Function: g4_std::partial_sort_gameswf_ASValue_gameswf_43a4bf  (binary VA: 0x1122520)
// Original: std::partial_sort<gameswf::ASValue *,gameswf::StandardArraySorter>
// ----------------------------------------------------------------------------
void g4_std::partial_sort_gameswf_ASValue_gameswf_43a4bf(gameswf::ASValue::Self *a1, gameswf::ASValue::Self *a2, unsigned int a3, int a4)
{
  gameswf::ASValue::Self *v4;
  int v5;
  int v6;
  const gameswf::ASValue::Self *i;
  int v8;
  int v9;
  int v10;
  int j;
  int v12;
  gameswf::ASValue::Self *v13;
  int v14;
  gameswf::ASValue::Self *v15;
  int v16;
  int k;
  int v18;
  int v19;
  gameswf::ASValue::Self *v20;
  int n;
  int m;
  union { gameswf::ASValue::Self *v23; gameswf::ASValue::Self *v24; };
  union { gameswf::ASValue::Self *v25; gameswf::ASValue::Self *v26; };
  union { int v27; int v28; };
  int v29;
  union { int v30; int v31; };
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  alignas(16) int v37;
  int v38;
  alignas(8) int v39;
  alignas(4) uint8_t v40[12];
  alignas(8) uint8_t v41[12];
  alignas(4) uint8_t v42[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u0;
  char &v43 = _g4_u0._m0;
  char &v44 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u1;
  char &v45 = _g4_u1._m0;
  char &v46 = _g4_u1._s1._m;
  alignas(8) uint8_t v47[12];
  union {
    alignas(4) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u2;
  char &v48 = _g4_u2._m0;
  char &v49 = _g4_u2._s1._m;

  v4 = a1;
  v37 = a4;
  v5 = ((char *)a2 - (char *)a1);
  v35 = ((char *)a2 - (char *)a1);
  if ( ((char *)a2 - (char *)a1) > 23 )
  {
    v6 = -1431655765 * (v5 >> 2);
    v34 = (v6 - 2) >> 1;
    v33 = (-85 * (uint8_t)(v5 >> 2)) & 1;
    v30 = (v6 - 1) >> 1;
    v36 = 2 * v34 + 1;
    v27 = v34;
    v25 = (gameswf::ASValue::Self *)((char *)a1 + 12 * v34);
    for ( i = v25; ; i = v25 )
    {
      v45 = 0;
      v46 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v45, i);
      v40[0] = 0;
      v40[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v40, (const gameswf::ASValue::Self *)&v45);
      v8 = v27;
      v38 = a4;
      while ( v8 < v30 )
      {
        v9 = v8 + 1;
        v10 = v8;
        v8 = 2 * (v8 + 1);
        i = (gameswf::ASValue::Self *)((char *)a1 + 16 * v9 + 4 * v8);
        if ( gameswf::StandardArraySorter::opCall(&v38, i, (gameswf::ASValue::Self *)((char *)a1 + 12 * v8 - 12)) != 0 )
          i = (gameswf::ASValue::Self *)((char *)a1 + 12 * --v8);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v10), i);
      }
      if ( v33 == 0 && v34 == v8 )
      {
        gameswf::ASValue::opAssign(
          (gameswf::ASValue::Self *)((char *)a1 + 12 * v34),
          (gameswf::ASValue::Self *)((char *)a1 + 12 * v36));
        i = (gameswf::ASValue::Self *)((char *)a1 + 12 * v36);
        v8 = 2 * v34 + 1;
      }
      v41[0] = 0;
      v41[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v41, (const gameswf::ASValue::Self *)v40);
      v39 = v38;
      if ( v27 < v8 )
      {
        for ( j = (v8 - 1) / 2; ; j = (j - 1) / 2 )
        {
          i = (gameswf::ASValue::Self *)((char *)a1 + 12 * j);
          if ( gameswf::StandardArraySorter::opCall(&v39, i, (gameswf::ASValue::Self *)v41) == 0 )
            break;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v8), i);
          if ( v27 >= j )
            goto LABEL_11;
          v8 = j;
        }
        i = (gameswf::ASValue::Self *)((char *)a1 + 12 * v8);
      }
LABEL_11:
      gameswf::ASValue::opAssign(i, (const gameswf::ASValue::Self *)v41);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v41);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v40);
      v25 = (gameswf::ASValue::Self *)((char *)v25 - 12);
      if ( v27 == 0 )
        break;
      --v27;
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v45);
    }
    v4 = a1;
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v45);
  }
  if ( (unsigned int)(uintptr_t)(a2) < a3 )
  {
    v12 = -1431655765 * (v35 >> 2);
    v32 = (v12 - 2) / 2;
    v13 = a2;
    v29 = (v12 - 1) / 2;
    v26 = a2;
    while ( gameswf::StandardArraySorter::opCall(&v37, v13, v4) == 0 )
    {
LABEL_21:
      v26 = (gameswf::ASValue::Self *)((char *)v26 + 12);
      v13 = v26;
      if ( a3 <= (unsigned int)(uintptr_t)(v26) )
        goto LABEL_34;
    }
    v14 = v37;
    v45 = 0;
    v46 = 0;
    v15 = v4;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v45, v26);
    gameswf::ASValue::opAssign(v26, v4);
    v42[0] = 0;
    v42[1] = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v42, (const gameswf::ASValue::Self *)&v45);
    v38 = v14;
    v16 = 0;
    if ( v29 > 0 )
    {
      v23 = v4;
      for ( k = 0; ; k = v16 )
      {
        v16 = 2 * (k + 1);
        v15 = (gameswf::ASValue::Self *)((char *)v23 + 24 * k + 24);
        if ( gameswf::StandardArraySorter::opCall(&v38, v15, (gameswf::ASValue::Self *)((char *)v23 + 12 * v16 - 12)) != 0 )
          v15 = (gameswf::ASValue::Self *)((char *)v23 + 12 * --v16);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)v23 + 12 * k), v15);
        if ( v29 <= v16 )
          break;
      }
      v4 = v23;
    }
    if ( ((-85 * (uint8_t)(v35 >> 2)) & 1) == 0 && v16 == v32 )
    {
      v16 = 2 * v16 + 1;
      gameswf::ASValue::opAssign(v15, (gameswf::ASValue::Self *)((char *)v4 + 12 * v16));
      v43 = 0;
      v44 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v43, (const gameswf::ASValue::Self *)v42);
      v39 = v38;
    }
    else
    {
      v43 = 0;
      v44 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v43, (const gameswf::ASValue::Self *)v42);
      v39 = v38;
      if ( v16 <= 0 )
      {
LABEL_33:
        gameswf::ASValue::opAssign(v15, (const gameswf::ASValue::Self *)&v43);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v43);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v45);
        goto LABEL_21;
      }
    }
    v28 = v16;
    for ( m = (v16 - 1) >> 1; ; m = (m - 1) / 2 )
    {
      if ( gameswf::StandardArraySorter::opCall(
             &v39,
             (gameswf::ASValue::Self *)((char *)v4 + 12 * m),
             (gameswf::ASValue::Self *)&v43) == 0 )
      {
        v15 = (gameswf::ASValue::Self *)((char *)v4 + 12 * v28);
        goto LABEL_33;
      }
      gameswf::ASValue::opAssign(
        (gameswf::ASValue::Self *)((char *)v4 + 12 * v28),
        (gameswf::ASValue::Self *)((char *)v4 + 12 * m));
      if ( m == 0 )
        break;
      v28 = m;
    }
    v15 = v4;
    goto LABEL_33;
  }
LABEL_34:
  if ( v35 > 23 )
  {
    v24 = v4;
    while ( 1 )
    {
      a2 = (gameswf::ASValue::Self *)((char *)a2 - 12);
      v45 = 0;
      v46 = 0;
      v18 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v45, a2);
      v19 = 0;
      gameswf::ASValue::opAssign(a2, v24);
      v47[0] = 0;
      v47[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v47, (const gameswf::ASValue::Self *)&v45);
      v38 = a4;
      v31 = -1431655765 * ((((char *)a2 - (char *)v24)) >> 2);
      v20 = v24;
      if ( (v31 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v18 = 2 * (v19 + 1);
          v20 = (gameswf::ASValue::Self *)((char *)v24 + 24 * v19 + 24);
          if ( gameswf::StandardArraySorter::opCall(&v38, v20, (gameswf::ASValue::Self *)((char *)v24 + 12 * v18 - 12)) != 0 )
            v20 = (gameswf::ASValue::Self *)((char *)v24 + 12 * --v18);
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)v24 + 12 * v19), v20);
          if ( v18 >= (v31 - 1) / 2 )
            break;
          v19 = v18;
        }
      }
      if ( (v31 & 1) == 0 && v18 == (v31 - 2) / 2 )
        break;
      v48 = 0;
      v49 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v48, (const gameswf::ASValue::Self *)v47);
      v39 = v38;
      if ( v18 > 0 )
        goto LABEL_48;
LABEL_45:
      gameswf::ASValue::opAssign(v20, (const gameswf::ASValue::Self *)&v48);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v48);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v45);
      if ( ((char *)a2 - (char *)v24) <= 23 )
        return;
    }
    v18 = 2 * v18 + 1;
    gameswf::ASValue::opAssign(v20, (gameswf::ASValue::Self *)((char *)v24 + 12 * v18));
    v48 = 0;
    v49 = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v48, (const gameswf::ASValue::Self *)v47);
    v39 = v38;
LABEL_48:
    for ( n = (v18 - 1) >> 1; ; n = (n - 1) / 2 )
    {
      v20 = (gameswf::ASValue::Self *)((char *)v24 + 12 * n);
      if ( gameswf::StandardArraySorter::opCall(&v39, v20, (gameswf::ASValue::Self *)&v48) == 0 )
        break;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)v24 + 12 * v18), v20);
      if ( n == 0 )
        goto LABEL_45;
      v18 = n;
    }
    v20 = (gameswf::ASValue::Self *)((char *)v24 + 12 * v18);
    goto LABEL_45;
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::partial_sort_gameswf_ASValue_gameswf_8057c8  (binary VA: 0x1123b30)
// Original: std::partial_sort<gameswf::ASValue *,gameswf::CustomArraySorter>
// ----------------------------------------------------------------------------
void g4_std::partial_sort_gameswf_ASValue_gameswf_8057c8(gameswf::ASValue::Self *a1, gameswf::ASValue::Self *a2, unsigned int a3, int a4, int a5)
{
  int v5;
  int v6;
  const gameswf::ASValue::Self *i;
  int v8;
  int v9;
  int v10;
  int j;
  int v12;
  char k;
  int v14;
  int v15;
  int v16;
  int v17;
  gameswf::ASValue::Self *v18;
  int v19;
  int v20;
  gameswf::ASValue::Self *v21;
  int n;
  int v23;
  int m;
  union { gameswf::ASValue::Self *v25; gameswf::ASValue::Self *v26; };
  gameswf::ASValue::Self *v27;
  int v28;
  union { int v29; int v30; };
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  union {
    alignas(4) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v36 = _g4_u0._m0;
  int &v37 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u1;
  int &v38 = _g4_u1._m0;
  int &v39 = _g4_u1._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[8];
    const gameswf::ASValue::Self *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u2;
  const gameswf::ASValue::Self *&v40 = _g4_u2._m0;
  int &v41 = _g4_u2._s1._m;
  alignas(4) uint8_t v42[12];
  alignas(8) uint8_t v43[12];
  alignas(4) uint8_t v44[12];
  union {
    alignas(16) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u3;
  char &v45 = _g4_u3._m0;
  char &v46 = _g4_u3._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u4;
  char &v47 = _g4_u4._m0;
  char &v48 = _g4_u4._s1._m;
  alignas(8) uint8_t v49[12];
  union {
    alignas(4) uint8_t _g4_raw[12];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
  } _g4_u5;
  char &v50 = _g4_u5._m0;
  char &v51 = _g4_u5._s1._m;

  v36 = a4;
  v37 = a5;
  v5 = ((char *)a2 - (char *)a1);
  v34 = ((char *)a2 - (char *)a1);
  if ( ((char *)a2 - (char *)a1) > 23 )
  {
    v6 = -1431655765 * (v5 >> 2);
    v33 = (v6 - 2) >> 1;
    v32 = (-85 * (uint8_t)(v5 >> 2)) & 1;
    v29 = (v6 - 1) >> 1;
    v35 = 2 * v33 + 1;
    v27 = (gameswf::ASValue::Self *)v33;
    v25 = (gameswf::ASValue::Self *)((char *)a1 + 12 * v33);
    for ( i = v25; ; i = v25 )
    {
      v47 = 0;
      v48 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v47, i);
      v42[0] = 0;
      v42[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v42, (const gameswf::ASValue::Self *)&v47);
      v8 = (int)(uintptr_t)(v27);
      v38 = a4;
      v39 = a5;
      while ( v8 < v29 )
      {
        v9 = v8 + 1;
        v10 = v8;
        v8 = 2 * (v8 + 1);
        i = (gameswf::ASValue::Self *)((char *)a1 + 16 * v9 + 4 * v8);
        if ( (uint8_t)gameswf::CustomArraySorter::opCall(
                                (const gameswf::ASValue::Self **)&v38,
                                i,
                                (gameswf::ASValue::Self *)((char *)a1 + 12 * v8 - 12)) != 0 )
          i = (gameswf::ASValue::Self *)((char *)a1 + 12 * --v8);
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v10), i);
      }
      if ( v32 == 0 && v33 == v8 )
      {
        gameswf::ASValue::opAssign(
          (gameswf::ASValue::Self *)((char *)a1 + 12 * v33),
          (gameswf::ASValue::Self *)((char *)a1 + 12 * v35));
        i = (gameswf::ASValue::Self *)((char *)a1 + 12 * v35);
        v8 = 2 * v33 + 1;
      }
      v43[0] = 0;
      v43[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v43, (const gameswf::ASValue::Self *)v42);
      v40 = (const gameswf::ASValue::Self *)v38;
      v41 = v39;
      if ( (int)(uintptr_t)(v27) < v8 )
      {
        for ( j = (v8 - 1) / 2; ; j = (j - 1) / 2 )
        {
          i = (gameswf::ASValue::Self *)((char *)a1 + 12 * j);
          if ( (uint8_t)gameswf::CustomArraySorter::opCall(&v40, i, (gameswf::ASValue::Self *)v43) == 0 )
            break;
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v8), i);
          if ( (int)(uintptr_t)(v27) >= j )
            goto LABEL_11;
          v8 = j;
        }
        i = (gameswf::ASValue::Self *)((char *)a1 + 12 * v8);
      }
LABEL_11:
      gameswf::ASValue::opAssign(i, (const gameswf::ASValue::Self *)v43);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v43);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v42);
      v25 = (gameswf::ASValue::Self *)((char *)v25 - 12);
      if ( v27 == nullptr )
        break;
      v27 = (gameswf::ASValue::Self *)((char *)v27 - 1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v47);
    }
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v47);
  }
  if ( (unsigned int)(uintptr_t)(a2) < a3 )
  {
    v12 = -1431655765 * (v34 >> 2);
    v31 = (v12 - 2) / 2;
    v28 = (v12 - 1) / 2;
    v26 = a2;
    for ( k = gameswf::CustomArraySorter::opCall((const gameswf::ASValue::Self **)&v36, a2, a1);
          ;
          k = gameswf::CustomArraySorter::opCall((const gameswf::ASValue::Self **)&v36, v26, a1) )
    {
      if ( k == 0 )
        goto LABEL_21;
      v14 = v36;
      v15 = v37;
      v47 = 0;
      v48 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v47, v26);
      v16 = 0;
      gameswf::ASValue::opAssign(v26, a1);
      v44[0] = 0;
      v44[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v44, (const gameswf::ASValue::Self *)&v47);
      v39 = v15;
      v17 = 0;
      v38 = v14;
      v18 = a1;
      if ( v28 > 0 )
      {
        while ( 1 )
        {
          v17 = 2 * (v16 + 1);
          v18 = (gameswf::ASValue::Self *)((char *)a1 + 24 * v16 + 24);
          if ( (uint8_t)gameswf::CustomArraySorter::opCall(
                                  (const gameswf::ASValue::Self **)&v38,
                                  v18,
                                  (gameswf::ASValue::Self *)((char *)a1 + 12 * v17 - 12)) != 0 )
            v18 = (gameswf::ASValue::Self *)((char *)a1 + 12 * --v17);
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v16), v18);
          if ( v28 <= v17 )
            break;
          v16 = v17;
        }
      }
      if ( ((-85 * (uint8_t)(v34 >> 2)) & 1) == 0 && v17 == v31 )
        break;
      v45 = 0;
      v46 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v45, (const gameswf::ASValue::Self *)v44);
      v40 = (const gameswf::ASValue::Self *)v38;
      v41 = v39;
      if ( v17 > 0 )
        goto LABEL_53;
LABEL_33:
      gameswf::ASValue::opAssign(v18, (const gameswf::ASValue::Self *)&v45);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v45);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v47);
LABEL_21:
      v26 = (gameswf::ASValue::Self *)((char *)v26 + 12);
      if ( a3 <= (unsigned int)(uintptr_t)(v26) )
        goto LABEL_34;
    }
    v17 = 2 * v17 + 1;
    gameswf::ASValue::opAssign(v18, (gameswf::ASValue::Self *)((char *)a1 + 12 * v17));
    v45 = 0;
    v46 = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v45, (const gameswf::ASValue::Self *)v44);
    v40 = (const gameswf::ASValue::Self *)v38;
    v41 = v39;
LABEL_53:
    v23 = v17;
    for ( m = (v17 - 1) >> 1; ; m = (m - 1) / 2 )
    {
      if ( (uint8_t)gameswf::CustomArraySorter::opCall(
                              &v40,
                              (gameswf::ASValue::Self *)((char *)a1 + 12 * m),
                              (gameswf::ASValue::Self *)&v45) == 0 )
      {
        v18 = (gameswf::ASValue::Self *)((char *)a1 + 12 * v23);
        goto LABEL_33;
      }
      gameswf::ASValue::opAssign(
        (gameswf::ASValue::Self *)((char *)a1 + 12 * v23),
        (gameswf::ASValue::Self *)((char *)a1 + 12 * m));
      if ( m == 0 )
        break;
      v23 = m;
    }
    v18 = a1;
    goto LABEL_33;
  }
LABEL_34:
  if ( v34 > 23 )
  {
    while ( 1 )
    {
      a2 = (gameswf::ASValue::Self *)((char *)a2 - 12);
      v47 = 0;
      v48 = 0;
      v19 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v47, a2);
      v20 = 0;
      gameswf::ASValue::opAssign(a2, a1);
      v49[0] = 0;
      v49[1] = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)v49, (const gameswf::ASValue::Self *)&v47);
      v38 = a4;
      v30 = -1431655765 * ((((char *)a2 - (char *)a1)) >> 2);
      v39 = a5;
      v21 = a1;
      if ( (v30 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v19 = 2 * (v20 + 1);
          v21 = (gameswf::ASValue::Self *)((char *)a1 + 24 * v20 + 24);
          if ( (uint8_t)gameswf::CustomArraySorter::opCall(
                                  (const gameswf::ASValue::Self **)&v38,
                                  v21,
                                  (gameswf::ASValue::Self *)((char *)a1 + 12 * v19 - 12)) != 0 )
            v21 = (gameswf::ASValue::Self *)((char *)a1 + 12 * --v19);
          gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v20), v21);
          if ( v19 >= (v30 - 1) / 2 )
            break;
          v20 = v19;
        }
      }
      if ( (v30 & 1) == 0 && v19 == (v30 - 2) / 2 )
        break;
      v50 = 0;
      v51 = 0;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v50, (const gameswf::ASValue::Self *)v49);
      v40 = (const gameswf::ASValue::Self *)v38;
      v41 = v39;
      if ( v19 > 0 )
        goto LABEL_47;
LABEL_44:
      gameswf::ASValue::opAssign(v21, (const gameswf::ASValue::Self *)&v50);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v50);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v49);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v47);
      if ( ((char *)a2 - (char *)a1) <= 23 )
        return;
    }
    v19 = 2 * v19 + 1;
    gameswf::ASValue::opAssign(v21, (gameswf::ASValue::Self *)((char *)a1 + 12 * v19));
    v50 = 0;
    v51 = 0;
    gameswf::ASValue::opAssign((gameswf::ASValue::Self *)&v50, (const gameswf::ASValue::Self *)v49);
    v40 = (const gameswf::ASValue::Self *)v38;
    v41 = v39;
LABEL_47:
    for ( n = (v19 - 1) >> 1; ; n = (n - 1) / 2 )
    {
      v21 = (gameswf::ASValue::Self *)((char *)a1 + 12 * n);
      if ( (uint8_t)gameswf::CustomArraySorter::opCall(&v40, v21, (gameswf::ASValue::Self *)&v50) == 0 )
        break;
      gameswf::ASValue::opAssign((gameswf::ASValue::Self *)((char *)a1 + 12 * v19), v21);
      if ( n == 0 )
        goto LABEL_44;
      v19 = n;
    }
    v21 = (gameswf::ASValue::Self *)((char *)a1 + 12 * v19);
    goto LABEL_44;
  }
}


