#include "Game/HUD/SwfMinimapHud.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" void g4r_812060(uint32_t *g4p_a1, void *g4p_a2);
extern "C" void g4r_80f8d0(void);
void sub_80D190(int a1, gameswf::CharacterHandle::Self *a2);
void sub_80F300(int a1, gameswf::CharacterHandle::Self *a2);
int sub_80F5A0(int *a1, gameswf::CharacterHandle::Self *a2);
void sub_80F630(int a1, gameswf::CharacterHandle::Self *a2, int a3);
void sub_812060(gameswf::Self *a1, int a2);

namespace {

void destroySwfMinimapEntries(G4VectorRaw &vec)
{
    char *cur = static_cast<char *>(vec.m_start);
    char *const end = static_cast<char *>(vec.m_finish);
    while (cur != end)
    {
        sub_5F76C0(reinterpret_cast<uint32_t *>(cur + 40), 0);
        gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(cur));
        cur += 52;
    }
}

void freeSwfMinimapVector(G4VectorRaw &vec)
{
    destroySwfMinimapEntries(vec);
    if (vec.m_start != nullptr)
    {
        opDelete(vec.m_start);
    }
}

} // namespace

void SwfMinimapHud::VerifyLayout()
{
    static_assert(sizeof(G4SwfCharHandleRaw) == 0x24, "G4SwfCharHandleRaw size mismatch");
    static_assert(alignof(G4SwfCharHandleRaw) == 4, "G4SwfCharHandleRaw align mismatch");
    static_assert(sizeof(G4SwfMinimapPool) == 0x34, "G4SwfMinimapPool size mismatch");
    static_assert(alignof(G4SwfMinimapPool) == 4, "G4SwfMinimapPool align mismatch");
    static_assert(sizeof(SwfMinimapHud) == 0x94, "SwfMinimapHud size mismatch");
    static_assert(alignof(SwfMinimapHud) == 4, "SwfMinimapHud align mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool0) == 0x04, "SwfMinimapHud::m_iconPool0 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_iconPool1) == 0x38, "SwfMinimapHud::m_iconPool1 offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_graphicHud) == 0x6c, "SwfMinimapHud::m_graphicHud offset mismatch");
    static_assert(offsetof(SwfMinimapHud, m_rootHandle) == 0x70, "SwfMinimapHud::m_rootHandle offset mismatch");
}

// Binary VA: 0x812060 [g4r]
SwfMinimapHud::SwfMinimapHud(IGraphicHUD *hud)
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    g4r_812060(words, hud);

    words[0] = savedVptr;
}

// Binary VA: 0x80e610 (D1) / 0x80e760 (D0)
SwfMinimapHud::~SwfMinimapHud()
{
    destroySwfMinimapEntries(m_iconPool0.m_entries);
    m_iconPool0.m_entries.m_finish = m_iconPool0.m_entries.m_start;

    destroySwfMinimapEntries(m_iconPool1.m_entries);
    m_iconPool1.m_entries.m_finish = m_iconPool1.m_entries.m_start;

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_rootHandle));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_iconPool1.m_container));
    freeSwfMinimapVector(m_iconPool1.m_entries);

    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_iconPool0.m_container));
    freeSwfMinimapVector(m_iconPool0.m_entries);
}

// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_801020  (binary VA: 0x801020)
// Original: sub_801020
// ----------------------------------------------------------------------------
int sub_801020(int a1, float *a2, float a3, bool a4)
{
  gameswf::CharacterHandle::Self *v4;
  int result;
  float v6; // xmm0_4
  float v7; // xmm0_4
  union { unsigned int v8; unsigned int v9; unsigned int v10; };
  alignas(16) uint16_t v11[6];
  alignas(4) uint16_t v12[6];
  alignas(8) uint16_t v13[6];
  void *v14[8];
  void *v15[8];
  void *v16[8];

  v4 = (gameswf::CharacterHandle::Self *)(a1 + 112);
  result = gameswf::CharacterHandle::opEq((gameswf::CharacterHandle::Self *)(a1 + 112), (gameswf::Character::Self *)nullptr);
  if ( (uint8_t)result == 0 )
  {
    gameswf::CharacterHandle::setVisible(v4, a4);
    result = a4;
    if ( a4 )
    {
      v11[0] = 2;
      *(double *)&v11[2] = a3;
      sub_776320((gameswf::String::Self *)v14, (gameswf::Self *)"radius");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v14, (const gameswf::ASValue::Self *)v11);
      if ( LOBYTE(v14[0]) == 0xFF && (HIBYTE(v14[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v14[3], v14[2], v8);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v11);
      v6 = *a2;
      v12[0] = 2;
      *(double *)&v12[2] = v6;
      sub_776320((gameswf::String::Self *)v15, (gameswf::Self *)"x");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v15, (const gameswf::ASValue::Self *)v12);
      if ( LOBYTE(v15[0]) == 0xFF && (HIBYTE(v15[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v15[3], v15[2], v9);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v12);
      v7 = a2[1];
      v13[0] = 2;
      *(double *)&v13[2] = v7;
      sub_776320((gameswf::String::Self *)v16, (gameswf::Self *)"y");
      gameswf::CharacterHandle::setMember(v4, (const gameswf::String::Self *)v16, (const gameswf::ASValue::Self *)v13);
      if ( LOBYTE(v16[0]) == 0xFF && (HIBYTE(v16[4]) & 1) != 0 )
        gameswf::free_internal((gameswf::Self *)v16[3], v16[2], v10);
      return gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v13);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80D190  (binary VA: 0x80d190)
// Original: sub_80D190
// ----------------------------------------------------------------------------
void sub_80D190(int a1, gameswf::CharacterHandle::Self *a2)
{
  gameswf::CharacterHandle::setVisible(a2, false);
  *((uint8_t *)a2 + 36) = 1;
  sub_5F76C0((uint32_t *)a2 + 10, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_80D590  (binary VA: 0x80d590)
// Original: sub_80D590
// ----------------------------------------------------------------------------
uint32_t * sub_80D590(uint32_t *a1)
{
  int v1;
  uint32_t *result;
  int v3;
  int v4;
  uint32_t *v5;

  v1 = 0;
  result = a1;
  do
  {
    if ( v1 != 0 )
    {
      v3 = result[14];
      v4 = result[15];
    }
    else
    {
      v3 = result[1];
      v4 = result[2];
    }
    while ( v4 != v3 )
    {
      if ( *(uint8_t *)(v3 + 36) == 0 && *(uint32_t *)(v3 + 40) == 0 )
      {
        v5 = result;
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v3, false);
        *(uint8_t *)(v3 + 36) = 1;
        sub_5F76C0((uint32_t *)(v3 + 40), 0);
        result = v5;
      }
      v3 += 52;
    }
    ++v1;
  }
  while ( v1 != 2 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80D620  (binary VA: 0x80d620)
// Original: sub_80D620
// ----------------------------------------------------------------------------
void sub_80D620(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int i;

  for ( i = 0; i != 2; ++i )
  {
    if ( i != 0 )
    {
      v1 = a1[14];
      v2 = a1[15];
    }
    else
    {
      v1 = a1[1];
      v2 = a1[2];
    }
    if ( v2 != v1 )
    {
      v3 = v1;
      do
      {
        v4 = *(uint32_t *)(v3 + 40);
        if ( v4 != 0 )
          sub_C167D0(v4, -1);
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v3, false);
        *(uint8_t *)(v3 + 36) = 1;
        v5 = (uint32_t *)(v3 + 40);
        v3 += 52;
        sub_5F76C0(v5, 0);
      }
      while ( v2 != v3 );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80D790  (binary VA: 0x80d790)
// Original: sub_80D790
// ----------------------------------------------------------------------------
void sub_80D790(int a1, int a2)
{
  char v2;
  uint32_t *v3;
  int v4;
  int v5;

  if ( a2 != 0 )
  {
    v2 = sub_C163D0(a2);
    v3 = (uint32_t *)(a1 + 4);
    v4 = *(uint32_t *)(a2 + 148);
    if ( (v2 & 0x10) == 0 )
      v3 = (uint32_t *)(a1 + 56);
    if ( v4 >= 0 && v4 < (unsigned int)(-991146299 * (((int32_t)(v3[1] - *v3)) >> 2)) )
    {
      v5 = 52 * v4 + *v3;
      gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v5, false);
      *(uint8_t *)(v5 + 36) = 1;
      sub_5F76C0((uint32_t *)(v5 + 40), 0);
      sub_C167D0(a2, -1);
    }
  }
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_80E610  (binary VA: 0x80e610)
// Original: sub_80E610
// ----------------------------------------------------------------------------
void sub_80E610(uint32_t *a1)
{
  reinterpret_cast<SwfMinimapHud *>(a1)->SwfMinimapHud::~SwfMinimapHud();
}

// ----------------------------------------------------------------------------
// Function: sub_80E760  (binary VA: 0x80e760)
// Original: sub_80E760
// ----------------------------------------------------------------------------
void sub_80E760(uint32_t *a1)
{
  reinterpret_cast<SwfMinimapHud *>(a1)->SwfMinimapHud::~SwfMinimapHud();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_80E930  (binary VA: 0x80e930)
// Original: sub_80E930
// ----------------------------------------------------------------------------
int * sub_80E930(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int *v12;
  int v13;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
  bool v25;
  int v26;
  unsigned int v27;
  char v28;
  int v29;
  int v30;
  union { gameswf::CharacterHandle::Self *v31; gameswf::CharacterHandle::Self *v32; };
  union { int v34; int v35; int v36; };
  int v37;
  int v39;
  int v40;
  int v41;
  alignas(4) uint8_t v42[36];
  alignas(8) uint8_t v43[36];
  alignas(4) uint8_t v44[64];

  if ( a2 != a1 )
  {
    v2 = *a1;
    v37 = *a2;
    v3 = a2[1];
    v4 = (v3 - *a2) >> 2;
    v40 = -991146299 * v4;
    if ( -991146299 * v4 <= (unsigned int)(-991146299 * ((a1[2] - *a1) >> 2)) )
    {
      v41 = a1[1];
      v15 = (v41 - v2) >> 2;
      if ( v40 > (unsigned int)(-991146299 * v15) )
      {
        v21 = v37 + 4 * v15;
        v36 = -991146299 * v15;
        if ( -991146299 * v15 > 0 )
        {
          v22 = v37;
          do
          {
            sub_819790(v44, v22);
            gameswf::CharacterHandle::opAssign(v2, (gameswf::CharacterHandle::Self *)v44);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v44);
            *(uint8_t *)(v2 + 36) = *(uint8_t *)(v22 + 36);
            v23 = *(uint32_t *)(v22 + 40);
            v24 = v23 + 12;
            if ( v23 == 0 )
              v24 = 0;
            sub_5F76C0((uint32_t *)(v2 + 40), v24);
            v25 = v36-- == 1;
            *(uint32_t *)(v2 + 44) = *(uint32_t *)(v22 + 44);
            *(uint32_t *)(v2 + 48) = *(uint32_t *)(v22 + 48);
            v22 += 52;
            v2 += 52;
          }
          while ( !v25 );
          v3 = a2[1];
          v41 = a1[1];
          v2 = *a1;
          v21 = *a2 + ((v41 - *a1) & 0xFFFFFFFC);
        }
        v26 = v41;
        if ( v3 == v21 )
        {
          v13 = 52 * v40 + v2;
          v12 = a1;
        }
        else
        {
          v27 = v21;
          do
          {
            if ( v26 != 0 )
            {
              sub_819790(v26, v27);
              v28 = *(uint8_t *)(v27 + 36);
              *(uint32_t *)(v26 + 40) = 0;
              *(uint8_t *)(v26 + 36) = v28;
              v29 = *(uint32_t *)(v27 + 40);
              v30 = v29 + 12;
              if ( v29 == 0 )
                v30 = 0;
              sub_5F76C0((uint32_t *)(v26 + 40), v30);
              *(uint32_t *)(v26 + 44) = *(uint32_t *)(v27 + 44);
              *(uint32_t *)(v26 + 48) = *(uint32_t *)(v27 + 48);
            }
            v27 += 52;
            v26 += 52;
          }
          while ( v3 != v27 );
          v12 = a1;
          v13 = *a1 + 52 * v40;
        }
      }
      else
      {
        if ( v40 > 0 )
        {
          v16 = v37;
          v17 = v2;
          v35 = v2;
          v18 = -991146299 * v4;
          do
          {
            sub_819790(v43, v16);
            gameswf::CharacterHandle::opAssign(v17, (gameswf::CharacterHandle::Self *)v43);
            gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v43);
            *(uint8_t *)(v17 + 36) = *(uint8_t *)(v16 + 36);
            v19 = *(uint32_t *)(v16 + 40);
            v20 = v19 + 12;
            if ( v19 == 0 )
              v20 = 0;
            sub_5F76C0((uint32_t *)(v17 + 40), v20);
            *(uint32_t *)(v17 + 44) = *(uint32_t *)(v16 + 44);
            *(uint32_t *)(v17 + 48) = *(uint32_t *)(v16 + 48);
            v16 += 52;
            v17 += 52;
            --v18;
          }
          while ( v18 != 0 );
          v2 = 52 * v40 + v35;
        }
        while ( v41 != v2 )
        {
          sub_5F76C0((uint32_t *)(v2 + 40), 0);
          v32 = (gameswf::CharacterHandle::Self *)v2;
          v2 += 52;
          gameswf::CharacterHandle::Destroy(v32);
        }
        v12 = a1;
        v13 = *a1 + 52 * v40;
      }
    }
    else
    {
      v39 = 0;
      v34 = 0;
      if ( -991146299 * v4 != 0 )
      {
        v39 = 4 * v4;
        v34 = sub_4EB830(4 * v4);
      }
      if ( v37 != v3 )
      {
        v5 = v37;
        v6 = v34;
        do
        {
          if ( v6 != 0 )
          {
            sub_819790(v6, v5);
            v7 = *(uint8_t *)(v5 + 36);
            *(uint32_t *)(v6 + 40) = 0;
            *(uint8_t *)(v6 + 36) = v7;
            v8 = *(uint32_t *)(v5 + 40);
            v9 = v8 + 12;
            if ( v8 == 0 )
              v9 = 0;
            sub_5F76C0((uint32_t *)(v6 + 40), v9);
            *(uint32_t *)(v6 + 44) = *(uint32_t *)(v5 + 44);
            *(uint32_t *)(v6 + 48) = *(uint32_t *)(v5 + 48);
          }
          v5 += 52;
          v6 += 52;
        }
        while ( v3 != v5 );
      }
      v10 = a1[1];
      v11 = *a1;
      if ( v10 != *a1 )
      {
        do
        {
          sub_5F76C0((uint32_t *)(v11 + 40), 0);
          v31 = (gameswf::CharacterHandle::Self *)v11;
          v11 += 52;
          gameswf::CharacterHandle::Destroy(v31);
        }
        while ( v10 != v11 );
        v11 = *a1;
      }
      if ( v11 != 0 )
        sub_4EB870(v11);
      v12 = a1;
      v13 = v34 + v39;
      *a1 = v34;
      a1[2] = v34 + v39;
    }
    v12[1] = v13;
  }
  sub_819790(v42, a2 + 3);
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 3), (gameswf::CharacterHandle::Self *)v42);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v42);
  a1[12] = a2[12];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_80F300  (binary VA: 0x80f300)
// Original: sub_80F300
// ----------------------------------------------------------------------------
void sub_80F300(int a1, gameswf::CharacterHandle::Self *a2)
{
  struct alignas(4) SwfStr {
    uint8_t b[8];
    void *p;
    gameswf::Self *a;
    uint8_t pad[3];
    char flags;
  };
  struct alignas(4) MinimapIconData {
    uint8_t handle[36];
    char flag;
    char pad[3];
    int f40;
    int f44;
    int f48;
  };
  int v2;
  gameswf::CharacterHandle::Self *v3;
  int v4;
  bool v5;
  int v6;
  char v7;
  int v8;
  SwfStr v10_str;
  SwfStr v14_str;
  alignas(4) uint8_t v18[36];
  alignas(4) uint8_t v19[36];
  alignas(4) uint8_t v20[36];
  MinimapIconData v21_icon;

  v2 = a1;
  v3 = a2;
  sub_776320((gameswf::String::Self *)&v14_str, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)&v10_str, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v18,
    *(const gameswf::String::Self **)(v2 + 48),
    (const gameswf::String::Self *)&v10_str, (const gameswf::String::Self *)(uintptr_t)(&v14_str));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(v3), (gameswf::CharacterHandle::Self *)v18);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v18);
  if ( v10_str.b[0] == 0xFF && (v10_str.flags & 1) != 0 )
  {
    gameswf::free_internal(v10_str.a, v10_str.p, 0);
    if ( v14_str.b[0] != 0xFF )
      goto LABEL_3;
  }
  else if ( v14_str.b[0] != 0xFF )
  {
    goto LABEL_3;
  }
  if ( (v14_str.flags & 1) != 0 )
    gameswf::free_internal(v14_str.a, v14_str.p, 0);
LABEL_3:
  gameswf::CharacterHandle::setVisible(v3, false);
  sub_819790(v19, v3);
  gameswf::CharacterHandle::addChild(v2 + 12, (gameswf::CharacterHandle::Self *)v19);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
  sub_819790(v20, v3);
  sub_819790(v21_icon.handle, v20);
  v21_icon.flag = 1;
  v21_icon.f40 = 0;
  sub_5F76C0(&v21_icon.f40, 0);
  v4 = *(uint32_t *)(v2 + 4);
  v5 = v4 == *(uint32_t *)(v2 + 8);
  v21_icon.f44 = 1065353216;
  v21_icon.f48 = 1065353216;
  if ( v5 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      v2,
      v4,
      v21_icon.handle);
  }
  else
  {
    v6 = 0;
    if ( v4 != 0 )
    {
      sub_819790(v4, v21_icon.handle);
      v7 = v21_icon.flag;
      *(uint32_t *)(v4 + 40) = 0;
      *(uint8_t *)(v4 + 36) = v7;
      v8 = 0;
      if ( v21_icon.f40 != 0 )
        v8 = v21_icon.f40 + 12;
      sub_5F76C0((uint32_t *)(v4 + 40), v8);
      *(uint32_t *)(v4 + 44) = v21_icon.f44;
      *(uint32_t *)(v4 + 48) = v21_icon.f48;
      v6 = *(uint32_t *)(v2 + 4);
    }
    *(uint32_t *)(v2 + 4) = v6 + 52;
  }
  sub_5F76C0(&v21_icon.f40, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21_icon.handle);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
}

// ----------------------------------------------------------------------------
// Function: sub_80F5A0  (binary VA: 0x80f5a0)
// Original: sub_80F5A0
// ----------------------------------------------------------------------------
int sub_80F5A0(int *a1, gameswf::CharacterHandle::Self *a2)
{
  int v2;
  int v3;
  int v4;
  uint8_t v6[64];

  v2 = 0;
  v3 = *a1;
  v4 = a1[1];
  if ( *a1 == v4 )
  {
LABEL_6:
    sub_80F300((int)(uintptr_t)(a1), a2);
    *(uint8_t *)(a1[1] - 16) = 0;
    return v2;
  }
  else
  {
    while ( *(uint8_t *)(v3 + 36) == 0 )
    {
      v3 += 52;
      ++v2;
      if ( v3 == v4 )
        goto LABEL_6;
    }
    *(uint8_t *)(v3 + 36) = 0;
    sub_819790(v6, v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a2), (gameswf::CharacterHandle::Self *)v6);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v6);
    return v2;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_80F630  (binary VA: 0x80f630)
// Original: sub_80F630
// ----------------------------------------------------------------------------
void sub_80F630(int a1, gameswf::CharacterHandle::Self *a2, int a3)
{
  struct alignas(4) SwfStr {
    uint8_t b[8];
    void *p;
    gameswf::Self *a;
    uint8_t pad[3];
    char flags;
  };
  struct alignas(4) MinimapIconData {
    uint8_t handle[36];
    char flag;
    char pad[3];
    int f40;
    int f44;
    int f48;
  };
  int v5;
  bool v6;
  int v7;
  char v8;
  int v9;
  SwfStr v11_str;
  SwfStr v15_str;
  alignas(4) uint8_t v19[36];
  alignas(4) uint8_t v20[36];
  alignas(4) uint8_t v21[36];
  MinimapIconData v22_icon;

  sub_776320((gameswf::String::Self *)&v15_str, (gameswf::Self *)"MinimapIcon");
  sub_776320((gameswf::String::Self *)&v11_str, (gameswf::Self *)&unk_1B15112);
  gameswf::RenderFX::createObject(
    (gameswf::RenderFX::Self *)v21,
    *(const gameswf::String::Self **)(a1 + 48),
    (const gameswf::String::Self *)&v11_str, (const gameswf::String::Self *)(uintptr_t)(&v15_str));
  gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a2), (gameswf::CharacterHandle::Self *)v21);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v21);
  if ( v11_str.b[0] == 0xFF && (v11_str.flags & 1) != 0 )
  {
    gameswf::free_internal(v11_str.a, v11_str.p, 0);
    if ( v15_str.b[0] != 0xFF )
      goto LABEL_3;
  }
  else if ( v15_str.b[0] != 0xFF )
  {
    goto LABEL_3;
  }
  if ( (v15_str.flags & 1) != 0 )
    gameswf::free_internal(v15_str.a, v15_str.p, 0);
