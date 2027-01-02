#include "Game/HUD/SwfManager.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/SwfHud.h"

#include <cstring>
#include <new>

extern "C" int32_t g4r_732e40(void *g4p_a1);
extern "C" void g4r_733020(void);
extern "C" void g4r_733860(void);
extern "C" void g4r_7339a0(void);

int sub_7339A0(int a1, gameswf::RenderFX::Self *a2);
int sub_733B30(int a1, gameswf::RenderFX::Self *a2, int a3, uint8_t a4);
gameswf::RenderFX::Self * sub_733C70(void *a1_raw);
gameswf::FlashFX::Self * sub_767E40(void *a1_raw, unsigned int a2, char a3, int a4);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

inline int *GetHudManagerTU09()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

} // namespace

// ============================================================================
// SwfManager
// ============================================================================

void SwfManager::VerifyLayout()
{
    static_assert(sizeof(G4SharedPtrRaw) == 0x08, "G4SharedPtrRaw size mismatch");
    static_assert(alignof(G4SharedPtrRaw) == 4, "G4SharedPtrRaw align mismatch");
    static_assert(sizeof(SwfManager) == 0x38, "SwfManager size mismatch");
    static_assert(alignof(SwfManager) == 4, "SwfManager align mismatch");
    static_assert(offsetof(SwfManager, m_menus) == 0x00, "SwfManager::m_menus");
    static_assert(offsetof(SwfManager, m_menuStack) == 0x28, "SwfManager::m_menuStack");
    static_assert(offsetof(SwfManager, m_needUnload) == 0x34, "SwfManager::m_needUnload");
    static_assert(offsetof(SwfManager, m_isVideoPlayerLoaded) == 0x35, "SwfManager::m_isVideoPlayerLoaded");
    static_assert(offsetof(TailProbe<SwfManager>, m_probe) == 0x36, "SwfManager dsize must be 54");
}

// Binary VA: 0x732ce0
SwfManager *SwfManager::GetInstance()
{
    return reinterpret_cast<SwfManager *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(dword_20DDDC0 + 912)));
}

// Binary VA: 0x732d00
SwfManager::SwfManager()
    : m_menus{{nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}, {nullptr, nullptr}}
    , m_menuStack{nullptr, nullptr, nullptr}
    , m_needUnload(false)
    , m_isVideoPlayerLoaded(false)
{
}

// Binary VA: 0x732e40 -> g4r_732e40 (non-virtual, zero vptr clash)
SwfManager::~SwfManager()
{
    g4r_732e40(this);
}

