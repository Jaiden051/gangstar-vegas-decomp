#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_LocalConnectionManager.h"

// ----------------------------------------------------------------------------
// Function: gameswf::LocalConnectionManager::send  (binary VA: 0x118c710)
// Original: gameswf::LocalConnectionManager::send
// ----------------------------------------------------------------------------
int gameswf::LocalConnectionManager::send(int a1, char *a2)
{
  char *v2;
  pthread_mutex_t **GlobalMutex;
  char v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  char v10;
  int v11;
  gameswf::Self *v12;
  char *v13;
  gameswf::Self *v14;
  int v15;
  uint32_t *v16;
  int v17;
  int v18;
  int v19;
  gameswf::ASValue::Self *v20;
  int v21;
  int v22;
  uint8_t *v23;
  int v24;
  int v25;
  gameswf::ASValue::Self *v26;
  int v27;
  int v28;
  char *v29;
  char *v30;
  int v31;
  char *v32;
  gameswf::Self *v33;
  gameswf::Self *v34;
  int v35;
  unsigned int v36;
  int v37;
  int v38;
  char *v39;
  gameswf::Self *v40;
  gameswf::Self *v41;
  int v42;
  unsigned int v43;
  int v44;
  uint32_t *v45;
  int v46;
  bool v47;
  bool v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  gameswf::ASValue::Self *v54;
  int v55;
  int v56;
  int i;
  uint8_t *v58;
  int v59;
  uint32_t *v60;
  int v61;
  pthread_mutex_t **v62;
  int result;
  int v64;
  int v65;
  int v66;
  gameswf::ASValue::Self *v67;
  gameswf::Self *v68;
  int v69;
  int v70;
  int v71;
  char v72;
  char *v73;
  int v74;
  int v75;
  int v76;
  char *v77;
  int v78;
  int v79;
  int v80;
  int v81;
  gameswf::Self *v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  uint8_t *v88;
  gameswf::Self *v89;
  gameswf::ASValue::Self *v90;
  const gameswf::ASValue::Self *v91;
  const gameswf::ASValue::Self *v92;
  uint32_t *v93;
  uint32_t *v94;
  char *v95;
  char *v96;
  int v97;
  int v98;
  char *v99;
  int v100;
  int v101;
  uint32_t *v102;
  int v103;
  int v104;
  struct alignas(4) LocalConnMsg {
    char conn_tag;
    uint8_t conn_sso[3];
    char *conn_len;
    uint32_t conn_cap;
    gameswf::Self *conn_heap;
    unsigned int conn_flags;
    char meth_tag;
    uint8_t meth_sso[3];
    char *meth_len;
    uint32_t meth_cap;
    gameswf::Self *meth_heap;
    uint32_t meth_flags;
    uint32_t args_data;
    int args_size;
    int args_cap;
    int args_static;
  };
  LocalConnMsg msg;

  v2 = a2;
  GlobalMutex = (pthread_mutex_t **)gameswf::getGlobalMutex();
  glf::Mutex::Lock(GlobalMutex);
  msg.conn_tag = 1;
  msg.conn_sso[0] = 0;
  LOWORD(msg.conn_flags) = -1;
  msg.meth_tag = 1;
  msg.meth_sso[0] = 0;
  HIBYTE(msg.conn_flags) = ((uint16_t)(HIWORD(msg.conn_flags) | 0x7F) >> 8) | 1;
  BYTE2(msg.conn_flags) = 127;
  LOWORD(msg.meth_flags) = -1;
  BYTE2(msg.meth_flags) = 127;
  HIBYTE(msg.meth_flags) |= 1u;
  msg.args_data = 0;
  msg.args_size = 0;
  v4 = *a2;
  msg.args_cap = 0;
  msg.args_static = 0;
  if ( v4 == -1 )
    v5 = *((uint32_t *)a2 + 1) - 1;
  else
    v5 = v4 - 1;
  gameswf::String::resize((gameswf::String::Self *)&msg.conn_tag, v5);
  v6 = (gameswf::Self *)(a2 + 1);
  if ( *a2 == -1 )
    v6 = *((gameswf::Self **)a2 + 3);
  if ( msg.conn_tag == -1 )
  {
    v7 = msg.conn_len;
    v8 = msg.conn_heap;
  }
  else
  {
    v7 = (char *)msg.conn_tag;
    v8 = (gameswf::Self *)msg.conn_sso;
  }
  gameswf::Strcpy_s(v8, v7, v6);
  v100 = *((uint32_t *)a2 + 4);
  if ( (uint8_t *)(v100 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    if ( *a2 == -1 )
    {
      v77 = *((char **)a2 + 3);
      v78 = *((uint32_t *)a2 + 1) - 1;
    }
    else
    {
      v77 = a2 + 1;
      v78 = *a2 - 1;
    }
    v9 = 5381;
    if ( v78 > 0 )
    {
      do
      {
        --v78;
        v79 = 33 * v9;
        v80 = (uint8_t)v77[v78] + 32;
        if ( (uint8_t)(v77[v78] - 65) > 0x19u )
          v80 = (uint8_t)v77[v78];
        v9 = v79 ^ v80;
      }
      while ( v78 != 0 );
      v2 = a2;
      v9 = v9 << 9 >> 9;
    }
    *((uint32_t *)v2 + 4) = v9 & 0x7FFFFF | v100 & 0xFF800000;
  }
  else
  {
    v9 = v100 << 9 >> 9;
  }
  msg.conn_flags = v9 & 0x7FFFFF | msg.conn_flags & 0xFF800000;
  v10 = v2[20];
  if ( v10 == -1 )
    v11 = *((uint32_t *)v2 + 6) - 1;
  else
    v11 = v10 - 1;
  gameswf::String::resize((gameswf::String::Self *)&msg.meth_tag, v11);
  v12 = (gameswf::Self *)(v2 + 21);
  if ( v2[20] == -1 )
    v12 = *((gameswf::Self **)v2 + 8);
  if ( msg.meth_tag == -1 )
  {
    v13 = msg.meth_len;
    v14 = msg.meth_heap;
  }
  else
  {
    v13 = (char *)msg.meth_tag;
    v14 = (gameswf::Self *)msg.meth_sso;
  }
  gameswf::Strcpy_s(v14, v13, v12);
  v101 = *((uint32_t *)v2 + 9);
  if ( (uint8_t *)(v101 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v72 = v2[20];
    if ( v72 == -1 )
    {
      v73 = *((char **)v2 + 8);
      v74 = *((uint32_t *)v2 + 6) - 1;
    }
    else
    {
      v73 = v2 + 21;
      v74 = v72 - 1;
    }
    v15 = 5381;
    if ( v74 > 0 )
    {
      v99 = v2;
      do
      {
        --v74;
        v75 = 33 * v15;
        v76 = (uint8_t)v73[v74] + 32;
        if ( (uint8_t)(v73[v74] - 65) > 0x19u )
          v76 = (uint8_t)v73[v74];
        v15 = v75 ^ v76;
      }
      while ( v74 != 0 );
      v2 = v99;
      v15 = v15 << 9 >> 9;
    }
    *((uint32_t *)v2 + 9) = v15 & 0x7FFFFF | v101 & 0xFF800000;
  }
  else
  {
    v15 = v101 << 9 >> 9;
  }
  msg.meth_flags = (v15 & 0x7FFFFF) | (msg.meth_flags & 0xFF800000);
  v16 = (uint32_t *)(v2 + 40);
  v17 = *((uint32_t *)v2 + 11);
  v18 = msg.args_size;
  v102 = v16;
  if ( v17 < msg.args_size )
  {
    v104 = msg.args_size;
    v97 = v17;
    v19 = 12 * v17;
    do
    {
      ++v17;
      v20 = (gameswf::ASValue::Self *)(v19 + msg.args_data);
      v19 += 12;
      gameswf::ASValue::dropRefs(v20);
    }
    while ( v17 != v104 );
    v18 = v104;
    v17 = v97;
  }
  if ( v17 != 0 )
  {
    v21 = msg.args_cap;
    if ( v17 > msg.args_cap && msg.args_static == 0 )
    {
      v86 = v17 + (v17 >> 1);
      msg.args_cap = v86;
      if ( v86 != 0 )
      {
        if ( msg.args_data != 0 )
          msg.args_data = (uint32_t)(uintptr_t)(gameswf::realloc_internal((gameswf::Self *)msg.args_data, 12 * v86, 12 * v21));
        else
          msg.args_data = gameswf::malloc_internal(12 * v86);
      }
      else
      {
        if ( msg.args_data != 0 )
          gameswf::free_internal((gameswf::Self *)msg.args_data);
        msg.args_data = 0;
      }
    }
  }
  v22 = 12 * v18;
  if ( v17 > v18 )
  {
    do
    {
      v23 = (uint8_t *)(msg.args_data + v22);
      if ( msg.args_data + v22 != 0 )
      {
        *v23 = 0;
        v23[1] = 0;
      }
      ++v18;
      v22 += 12;
    }
    while ( v18 != v17 );
  }
  msg.args_size = v17;
  if ( v17 > 0 )
  {
    v24 = 0;
    v25 = 0;
    do
    {
      ++v25;
      v91 = (const gameswf::ASValue::Self *)(*v102 + v24);
      v26 = (gameswf::ASValue::Self *)(v24 + msg.args_data);
      v24 += 12;
      gameswf::ASValue::opAssign(v26, v91);
    }
    while ( v25 < msg.args_size );
  }
  v27 = *(uint32_t *)(a1 + 20);
  v28 = *(uint32_t *)(a1 + 24);
  v98 = v27 + 1;
  if ( v27 + 1 <= v28 || *(uint32_t *)(a1 + 28) != 0 )
  {
    v29 = *(char **)(a1 + 16);
  }
  else
  {
    v81 = v98 + (v98 >> 1);
    *(uint32_t *)(a1 + 24) = v81;
    if ( v81 != 0 )
    {
      if ( *(uint32_t *)(a1 + 16) != 0 )
        v29 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(a1 + 16), 56 * v81, 56 * v28);
      else
        v29 = (char *)gameswf::malloc_internal(56 * v81);
      *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(v29);
      v27 = *(uint32_t *)(a1 + 20);
    }
    else
    {
      if ( *(uint32_t *)(a1 + 16) != 0 )
      {
        gameswf::free_internal(*(gameswf::Self **)(a1 + 16));
        v27 = *(uint32_t *)(a1 + 20);
      }
      v29 = nullptr;
      *(uint32_t *)(a1 + 16) = 0;
    }
  }
  v30 = &v29[56 * v27];
  if ( v30 != nullptr )
  {
    *v30 = 1;
    v30[1] = 0;
    if ( msg.conn_tag == -1 )
      v31 = (int)(uintptr_t)(msg.conn_len - 1);
    else
      v31 = msg.conn_tag - 1;
    gameswf::String::resize((gameswf::String::Self *)v30, v31);
    LOBYTE(v32) = *v30;
    v33 = (gameswf::Self *)msg.conn_sso;
    if ( msg.conn_tag == -1 )
      v33 = msg.conn_heap;
    if ( (uint8_t)(uintptr_t)v32 == 0xFF )
    {
      v32 = *((char **)v30 + 1);
      v34 = *((gameswf::Self **)v30 + 3);
    }
    else
    {
      v32 = (char *)(char)(uintptr_t)v32;
      v34 = (gameswf::Self *)(v30 + 1);
    }
    gameswf::Strcpy_s(v34, v32, v33);
    if ( (uint8_t *)(msg.conn_flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( msg.conn_tag == -1 )
      {
        v68 = msg.conn_heap;
        v69 = (int)(uintptr_t)(msg.conn_len - 1);
      }
      else
      {
        v68 = (gameswf::Self *)msg.conn_sso;
        v69 = msg.conn_tag - 1;
      }
      v35 = 5381;
      if ( v69 > 0 )
      {
        v95 = v30;
        do
        {
          --v69;
          v70 = 33 * v35;
          v71 = *((uint8_t *)v68 + v69) + 32;
          if ( (uint8_t)(*((uint8_t *)v68 + v69) - 65) > 0x19u )
            v71 = *((uint8_t *)v68 + v69);
          v35 = v70 ^ v71;
        }
        while ( v69 != 0 );
        v30 = v95;
        v35 = v35 << 9 >> 9;
      }
      msg.conn_flags = v35 & 0x7FFFFF | msg.conn_flags & 0xFF800000;
    }
    else
    {
      v35 = (int)(msg.conn_flags << 9) >> 9;
    }
    v36 = *((uint32_t *)v30 + 4) & 0xFF800000;
    v30[20] = 1;
    v37 = v35 & 0x7FFFFF | v36;
    v30[21] = 0;
    *((uint32_t *)v30 + 4) = v37;
    v30[18] = BYTE2(v37) & 0x7F;
    v30[19] = HIBYTE(v37) | 1;
    if ( msg.meth_tag == -1 )
      v38 = (int)(uintptr_t)(msg.meth_len - 1);
    else
      v38 = msg.meth_tag - 1;
    gameswf::String::resize((gameswf::String::Self *)(v30 + 20), v38);
    LOBYTE(v39) = v30[20];
    v40 = (gameswf::Self *)msg.meth_sso;
    if ( msg.meth_tag == -1 )
      v40 = msg.meth_heap;
    if ( (uint8_t)(uintptr_t)v39 == 0xFF )
    {
      v39 = *((char **)v30 + 6);
      v41 = *((gameswf::Self **)v30 + 8);
    }
    else
    {
      v39 = (char *)(char)(uintptr_t)v39;
      v41 = (gameswf::Self *)(v30 + 21);
    }
    gameswf::Strcpy_s(v41, v39, v40);
    if ( (uint8_t *)(msg.meth_flags & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
    {
      if ( msg.meth_tag == -1 )
      {
        v82 = msg.meth_heap;
        v83 = (int)(uintptr_t)(msg.meth_len - 1);
      }
      else
      {
        v82 = (gameswf::Self *)msg.meth_sso;
        v83 = msg.meth_tag - 1;
      }
      v42 = 5381;
      if ( v83 > 0 )
      {
        v96 = v30;
        do
        {
          --v83;
          v84 = 33 * v42;
          v85 = *((uint8_t *)v82 + v83) + 32;
          if ( (uint8_t)(*((uint8_t *)v82 + v83) - 65) > 0x19u )
            v85 = *((uint8_t *)v82 + v83);
          v42 = v84 ^ v85;
        }
        while ( v83 != 0 );
        v30 = v96;
        v42 = v42 << 9 >> 9;
      }
      msg.meth_flags = (v42 & 0x7FFFFF) | (msg.meth_flags & 0xFF800000);
    }
    else
    {
      v42 = (int)(msg.meth_flags << 9) >> 9;
    }
    v43 = *((uint32_t *)v30 + 9) & 0xFF800000;
    *((uint32_t *)v30 + 10) = 0;
    v44 = v42 & 0x7FFFFF | v43;
    *((uint32_t *)v30 + 11) = 0;
    *((uint32_t *)v30 + 9) = v44;
    v45 = (uint32_t *)(v30 + 40);
    v30[38] = BYTE2(v44) & 0x7F;
    v30[39] = HIBYTE(v44) | 1;
    v46 = msg.args_size;
    v47 = msg.args_size == 0;
    v48 = msg.args_size < 0;
    *((uint32_t *)v30 + 12) = 0;
    *((uint32_t *)v30 + 13) = 0;
    v103 = v46;
    if ( v48 )
    {
      v49 = v46;
      v104 = (int)(uintptr_t)(v30);
      v94 = (uint32_t *)(v30 + 40);
      v50 = 12 * v46;
      v51 = 0;
      v52 = v50;
      v53 = v49;
      while ( 1 )
      {
        v54 = (gameswf::ASValue::Self *)(v52 + v51);
        v52 += 12;
        gameswf::ASValue::dropRefs(v54);
        if ( ++v53 == 0 )
          break;
        v51 = *(uint32_t *)(v104 + 40);
      }
      v30 = (char *)v104;
      v45 = v94;
    }
    else if ( v47 )
    {
      *((uint32_t *)v30 + 11) = 0;
      goto LABEL_62;
    }
    v55 = *((uint32_t *)v30 + 12);
    if ( v103 > v55 && *((uint32_t *)v30 + 13) == 0 )
    {
      v87 = v103 + (v103 >> 1);
      *((uint32_t *)v30 + 12) = v87;
      if ( v87 != 0 )
      {
        v89 = *((gameswf::Self **)v30 + 10);
        if ( v89 != nullptr )
          *((uint32_t *)v30 + 10) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v89, 12 * v87, 12 * v55));
        else
          *((uint32_t *)v30 + 10) = gameswf::malloc_internal(12 * v87);
      }
      else
      {
        if ( *((uint32_t *)v30 + 10) != 0 )
          gameswf::free_internal(*((gameswf::Self **)v30 + 10));
        *((uint32_t *)v30 + 10) = 0;
      }
    }
    if ( v103 <= 0 )
    {
      *((uint32_t *)v30 + 11) = v103;
    }
    else
    {
      v104 = (int)(uintptr_t)(v30);
      v56 = 0;
      for ( i = 0; i != v103; ++i )
      {
        v58 = (uint8_t *)(*v45 + v56);
        if ( v58 != nullptr )
        {
          *v58 = 0;
          v58[1] = 0;
        }
        v56 += 12;
      }
      *(uint32_t *)(v104 + 44) = i;
      v59 = 0;
      v60 = v45;
      v61 = 0;
      do
      {
        ++v61;
        v92 = (const gameswf::ASValue::Self *)(v59 + msg.args_data);
        v93 = v60;
        v90 = (gameswf::ASValue::Self *)(v59 + *v60);
        v59 += 12;
        gameswf::ASValue::opAssign(v90, v92);
        v60 = v93;
      }
      while ( v61 < (int32_t)v93[1] );
    }
  }
LABEL_62:
  *(uint32_t *)(a1 + 20) = v98;
  v62 = (pthread_mutex_t **)gameswf::getGlobalMutex();
  result = glf::Mutex::Unlock(v62);
  v64 = msg.args_size;
  if ( msg.args_size <= 0 )
  {
    if ( msg.args_size < 0 )
    {
      result = 12 * msg.args_size;
      do
      {
        v88 = (uint8_t *)(msg.args_data + result);
        if ( msg.args_data + result != 0 )
        {
          *v88 = 0;
          v88[1] = 0;
        }
        result += 12;
        ++v64;
      }
      while ( v64 != 0 );
    }
  }
  else
  {
    v104 = msg.args_size;
    v65 = 0;
    v66 = 0;
    do
    {
      ++v65;
      v67 = (gameswf::ASValue::Self *)(v66 + msg.args_data);
      v66 += 12;
      result = gameswf::ASValue::dropRefs(v67);
    }
    while ( v65 != v104 );
  }
  msg.args_size = 0;
  if ( msg.args_static == 0 )
  {
    result = msg.args_data;
    msg.args_cap = 0;
    if ( msg.args_data != 0 )
      result = gameswf::free_internal((gameswf::Self *)msg.args_data);
    msg.args_data = 0;
  }
  if ( msg.meth_tag == -1 && (msg.meth_flags & 0x1000000) != 0 )
  {
    result = gameswf::free_internal(msg.meth_heap);
    if ( msg.conn_tag != -1 )
      return result;
  }
  else if ( msg.conn_tag != -1 )
  {
    return result;
  }
  if ( (msg.conn_flags & 0x1000000) != 0 )
    return gameswf::free_internal(msg.conn_heap);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::LocalConnectionManager::update  (binary VA: 0x118d1b0)
// Original: gameswf::LocalConnectionManager::update
// ----------------------------------------------------------------------------
int gameswf::LocalConnectionManager::update(gameswf::LocalConnectionManager::Self *self, gameswf::Player::Self *a2)
{
  pthread_mutex_t **GlobalMutex;
  int v3;
  int v4;
  const char *v5;
  gameswf::RefCounted::Self *v6;
  const char *v7;
  char v8;
  int v9;
  gameswf::Self *v10;
  char *v11;
  gameswf::Self *v12;
  int v13;
  unsigned int v14;
  int StandardMemberID;
  char v16;
  bool v17;
  gameswf::Self *WeakProxy;
  gameswf::Self *v19;
  bool v20;
  gameswf::ASValue::Self *v21;
  int v22;
  int v23;
  gameswf::Self *v24;
  gameswf::ASValue::Self *v25;
  int v26;
  char *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  gameswf::ASValue::Self *v33;
  int v34;
  int v35;
  int v36;
  gameswf::ASValue::Self *v37;
  gameswf::Self *v38;
  gameswf::ASValue::Self *v39;
  gameswf::Self **v40;
  gameswf::ASValue::Self *v41;
  char v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  gameswf::Self *v52;
  pthread_mutex_t **v53;
  int v55;
  char *v56;
  int v57;
  char *v58;
  int v59;
  uint8_t *v60;
  int v61;
  uint8_t *v62;
  gameswf::Self *v63;
  gameswf::ASValue::Self *v64;
  gameswf::ASValue::Self *v65;
  gameswf::ASValue::Self *v66;
  bool v67;
  gameswf::ASValue::Self *v68;
  gameswf::ASValue::Self *v69;
  gameswf::RefCounted::Self *v70;
  int v71;
  int v72;
  gameswf::Player::Self *v73;
  gameswf::RefCounted::Self *v74;
  gameswf::ASValue::Self *v75;
  gameswf::ASValue::Self *v76;
  gameswf::Self *v77;
  gameswf::Self *v78;
  gameswf::LocalConnectionManager::Self *v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int i;
  char *v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  struct alignas(4) LocalASVal {
    uint8_t header[4];
    gameswf::RefCounted::Self *obj;
    uint32_t pad;
  };
  struct alignas(4) LocalString {
    char tag;
    char sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    int flags;
  };
  struct alignas(4) LocalASEnv {
    gameswf::Self *stack_data;
    int stack_size;
    gameswf::Self *stack_cap;
    int stack_static;
    uint8_t inline_stack[96];
    uint8_t r0[12];
    uint8_t r1[12];
    uint8_t r2[12];
    uint8_t r3[12];
    gameswf::Self *regs_data;
    int regs_size;
    int regs_cap;
    int regs_static;
    gameswf::RefCounted::Self *target;
    uint8_t exc[12];
    gameswf::Self *locals_data;
    int locals_size;
    int locals_cap;
    int locals_static;
    gameswf::Self *weak_proxy;
    gameswf::Player::Self *player;
  };
  LocalASVal v92_val;
  unsigned int v94[3];
  alignas(4) uint8_t v95[12];
  LocalString v96_str;
  LocalASEnv env;

  v79 = self;
  v73 = a2;
  GlobalMutex = (pthread_mutex_t **)gameswf::getGlobalMutex();
  glf::Mutex::Lock(GlobalMutex);
  v80 = *((uint32_t *)v79 + 5);
  if ( v80 <= 0 )
  {
    v76 = (gameswf::ASValue::Self *)((gameswf::LocalConnectionManager::Self *)((char *)v79 + 16));
    goto LABEL_141;
  }
  v71 = 0;
  v72 = 0;
  v3 = *((uint32_t *)v79 + 1);
  v4 = *((uint32_t *)v79 + 5);
  do
  {
    v86 = *((uint32_t *)v79 + 4) + v71;
    if ( v3 <= 0 )
      goto LABEL_99;
    for ( i = 0; i < v3; ++i )
    {
      v6 = *(gameswf::RefCounted::Self **)(*(uint32_t *)v79 + 4 * i);
      if ( (gameswf::RefCounted::Self *)v86 == (gameswf::RefCounted::Self *)((char *)v6 + 40) )
        goto LABEL_12;
      v7 = (const char *)(v86 + 1);
      if ( *(uint8_t *)v86 == 0xFF )
      {
        v7 = *(const char **)(v86 + 12);
        v5 = (char *)v6 + 41;
        if ( *((uint8_t *)v6 + 40) != 0xFF )
        {
LABEL_6:
          if ( strcmp(v5, v7) != 0 )
            goto LABEL_7;
          goto LABEL_12;
        }
      }
      else
      {
        v5 = (char *)v6 + 41;
        if ( *((uint8_t *)v6 + 40) != 0xFF )
          goto LABEL_6;
      }
      if ( strcmp(*((const char **)v6 + 13), v7) != 0 )
        goto LABEL_7;
LABEL_12:
      LOWORD(v94[0]) = 0;
      v96_str.tag = 1;
      v96_str.sso[0] = 0;
      v8 = *(uint8_t *)(v86 + 20);
      if ( v8 == -1 )
        v9 = *(uint32_t *)(v86 + 24) - 1;
      else
        v9 = v8 - 1;
      gameswf::String::resize((gameswf::String::Self *)&v96_str, v9);
      if ( *(uint8_t *)(v86 + 20) == 0xFF )
        v10 = *(gameswf::Self **)(v86 + 32);
      else
        v10 = (gameswf::Self *)(v86 + 21);
      if ( v96_str.tag == -1 )
      {
        v11 = v96_str.len;
        v12 = v96_str.heap;
      }
      else
      {
        v11 = (char *)v96_str.tag;
        v12 = (gameswf::Self *)v96_str.sso;
      }
      gameswf::Strcpy_s(v12, v11, v10);
      v81 = *(uint32_t *)(v86 + 36);
      if ( (uint8_t *)(v81 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        v42 = *(uint8_t *)(v86 + 20);
        if ( v42 == -1 )
        {
          v44 = *(uint32_t *)(v86 + 32);
          v43 = *(uint32_t *)(v86 + 24) - 1;
        }
        else
        {
          v43 = v42 - 1;
          v44 = v86 + 21;
        }
        v13 = 5381;
        if ( v43 > 0 )
        {
          v75 = (gameswf::ASValue::Self *)(v6);
          do
          {
            --v43;
            v45 = 33 * v13;
            v46 = *(uint8_t *)(v44 + v43) + 32;
            if ( (uint8_t)(*(uint8_t *)(v44 + v43) - 65) > 0x19u )
              v46 = *(uint8_t *)(v44 + v43);
            v13 = v45 ^ v46;
          }
          while ( v43 != 0 );
          v6 = (gameswf::RefCounted::Self *)(v75);
          v13 = v13 << 9 >> 9;
        }
        *(uint32_t *)(v86 + 36) = v13 & 0x7FFFFF | v81 & 0xFF800000;
      }
      else
      {
        v13 = v81 << 9 >> 9;
      }
      v14 = v13 & 0x7FFFFF | v96_str.flags & 0xFF800000;
      LOWORD(v96_str.flags) = v13;
      BYTE2(v96_str.flags) = BYTE2(v14) & 0x7F;
      HIBYTE(v96_str.flags) = HIBYTE(v14) | 1;
      StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v96_str);
      if ( StandardMemberID != -1
        && G4_VCALL<uint8_t>(v6, 36, StandardMemberID, v94) != 0
        || (v16 = G4_VCALL<int>(v6, 44, &v96_str, v94),
            v17 = false,
            v16 != 0) )
      {
        v17 = (uint8_t)gameswf::ASValue::isFunction((gameswf::ASValue::Self *)v94) != 0;
        if ( v96_str.tag == -1 )
        {
LABEL_72:
          if ( (v96_str.flags & 0x1000000) != 0 )
          {
            v67 = v17;
            gameswf::free_internal(v96_str.heap);
            v17 = v67;
          }
        }
      }
      else if ( v96_str.tag == -1 )
      {
        goto LABEL_72;
      }
      if ( v17 )
      {
        env.stack_data = nullptr;
        env.stack_size = 0;
        env.stack_cap = nullptr;
        env.stack_static = 0;
        env.r0[0] = 0;
        env.r0[1] = 0;
        env.r1[0] = 0;
        env.r1[1] = 0;
        env.r2[0] = 0;
        env.r2[1] = 0;
        env.r3[0] = 0;
        env.r3[1] = 0;
        env.regs_data = nullptr;
        env.regs_size = 0;
        env.regs_cap = 0;
        env.regs_static = 0;
        env.target = nullptr;
        env.exc[0] = 0;
        env.exc[1] = 0;
        env.locals_data = nullptr;
        env.locals_size = 0;
        env.locals_cap = 0;
        env.locals_static = 0;
        env.weak_proxy = nullptr;
        env.player = v73;
        if ( v73 != nullptr )
        {
          WeakProxy = (gameswf::Self *)gameswf::RefCounted::getWeakProxy(v73);
          v19 = env.weak_proxy;
          if ( WeakProxy != env.weak_proxy )
          {
            if ( env.weak_proxy != nullptr )
            {
              v20 = (*(uint16_t *)env.weak_proxy)-- == 1;
              if ( v20 )
              {
                v64 = (gameswf::ASValue::Self *)(WeakProxy);
                gameswf::free_internal(v19);
                WeakProxy = (gameswf::Self *)(v64);
              }
            }
            env.weak_proxy = WeakProxy;
            if ( WeakProxy != nullptr )
              ++*(uint16_t *)WeakProxy;
          }
        }
        v82 = *(uint32_t *)(v86 + 44);
        if ( v82 > 0 )
        {
          v21 = nullptr;
          v70 = v6;
          v22 = env.stack_size;
          v23 = 0;
          while ( 1 )
          {
            v63 = env.stack_cap;
            v88 = *(uint32_t *)(v86 + 40);
            v26 = v22 + 1;
            if ( v22 + 1 <= (int)(uintptr_t)(env.stack_cap) || env.stack_static != 0 )
            {
              v24 = env.stack_data;
            }
            else
            {
              v77 = (gameswf::Self *)(v26 + (v26 >> 1));
              env.stack_cap = v77;
              if ( v77 != nullptr )
              {
                v69 = v21;
                v24 = env.stack_data != nullptr
                    ? (gameswf::Self *)gameswf::realloc_internal(env.stack_data, 12 * (uint32_t)(uintptr_t)(v77), 12 * (uint32_t)(uintptr_t)(v63))
                    : (gameswf::Self *)gameswf::malloc_internal(12 * (uint32_t)(uintptr_t)(v77));
                env.stack_data = v24;
                v22 = env.stack_size;
                v21 = v69;
              }
              else
              {
                if ( env.stack_data != nullptr )
                {
                  v66 = v21;
                  gameswf::free_internal(env.stack_data);
                  v22 = env.stack_size;
                  v21 = v66;
                }
                env.stack_data = nullptr;
                v24 = nullptr;
              }
            }
            v25 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)v24 + 12 * v22));
            if ( v25 != nullptr )
            {
              *(uint8_t *)v25 = 0;
              *((uint8_t *)v25 + 1) = 0;
              v65 = v21;
              gameswf::ASValue::opAssign(v25, (gameswf::ASValue::Self *)((char *)v21 + v88));
              v21 = v65;
            }
            ++v23;
            v21 = (gameswf::ASValue::Self *)((char *)v21 + 12);
            env.stack_size = v26;
            if ( v23 == v82 )
              break;
            v22 = v26;
          }
          v6 = v70;
        }
        v92_val.header[0] = 5;
        v92_val.header[1] = 0;
        v92_val.obj = v6;
        if ( v6 != nullptr )
          gameswf::RefCounted::addRef(v6);
        gameswf::call_method(
          (gameswf::Self *)v95,
          (const gameswf::ASValue::Self *)v94,
          (gameswf::ASEnvironment::Self *)&env,
          (const gameswf::ASValue::Self *)&v92_val,
          v82,
          env.stack_size - 1,
          "localConnection");
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v95);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v92_val);
        v38 = env.weak_proxy;
        if ( env.weak_proxy != nullptr )
        {
          v20 = (*(uint16_t *)env.weak_proxy)-- == 1;
          if ( v20 )
            gameswf::free_internal(v38);
        }
        v29 = env.locals_size;
        if ( env.locals_size <= 0 )
        {
          if ( env.locals_size < 0 )
          {
            v83 = 32 * env.locals_size;
            do
            {
              v27 = (char *)env.locals_data + v83;
              if ( (gameswf::Self *)((char *)env.locals_data + v83) != nullptr )
              {
                v28 = *((uint32_t *)v27 + 4);
                *v27 = 1;
                v28 |= 0x7FFFFFu;
                v27[1] = 0;
                *((uint32_t *)v27 + 4) = v28;
                v27[20] = 0;
                v27[18] = BYTE2(v28) & 0x7F;
                v27[19] = HIBYTE(v28) | 1;
                v27[21] = 0;
              }
              v83 += 32;
              ++v29;
            }
            while ( v29 != 0 );
          }
        }
        else
        {
          v39 = nullptr;
          v91 = env.locals_size;
          do
          {
            v40 = (gameswf::Self **)((char *)env.locals_data + 32 * (uint32_t)(uintptr_t)(v39));
            v68 = v39;
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v40 + 5));
            v41 = v68;
            if ( *(uint8_t *)v40 == 0xFF && (*((uint8_t *)v40 + 19) & 1) != 0 )
            {
              gameswf::free_internal(v40[3]);
              v41 = v68;
            }
            v39 = (gameswf::ASValue::Self *)((char *)v41 + 1);
          }
          while ( v39 != (gameswf::ASValue::Self *)v91 );
        }
        env.locals_size = 0;
        if ( env.locals_static == 0 )
        {
          env.locals_cap = 0;
          if ( env.locals_data != nullptr )
            gameswf::free_internal(env.locals_data);
          env.locals_data = nullptr;
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.exc);
        if ( env.target != nullptr )
          gameswf::RefCounted::dropRef(env.target);
        v30 = env.regs_size;
        if ( env.regs_size <= 0 )
        {
          if ( env.regs_size < 0 )
          {
            v57 = 12 * env.regs_size;
            do
            {
              v58 = (char *)env.regs_data + v57;
              if ( (gameswf::Self *)((char *)env.regs_data + v57) != nullptr )
              {
                *v58 = 0;
                v58[1] = 0;
              }
              v57 += 12;
              ++v30;
            }
            while ( v30 != 0 );
          }
        }
        else
        {
          v89 = env.regs_size;
          v31 = 0;
          v32 = 0;
          do
          {
            ++v31;
            v33 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)env.regs_data + v32));
            v32 += 12;
            gameswf::ASValue::dropRefs(v33);
          }
          while ( v31 != v89 );
        }
        env.regs_size = 0;
        if ( env.regs_static == 0 )
        {
          env.regs_cap = 0;
          if ( env.regs_data != nullptr )
            gameswf::free_internal(env.regs_data);
          env.regs_data = nullptr;
        }
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r3);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r2);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r1);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)env.r0);
        v34 = env.stack_size;
        if ( env.stack_size <= 0 )
        {
          if ( env.stack_size < 0 )
          {
            v55 = 12 * env.stack_size;
            do
            {
              v56 = (char *)env.stack_data + v55;
              if ( (gameswf::Self *)((char *)env.stack_data + v55) != nullptr )
              {
                *v56 = 0;
                v56[1] = 0;
              }
              v55 += 12;
              ++v34;
            }
            while ( v34 != 0 );
          }
        }
        else
        {
          v90 = env.stack_size;
          v35 = 0;
          v36 = 0;
          do
          {
            ++v35;
            v37 = (gameswf::ASValue::Self *)((gameswf::Self *)((char *)env.stack_data + v36));
            v36 += 12;
            gameswf::ASValue::dropRefs(v37);
          }
          while ( v35 != v90 );
        }
        env.stack_size = 0;
        if ( env.stack_static == 0 )
        {
          env.stack_cap = nullptr;
          if ( env.stack_data != nullptr )
            gameswf::free_internal(env.stack_data);
          env.stack_data = nullptr;
        }
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v94);
LABEL_7:
      v3 = *((uint32_t *)v79 + 1);
    }
    v4 = *((uint32_t *)v79 + 5);
