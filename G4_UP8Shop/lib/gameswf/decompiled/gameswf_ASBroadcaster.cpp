#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASBroadcaster.h"

// ----------------------------------------------------------------------------
// Function: gameswf::ASBroadcaster::initialize  (binary VA: 0x11257d0)
// Original: gameswf::ASBroadcaster::initialize
// ----------------------------------------------------------------------------
int gameswf::ASBroadcaster::initialize(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  int v3;
  gameswf::Player::Self *v4;
  gameswf::Self *v5;
  gameswf::Self *v6;
  int StandardMemberID;
  gameswf::Self *v8;
  int v9;
  gameswf::Self *v10;
  int v11;
  gameswf::Self *v12;
  int v13;
  union { gameswf::ASListener::Self *v15; uint32_t *v16; };
  alignas(16) uint32_t v17[3];
  unsigned int v18[3];
  alignas(8) unsigned int v19[3];
  unsigned int v20[3];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u0;
  char &v21 = _g4_u0._m0;
  char &v22 = _g4_u0._s1._m;
  gameswf::Self *&v23 = _g4_u0._s2._m;
  int16_t &v24 = _g4_u0._s3._m;
  char &v25 = _g4_u0._s4._m;
  char &v26 = _g4_u0._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v27 = _g4_u1._m0;
  char &v28 = _g4_u1._s1._m;
  gameswf::Self *&v29 = _g4_u1._s2._m;
  int16_t &v30 = _g4_u1._s3._m;
  char &v31 = _g4_u1._s4._m;
  char &v32 = _g4_u1._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u2;
  char &v33 = _g4_u2._m0;
  char &v34 = _g4_u2._s1._m;
  gameswf::Self *&v35 = _g4_u2._s2._m;
  int16_t &v36 = _g4_u2._s3._m;
  char &v37 = _g4_u2._s4._m;
  char &v38 = _g4_u2._s5._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u3;
  char &v39 = _g4_u3._m0;
  char &v40 = _g4_u3._s1._m;
  gameswf::Self *&v41 = _g4_u3._s2._m;
  int16_t &v42 = _g4_u3._s3._m;
  char &v43 = _g4_u3._s4._m;
  char &v44 = _g4_u3._s5._m;

  result = (int)(uintptr_t)(a1);
  if ( a1[4] == 1 )
  {
    v2 = (uint32_t *)a1[3];
    result = *v2 + 12 * a1[5];
    if ( *(uint8_t *)result == 5 )
    {
      v3 = *(uint32_t *)(result + 4);
      if ( v3 != 0 )
      {
        v4 = (gameswf::Player::Self *)v2[53];
        if ( v4 != nullptr )
        {
          v5 = (gameswf::Self *)v2[52];
          if ( *((uint8_t *)v5 + 2) == 0 )
          {
            if ( (*(uint16_t *)v5)-- == 1 )
            {
              v16 = v2;
              gameswf::free_internal(v5);
              v2 = v16;
            }
            v2[52] = 0;
            v2[53] = 0;
            v4 = nullptr;
          }
        }
        v15 = (gameswf::ASListener::Self *)opNew(0x48u);
        gameswf::ASListener::ConstructLegacy(v15, v4);
        LOWORD(v17[0]) = 5;
        v17[1] = (uint32_t)(uintptr_t)(v15);
        if ( v15 != nullptr )
          gameswf::RefCounted::addRef(v15);
        v21 = 1;
        v22 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v21, 10);
        v6 = (gameswf::Self *)&v22;
        if ( v21 == -1 )
          v6 = v23;
        gameswf::Strcpy_s(v6, &byte_9[2], (gameswf::Self *)"_listeners");
        v24 = -1;
        v25 = 127;
        v26 |= 1u;
        StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v21);
        if ( StandardMemberID == -1
          || G4_VCALL<uint8_t>(v3, 32, StandardMemberID, v17) == 0 )
        {
          G4_VCALL<void>(v3, 48, &v21, v17);
        }
        if ( v21 == -1 && (v26 & 1) != 0 )
          gameswf::free_internal(v23);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v17);
        LOWORD(v18[0]) = 0;
        gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v18, (int)(uintptr_t)(gameswf::ASBroadcaster::addListener));
        v27 = 1;
        v28 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v27, 11);
        v8 = (gameswf::Self *)&v28;
        if ( v27 == -1 )
          v8 = v29;
        gameswf::Strcpy_s(v8, &byte_9[3], (gameswf::Self *)"addListener");
        v30 = -1;
        v31 = 127;
        v32 |= 1u;
        v9 = gameswf::getStandardMemberID((gameswf::Self *)&v27);
        if ( v9 == -1
          || G4_VCALL<uint8_t>(v3, 32, v9, v18) == 0 )
        {
          G4_VCALL<void>(v3, 48, &v27, v18);
        }
        if ( v27 == -1 && (v32 & 1) != 0 )
          gameswf::free_internal(v29);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v18);
        LOWORD(v19[0]) = 0;
        gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v19, (int)(uintptr_t)((int (*)(int))gameswf::ASBroadcaster::removeListener));
        v33 = 1;
        v34 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v33, 14);
        v10 = (gameswf::Self *)&v34;
        if ( v33 == -1 )
          v10 = v35;
        gameswf::Strcpy_s(v10, &byte_9[6], (gameswf::Self *)"removeListener");
        v36 = -1;
        v37 = 127;
        v38 |= 1u;
        v11 = gameswf::getStandardMemberID((gameswf::Self *)&v33);
        if ( v11 == -1
          || G4_VCALL<uint8_t>(v3, 32, v11, v19) == 0 )
        {
          G4_VCALL<void>(v3, 48, &v33, v19);
        }
        if ( v33 == -1 && (v38 & 1) != 0 )
          gameswf::free_internal(v35);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v19);
        LOWORD(v20[0]) = 0;
        gameswf::ASValue::setASCppFunction((gameswf::ASValue::Self *)v20, (int)(uintptr_t)(gameswf::ASBroadcaster::sendMessage));
        v39 = 1;
        v40 = 0;
        gameswf::String::resize((gameswf::String::Self *)&v39, 16);
        v12 = (gameswf::Self *)&v40;
        if ( v39 == -1 )
          v12 = v41;
        gameswf::Strcpy_s(v12, (char *)&word_10 + 1, (gameswf::Self *)"broadcastMessage");
        v42 = -1;
        v43 = 127;
        v44 |= 1u;
        v13 = gameswf::getStandardMemberID((gameswf::Self *)&v39);
        if ( v13 == -1
          || G4_VCALL<uint8_t>(v3, 32, v13, v20) == 0 )
        {
          G4_VCALL<void>(v3, 48, &v39, v20);
        }
        if ( v39 == -1 && (v44 & 1) != 0 )
          gameswf::free_internal(v41);
        return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v20);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBroadcaster::addListener  (binary VA: 0x1125d50)
