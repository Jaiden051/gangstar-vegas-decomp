#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASNativeEventListenerFunction.h"

// ============================================================================
// G4_UP8Shop/lib/gameswf/decompiled/gameswf_ASNativeEventListenerFunction.cpp
// Library: gameswf | Module: gameswf_ASNativeEventListenerFunction
// Binary Address Span: 0x109b2c0 .. 0x109c650 (4 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0x109b2c0 (size: 1110 bytes)
// Symbol:    _ZN7gameswf29ASNativeEventListenerFunctionclERKNS_12FunctionCallE
// Demangled: gameswf::ASNativeEventListenerFunction::operator()(gameswf::FunctionCall const&)
// ============================================================================
void gameswf::ASNativeEventListenerFunction::opCall(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  gameswf::Character::Self *v4;
  gameswf::Self *v5;
  char v6;
  gameswf::Character::Self *v7;
  int v8;
  gameswf::Self *v9;
  char v10;
  gameswf::Character::Self *v11;
  int v12;
  int v13;
  gameswf::Self *v14;
  int v15;
  char v16;
  int v17;
  gameswf::Self *v18;
  char *v19;
  gameswf::Self *v20;
  int v21;
  unsigned int v22;
  char v23;
  char *v24;
  int v25;
  int v26;
  int v27;
  bool v28;
  gameswf::Character::Self *v29;
  gameswf::Character::Self *v30;
  uint32_t *v31;
  int v32;
  int v33;
  int v34;
  uint32_t v35[3];
  gameswf::Self *v36[9];
  gameswf::Self *v37[9];
  struct alignas(4) LocalNativeEventArgs {
    char tag;
    char sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    int flags;
    gameswf::Self **handle1;
    gameswf::Self **handle2;
    uint32_t val_and_tail[8];
  };
  LocalNativeEventArgs evArgs;

  if ( *(uint32_t *)(a1 + 44) == 0 )
    return;
  v2 = nullptr;
  v3 = **(uint32_t **)(a2 + 12) + 12 * *(uint32_t *)(a2 + 20);
  if ( *(uint8_t *)v3 == 5 && (v2 = *(uint32_t **)(v3 + 4)) != nullptr )
  {
    if ( G4_VCALL<uint8_t>(v2, 8, 51) == 0 )
      v2 = nullptr;
    v4 = (gameswf::Character::Self *)v2[20];
    if ( v4 == nullptr )
      goto LABEL_39;
  }
  else
  {
    v4 = (gameswf::Character::Self *)v2[20];
    if ( v4 == nullptr )
    {
LABEL_39:
      v7 = nullptr;
      goto LABEL_7;
    }
  }
  v5 = (gameswf::Self *)v2[19];
  if ( *((uint8_t *)v5 + 2) != 0 )
  {
    v29 = v4;
    v6 = G4_VCALL<int>(v4, 8, 1);
    v7 = v29;
    if ( v6 == 0 )
      v7 = nullptr;
  }
  else
  {
    v28 = (*(uint16_t *)v5)-- == 1;
    if ( v28 )
      gameswf::free_internal(v5);
    v2[19] = 0;
    v2[20] = 0;
    v7 = nullptr;
  }
LABEL_7:
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v36, v7);
  v8 = v2[18];
  if ( v8 != 0 )
  {
    v9 = (gameswf::Self *)v2[17];
    if ( *((uint8_t *)v9 + 2) != 0 )
    {
      v30 = (gameswf::Character::Self *)v2[18];
      v10 = (*(int (**)(gameswf::Character::Self *, int))(*(uint32_t *)v8 + 8))(v30, 1);
      v11 = v30;
      if ( v10 == 0 )
        v11 = nullptr;
      goto LABEL_11;
    }
    v28 = (*(uint16_t *)v9)-- == 1;
    if ( v28 )
      gameswf::free_internal(v9);
    v2[17] = 0;
    v2[18] = 0;
  }
  v11 = nullptr;