LABEL_99:
    ++v72;
    v71 += 56;
  }
  while ( v72 < v4 );
  v80 = v4;
  v76 = (gameswf::ASValue::Self *)((gameswf::LocalConnectionManager::Self *)((char *)v79 + 16));
  if ( v4 > 0 )
  {
    v78 = nullptr;
    v74 = nullptr;
    do
    {
      v85 = (char *)v78 + *(uint32_t *)v76;
      v47 = *((uint32_t *)v85 + 11);
      if ( v47 <= 0 )
      {
        if ( v47 < 0 )
        {
          v59 = 12 * v47;
          do
          {
            v60 = (uint8_t *)(*((uint32_t *)v85 + 10) + v59);
            if ( v60 != nullptr )
            {
              *v60 = 0;
              v60[1] = 0;
            }
            v59 += 12;
            ++v47;
          }
          while ( v47 != 0 );
        }
      }
      else
      {
        v87 = *((uint32_t *)v85 + 11);
        v48 = 0;
        v49 = 0;
        do
        {
          v50 = v48;
          ++v49;
          v48 += 12;
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(*((uint32_t *)v85 + 10) + v50));
        }
        while ( v49 != v87 );
      }
      v51 = *((uint32_t *)v85 + 13);
      *((uint32_t *)v85 + 11) = 0;
      if ( v51 == 0 )
      {
        v52 = *((gameswf::Self **)v85 + 10);
        *((uint32_t *)v85 + 12) = 0;
        if ( v52 != nullptr )
          gameswf::free_internal(v52);
        *((uint32_t *)v85 + 10) = 0;
      }
      if ( v85[20] == -1 && (v85[39] & 1) != 0 )
        gameswf::free_internal(*((gameswf::Self **)v85 + 8));
      if ( *v85 == -1 && (v85[19] & 1) != 0 )
        gameswf::free_internal(*((gameswf::Self **)v85 + 3));
      v74 = (gameswf::RefCounted::Self *)((char *)v74 + 1);
      v78 = (gameswf::Self *)((char *)v78 + 56);
    }
    while ( v74 != (gameswf::RefCounted::Self *)v80 );
    goto LABEL_112;
  }
