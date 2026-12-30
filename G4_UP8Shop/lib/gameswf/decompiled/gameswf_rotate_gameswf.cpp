#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_rotate_gameswf.h"

// ----------------------------------------------------------------------------
// Function: g4_std::rotate_gameswf_ASEventDispatche_8a9ae9  (binary VA: 0x116c4f0)
// Original: std::rotate<gameswf::ASEventDispatcher::Entry *>
// ----------------------------------------------------------------------------
gameswf::Self * g4_std::rotate_gameswf_ASEventDispatche_8a9ae9(gameswf::Self **a1, gameswf::Self *a2, gameswf::Self *a3)
{
  gameswf::Self *result;
  int v4;
  gameswf::Self **v5;
  gameswf::Self **v6;
  gameswf::Self *v7;
  int v8;
  gameswf::Self **v9;
  gameswf::Self *v10;
  gameswf::Self *v11;
  gameswf::Self **v12;
  gameswf::Self **v13;
  gameswf::Self **v14;
  gameswf::Self **v15;
  gameswf::Self **v16;
  gameswf::Self **v17;
  char *v18;
  gameswf::Self *v19;
  char *v20;
  gameswf::Self **v21;
  gameswf::Self **v22;
  int v23;
  gameswf::Self **v24;
  int v25;
  int v26;
  gameswf::Self **v27;
  gameswf::Self **v28;
  int v29;
  union { gameswf::Self **v30; gameswf::Self **v31; };
  union { gameswf::Self **v32; gameswf::Self **v33; };
  union { int v34; int v35; gameswf::Self **v36; };
  union { gameswf::Self **v37; gameswf::Self **v38; int v39; };
  alignas(16) gameswf::Self *v40;
  gameswf::Self *v41;
  alignas(8) gameswf::Self *v42;
  gameswf::Self *v43;
  gameswf::Self *v44;
  char v45;

  result = a3;
  if ( a2 != a3 && a1 != (gameswf::Self **)a2 )
  {
    v23 = -1431655765 * ((((char *)a3 - (char *)(gameswf::Self *)a1)) >> 3);
    v26 = -1431655765 * ((((char *)a2 - (char *)(gameswf::Self *)a1)) >> 3);
    if ( v26 != v23 - v26 )
    {
      while ( 1 )
      {
        v4 = v23 - v26;
        v25 = v23 - v26;
        if ( v26 >= v23 - v26 )
        {
          v24 = &a1[6 * v23];
          v12 = &v24[-6 * v4];
          a1 = v12;
          if ( v26 > 0 )
          {
            v27 = v24;
            v31 = v12 - 4;
            v13 = v12 - 6;
            v28 = v12;
            v39 = 0;
            v14 = v24 - 6;
            v21 = v12 - 6;
            v15 = v12;
            v16 = v24;
            while ( 1 )
            {
              v17 = v15 - 6;
              v18 = (char *)((char *)v17 - (char *)a1);
              v36 = v17;
              v33 = v16 - 6;
              v19 = *(gameswf::Self **)((char *)v13  + ((uintptr_t)((char *)v17) - (uintptr_t)(char *)(a1)) + 24);
              v40 = v19;
              if ( v19 != nullptr )
                ++*(uint16_t *)v19;
              v41 = *(gameswf::Self **)((char *)v21 + (uint32_t)(uintptr_t)(v18) + 28);
              v42 = *(gameswf::Self **)((char *)v31 + (uint32_t)(uintptr_t)(v18) + 24);
              if ( v42 != nullptr )
                ++*(uint16_t *)v42;
              v20 = (char *)((char *)v33 - (char *)v24);
              v43 = *(gameswf::Self **)((char *)v31 + (uint32_t)(uintptr_t)(v18) + 28);
              v44 = *(gameswf::Self **)((char *)v21 + (uint32_t)(uintptr_t)(v18) + 40);
              v45 = *((uint8_t *)v21 + (uint32_t)(uintptr_t)(v18) + 44);
              v22 = v14;
              gameswf::smart_ptr_proxy::set_ref(v36, *(gameswf::Self **)((char *)v14  + ((uintptr_t)((char *)v33) - (uintptr_t)(char *)(v24)) + 24));
              *(gameswf::Self **)((char *)v21 + (uint32_t)(uintptr_t)(v18) + 28) = *(gameswf::Self **)((char *)v22  + ((uintptr_t)((char *)v33) - (uintptr_t)(char *)(v24)) + 28);
              gameswf::smart_ptr_proxy::set_ref(v28 - 4, v33[2]);
              *(gameswf::Self **)((char *)v31 + (uint32_t)(uintptr_t)(v18) + 28) = v33[3];
              *(gameswf::Self **)((char *)v21 + (uint32_t)(uintptr_t)(v18) + 40) = *(gameswf::Self **)((char *)v22  + ((uintptr_t)((char *)v33) - (uintptr_t)(char *)(v24)) + 40);
              *((uint8_t *)v21 + (uint32_t)(uintptr_t)(v18) + 44) = *((uint8_t *)v22 + ((char *)v33 - (char *)v24) + 44);
              gameswf::smart_ptr_proxy::set_ref(v33, v40);
              *(gameswf::Self **)((char *)v22 + (uint32_t)(uintptr_t)(v20) + 28) = v41;
              gameswf::smart_ptr_proxy::set_ref(v27 - 4, v42);
              *(gameswf::Self **)((char *)v24 + (uint32_t)(uintptr_t)(v20) + 12) = v43;
              *(gameswf::Self **)((char *)v22 + (uint32_t)(uintptr_t)(v20) + 40) = v44;
              *((uint8_t *)v22 + (uint32_t)(uintptr_t)(v20) + 44) = v45;
              sub_7E5E90(&v42);
              sub_7E5E90(&v40);
              ++v39;
              v14 = v22;
              if ( v39 == v26 )
                break;
              v28 = v36;
              v15 = v36;
              v27 = v33;
              v16 = v33;
              v13 = v21;
            }
            a1 -= 6 * v39;
          }
          result = (gameswf::Self *)(v23 / v25);
          v26 = v23 % v25;
          if ( v23 % v25 == 0 )
            return result;
        }
        else
        {
          if ( v4 > 0 )
          {
            v5 = a1;
            v34 = 0;
            v6 = &a1[6 * v26];
            v30 = v6;
            v32 = v6 + 2;
            v37 = a1 + 2;
            do
            {
              v7 = *v5;
              v40 = *v5;
              if ( v40 != nullptr )
                ++*(uint16_t *)v7;
              v41 = v5[1];
              v29 = (char *)v5 - (char *)a1;
              v42 = v5[2];
              if ( v42 != nullptr )
                ++*(uint16_t *)v42;
              v43 = *(gameswf::Self **)((char *)v37 + v29 + 4);
              v44 = v5[4];
              v45 = *((uint8_t *)v5 + 20);
              gameswf::smart_ptr_proxy::set_ref(v5, *v6);
              v5[1] = v6[1];
              gameswf::smart_ptr_proxy::set_ref(v5 + 2, *(gameswf::Self **)((char *)v32  + ((uintptr_t)((char *)v6) - (uintptr_t)(char *)(v30))));
              *(gameswf::Self **)((char *)v37 + v29 + 4) = *(gameswf::Self **)((char *)v32  + ((uintptr_t)((char *)v6) - (uintptr_t)(char *)(v30)) + 4);
              v5[4] = v6[4];
              *((uint8_t *)v5 + 20) = *((uint8_t *)v6 + 20);
              gameswf::smart_ptr_proxy::set_ref(v6, v40);
              v5 += 6;
              v6[1] = v41;
              gameswf::smart_ptr_proxy::set_ref(v6 + 2, v42);
              *(gameswf::Self **)((char *)v32  + ((uintptr_t)((char *)v6) - (uintptr_t)(char *)(v30)) + 4) = v43;
              v6[4] = v44;
              *((uint8_t *)v6 + 20) = v45;
              v6 += 6;
              sub_7E5E90(&v42);
              sub_7E5E90(&v40);
              ++v34;
            }
            while ( v34 != v25 );
            a1 += 6 * v34;
          }
          result = (gameswf::Self *)(v23 / v26);
          if ( v23 % v26 == 0 )
            return result;
          v8 = v26;
          v26 -= v23 % v26;
          v25 = v8;
        }
        v23 = v25;
      }
    }
    v9 = a1;
    v10 = a2;
    v38 = a1 + 2;
    do
    {
      v11 = *v9;
      v40 = *v9;
      if ( v40 != nullptr )
        ++*(uint16_t *)v11;
      v41 = v9[1];
      v35 = (char *)v9 - (char *)a1;
      v42 = v9[2];
      if ( v42 != nullptr )
        ++*(uint16_t *)v42;
      v43 = *(gameswf::Self **)((char *)v38 + v35 + 4);
      v44 = v9[4];
      v45 = *((uint8_t *)v9 + 20);
      gameswf::smart_ptr_proxy::set_ref(v9, *(gameswf::Self **)v10);
      v9[1] = *((gameswf::Self **)v10 + 1);
      gameswf::smart_ptr_proxy::set_ref(v9 + 2, *((gameswf::Self **)v10 + 2));
      *(gameswf::Self **)((char *)v38 + v35 + 4) = *((gameswf::Self **)v10 + 3);
      v9[4] = *((gameswf::Self **)v10 + 4);
      *((uint8_t *)v9 + 20) = *((uint8_t *)v10 + 20);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)v10, v40);
      v9 += 6;
      *((uint32_t *)v10 + 1) = (uint32_t)(uintptr_t)(v41);
      gameswf::smart_ptr_proxy::set_ref((gameswf::Self **)v10 + 2, v42);
      *((uint32_t *)v10 + 3) = (uint32_t)(uintptr_t)(v43);
      *((uint32_t *)v10 + 4) = (uint32_t)(uintptr_t)(v44);
      *((uint8_t *)v10 + 20) = v45;
      v10 = (gameswf::Self *)((char *)v10 + 24);
      sub_7E5E90(&v42);
      result = sub_7E5E90(&v40);
    }
    while ( a2 != (gameswf::Self *)v9 );
  }
  return result;
}