// ============================================================================
// Moved verbatim from TU09_SpawnZonesAndSwfManager.cpp (Stage 1 Wave 2A Move)
// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_71BA70  (binary VA: 0x71ba70)
// Original: sub_71BA70
// ----------------------------------------------------------------------------
int sub_71BA70(int a1)
{
  char *v1;
  char *v2;
  int *v3;
  int v5;
  char *v6;
  uint32_t *v7;
  char *v8;
  int v9;
  int v10;
  uint32_t *v11;
  bool v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  int *v17;
  int v18;
  uint32_t *v19;
  int *v20;
  char *v21;
  uint32_t *v22;

  v1 = *(char **)(a1 + 40);
  v2 = *(char **)(a1 + 44);
  while ( v1 != v2 )
  {
    while ( 1 )
    {
      v3 = *(int **)v1;
      v20 = *(int **)v1;
      if ( *(uint32_t *)v1 != 0 && *((uint8_t *)v3 + 8) != 0 )
        break;
      v1 += 8;
      if ( v1 == v2 )
        goto LABEL_6;
    }
    v5 = *v3;
    if ( *v3 != 0 )
    {
      if ( v3[1] == 1 )
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v17 = nullptr;
        if ( byte_20D49A8 == 0 )
          v17 = (int *)(&dword_20D49A0);
        sub_8355A0(v17);
      }
      G4_VCALL<void>(v5, 12);
      G4_VCALL<void>(v5, 4);
      v2 = *(char **)(a1 + 44);
    }
    if ( v1 + 8 != v2 && (v2 - (v1 + 8)) >> 3 > 0 )
    {
      v6 = v1;
      v22 = (uint32_t *)(v1 + 12);
      v7 = (uint32_t *)(v1 + 4);
      v21 = v1;
      v18 = (v2 - (v1 + 8)) >> 3;
      do
      {
        while ( 1 )
        {
          v8 = (char *)(v6 - v21);
          v9 = *((uint32_t *)v6 + 2);
          v10 = *(uint32_t *)((char *)v22  + ((uintptr_t)(v6) - (uintptr_t)(v21)));
          if ( v10 != 0 )
            ++*(uint32_t *)(v10 + 4);
          *(uint32_t *)v6 = v9;
          v11 = *(uint32_t **)((char *)v7 + (uint32_t)(uintptr_t)(v8));
          *(uint32_t *)((char *)v7 + (uint32_t)(uintptr_t)(v8)) = v10;
          if ( v11 != nullptr )
          {
            v12 = v11[1]-- == 1;
            if ( v12 )
            {
              v19 = v7;
              G4_VCALL<void>(v11, 8);
              v12 = v11[2]-- == 1;
              v7 = v19;
              if ( v12 )
                break;
            }
          }
          v6 += 8;
          if ( --v18 == 0 )
            goto LABEL_20;
        }
        v6 += 8;
        (*(void (**)(uint32_t *, uint32_t *))(*v11 + 12))(v19, v11);
        v12 = v18-- == 1;
        v7 = v19;
      }
      while ( !v12 );
LABEL_20:
      v1 = v21;
      v2 = *(char **)(a1 + 44);
    }
    *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(v2 - 8);
    v13 = *((uint32_t **)v2 - 1);
    if ( v13 != nullptr )
    {
      v12 = v13[1]-- == 1;
      if ( v12 )
      {
        G4_VCALL<void>(v13, 8);
        v12 = v13[2]-- == 1;
        if ( v12 )
          G4_VCALL<void>(v13, 12);
      }
    }
    v14 = a1;
    v15 = (uint32_t *)(a1 + 8 * v20[1]);
    v16 = (uint32_t *)v15[1];
    *v15 = 0;
    v15[1] = 0;
    if ( v16 != nullptr )
    {
      v12 = v16[1]-- == 1;
      if ( v12 )
      {
        G4_VCALL<void>(v16, 8);
        v12 = v16[2]-- == 1;
        if ( v12 )
        {
          G4_VCALL<void>(v16, 12);
          v14 = a1;
          goto LABEL_31;
        }
        v2 = *(char **)(a1 + 44);
      }
      else
      {
        v2 = *(char **)(a1 + 44);
      }
    }
    else
    {
LABEL_31:
      v2 = *(char **)(v14 + 44);
    }
  }
LABEL_6:
  *(uint8_t *)(a1 + 52) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_732CE0  (binary VA: 0x732ce0)