LABEL_141:
  if ( v80 < 0 )
  {
    v61 = 56 * v80;
    do
    {
      v62 = (uint8_t *)(*(uint32_t *)v76 + v61);
      if ( v62 != nullptr )
      {
        memset(v62, 0, 0x38u);
        *v62 = 1;
        *((uint32_t *)v62 + 4) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
        v62[20] = 1;
        v62[19] = 1;
        v62[18] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
        *((uint32_t *)v62 + 9) = (uint32_t)(uintptr_t)(((uint8_t *)(uintptr_t)0x7FFFFF));
        v62[39] = 1;
        v62[38] = (unsigned int)(uintptr_t)((uint8_t *)(uintptr_t)0x7FFFFF) >> 16;
      }
      v61 += 56;
      ++v80;
    }
    while ( v80 != 0 );
  }
LABEL_112:
  *((uint32_t *)v79 + 5) = 0;
  v53 = (pthread_mutex_t **)gameswf::getGlobalMutex();
  return glf::Mutex::Unlock(v53);
}

// ----------------------------------------------------------------------------
// Function: gameswf::LocalConnectionManager::alive  (binary VA: 0x118dde0)
// Original: gameswf::LocalConnectionManager::alive
// ----------------------------------------------------------------------------
int gameswf::LocalConnectionManager::alive(gameswf::LocalConnectionManager::Self *self)
{
  int result;
  int v2;
  int v3;

  result = *((uint32_t *)self + 1);
  if ( result > 0 )
  {
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(*(uint32_t *)self + 4 * v2++);
      result = G4_VCALL<int>(v3, 76);
    }
    while ( (int32_t)(*((uint32_t *)self + 1)) > v2 );
  }
  return result;
}