LABEL_3:
  gameswf::CharacterHandle::setVisible(a2, false);
  sub_819790(v20, a2);
  gameswf::CharacterHandle::addChild(a1 + 12, (gameswf::CharacterHandle::Self *)v20);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v20);
  sub_819790(v19, a2);
  sub_819790(v22_icon.handle, v19);
  v22_icon.flag = 1;
  v22_icon.f40 = 0;
  sub_5F76C0(&v22_icon.f40, 0);
  v5 = *(uint32_t *)(a1 + 4);
  v6 = v5 == *(uint32_t *)(a1 + 8);
  v22_icon.f44 = 1065353216;
  v22_icon.f48 = 1065353216;
  if ( v6 )
  {
    g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(
      a1,
      v5,
      v22_icon.handle);
  }
  else
  {
    v7 = 0;
    if ( v5 != 0 )
    {
      sub_819790(v5, v22_icon.handle);
      v8 = v22_icon.flag;
      *(uint32_t *)(v5 + 40) = 0;
      *(uint8_t *)(v5 + 36) = v8;
      v9 = 0;
      if ( v22_icon.f40 != 0 )
        v9 = v22_icon.f40 + 12;
      sub_5F76C0((uint32_t *)(v5 + 40), v9);
      *(uint32_t *)(v5 + 44) = v22_icon.f44;
      *(uint32_t *)(v5 + 48) = v22_icon.f48;
      v7 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v7 + 52;
  }
  sub_5F76C0(&v22_icon.f40, 0);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v22_icon.handle);
  gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v19);
}