// Original: sub_732CE0
// ----------------------------------------------------------------------------
uint8_t * sub_732CE0()
{
  return reinterpret_cast<uint8_t *>(SwfManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_732D00  (binary VA: 0x732d00)
// Original: sub_732D00
// ----------------------------------------------------------------------------
int sub_732D00(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SwfManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_732E40  (binary VA: 0x732e40)
// Original: sub_732E40
// ----------------------------------------------------------------------------
int sub_732E40(int a1)
{
  reinterpret_cast<SwfManager *>(static_cast<uintptr_t>(a1))->SwfManager::~SwfManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_733020  (binary VA: 0x733020)
// Original: sub_733020
// ----------------------------------------------------------------------------
int sub_733020(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_733020)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_733680  (binary VA: 0x733680)
// Original: sub_733680
// ----------------------------------------------------------------------------
int * sub_733680(long double a1, int a2, int a3)
{
  int *result;
  int v4;
  float v5; // xmm1_4
  uint8_t *v6;
  alignas(4) uint8_t v7[12];
  alignas(4) uint8_t v10[20];
  alignas(4) uint8_t v11[20];
  alignas(4) uint8_t v12[36];
  alignas(4) uint8_t v13[48];
  int64_t _g4_i64tmp;
  struct alignas(4) { uint8_t tag[4]; uint8_t payload[8]; } av8;

  if ( *(uint8_t *)(a2 + 52) != 0 )
    sub_71BA70(a2);
  result = *(int **)(a2 + 44);
  if ( ((unsigned int)(uintptr_t)(result) - *(uint32_t *)(a2 + 40)) >> 3 != 0 )
  {
    result = (int *)*(result - 2);
    if ( result != nullptr )
    {
      v4 = *result;
      if ( *result != 0 )
      {
        if ( byte_20D6254 != 0 && result[1] == 1 )
        {
          gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v13, nullptr);
          v6 = v13;
          gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v12, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)result), (char *)"Circle_mc", (gameswf::CharacterHandle::Self *)v13);
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v13);
          if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v12) != 0 )
          {
            sub_776320((gameswf::String::Self *)v10, (gameswf::Self *)"scaleX");
            gameswf::CharacterHandle::getMember((gameswf::CharacterHandle::Self *)v7, (const gameswf::String::Self *)v12, (gameswf::String::Self *)v10);
            sub_59CE50((int)(uintptr_t)(v10));
            a1 = gameswf::ASValue::toNumber((gameswf::ASValue::Self *)v7);
            v5 = a1;
            if ( v5 != 0.78 )
            {
              _g4_i64tmp = (0x3FE8F5C28F5C28F6LL); std::memcpy(av8.payload, &_g4_i64tmp, 8);
              av8.tag[0] = 2;
              av8.tag[1] = 0;
              sub_776320((gameswf::String::Self *)v11, (gameswf::Self *)"scaleX");
              gameswf::CharacterHandle::setMember(
                (gameswf::CharacterHandle::Self *)v12,
                (const gameswf::String::Self *)v11,
                (const gameswf::ASValue::Self *)av8.tag);
              sub_59CE50((int)(uintptr_t)(v11));
              gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)av8.tag);
            }
            gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v7);
          }
          gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v12);
        }
        return (int *)G4_VCALL<int>(v4, 16, a3, 0, v6);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733860  (binary VA: 0x733860)
