#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "TU24_MenuControllerPart4.h"

#include <new>

// ----------------------------------------------------------------------------
// Function: sub_BF9EC0  (binary VA: 0xbf9ec0)
// Original: sub_BF9EC0
// ----------------------------------------------------------------------------
int sub_BF9EC0()
{
  int v1;

  sub_1900D70(&unk_20DE684);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE684, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE688), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE688, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE68C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE68C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE690), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE690, &unk_20D1280);
  dword_20DE694 = 1056964608;
  dword_20DE698 = 1056964608;
  dword_20DE69C = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// Function: sub_BF9FC0  (binary VA: 0xbf9fc0)
// Original: sub_BF9FC0
// ----------------------------------------------------------------------------
void *sub_BF9FC0(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  new (a1) VirtualButtonManager(
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a2)),
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a3)),
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a4)),
      a5,
      a6,
      a7,
      a8,
      a9,
      reinterpret_cast<const void *>(static_cast<uintptr_t>(a10)));
  return a1 + 8;
}

// ----------------------------------------------------------------------------
// Function: sub_BFA060  (binary VA: 0xbfa060)
// Original: sub_BFA060
// ----------------------------------------------------------------------------
void sub_BFA060(int a1, char a2)
{
  int v2;
  uint8_t *v3;
  uint32_t *v4;
  gameswf::Self *v5;
  unsigned int *v6;
  gameswf::Self *v7;
  char v10;
  struct alignas(8) ASValueBuf {
    unsigned int type;
    int64_t val __attribute__((packed, aligned(4)));
  } asv1, asv2;
  struct alignas(4) GameswfStringBuf {
    char flag;
    char inline_ch;
    uint8_t pad[6];
    void *cap;
    gameswf::Self *ptr;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  } str1, str2;
  alignas(4) uint8_t v29[36];
  alignas(4) char v30[44];

  v10 = a2;
  v2 = *(uint32_t *)(a1 + 28);
  v3 = sub_732CE0();
  v4 = (uint32_t *)sub_733A60(v3, v2);
  if ( v4 != nullptr && *v4 != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v30, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v29, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v4), *(char **)((uintptr_t)a1 + 32), (gameswf::CharacterHandle::Self *)v30);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v30);
    if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v29) != 0 )
    {
      if ( v10 != 0 )
      {
        asv1.val = 0x416FF4A000000000LL;
        LOWORD(asv1.type) = 2;
        str1.flag = 1;
        str1.inline_ch = 0;
        gameswf::String::resize((gameswf::String::Self *)&str1, 9);
        v7 = (gameswf::Self *)&str1.inline_ch;
        if ( str1.flag == -1 )
          v7 = str1.ptr;
        gameswf::Strcpy_s(v7, &byte_9[1], (gameswf::Self *)"textColor", 0);
        str1.hash_lo = -1;
        str1.hash_b2 = 127;
        str1.flags |= 1u;
        gameswf::CharacterHandle::setMember(
          (gameswf::CharacterHandle::Self *)v29,
          (const gameswf::String::Self *)&str1,
          (const gameswf::ASValue::Self *)&asv1);
        v6 = &asv1.type;
        if ( str1.flag == -1 && (str1.flags & 1) != 0 )
        {
          gameswf::free_internal(str1.ptr, str1.cap, 0);
          v6 = &asv1.type;
        }
      }
      else
      {
        asv2.val = 0x416FFFFFE0000000LL;
        LOWORD(asv2.type) = 2;
        str2.flag = 1;
        str2.inline_ch = 0;
        gameswf::String::resize((gameswf::String::Self *)&str2, 9);
        v5 = (gameswf::Self *)&str2.inline_ch;
        if ( str2.flag == -1 )
          v5 = str2.ptr;
        gameswf::Strcpy_s(v5, &byte_9[1], (gameswf::Self *)"textColor", 0);
        str2.hash_lo = -1;
        str2.hash_b2 = 127;
        str2.flags |= 1u;
        gameswf::CharacterHandle::setMember(
          (gameswf::CharacterHandle::Self *)v29,
          (const gameswf::String::Self *)&str2,
          (const gameswf::ASValue::Self *)&asv2);
        v6 = &asv2.type;
        if ( str2.flag == -1 && (str2.flags & 1) != 0 )
        {
          gameswf::free_internal(str2.ptr, str2.cap, 0);
          v6 = &asv2.type;
        }
      }
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v6);
    }
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v29);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_BFA330  (binary VA: 0xbfa330)
// Original: sub_BFA330
// ----------------------------------------------------------------------------
int sub_BFA330(int a1, char a2)
{
  uint8_t *v2;
  int v3;
  uint8_t *v4;
  uint32_t *v5;
  union { int v7; int v8; };
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[11]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v9)[4] = _g4_u0._s0._m;
  alignas(16) uint8_t v10[4];
  alignas(4) uint8_t v11[4];
  alignas(8) uint8_t v12[36];
  alignas(4) uint8_t v13[64];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(&v9));
  if ( g4_std_compat::string_find(a1, ".hitzone", 0, 8) != -1 )
  {
    v7 = g4_std_compat::string_find(a1, ".hitzone", 0, 8);
    v2 = v10;
    sub_193A6F0(v10, a1, 0, v7);
LABEL_3:
    g4_std::string::assign_str((char *)&v9 + 1, v2);
    g4_std::string::Destroy(v2);
    goto LABEL_4;
  }
  if ( g4_std_compat::string_find(a1, ".mc_hitzone", 0, 11) != -1 )
  {
    v8 = g4_std_compat::string_find(a1, ".mc_hitzone", 0, 11);
    v2 = v11;
    sub_193A6F0(v11, a1, 0, v8);
    goto LABEL_3;
  }
  g4_std::string::assign_str((char *)&v9 + 1, a1);
LABEL_4:
  if ( *(uint32_t *)(*(uint32_t *)(a1 + 32) - 12) != 0 )
  {
    sub_BFA060(a1, a2);
  }
  else
  {
    v3 = *(uint32_t *)(a1 + 28);
    v4 = sub_732CE0();
    v5 = (uint32_t *)sub_733A60(v4, v3);
    if ( v5 != nullptr && *v5 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v5), *(char **)((uintptr_t)a1 + 32), (gameswf::CharacterHandle::Self *)v13);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v12) != 0 )
      {
        if ( a2 == 0 )
        {
          gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, *(const char **)(a1 + 8));
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
          { g4_std::string::Destroy((char *)&v9 + 1); return 0; }
        }
        gameswf::CharacterHandle::gotoAndStop((gameswf::CharacterHandle::Self *)v12, *(const char **)(a1 + 4));
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
    }
  }
  return ((g4_std::string::Destroy((char *)&v9 + 1)), (int)0);
}