// ----------------------------------------------------------------------------
// Function: sub_80F8D0  (binary VA: 0x80f8d0)
// Original: sub_80F8D0
// ----------------------------------------------------------------------------
int sub_80F8D0(long double a1, uint32_t *a2, float *a3, uint32_t *a4, char a5, int a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_80f8d0)((uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_812060  (binary VA: 0x812060)
// Original: sub_812060
// ----------------------------------------------------------------------------
void sub_812060(gameswf::Self *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_812060)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux  (binary VA: 0x81ae00)
// Original: std::vector<SwfMinimapHud::MinimapIconData,GameAllocator<SwfMinimapHud::MinimapIconData>>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_SwfMinimapHud_MinimapIco_0d9267::M_insert_aux(int *a1, int a2, int a3)
{
  int *v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  size_t v11;
  size_t v12;
  int v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  char v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;
  gameswf::CharacterHandle::Self *v43;
  union { int v44; int v45; };
  union { int v46; int v47; };
  union { size_t v48; int v49; };
  union { size_t v50; int *v51; int *v52; };
  alignas(4) uint8_t v53[36];
  alignas(8) uint8_t v54[36];
  alignas(4) uint8_t v55[36];
  char v56;
  int v57;
  int v58;
  int v59;

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = 0;
    if ( v4 != 0 )
    {
      sub_819790(v4, v4 - 52);
      v6 = *(uint8_t *)(v4 - 16);
      *(uint32_t *)(v4 + 40) = 0;
      *(uint8_t *)(v4 + 36) = v6;
      v7 = *(uint32_t *)(v4 - 12);
      v8 = 0;
      if ( v7 != 0 )
        v8 = v7 + 12;
      sub_5F76C0((uint32_t *)(v4 + 40), v8);
      *(uint32_t *)(v4 + 44) = *(uint32_t *)(v4 - 8);
      *(uint32_t *)(v4 + 48) = *(uint32_t *)(v4 - 4);
      v5 = a1[1];
    }
    a1[1] = v5 + 52;
    sub_819790((int)(uintptr_t)(v55), a3);
    v9 = *(uint32_t *)(a3 + 40);
    v57 = 0;
    v56 = *(uint8_t *)(a3 + 36);
    v10 = 0;
    if ( v9 != 0 )
      v10 = v9 + 12;
    sub_5F76C0(&v57, v10);
    v11 = a1[1];
    v58 = *(uint32_t *)(a3 + 44);
    v59 = *(uint32_t *)(a3 + 48);
    v48 = v11;
    v46 = -991146299 * ((int)(v11 - 104 - a2) >> 2);
    if ( v46 > 0 )
    {
      v12 = v11 - 116;
      v13 = v11 - 52;
      v14 = v11 - 120;
      v15 = v11 - 68;
      v50 = v12;
      while ( 1 )
      {
        v16 = v13 - 52;
        v44 = v13;
        sub_819790((int)(uintptr_t)(v53), v13 - 104);
        gameswf::CharacterHandle::opAssign(v16, (gameswf::CharacterHandle::Self *)v53);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v53);
        *(uint8_t *)v15 = *(uint8_t *)v14;
        v17 = *(uint32_t *)(v50 + v16 - v48 + 104);
        v18 = v17 + 12;
        if ( v17 == 0 )
          v18 = 0;
        sub_5F76C0((uint32_t *)(v44 - 12), v18);
        *(uint32_t *)(v15 + 8) = *(uint32_t *)(v14 + 8);
        *(uint32_t *)(v15 + 12) = *(uint32_t *)(v14 + 12);
        v14 -= 52;
        v15 -= 52;
        if ( --v46 == 0 )
          break;
        v13 = v16;
      }
    }
    sub_819790((int)(uintptr_t)(v54), (int)(uintptr_t)(v55));
    gameswf::CharacterHandle::opAssign(a2, (gameswf::CharacterHandle::Self *)v54);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v54);
    *(uint8_t *)(a2 + 36) = v56;
    v19 = 0;
    if ( v57 != 0 )
      v19 = v57 + 12;
    sub_5F76C0((uint32_t *)(a2 + 40), v19);
    *(uint32_t *)(a2 + 44) = v58;
    *(uint32_t *)(a2 + 48) = v59;
    sub_5F76C0(&v57, 0);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v55);
    return;
  }
  v20 = *a1;
  v21 = -991146299 * ((v4 - *a1) >> 2);
  if ( v21 != 0 )
  {
    v22 = 2 * v21;
    if ( v21 > 2 * v21 || v22 > 0x4EC4EC4 )
    {
      v49 = -48;
      v23 = -991146299 * ((a2 - v20) >> 2);
    }
    else
    {
      v49 = 104 * v21;
      v23 = -991146299 * ((a2 - v20) >> 2);
      if ( v22 == 0 )
      {
        v25 = 52;
        v47 = 0;
        goto LABEL_22;
      }
    }
    v24 = sub_4EB830(v49);
  }
  else
  {
    v49 = 52;
    v23 = -991146299 * ((a2 - v20) >> 2);
    v24 = sub_4EB830(0x34u);
  }
  v47 = v24;
  v25 = v24 + 52;