LABEL_11:
  gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v37, v11);
  v12 = *(uint32_t *)(a2 + 12);
  v13 = *(uint32_t *)(v12 + 212);
  v33 = *(uint32_t *)(a1 + 48);
  if ( v13 != 0 )
  {
    v14 = *(gameswf::Self **)(v12 + 208);
    if ( *((uint8_t *)v14 + 2) == 0 )
    {
      v28 = (*(uint16_t *)v14)-- == 1;
      if ( v28 )
        gameswf::free_internal(v14);
      *(uint32_t *)(v12 + 208) = 0;
      *(uint32_t *)(v12 + 212) = 0;
      v13 = 0;
    }
  }
  v15 = *(uint32_t *)(v13 + 208);
  LOWORD(v35[0]) = 5;
  v32 = v15;
  v35[1] = (uint32_t)(uintptr_t)(v2);
  gameswf::RefCounted::addRef((gameswf::RefCounted::Self *)v2);
  v16 = *((uint8_t *)v2 + 40);
  evArgs.tag = 1;
  evArgs.sso[0] = 0;
  if ( v16 == -1 )
    v17 = v2[11] - 1;
  else
    v17 = v16 - 1;
  gameswf::String::resize((gameswf::String::Self *)&evArgs, v17);
  v18 = (gameswf::Self *)((char *)v2 + 41);
  if ( *((uint8_t *)v2 + 40) == 0xFF )
    v18 = (gameswf::Self *)v2[13];
  if ( evArgs.tag == -1 )
  {
    v19 = evArgs.len;
    v20 = evArgs.heap;
  }
  else
  {
    v19 = (char *)evArgs.tag;
    v20 = (gameswf::Self *)evArgs.sso;
  }
  gameswf::Strcpy_s(v20, v19, v18);
  v34 = v2[14];
  if ( (uint8_t *)(v34 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
  {
    v23 = *((uint8_t *)v2 + 40);
    if ( v23 == -1 )
    {
      v24 = (char *)v2[13];
      v25 = v2[11] - 1;
    }
    else
    {
      v24 = (char *)v2 + 41;
      v25 = v23 - 1;
    }
    v21 = 5381;
    if ( v25 > 0 )
    {
      v31 = v2;
      do
      {
        --v25;
        v26 = 33 * v21;
        v27 = (uint8_t)v24[v25] + 32;
        if ( (uint8_t)(v24[v25] - 65) > 0x19u )
          v27 = (uint8_t)v24[v25];
        v21 = v26 ^ v27;
      }
      while ( v25 != 0 );
      v2 = v31;
      v21 = v21 << 9 >> 9;
    }
    v2[14] = v21 & 0x7FFFFF | v34 & 0xFF800000;
  }
  else
  {
    v21 = v34 << 9 >> 9;
  }
  v22 = v21 & 0x7FFFFF | evArgs.flags & 0xFF800000;
  evArgs.handle2 = v37;
  LOWORD(evArgs.flags) = v21;
  BYTE2(evArgs.flags) = BYTE2(v22) & 0x7F;
  HIBYTE(evArgs.flags) = HIBYTE(v22) | 1;
  evArgs.handle1 = v36;
  LOWORD(evArgs.val_and_tail[0]) = 0;
  gameswf::ASValue::opAssign((gameswf::ASValue::Self *)evArgs.val_and_tail, (const gameswf::ASValue::Self *)v35);
  evArgs.val_and_tail[3] = v32;
  evArgs.val_and_tail[4] = v33;
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v35);
  (*(void (**)(char *))(a1 + 44))(&evArgs.tag);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)evArgs.val_and_tail);
  if ( evArgs.tag == -1 && (evArgs.flags & 0x1000000) != 0 )
    gameswf::free_internal(evArgs.heap);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v37);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v36);
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASNativeEventListenerFunction::is  (binary VA: 0x109c4f0)
// Original: gameswf::ASNativeEventListenerFunction::is
// ----------------------------------------------------------------------------
bool gameswf::ASNativeEventListenerFunction::is(gameswf::ASNativeEventListenerFunction::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 11 && a2 != 6 && a2 != 5 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNativeEventListenerFunction::Destroy  (binary VA: 0x109c5f0)
// Original: gameswf::ASNativeEventListenerFunction::~ASNativeEventListenerFunction
// ----------------------------------------------------------------------------
void gameswf::ASNativeEventListenerFunction::Destroy(gameswf::ASNativeEventListenerFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E288);
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASNativeEventListenerFunction::Destroy_ea109c650  (binary VA: 0x109c650)
// Original: gameswf::ASNativeEventListenerFunction::~ASNativeEventListenerFunction
// ----------------------------------------------------------------------------
void gameswf::ASNativeEventListenerFunction::Destroy_ea109c650(gameswf::ASNativeEventListenerFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208E288);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