// Original: gameswf::ASBroadcaster::addListener
// ----------------------------------------------------------------------------
int gameswf::ASBroadcaster::addListener(int a1)
{
  gameswf::Self *v1;
  int StandardMemberID;
  char v3;
  char v4;
  gameswf::ASListener::Self *v6;
  int v7;
  gameswf::ASObject::Self *v8;
  char v9;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[12];
    unsigned int _m0;
    struct { uint8_t _p[4]; gameswf::ASListener::Self *_m; } _s1;
  } _g4_u0;
  unsigned int &v11 = _g4_u0._m0;
  gameswf::ASListener::Self *&v12 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v13 = _g4_u1._m0;
  char &v14 = _g4_u1._s1._m;
  gameswf::Self *&v15 = _g4_u1._s2._m;
  int16_t &v16 = _g4_u1._s3._m;
  char &v17 = _g4_u1._s4._m;
  char &v18 = _g4_u1._s5._m;

  LOWORD(v11) = 0;
  v13 = 1;
  v14 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v13, 10);
  v1 = (gameswf::Self *)&v14;
  if ( v13 == -1 )
    v1 = v15;
  gameswf::Strcpy_s(v1, &byte_9[2], (gameswf::Self *)"_listeners");
  v16 = -1;
  v17 = 127;
  v18 |= 1u;
  v10 = *(uint32_t *)(a1 + 4);
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v13);
  if ( StandardMemberID == -1
    || (v3 = G4_VCALL<int>(v10, 36, StandardMemberID, &v11),
        v4 = 1,
        v3 == 0) )
  {
    v4 = G4_VCALL<int>(v10, 44, &v13, &v11);
    if ( v13 != -1 )
      goto LABEL_6;
  }
  else if ( v13 != -1 )
  {
    goto LABEL_6;
  }
  if ( (v18 & 1) != 0 )
  {
    v9 = v4;
    gameswf::free_internal(v15);
    v4 = v9;
  }
