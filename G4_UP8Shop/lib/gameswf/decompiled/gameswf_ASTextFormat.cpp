#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_ASTextFormat.h"

// ============================================================================
// G4_UP8Shop/lib/gameswf/decompiled/gameswf_ASTextFormat.cpp
// Library: gameswf | Module: gameswf_ASTextFormat
// Binary Address Span: 0x1149780 .. 0x1149b40 (5 functions)
// Decompiled via IDA Pro 9.5 MCP (Hex-Rays)
// ============================================================================

// ============================================================================
// Address:   0x1149780 (size: 67 bytes)
// Symbol:    _ZN7gameswf12ASTextFormatC2EPNS_6PlayerE
// Demangled: gameswf::ASTextFormat::ConstructLegacy(gameswf::Player *)
// ============================================================================
// Alternative name is '_ZN7gameswf12ASTextFormatC1EPNS_6PlayerE'
void (**gameswf::ASTextFormat::ConstructLegacy(
        gameswf::ASTextFormat::Self *self,
        gameswf::Player::Self *a2))(gameswf::ASTextFormat::Self * self)
{
  gameswf::ASObject::ConstructLegacy(self, a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090288);
  return (void (**)(gameswf::ASTextFormat::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2090288));
}
// ----------------------------------------------------------------------------
// Function: gameswf::ASTextFormat::ctor  (binary VA: 0x11497d0)
// Original: gameswf::ASTextFormat::ctor
// ----------------------------------------------------------------------------
int gameswf::ASTextFormat::ctor(int a1)
{
  int v1;
  gameswf::Player::Self *v2;
  gameswf::Self *v3;
  int v4;
  int v5;
  gameswf::Self *v6;
  char *v7;
  gameswf::Self *v8;
  int v9;
  unsigned int v10;
  int StandardMemberID;
  int *v12;
  int v13;
  int v14;
  char *v15;
  char *v16;
  int v17;
  int v18;
  int v19;
  int result;
  gameswf::ASTextFormat::Self *v22;
  int v23;
  int v24;
  int v25;
  struct alignas(4) LocalString {
    char tag;
    char sso[3];
    char *len;
    uint32_t cap;
    gameswf::Self *heap;
    int flags;
  };
  LocalString v26_str;

  v1 = *(uint32_t *)(a1 + 12);
  v2 = *(gameswf::Player::Self **)(v1 + 212);
  if ( v2 != nullptr )
  {
    v3 = *(gameswf::Self **)(v1 + 208);
    if ( *((uint8_t *)v3 + 2) == 0 )
    {
      if ( (*(uint16_t *)v3)-- == 1 )
        gameswf::free_internal(v3);
      *(uint32_t *)(v1 + 208) = 0;
      *(uint32_t *)(v1 + 212) = 0;
      v2 = nullptr;
    }
  }
  v22 = (gameswf::ASTextFormat::Self *)opNew(0x28u);
  gameswf::ASTextFormat::ConstructLegacy(v22, v2);
  if ( v22 != nullptr )
    gameswf::RefCounted::addRef(v22);
  v4 = a1;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v25 = 0;
    v4 = a1;
    do
    {
      v12 = *(int **)(v4 + 12);
      v13 = *(uint32_t *)(v4 + 20) - v25;
      v14 = *v12;
      v26_str.tag = 1;
      v26_str.sso[0] = 0;
      v24 = v14 + 12 * v13;
      v15 = (char *)&unk_2115620 + 20 * v25;
      if ( *v15 == -1 )
        v5 = *((uint32_t *)v15 + 1) - 1;
      else
        v5 = *v15 - 1;
      gameswf::String::resize((gameswf::String::Self *)&v26_str, v5);
      v6 = (gameswf::Self *)(v15 + 1);
      if ( *v15 == -1 )
      {
        LOBYTE(v7) = v26_str.tag;
        v6 = *((gameswf::Self **)v15 + 3);
        if ( v26_str.tag == -1 )
        {
LABEL_31:
          v7 = v26_str.len;
          v8 = v26_str.heap;
          goto LABEL_11;
        }
      }
      else
      {
        LOBYTE(v7) = v26_str.tag;
        if ( v26_str.tag == -1 )
          goto LABEL_31;
      }
      v7 = (char *)(char)(uintptr_t)v7;
      v8 = (gameswf::Self *)v26_str.sso;
LABEL_11:
      gameswf::Strcpy_s(v8, v7, v6);
      v23 = *((uint32_t *)v15 + 4);
      if ( (uint8_t *)(v23 & 0x7FFFFF) == ((uint8_t *)(uintptr_t)0x7FFFFF) )
      {
        if ( *v15 == -1 )
        {
          v16 = *((char **)v15 + 3);
          v17 = *((uint32_t *)v15 + 1) - 1;
        }
        else
        {
          v16 = v15 + 1;
          v17 = *v15 - 1;
        }
        v9 = 5381;
        if ( v17 > 0 )
        {
          do
          {
            --v17;
            v18 = 33 * v9;
            v19 = (uint8_t)v16[v17] + 32;
            if ( (uint8_t)(v16[v17] - 65) > 0x19u )
              v19 = (uint8_t)v16[v17];
            v9 = v18 ^ v19;
          }
          while ( v17 != 0 );
          v15 = (char *)&unk_2115620 + 20 * v25;
          v9 = v9 << 9 >> 9;
        }
        *((uint32_t *)v15 + 4) = v9 & 0x7FFFFF | v23 & 0xFF800000;
      }
      else
      {
        v9 = v23 << 9 >> 9;
      }
      v10 = v9 & 0x7FFFFF | v26_str.flags & 0xFF800000;
      LOWORD(v26_str.flags) = v9;
      BYTE2(v26_str.flags) = BYTE2(v10) & 0x7F;
      HIBYTE(v26_str.flags) = HIBYTE(v10) | 1;
      StandardMemberID = gameswf::getStandardMemberID((gameswf::Self *)&v26_str);
      if ( StandardMemberID == -1
        || G4_VCALL<uint8_t>(v22, 32, StandardMemberID, v24) == 0 )
      {
        G4_VCALL<void>(v22, 48, &v26_str, v24);
      }
      if ( v26_str.tag == -1 && (v26_str.flags & 0x1000000) != 0 )
        gameswf::free_internal(v26_str.heap);
      v4 = a1;
      ++v25;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 16) > v25 );
  }
  gameswf::ASValue::setObject(*(gameswf::ASValue::Self **)v4, v22);
  result = (int)(uintptr_t)(v22);
  if ( v22 != nullptr )
    return gameswf::RefCounted::dropRef(v22);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextFormat::is  (binary VA: 0x1149af0)
// Original: gameswf::ASTextFormat::is
// ----------------------------------------------------------------------------
bool gameswf::ASTextFormat::is(gameswf::ASTextFormat::Self *self, int a2)
{
  bool result;

  result = true;
  if ( a2 != 40 )
    return a2 == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextFormat::Destroy  (binary VA: 0x1149b10)
// Original: gameswf::ASTextFormat::~ASTextFormat
// ----------------------------------------------------------------------------
void gameswf::ASTextFormat::Destroy(gameswf::ASTextFormat::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090288);
  gameswf::ASObject::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::ASTextFormat::Destroy_ea1149b40  (binary VA: 0x1149b40)
// Original: gameswf::ASTextFormat::~ASTextFormat
// ----------------------------------------------------------------------------
void gameswf::ASTextFormat::Destroy_ea1149b40(gameswf::ASTextFormat::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2090288);
  gameswf::ASObject::Destroy(self);
  opDelete(self);
}