// Original: sub_733860
// ----------------------------------------------------------------------------
unsigned int sub_733860(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_733860)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_733930  (binary VA: 0x733930)
// Original: sub_733930
// ----------------------------------------------------------------------------
unsigned int sub_733930(void *a1_raw, unsigned int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  unsigned int result;

  result = a2;
  if ( a2 <= 4 )
  {
    result = *(uint32_t *)(a1 + 8 * a2);
    if ( result != 0 && *(uint32_t *)result != 0 )
    {
      *(uint8_t *)(result + 8) = 1;
      *(uint8_t *)(a1 + 52) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7339A0  (binary VA: 0x7339a0)
// Original: sub_7339A0
// ----------------------------------------------------------------------------
int sub_7339A0(int a1, gameswf::RenderFX::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7339a0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_733A40  (binary VA: 0x733a40)
// Original: sub_733A40
// ----------------------------------------------------------------------------
bool sub_733A40(void *a1_raw, unsigned int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  bool result;
  uint32_t *v3;

  result = false;
  if ( a2 <= 4 )
  {
    v3 = *(uint32_t **)(a1 + 8 * a2);
    if ( v3 != nullptr )
      return *v3 != 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733A60  (binary VA: 0x733a60)
// Original: sub_733A60
// ----------------------------------------------------------------------------
int sub_733A60(void *a1_raw, unsigned int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( a2 <= 4 )
    return *(uint32_t *)(a1 + 8 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733A80  (binary VA: 0x733a80)
// Original: sub_733A80
// ----------------------------------------------------------------------------
int sub_733A80(int a1)
{
  int result;

  result = 0;
  if ( (unsigned int)(*(uint32_t *)(a1 + 44) - *(uint32_t *)(a1 + 40)) >> 3 != 0 )
    return *(uint32_t *)(*(uint32_t *)(a1 + 44) - 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733AA0  (binary VA: 0x733aa0)
// Original: sub_733AA0
// ----------------------------------------------------------------------------
int sub_733AA0(int a1)
{
  int result;
  int v2;

  result = -1;
  if ( (unsigned int)(*(uint32_t *)(a1 + 44) - *(uint32_t *)(a1 + 40)) >> 3 != 0 )
  {
    v2 = *(uint32_t *)(*(uint32_t *)(a1 + 44) - 8);
    if ( v2 != 0 )
      return *(uint32_t *)(v2 + 4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733AD0  (binary VA: 0x733ad0)
// Original: sub_733AD0
// ----------------------------------------------------------------------------
int sub_733AD0(int a1, int a2)
{
  uint32_t *v2;
  int result;

  v2 = *(uint32_t **)a1;
  if ( *(uint32_t *)a1 != 0 && *v2 == a2 )
    return v2[1];
  v2 = *(uint32_t **)(a1 + 8);
  if ( v2 != nullptr && *v2 == a2 )
    return v2[1];
  v2 = *(uint32_t **)(a1 + 16);
  if ( v2 != nullptr && *v2 == a2 )
    return v2[1];
  v2 = *(uint32_t **)(a1 + 24);
  if ( v2 != nullptr && *v2 == a2 )
    return v2[1];
  v2 = *(uint32_t **)(a1 + 32);
  result = -1;
  if ( v2 != nullptr && *v2 == a2 )
    return v2[1];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733B30  (binary VA: 0x733b30)
// Original: sub_733B30
// ----------------------------------------------------------------------------
int sub_733B30(int a1, gameswf::RenderFX::Self *a2, int a3, uint8_t a4)
{
  int result;
  int i;
  int v6;

  result = a4;
  if ( a2 != nullptr && a3 > 0 )
  {
    for ( i = 1; i <= a3; ++i )
    {
      v6 = i;
      result = (int)(uintptr_t)(gameswf::RenderFX::setControllerEnabled(a2, v6, a4));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733BA0  (binary VA: 0x733ba0)
// Original: sub_733BA0
// ----------------------------------------------------------------------------
int sub_733BA0(int a1, int *a2)
{
  int result;
  int v3;
  int *v4;

  result = (int)(uintptr_t)(a2);
  if ( a2 != nullptr )
  {
    v3 = *a2;
    if ( *a2 != 0 )
    {
      if ( a2[1] == 1 )
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v4 = nullptr;
        if ( byte_20D49A8 == 0 )
          v4 = (int *)(&dword_20D49A0);
        sub_8355A0(v4);
      }
      G4_VCALL<void>(v3, 12);
      return G4_VCALL<int>(v3, 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_733C70  (binary VA: 0x733c70)
// Original: sub_733C70
// ----------------------------------------------------------------------------
gameswf::RenderFX::Self * sub_733C70(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *Root;
  int v2;
  gameswf::RenderFX::Self **v3;
  gameswf::RenderFX::Self *v4;
  uint32_t *v5;
  int v6;
  gameswf::RenderFX::Self **v7;
  gameswf::RenderFX::Self *v8;
  uint32_t *v9;
  int v10;
  gameswf::RenderFX::Self **v11;
  gameswf::RenderFX::Self *v12;
  uint32_t *v13;
  int v14;
  gameswf::RenderFX::Self *result;
  int v16;

  if ( *(uint32_t *)a1 != 0 && **(uint32_t **)a1 != 0 )
  {
    Root = (uint32_t *)gameswf::RenderFX::getRoot(**(gameswf::RenderFX::Self ***)a1);
    v2 = Root[62];
    Root[59] = 0;
    Root[63] = v2;
  }
  v3 = *(gameswf::RenderFX::Self ***)(a1 + 8);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    if ( v4 != nullptr )
    {
      v5 = (uint32_t *)gameswf::RenderFX::getRoot(v4);
      v6 = v5[62];
      v5[59] = 0;
      v5[63] = v6;
    }
  }
  v7 = *(gameswf::RenderFX::Self ***)(a1 + 16);
  if ( v7 != nullptr )
  {
    v8 = *v7;
    if ( v8 != nullptr )
    {
      v9 = (uint32_t *)gameswf::RenderFX::getRoot(v8);
      v10 = v9[62];
      v9[59] = 0;
      v9[63] = v10;
    }
  }
  v11 = *(gameswf::RenderFX::Self ***)(a1 + 24);
  if ( v11 != nullptr )
  {
    v12 = *v11;
    if ( v12 != nullptr )
    {
      v13 = (uint32_t *)gameswf::RenderFX::getRoot(v12);
      v14 = v13[62];
      v13[59] = 0;
      v13[63] = v14;
    }
  }
  result = *(gameswf::RenderFX::Self **)(a1 + 32);
  if ( result != nullptr )
  {
    result = *(gameswf::RenderFX::Self **)result;
    if ( result != nullptr )
    {
      result = (gameswf::RenderFX::Self *)gameswf::RenderFX::getRoot(result);
      v16 = *((uint32_t *)result + 62);
      *((uint32_t *)result + 59) = 0;
      *((uint32_t *)result + 63) = v16;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_767E40  (binary VA: 0x767e40)
// Original: SwfManager::loadMenu(uint32_t, bool, int32_t)
// ----------------------------------------------------------------------------
gameswf::FlashFX::Self * sub_767E40(void *a1_raw, unsigned int a2, char a3, int a4)
{
  auto *self = reinterpret_cast<SwfManager *>(a1_raw);
  uint32_t menuId = a2;
  bool unloadOthers = (a3 != 0);
  int32_t controllerCount = a4;

  if ( unloadOthers )
  {
    auto *stackCur = static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_start);
    auto *stackEnd = static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_finish);
    for ( ; stackCur != stackEnd; ++stackCur )
    {
      auto *stackEntry = static_cast<SwfManager::MenuInfo *>(stackCur->m_ptr);
      uint32_t entryMenuId = stackEntry->m_menuId;
      if ( entryMenuId <= 4 )
      {
        auto *slotInfo = static_cast<SwfManager::MenuInfo *>(self->m_menus[entryMenuId].m_ptr);
        if ( slotInfo != nullptr && slotInfo->m_flashFx != nullptr )
        {
          slotInfo->m_pendingUnload = true;
          self->m_needUnload = true;
          stackEnd = static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_finish);
        }
      }
    }
  }

  gameswf::FlashFX::Self *flashFx = nullptr;
  if ( menuId <= 4 )
  {
    if ( menuId == 1 )
    {
      auto *swfHud = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Game::SwfHud), 1)));
      sub_8020E0(swfHud);
      if ( swfHud != nullptr )
      {
        flashFx = reinterpret_cast<gameswf::FlashFX::Self *>(
          static_cast<Game::MenuFlashBase *>(reinterpret_cast<Game::SwfHud *>(swfHud)));
      }
    }
    else
    {
      flashFx = reinterpret_cast<gameswf::FlashFX::Self *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(Game::MenuFlashBase), 1)));
      gameswf::FlashFX::Construct(flashFx);
      *reinterpret_cast<uint32_t *>(flashFx) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A2E8));
      *(reinterpret_cast<uint32_t *>(flashFx) + 85) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A340));
    }

    char *swfPath = reinterpret_cast<char *>(static_cast<uintptr_t>(off_20309B0[menuId]));
    G4_VCALL<void>(flashFx, 8, swfPath, 0u);
    G4_VCALL<void>(flashFx, 16, 0, 0);
    gameswf::RenderFX::setTextBufferingEnabled(flashFx, false);
    if ( controllerCount > 0 )
    {
      for ( int32_t ctrlId = 1; ctrlId <= controllerCount; ++ctrlId )
        gameswf::RenderFX::setControllerEnabled(flashFx, ctrlId, true);
    }

    auto *menuInfo = reinterpret_cast<SwfManager::MenuInfo *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(SwfManager::MenuInfo), 1)));
    menuInfo->m_flashFx = flashFx;
    menuInfo->m_menuId = menuId;
    menuInfo->m_pendingUnload = false;

    auto *refCount = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    refCount[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059EE8));
    refCount[1] = 1;
    refCount[2] = 1;
    refCount[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(menuInfo));

    G4SharedPtrRaw &menuSlot = self->m_menus[menuId];
    menuSlot.m_ptr = menuInfo;
    auto *oldRefCount = static_cast<uint32_t *>(menuSlot.m_refCount);
    menuSlot.m_refCount = refCount;
    if ( oldRefCount != nullptr )
    {
      if ( oldRefCount[1]-- == 1 )
      {
        G4_VCALL<void>(oldRefCount, 8);
        if ( oldRefCount[2]-- == 1 )
          G4_VCALL<void>(oldRefCount, 12);
      }
    }

    auto *stackFinish = static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_finish);
    if ( stackFinish == static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_endOfStorage) )
    {
      g4_std::vector_shared_ptr_SwfManager_Me_f22c20::M_insert_aux(
        reinterpret_cast<size_t **>(&self->m_menuStack),
        static_cast<size_t *>(self->m_menuStack.m_finish),
        reinterpret_cast<size_t *>(&menuSlot));
    }
    else
    {
      if ( stackFinish != nullptr )
      {
        stackFinish->m_ptr = menuSlot.m_ptr;
        stackFinish->m_refCount = menuSlot.m_refCount;
        if ( menuSlot.m_refCount != nullptr )
          ++static_cast<uint32_t *>(menuSlot.m_refCount)[1];
        stackFinish = static_cast<G4SharedPtrRaw *>(self->m_menuStack.m_finish);
      }
      self->m_menuStack.m_finish = stackFinish + 1;
    }

    if ( menuId == 1 )
    {
      int *hudMgr = GetHudManagerTU09();
      sub_8313C0(
        static_cast<int>(reinterpret_cast<uintptr_t>(hudMgr)),
        static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(flashFx) - 4)));
    }
    if ( menuId == 4 )
      self->m_isVideoPlayerLoaded = true;
  }
  return flashFx;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_shared_ptr_SwfManager_Me_f22c20::M_insert_aux  (binary VA: 0x7776f0)
// Original: std::vector<boost::shared_ptr<SwfManager::MenuInfo>,GameAllocator<boost::shared_ptr<SwfManager::MenuInfo>>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_shared_ptr_SwfManager_Me_f22c20::M_insert_aux(size_t **a1, size_t *a2, size_t *a3)
{
  size_t **v3;
  size_t *v4;
  size_t *v5;
  size_t v6;
  size_t *v7;
  uint32_t *v8;
  char *v9;
  int v10;
  char *v11;
  int v12;
  int v13;
  uint32_t *v14;
  bool v15;
  uint32_t *v16;
  int result;
  size_t *v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  int v22;
  size_t *v23;
  size_t v24;
  size_t *v25;
  size_t *v26;
  size_t *v27;
  size_t v28;
  char *v29;
  size_t *v30;
  uint32_t *v31;
  size_t v32;
  unsigned int v33;
  int v34;
  char *v35;
  size_t *v36;
  uint32_t *v37;
  int v38;
  size_t *v39;
  int v40;
  uint32_t *v41;
  char *v42;
  size_t *v43;
  unsigned int v44;
  int v45;
  size_t v46;
  int v47;

  v3 = a1;
  v4 = a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 2);
      v6 = *(v4 - 1);
      v4[1] = v6;
      if ( v6 != 0 )
        ++*(uint32_t *)(v6 + 4);
      v5 = a1[1];
    }
    v7 = v5 + 2;
    a1[1] = v7;
    v8 = (uint32_t *)a3[1];
    v39 = v7;
    v46 = *a3;
    v41 = v8;
    if ( v8 != nullptr )
    {
      ++v8[1];
      v39 = a1[1];
    }
    if ( ((char *)(v39 - 4) - (char *)a2) >> 3 > 0 )
    {
      v9 = (char *)(v39 - 2);
      v45 = ((char *)(v39 - 4) - (char *)a2) >> 3;
      v10 = (int)(uintptr_t)(v39 - 3);
      do
      {
        while ( 1 )
        {
          v9 -= 8;
          v11 = (char *)(v9 - (char *)v39);
          v12 = *((uint32_t *)v9 - 2);
          v13 = *((uint32_t *)v9 - 1);
          if ( v13 != 0 )
            ++*(uint32_t *)(v13 + 4);
          *(uint32_t *)v9 = v12;
          v14 = *(uint32_t **)&v11[v10 + 16];
          *(uint32_t *)&v11[v10 + 16] = v13;
          if ( v14 != nullptr )
          {
            v15 = v14[1]-- == 1;
            if ( v15 )
            {
              v38 = v10;
              G4_VCALL<void>(v14, 8);
              v15 = v14[2]-- == 1;
              v10 = v38;
              if ( v15 )
                break;
            }
          }
          if ( --v45 == 0 )
            goto LABEL_17;
        }
        (*(void (**)(int, uint32_t *))(*v14 + 12))(v38, v14);
        v15 = v45-- == 1;
        v10 = v38;
      }
      while ( !v15 );
    }