LABEL_6:
  if ( v4 == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  if ( (uint8_t)v11 != 5 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  v6 = v12;
  if ( v12 == nullptr )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  if ( G4_VCALL<uint8_t>(v12, 8, 35) == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  v7 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v7 != 5 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  v8 = *(gameswf::ASObject::Self **)(v7 + 4);
  if ( v8 == nullptr )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  gameswf::ASListener::add(v6, v8);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBroadcaster::removeListener  (binary VA: 0x1125f20)
// Original: gameswf::ASBroadcaster::removeListener
// ----------------------------------------------------------------------------
int gameswf::ASBroadcaster::removeListener(int a1)
{
  gameswf::Self *v1;
  int StandardMemberID;
  char v3;
  char v4;
  gameswf::ASListener::Self *v6;
  int v7;
  gameswf::ASObject::Self *v8;
  char v9;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[12];
    unsigned int _m0;
    struct { uint8_t _p[4]; gameswf::ASListener::Self *_m; } _s1;
  } _g4_u0;
  unsigned int &v11 = _g4_u0._m0;
  gameswf::ASListener::Self *&v12 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v13 = _g4_u1._m0;
  char &v14 = _g4_u1._s1._m;
  gameswf::Self *&v15 = _g4_u1._s2._m;
  int16_t &v16 = _g4_u1._s3._m;
  char &v17 = _g4_u1._s4._m;
  char &v18 = _g4_u1._s5._m;

  LOWORD(v11) = 0;
  v13 = 1;
  v14 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v13, 10);
  v1 = (gameswf::Self *)&v14;
  if ( v13 == -1 )
    v1 = v15;
  gameswf::Strcpy_s(v1, &byte_9[2], (gameswf::Self *)"_listeners");
  v16 = -1;
  v17 = 127;
  v18 |= 1u;
  v10 = *(uint32_t *)(a1 + 4);
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v13);
  if ( StandardMemberID == -1
    || (v3 = G4_VCALL<int>(v10, 36, StandardMemberID, &v11),
        v4 = 1,
        v3 == 0) )
  {
    v4 = G4_VCALL<int>(v10, 44, &v13, &v11);
    if ( v13 != -1 )
      goto LABEL_6;
  }
  else if ( v13 != -1 )
  {
    goto LABEL_6;
  }
  if ( (v18 & 1) != 0 )
  {
    v9 = v4;
    gameswf::free_internal(v15);
    v4 = v9;
  }
LABEL_6:
  if ( v4 == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  if ( (uint8_t)v11 != 5 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  v6 = v12;
  if ( v12 == nullptr || G4_VCALL<uint8_t>(v12, 8, 35) == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
  v7 = **(uint32_t **)(a1 + 12) + 12 * *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)v7 == 5 )
    v8 = *(gameswf::ASObject::Self **)(v7 + 4);
  else
    v8 = nullptr;
  gameswf::ASListener::remove(v6, v8);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v11);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASBroadcaster::sendMessage  (binary VA: 0x11270a0)
// Original: gameswf::ASBroadcaster::sendMessage
// ----------------------------------------------------------------------------
int gameswf::ASBroadcaster::sendMessage(int a1)
{
  gameswf::Self *v1;
  int StandardMemberID;
  char v3;
  char v4;
  int v6;
  char v7;
  int v8;
  union {
    alignas(16) uint8_t _g4_raw[12];
    unsigned int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  unsigned int &v9 = _g4_u0._m0;
  int &v10 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s2;
    struct { uint8_t _p[16]; int16_t _m; } _s3;
    struct { uint8_t _p[18]; char _m; } _s4;
    struct { uint8_t _p[19]; char _m; } _s5;
  } _g4_u1;
  char &v11 = _g4_u1._m0;
  char &v12 = _g4_u1._s1._m;
  gameswf::Self *&v13 = _g4_u1._s2._m;
  int16_t &v14 = _g4_u1._s3._m;
  char &v15 = _g4_u1._s4._m;
  char &v16 = _g4_u1._s5._m;

  LOWORD(v9) = 0;
  v11 = 1;
  v12 = 0;
  gameswf::String::resize((gameswf::String::Self *)&v11, 10);
  v1 = (gameswf::Self *)&v12;
  if ( v11 == -1 )
    v1 = v13;
  gameswf::Strcpy_s(v1, &byte_9[2], (gameswf::Self *)"_listeners");
  v14 = -1;
  v15 = 127;
  v16 |= 1u;
  v8 = *(uint32_t *)(a1 + 4);
  StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v11);
  if ( StandardMemberID == -1
    || (v3 = G4_VCALL<int>(v8, 36, StandardMemberID, &v9),
        v4 = 1,
        v3 == 0) )
  {
    v4 = G4_VCALL<int>(v8, 44, &v11, &v9);
    if ( v11 != -1 )
      goto LABEL_6;
  }
  else if ( v11 != -1 )
  {
    goto LABEL_6;
  }
  if ( (v16 & 1) != 0 )
  {
    v7 = v4;
    gameswf::free_internal(v13);
    v4 = v7;
  }
LABEL_6:
  if ( v4 == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
  if ( (uint8_t)v9 != 5 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
  v6 = v10;
  if ( v10 == 0 || G4_VCALL<uint8_t>(v10, 8, 35) == 0 )
    return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
  gameswf::ASListener::broadcast(v6, a1);
  return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&v9);
}