LABEL_22:
  v26 = v47 + 52 * v23;
  if ( v26 != 0 )
  {
    v45 = v25;
    sub_819790(v26, a3);
    *(uint8_t *)(v26 + 36) = *(uint8_t *)(a3 + 36);
    *(uint32_t *)(v26 + 40) = 0;
    v27 = *(uint32_t *)(a3 + 40);
    v28 = 0;
    if ( v27 != 0 )
      v28 = v27 + 12;
    sub_5F76C0((uint32_t *)(v26 + 40), v28);
    *(uint32_t *)(v26 + 44) = *(uint32_t *)(a3 + 44);
    *(uint32_t *)(v26 + 48) = *(uint32_t *)(a3 + 48);
    v25 = v45;
  }
  v29 = *a1;
  if ( *a1 != a2 )
  {
    v30 = v47;
    do
    {
      if ( v30 != 0 )
      {
        sub_819790(v30, v29);
        v31 = *(uint8_t *)(v29 + 36);
        *(uint32_t *)(v30 + 40) = 0;
        *(uint8_t *)(v30 + 36) = v31;
        v32 = *(uint32_t *)(v29 + 40);
        v33 = v32 + 12;
        if ( v32 == 0 )
          v33 = 0;
        sub_5F76C0((uint32_t *)(v30 + 40), v33);
        *(uint32_t *)(v30 + 44) = *(uint32_t *)(v29 + 44);
        *(uint32_t *)(v30 + 48) = *(uint32_t *)(v29 + 48);
      }
      v29 += 52;
      v30 += 52;
    }
    while ( v29 != a2 );
    v3 = a1;
    v25 = v30 + 52;
  }
  v34 = v3[1];
  v35 = v25;
  if ( v34 != a2 )
  {
    v51 = v3;
    v36 = a2;
    v37 = v3[1];
    do
    {
      if ( v35 != 0 )
      {
        sub_819790(v35, v36);
        v38 = *(uint8_t *)(v36 + 36);
        *(uint32_t *)(v35 + 40) = 0;
        *(uint8_t *)(v35 + 36) = v38;
        v39 = *(uint32_t *)(v36 + 40);
        v40 = v39 + 12;
        if ( v39 == 0 )
          v40 = 0;
        sub_5F76C0((uint32_t *)(v35 + 40), v40);
        *(uint32_t *)(v35 + 44) = *(uint32_t *)(v36 + 44);
        *(uint32_t *)(v35 + 48) = *(uint32_t *)(v36 + 48);
      }
      v36 += 52;
      v35 += 52;
    }
    while ( v37 != v36 );
    v3 = v51;
    v34 = v51[1];
  }
  v41 = *v3;
  if ( *v3 != v34 )
  {
    v52 = v3;
    v42 = v34;
    do
    {
      sub_5F76C0((uint32_t *)(v41 + 40), 0);
      v43 = (gameswf::CharacterHandle::Self *)v41;
      v41 += 52;
      gameswf::CharacterHandle::Destroy(v43);
    }
    while ( v42 != v41 );
    v3 = v52;
    v41 = *v52;
  }
  if ( v41 != 0 )
    sub_4EB870(v41);
  v3[1] = v35;
  *v3 = v47;
  v3[2] = v49 + v47;
}


// === P3A_VTABLE_BIND_BEGIN (Moved from CoreAppBridges.cpp) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205B208, _ZTV13SwfMinimapHud, 8); // [ZTV] 0x205b208
// === P3A_VTABLE_BIND_END ===