LABEL_17:
    if ( v41 != nullptr )
      ++v41[1];
    v16 = (uint32_t *)a2[1];
    *a2 = v46;
    a2[1] = (size_t)v41;
    if ( v16 != nullptr )
    {
      v15 = v16[1]-- == 1;
      if ( v15 )
      {
        G4_VCALL<void>(v16, 8);
        v15 = v16[2]-- == 1;
        if ( v15 )
          G4_VCALL<void>(v16, 12);
      }
    }
    result = (int)(uintptr_t)(v41);
    if ( v41 != nullptr )
    {
      result = v41[1] - 1;
      v15 = v41[1] == 1;
      v41[1] = result;
      if ( v15 )
      {
        G4_VCALL<void>(v41, 8);
        result = v41[2] - 1;
        v15 = v41[2] == 1;
        v41[2] = result;
        if ( v15 )
          return G4_VCALL<int>(v41, 12);
      }
    }
    return result;
  }
  v18 = *a1;
  v19 = ((char *)v4 - (char *)*a1) >> 3;
  if ( v19 == 0 )
  {
    v47 = 2;
    v21 = ((char *)a2 - (char *)v18) >> 3;
    v22 = sub_4EB830(8u);
    goto LABEL_32;
  }
  v20 = 2 * v19;
  if ( v19 > 2 * v19 || v20 > 0x1FFFFFFF )
  {
    v47 = -2;
    v21 = ((char *)a2 - (char *)v18) >> 3;
LABEL_31:
    v22 = sub_4EB830(v47 * 4);
LABEL_32:
    v43 = (size_t *)v22;
    v44 = v22 + 8;
    goto LABEL_33;
  }
  v21 = ((char *)a2 - (char *)v18) >> 3;
  v47 = 4 * v19;
  if ( v20 != 0 )
    goto LABEL_31;
  v44 = 8;
  v43 = nullptr;
LABEL_33:
  v23 = &v43[2 * v21];
  if ( v23 != nullptr )
  {
    *v23 = *a3;
    v24 = a3[1];
    v23[1] = v24;
    if ( v24 != 0 )
      ++*(uint32_t *)(v24 + 4);
  }
  v25 = *a1;
  if ( *a1 != a2 )
  {
    v26 = *a1;
    v27 = v43;
    do
    {
      if ( v27 != nullptr )
      {
        *v27 = *v26;
        v28 = v26[1];
        v27[1] = v28;
        if ( v28 != 0 )
          ++*(uint32_t *)(v28 + 4);
      }
      v26 += 2;
      v27 += 2;
    }
    while ( v26 != a2 );
    v44 = (unsigned int)(uintptr_t)(&v43[2 * ((unsigned int)((char *)a2 - (char *)(v25 + 2)) >> 3) + 4]);
  }
  v29 = (char *)a1[1];
  if ( v29 != (char *)a2 )
  {
    v30 = a2;
    v31 = (uint32_t *)v44;
    do
    {
      if ( v31 != nullptr )
      {
        *v31 = *v30;
        v32 = v30[1];
        v31[1] = v32;
        if ( v32 != 0 )
          ++*(uint32_t *)(v32 + 4);
      }
      v30 += 2;
      v31 += 2;
    }
    while ( v29 != (char *)v30 );
    v33 = v44 + 8 * ((unsigned int)(v29 - (char *)(a2 + 2)) >> 3) + 8;
    v29 = (char *)a1[1];
    v44 = v33;
  }
  v34 = (int)(uintptr_t)(*a1);
  if ( *a1 != (size_t *)v29 )
  {
    v35 = (char *)*a1;
    v40 = v34 + 4;
    v36 = *a1;
    v42 = v29;
    do
    {
      while ( 1 )
      {
        v37 = *(uint32_t **)(v40 + v35 - (char *)v36);
        if ( v37 != nullptr )
        {
          v15 = v37[1]-- == 1;
          if ( v15 )
          {
            G4_VCALL<void>(v37, 8);
            v15 = v37[2]-- == 1;
            if ( v15 )
              break;
          }
        }
        v35 += 8;
        if ( v42 == v35 )
          goto LABEL_57;
      }
      v35 += 8;
      G4_VCALL<void>(v37, 12);
    }
    while ( v42 != v35 );
LABEL_57:
    v3 = a1;
    v34 = (int)(uintptr_t)(*a1);
  }
  if ( v34 != 0 )
    sub_4EB870(v34);
  *v3 = v43;
  v3[1] = (size_t *)v44;
  v3[2] = &v43[v47];
  return (int)(uintptr_t)(&v43[v47]);
}

