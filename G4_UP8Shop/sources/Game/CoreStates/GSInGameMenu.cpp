#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include <new>
#include "Game/CoreStates/GSMain.h"
#include <new>
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/GSInGameMenu.h"

#include <cstring>

// Recovered bodies (sources/Recovered/recovered_havok.c & recovered_slots.c)
extern "C" void g4r_c0cac0(void);
extern "C" void g4r_c0e430(void);
extern "C" char *g4r_c0ecc0(void *g4p_a1);
extern "C" void g4r_7a32e0(void *g4p_a1, const void *g4p_a2, int32_t g4p_a3);

void GSInGameMenu::VerifyLayout()
{
    static_assert(sizeof(GSInGameMenu) == 40, "GSInGameMenu size mismatch");
    static_assert(offsetof(GSInGameMenu, m_field04) == 4, "GSInGameMenu::m_field04 offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_state) == 8, "GSInGameMenu::m_state offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeLo) == 12, "GSInGameMenu::m_savedTimeLo offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_savedTimeHi) == 16, "GSInGameMenu::m_savedTimeHi offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_goToMainMenu) == 20, "GSInGameMenu::m_goToMainMenu offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_openedMenuName) == 24, "GSInGameMenu::m_openedMenuName offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsBegin) == 28, "GSInGameMenu::m_menuParamsBegin offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsEnd) == 32, "GSInGameMenu::m_menuParamsEnd offset mismatch");
    static_assert(offsetof(GSInGameMenu, m_menuParamsCap) == 36, "GSInGameMenu::m_menuParamsCap offset mismatch");
}

// Binary VA: 0xc0dca0
GSInGameMenu::GSInGameMenu()
    : StateBase()
    , m_field04(false)
    , m_state(STATE_ENTERING)
    , m_savedTimeLo(0)
    , m_savedTimeHi(0)
    , m_goToMainMenu(false)
    , m_openedMenuName(&dword_213B814)
    , m_menuParamsBegin(nullptr)
    , m_menuParamsEnd(nullptr)
    , m_menuParamsCap(nullptr)
{
    uint8_t *app = sub_732CE0();
    sub_733C70(app);

    if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 149u) != 0)
        swapTexturesToSaveSpace();

    uint8_t *app2 = sub_732CE0();
    uint32_t *menuObj = reinterpret_cast<uint32_t *>(sub_767E40(app2, 2u, 0, 0));

    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0)
    {
        sub_793360(unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), unk_20D2B98, &unk_20D1280);
    }

    void *menuMgr = (byte_20D2B9C == 0) ? static_cast<void *>(unk_20D2B98) : nullptr;
    g4r_7a32e0(menuMgr, menuObj, 1);

    byte_20D186A = 1;
    if (unk_20D596F[0] != 0)
        sub_62C940(0);
}

// Binary VA: 0xc0c850 (D1) / 0xc0d0d0 (D0)
GSInGameMenu::~GSInGameMenu()
{
    byte_20D186A = 0;
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(unk_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), unk_20D3300, &unk_20D1280);
    }
    byte_20D3365 = 0;
    if (static_cast<uint8_t>(GameUtils_IsKeyboardVisible()) != 0)
        GameUtils_HideKeyboard();
    if (m_menuParamsBegin != nullptr)
        opDelete(m_menuParamsBegin);
    g4_std::string::Destroy(&m_openedMenuName);
}

// Binary VA: 0xc0f250
const void *GSInGameMenu::GetRtti() const
{
    return &dword_20DE798;
}

// Binary VA: 0xc0ce10
void GSInGameMenu::ctor(const StateMachine * /*sm*/)
{
    bool guard = (byte_20D4980 == 0);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 889u) = 1;
    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    int *hudMgr = (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
    sub_82D060(hudMgr, 0);
    sub_5BCA80(dword_20D42C0);

    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    int *camMgr = (byte_20D5248 == 0) ? reinterpret_cast<int *>(&dword_20D5240) : nullptr;
    sub_976660(camMgr);

    if (byte_20D5530 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530)) != 0)
    {
        sub_902F90(&dword_20D5540);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5530));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_901820), &dword_20D5540, &unk_20D1280);
    }
    guard = (byte_20D5C00 == 0);
    byte_20D5570 = 1;

    uint64_t savedTime = qword_20D554C;
    m_savedTimeLo = static_cast<uint32_t>(savedTime & 0xFFFFFFFFu);
    m_savedTimeHi = static_cast<uint32_t>(savedTime >> 32);

    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        sub_76C650(&dword_20D5C20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    int *sndMgr = (byte_20D5C24 == 0) ? reinterpret_cast<int *>(&dword_20D5C20) : nullptr;
    *(reinterpret_cast<uint8_t *>(sndMgr) + 92) = 1;

    uint8_t *app = sub_732CE0();
    int ctx = sub_733A60(app, 1);
    guard = (byte_20D4980 == 0);
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctx))) + 312u) = 0;

    if (guard && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    int *hudMgr2 = (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
    sub_82DD80(hudMgr2, 1);
}

// Binary VA: 0xc0cac0
void GSInGameMenu::dtor(const StateMachine * /*sm*/)
{
    reinterpret_cast<uint32_t (*)()>(&g4r_c0cac0)();
}

// Binary VA: 0xc0ecc0
void GSInGameMenu::update(StateMachine * /*sm*/)
{
    g4r_c0ecc0(this);
}

// Binary VA: 0xc0f270
void GSInGameMenu::wakeup()
{
}

void GSInGameMenu::PushMenuParam(int32_t value)
{
    if (m_menuParamsEnd == m_menuParamsCap)
    {
        sub_C0C940(reinterpret_cast<int *>(&m_menuParamsBegin), reinterpret_cast<uint32_t *>(&value));
    }
    else
    {
        if (m_menuParamsEnd != nullptr)
            *m_menuParamsEnd = value;
        ++m_menuParamsEnd;
    }
}

// Binary VA: 0xc0d440
void GSInGameMenu::SetOpenedMenuName(const char *name, int p1, int p2, int p3)
{
    size_t len = std::strlen(name);
    g4_std_compat::string_assign(
        &m_openedMenuName,
        const_cast<char *>(name),
        len);
    if (p1 >= 0)
        PushMenuParam(p1);
    if (p2 >= 0)
        PushMenuParam(p2);
    if (p3 >= 0)
        PushMenuParam(p3);
}

// Binary VA: 0xc0d530
void GSInGameMenu::swapTexturesToSaveSpace()
{
    sub_C0D530();
}

// Binary VA: 0xc0de10
void GSInGameMenu::restoreTextures()
{
    sub_C0DE10();
}

// Binary VA: 0xc0e430
void GSInGameMenu::stopGameAndGoToMainMenu()
{
    reinterpret_cast<uint32_t (*)()>(&g4r_c0e430)();
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" int g4_noop_ret0();

// Address:   0xc0c850 (size: 229 bytes) -> GSInGameMenu::~GSInGameMenu (D1)
// ============================================================================
int (**sub_C0C850(uint32_t *a1))(int)
{
  reinterpret_cast<GSInGameMenu *>(a1)->GSInGameMenu::~GSInGameMenu();
  return (int (**)(int))(uintptr_t)(&off_204BDA8);
}
// ----------------------------------------------------------------------------
// Function: sub_C0C940  (binary VA: 0xc0c940)
// Original: sub_C0C940
// ----------------------------------------------------------------------------
size_t sub_C0C940(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EB830(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      sub_4EB870(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0CAC0  (binary VA: 0xc0cac0)
// Original: sub_C0CAC0
// ----------------------------------------------------------------------------
int * sub_C0CAC0()
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)()>(&g4r_c0cac0)();
}

// ----------------------------------------------------------------------------
// Function: sub_C0CE10  (binary VA: 0xc0ce10) -> GSInGameMenu::ctor
// ----------------------------------------------------------------------------
int sub_C0CE10(int a1)
{
  reinterpret_cast<GSInGameMenu *>(a1)->GSInGameMenu::ctor(nullptr);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C0D0D0  (binary VA: 0xc0d0d0) -> GSInGameMenu::~GSInGameMenu (D0)
// ----------------------------------------------------------------------------
void sub_C0D0D0(uint32_t *a1)
{
  reinterpret_cast<GSInGameMenu *>(a1)->GSInGameMenu::~GSInGameMenu();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C0D1C0  (binary VA: 0xc0d1c0)
// Original: sub_C0D1C0
// ----------------------------------------------------------------------------
int * sub_C0D1C0(int *a1, int a2, int a3, const void **a4)
{
  unsigned int v5;
  int v6;
  size_t v8;
  size_t n;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  size_t v14;

  LOBYTE(v5) = 1;
  if ( a2 == 0 && (int *)a3 != (int *)(uintptr_t)(&dword_20DE784) )
  {
    v8 = *((uint32_t *)*a4 - 3);
    n = *(uint32_t *)(*(uint32_t *)(a3 + 16) - 12);
    v14 = n;
    if ( n > v8 )
      n = *((uint32_t *)*a4 - 3);
    v10 = memcmp(*a4, *(const void **)(a3 + 16), n);
    v11 = v8 - v14;
    if ( v10 != 0 )
      v11 = v10;
    v5 = v11 >> 31;
  }
  v6 = opNew(0x18u);
  if ( v6 != -16 )
  {
    v12 = v6;
    g4_std::string::construct_copy(v6 + 16, a4);
    g4_std::string::construct_copy(v12 + 20, a4 + 1);
    v6 = v12;
  }
  v13 = v6;
  sub_1904970(v5, v6, a3, &dword_20DE784);
  ++dword_20DE794;
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C0D2D0  (binary VA: 0xc0d2d0)
// Original: sub_C0D2D0
// ----------------------------------------------------------------------------
int sub_C0D2D0(int a1, const void **a2)
{
  size_t v2;
  int i;
  int v4;
  uint32_t *v5;
  size_t v6;
  size_t n;
  int v8;
  uint32_t *v9;
  int *v10;
  size_t v11;
  uint32_t *v12;
  int v13;
  int v14;
  int *v16;
  char v17;
  void *s1;
  union { size_t v21; size_t v22; };
  int v23[8];

  if ( dword_20DE788 == 0 )
  {
    v10 = (int *)(&dword_20DE784);
    goto LABEL_18;
  }
  s1 = (void *)*a2;
  v2 = *((uint32_t *)*a2 - 3);
  for ( i = dword_20DE788; ; i = v4 )
  {
    v5 = *(uint32_t **)(i + 16);
    v6 = *(v5 - 3);
    n = v6;
    v16 = (int *)i;
    if ( v2 <= v6 )
      n = v2;
    v21 = n;
    v8 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v8 == 0 )
      v8 = v2 - v6;
    if ( v8 >= 0 )
      break;
    v4 = v16[2];
    v17 = 1;
    if ( v4 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v4 = v16[3];
  v17 = 0;
  if ( v4 != 0 )
    goto LABEL_4;
LABEL_11:
  v9 = v5;
  v10 = v16;
  v11 = v21;
  v12 = v9;
  v22 = (size_t)v16;
  if ( v17 == 0 )
    goto LABEL_12;
LABEL_18:
  if ( (int *)dword_20DE78C == v10 )
  {
    sub_C0D1C0(v23, 0, (int)(uintptr_t)(v10), a2);
    *(uint32_t *)a1 = v23[0];
    *(uint8_t *)(a1 + 4) = 1;
    return a1;
  }
  else
  {
    v22 = (size_t)v10;
    v10 = (int *)sub_19048F0(v10);
    s1 = (void *)*a2;
    v2 = *((uint32_t *)*a2 - 3);
    v12 = (uint32_t *)v10[4];
    v6 = *(v12 - 3);
    v11 = v6;
    if ( v2 <= v6 )
      v11 = *((uint32_t *)s1 - 3);
LABEL_12:
    v13 = memcmp(v12, s1, v11);
    v14 = v6 - v2;
    if ( v13 == 0 )
      v13 = v14;
    if ( v13 < 0 )
    {
      sub_C0D1C0(v23, 0, v22, a2);
      *(uint32_t *)a1 = v23[0];
      *(uint8_t *)(a1 + 4) = 1;
    }
    else
    {
      *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v10);
      *(uint8_t *)(a1 + 4) = 0;
    }
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C0D440  (binary VA: 0xc0d440) -> GSInGameMenu::SetOpenedMenuName
// ----------------------------------------------------------------------------
size_t sub_C0D440(int *a1, char *s, int a3, int a4, int a5)
{
  reinterpret_cast<GSInGameMenu *>(a1)->SetOpenedMenuName(s, a3, a4, a5);
  return (size_t)a5;
}

// ----------------------------------------------------------------------------
// Function: sub_C0D530  (binary VA: 0xc0d530)
// Original: sub_C0D530
// ----------------------------------------------------------------------------
unsigned int * sub_C0D530()
{
  unsigned int *result;
  unsigned int v1;
  unsigned int *v2;
  int v3;
  unsigned int **v4;
  unsigned int v5;
  int *v6;
  unsigned int v7;
  int v8;
  int v9;
  char *v10;
  int32_t v11;
  unsigned int v12;
  bool v13;
  unsigned int v14;
  int v15;
  unsigned int *v16;
  int v17;
  size_t v18;
  size_t v19;
  size_t v20;
  int v21;
  int v22;
  int v23;
  size_t v24;
  size_t v25;
  int v26;
  size_t v27;
  int v28;
  int32_t v29;
  uint32_t *v30;
  size_t v31;
  int v32;
  int v33;
  int v34;
  uint32_t *v35;
  size_t v36;
  int v37;
  size_t v38;
  size_t v39;
  int v40;
  int v41;
  int v42;
  uint32_t *v43;
  size_t v44;
  int v45;
  int *v46;
  size_t v47;
  int v48;
  int v49;
  int v50;
  int v51;
  size_t v52;
  size_t v53;
  uint32_t *v54;
  unsigned int *v55;
  char *v56;
  int *v57;
  size_t v58;
  const void *v59;
  size_t v60;
  int v61;
  unsigned int *v62;
  unsigned int *v63;
  int *v64[2];
  int *v65;
  char alloc_tmp;
  uint32_t tex_ptr;
  void *v67;
  int v68;
  struct alignas(4) StrPairBuf {
    uint32_t *first;
    uint8_t second[16];
  } pair_str;

  result = *(unsigned int **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 456);
  v62 = result;
  if ( result != nullptr )
  {
    v55 = result + 3;
    result = *(unsigned int **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 456);
    v1 = v62[4];
    if ( v1 == 0 )
    {
      v2 = (unsigned int *)v62[3];
      goto LABEL_28;
    }
    v2 = (unsigned int *)v62[3];
    v3 = 0;
    while ( 1 )
    {
      v4 = (unsigned int **)&v2[v3];
      result = *v4;
      if ( *v4 != nullptr && v4 != (unsigned int **)result )
        break;
      if ( ++v3 == v1 )
        goto LABEL_28;
    }
    v63 = *v4;
    while ( 1 )
    {
      if ( v2 == v63 )
        return result;
LABEL_8:
      v5 = *((uint16_t *)v63 + 13);
      glf::Mutex::Lock((glf::Mutex::Self *)(v62 + 39));
      v6 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
      v7 = v62[5];
      if ( v5 < (int)(v62[6] - v7) >> 2 )
      {
        v8 = *(uint32_t *)(v7 + 4 * v5);
        v6 = (int *)(v8 + 16);
        if ( v8 == 0 )
          v6 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
      }
      v9 = *v6;
      if ( *v6 != 0 )
        __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
      result = (unsigned int *)glf::Mutex::Unlock((glf::Mutex::Self *)(v62 + 39));
      if ( v9 != 0 )
        break;
LABEL_19:
      v2 = (unsigned int *)*v55;
      v12 = *v63;
      v13 = *v63 < *v55;
      v14 = v55[1];
      v63 = (unsigned int *)*v63;
      if ( !v13 )
      {
        result = &v2[v14 - 1];
        if ( v12 <= (unsigned int)(uintptr_t)(result) )
        {
          v15 = (int)(v12 - (uint32_t)(uintptr_t)(v2)) >> 2;
          for ( result = &v2[v15 + 1]; v14 > ++v15; ++result )
          {
            v16 = (unsigned int *)*result;
            if ( *result != 0 && result != v16 )
            {
              v63 = (unsigned int *)*result;
              if ( v2 != v16 )
                goto LABEL_8;
              return result;
            }
          }
LABEL_28:
          v63 = v2;
        }
      }
    }
    v10 = *(char **)(v9 + 12);
    v56 = **(char ***)(v9 + 16);
    if ( (strstr(v56, "lightmap") != nullptr
       || strstr(v56, "citylowres") != nullptr
       || strstr(v56, "ground") != nullptr
       || strstr(v56, "menus_hud") != nullptr
       || strstr(v56, "tree_") != nullptr
       || strstr(v56, "water") != nullptr
       || strstr(v56, "downtown") != nullptr
       || strstr(v56, "industrial") != nullptr
       || strstr(v56, "merge") != nullptr && strstr(v56, "_merged_menu") == nullptr)
      && *v56 != 0
      && strstr(v10, "tga-alpha") == nullptr )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v68), v10, (int)(uintptr_t)(&alloc_tmp));
      v17 = dword_20DE788;
      if ( dword_20DE788 != 0 )
      {
        v51 = v9;
        v59 = (const void *)v68;
        v53 = *(uint32_t *)(v68 - 12);
        v57 = (int *)(&dword_20DE784);
        v18 = v53;
        do
        {
          while ( 1 )
          {
            v19 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
            v20 = v19;
            v47 = v18;
            if ( v18 <= v19 )
              v20 = v18;
            v21 = memcmp(*(const void **)(v17 + 16), v59, v20);
            v18 = v47;
            v22 = v19 - v47;
            if ( v21 == 0 )
              v21 = v22;
            if ( v21 < 0 )
              break;
            v57 = (int *)v17;
            v17 = *(uint32_t *)(v17 + 8);
            if ( v17 == 0 )
              goto LABEL_39;
          }
          v17 = *(uint32_t *)(v17 + 12);
        }
        while ( v17 != 0 );
LABEL_39:
        v9 = v51;
        if ( v57 != (int *)(uintptr_t)(&dword_20DE784) )
        {
          v23 = v57[4];
          v24 = v53;
          v25 = *(uint32_t *)(v23 - 12);
          if ( v53 > v25 )
            v24 = *(uint32_t *)(v23 - 12);
          v26 = memcmp(v59, (const void *)v57[4], v24);
          if ( v26 == 0 )
            v26 = v53 - v25;
          if ( v26 >= 0 )
          {
LABEL_45:
            v27 = strlen(v56);
            g4_std_compat::string_assign((int)(uintptr_t)(v57 + 5), v56, v27);
            g4_std::string::Destroy(&v68);
            tex_ptr = v9;
            __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
            glitch::video::CTextureManager::reloadTexture(v62, &tex_ptr, "empty_texture.tga");
            v28 = tex_ptr;
            if ( tex_ptr == 0 )
              goto LABEL_16;
            while ( 1 )
            {
              v29 = *(uint32_t *)(v28 + 4);
              _mm_mfence();
              if ( v29 != 2 )
                break;
              while ( *(uint16_t *)(v28 + 32) == 0xFFFF )
              {
LABEL_48:
                if ( v29 == __sync_val_compare_and_swap((volatile int32_t *)(v28 + 4), v29, v29 - 1) )
                  goto LABEL_16;
                v29 = *(uint32_t *)(v28 + 4);
                _mm_mfence();
                if ( v29 != 2 )
                  goto LABEL_47;
              }
              glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v28);
            }
LABEL_47:
            if ( v29 == 1 )
            {
              G4_VCALL<void>(v28, 4);
              goto LABEL_16;
            }
            goto LABEL_48;
          }
        }
      }
      else
      {
        v57 = (int *)(&dword_20DE784);
      }
      v67 = &dword_213B814;
      g4_std::string::construct_copy(&pair_str.first, &v68);
      g4_std::string::construct_copy(pair_str.second, &v67);
      if ( v57 == (int *)(uintptr_t)(&dword_20DE784) )
      {
        if ( dword_20DE794 != 0 )
        {
          v61 = dword_20DE790;
          v38 = *(pair_str.first - 3);
          v58 = v38;
          v39 = *(uint32_t *)(*(uint32_t *)(dword_20DE790 + 16) - 12);
          if ( v38 > v39 )
            v38 = *(uint32_t *)(*(uint32_t *)(dword_20DE790 + 16) - 12);
          v40 = memcmp(*(const void **)(dword_20DE790 + 16), pair_str.first, v38);
          v41 = v39 - v58;
          if ( v40 == 0 )
            v40 = v41;
          if ( v40 < 0 )
          {
            v46 = (int *)v61;
LABEL_104:
            sub_C0D1C0((int *)&v65, 0, (int)(uintptr_t)v46, (const void **)&pair_str.first);
LABEL_105:
            v57 = v65;
            goto LABEL_79;
          }
        }
        goto LABEL_94;
      }
      v54 = pair_str.first;
      v60 = *(pair_str.first - 3);
      v30 = (uint32_t *)v57[4];
      v31 = v60;
      if ( *(v30 - 3) <= v60 )
        v31 = *(v30 - 3);
      v52 = v31;
      v48 = *(v30 - 3);
      v32 = memcmp(pair_str.first, (const void *)v57[4], v31);
      if ( v32 == 0 )
        v32 = v60 - v48;
      if ( v32 >= 0 )
      {
        v33 = memcmp(v30, v54, v52);
        if ( v33 == 0 )
          v33 = v48 - v60;
        if ( v33 >= 0 )
          goto LABEL_79;
        if ( (int *)dword_20DE790 == v57 )
        {
          sub_C0D1C0((int *)&v65, 0, (int)(uintptr_t)v57, (const void **)&pair_str.first);
          goto LABEL_105;
        }
        v42 = sub_19048E0(v57);
        v43 = *(uint32_t **)(v42 + 16);
        v44 = v60;
        if ( *(v43 - 3) <= v60 )
          v44 = *(v43 - 3);
        v50 = *(v43 - 3);
        v45 = memcmp(v54, v43, v44);
        if ( v45 == 0 )
          v45 = v60 - v50;
        if ( v45 < 0 )
        {
          v46 = v57;
          if ( v57[3] != 0 )
          {
            sub_C0D1C0((int *)&v65, v42, v42, (const void **)&pair_str.first);
            v57 = v65;
            goto LABEL_79;
          }
          goto LABEL_104;
        }
        goto LABEL_94;
      }
      if ( (int *)dword_20DE78C != v57 )
      {
        v34 = sub_1904940(v57);
        v35 = *(uint32_t **)(v34 + 16);
        v36 = v60;
        if ( *(v35 - 3) <= v60 )
          v36 = *(v35 - 3);
        v49 = *(v35 - 3);
        v37 = memcmp(v35, v54, v36);
        if ( v37 == 0 )
          v37 = v49 - v60;
        if ( v37 >= 0 )
        {
LABEL_94:
          sub_C0D2D0((int)(uintptr_t)v64, (const void **)&pair_str.first);
          v57 = v64[0];
          goto LABEL_79;
        }
        if ( *(uint32_t *)(v34 + 12) == 0 )
        {
          sub_C0D1C0((int *)&v65, 0, v34, (const void **)&pair_str.first);
          goto LABEL_105;
        }
      }
      sub_C0D1C0((int *)&v65, (int)(uintptr_t)v57, (int)(uintptr_t)v57, (const void **)&pair_str.first);
      v57 = v65;
LABEL_79:
      g4_std::string::Destroy(pair_str.second);
      g4_std::string::Destroy(&pair_str.first);
      g4_std::string::Destroy(&v67);
      goto LABEL_45;
    }
    while ( 1 )
    {
LABEL_16:
      v11 = *(uint32_t *)(v9 + 4);
      _mm_mfence();
      if ( v11 == 2 )
      {
        if ( *(uint16_t *)(v9 + 32) == 0xFFFF )
          goto LABEL_18;
        glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v9);
      }
      else
      {
        if ( v11 == 1 )
        {
          result = (unsigned int *)G4_VCALL<int>(v9, 4);
          goto LABEL_19;
        }
LABEL_18:
        result = (unsigned int *)__sync_val_compare_and_swap((volatile int32_t *)(v9 + 4), v11, v11 - 1);
        if ( (unsigned int *)v11 == result )
          goto LABEL_19;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0DCA0  (binary VA: 0xc0dca0) -> GSInGameMenu::GSInGameMenu()
// ----------------------------------------------------------------------------
void sub_C0DCA0(int a1)
{
  new (reinterpret_cast<void *>(a1)) GSInGameMenu();
}

// ----------------------------------------------------------------------------
// Function: sub_C0DE10  (binary VA: 0xc0de10)
// Original: sub_C0DE10
// ----------------------------------------------------------------------------
int sub_C0DE10()
{
  uint8_t *v0;
  uint32_t *v1;
  int v2;
  unsigned int *v3;
  int v4;
  unsigned int **v5;
  unsigned int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  size_t v12;
  size_t v13;
  size_t v14;
  int v15;
  int v16;
  size_t v17;
  int v18;
  size_t v19;
  int v20;
  int *v21;
  int v22;
  int v23;
  int32_t v24;
  size_t v25;
  size_t v26;
  int v27;
  int v28;
  int v29;
  void *v30;
  int v31;
  int v32;
  int32_t v33;
  unsigned int v34;
  unsigned int v35;
  int v36;
  unsigned int *i;
  unsigned int *v38;
  void *v39;
  int v40;
  int result;
  size_t v42;
  int v43;
  int v44;
  void *v45;
  int v46;
  char v47;
  uint32_t *v48;
  int v49;
  unsigned int **v50;
  size_t v51;
  char *v52;
  uint32_t *v53;
  const void *v54;
  int *v55;
  unsigned int *v56;
  char alloc_tmp;
  char *str_tmp;
  int v58;
  volatile int32_t *v59;
  struct alignas(4) RbTreeBuf {
    int v60;
    int v61;
    int v62;
    int *v63;
    int *v64;
    int v65;
  } rb;

  v0 = (uint8_t *)sub_B97E20();
  v48 = (uint32_t *)(v0);
  v46 = 0;
  v47 = 0;
  if ( v0 != nullptr )
  {
    v46 = 1;
    v47 = v0[240] & 1;
    if ( v47 != 1 )
    {
      G4_VCALL<void>(v0, 156, 1, 1);
      v46 = 0;
    }
  }
  v1 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(dword_20DDDC0 + 832) + 8) + 456);
  v53 = v1;
  if ( v1 != nullptr )
  {
    v50 = (unsigned int **)(v1 + 3);
    v2 = v1[4];
    if ( v2 != 0 )
    {
      v3 = (unsigned int *)v1[3];
      v4 = 0;
      while ( 1 )
      {
        v5 = (unsigned int **)&v3[v4];
        if ( *v5 != nullptr && v5 != (unsigned int **)*v5 )
          break;
        if ( ++v4 == v2 )
          goto LABEL_70;
      }
      v56 = *v5;
    }
    else
    {
      v3 = (unsigned int *)v1[3];
LABEL_70:
      v56 = v3;
    }
LABEL_10:
    if ( v3 != v56 )
    {
      while ( 1 )
      {
        v6 = *((uint16_t *)v56 + 13);
        glf::Mutex::Lock((glf::Mutex::Self *)(v53 + 39));
        v7 = v53[5];
        v8 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
        if ( v6 < (v53[6] - v7) >> 2 )
        {
          v9 = *(uint32_t *)(v7 + 4 * v6);
          v8 = (int *)(v9 + 16);
          if ( v9 == 0 )
            v8 = (int *)&glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,2>::Invalid;
        }
        v10 = *v8;
        if ( *v8 != 0 )
          __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
        glf::Mutex::Unlock((glf::Mutex::Self *)(v53 + 39));
        if ( v10 != 0 )
          break;
LABEL_55:
        v3 = *v50;
        v34 = (unsigned int)(uintptr_t)(v50[1]);
        v35 = *v56;
        v56 = (unsigned int *)*v56;
        if ( v56 < *v50 || v35 > (unsigned int)(uintptr_t)(&v3[v34 - 1]) )
          goto LABEL_10;
        v36 = (int)(v35 - (uint32_t)(uintptr_t)(v3)) >> 2;
        for ( i = &v3[v36 + 1]; ; ++i )
        {
          if ( v34 <= ++v36 )
            goto LABEL_70;
          v38 = (unsigned int *)*i;
          if ( *i != 0 && i != v38 )
            break;
        }
        v56 = (unsigned int *)*i;
        if ( v3 == v38 )
          goto LABEL_62;
      }
      v52 = *(char **)(v10 + 12);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&str_tmp), v52, (int)(uintptr_t)(&alloc_tmp));
      v11 = dword_20DE788;
      v55 = (int *)(&dword_20DE784);
      if ( dword_20DE788 != 0 )
      {
        v49 = v10;
        v54 = (const void *)str_tmp;
        v12 = *(uint32_t *)((uintptr_t)str_tmp - 12);
        v51 = v12;
        do
        {
          while ( 1 )
          {
            v13 = v12;
            v14 = *(uint32_t *)(*(uint32_t *)(v11 + 16) - 12);
            v42 = v12;
            if ( v14 <= v12 )
              v13 = *(uint32_t *)(*(uint32_t *)(v11 + 16) - 12);
            v15 = memcmp(*(const void **)(v11 + 16), v54, v13);
            v12 = v42;
            v16 = v14 - v42;
            if ( v15 == 0 )
              v15 = v16;
            if ( v15 < 0 )
              break;
            v55 = (int *)v11;
            v11 = *(uint32_t *)(v11 + 8);
            if ( v11 == 0 )
              goto LABEL_26;
          }
          v11 = *(uint32_t *)(v11 + 12);
        }
        while ( v11 != 0 );
LABEL_26:
        v10 = v49;
        if ( v55 != (int *)(uintptr_t)(&dword_20DE784) )
        {
          v17 = v51;
          v18 = v55[4];
          v19 = *(uint32_t *)(v18 - 12);
          if ( v19 <= v51 )
            v17 = *(uint32_t *)(v18 - 12);
          v20 = memcmp(v54, (const void *)v55[4], v17);
          v21 = (int *)(&dword_20DE784);
          if ( v20 == 0 )
            v20 = v51 - v19;
          if ( v20 >= 0 )
            v21 = v55;
          v55 = v21;
        }
      }
      g4_std::string::Destroy(&str_tmp);
      if ( v55 == (int *)(uintptr_t)(&dword_20DE784) )
        goto LABEL_52;
      v58 = v10;
      v22 = v55[5];
      __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
      glitch::video::CTextureManager::reloadTexture(v53, &v58, v22);
      v23 = v58;
      if ( v58 == 0 )
      {
LABEL_39:
        if ( v52 == nullptr )
          goto LABEL_80;
        goto LABEL_40;
      }
      while ( 1 )
      {
        v24 = *(uint32_t *)(v23 + 4);
        _mm_mfence();
        if ( v24 == 2 )
        {
          if ( *(uint16_t *)(v23 + 32) == 0xFFFF )
            goto LABEL_38;
          glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v23);
        }
        else
        {
          if ( v24 == 1 )
          {
            G4_VCALL<void>(v23, 4);
            if ( v52 == nullptr )
LABEL_80:
              sub_18FFFD0("basic_string::_S_construct null not valid");
LABEL_40:
            v25 = strlen(v52);
            if ( v52 == &v52[v25] )
            {
              v30 = &unk_20D3E78;
            }
            else
            {
              v26 = v25;
              if ( v25 > 0x3FFFFFFC )
                sub_1900180("basic_string::_S_create");
              if ( v25 + 29 > 0x1000 && v25 != 0 )
              {
                v27 = ((uint16_t)v25 + 29) & 0xFFF;
                v28 = 1073741820;
                if ( v25 + 4096 - v27 <= 0x3FFFFFFC )
                  v28 = v25 + 4096 - v27;
                v44 = v28;
                v29 = sub_4EBDC0(v28 + 13);
                *(uint32_t *)(v29 + 4) = v44;
                *(uint32_t *)(v29 + 8) = 0;
                v30 = (void *)(v29 + 12);
LABEL_47:
                v43 = v29;
                v45 = v30;
                memcpy(v30, v52, v26);
                v30 = v45;
                v29 = v43;
              }
              else
              {
                v29 = sub_4EBDC0(v25 + 13);
                *(uint32_t *)(v29 + 4) = v26;
                *(uint32_t *)(v29 + 8) = 0;
                v30 = (void *)(v29 + 12);
                if ( v26 != 1 )
                  goto LABEL_47;
                *(uint8_t *)(v29 + 12) = *v52;
              }
              if ( (void *)v29 != &unk_20D3E6C )
              {
                *(uint32_t *)(v29 + 8) = 0;
                *(uint32_t *)v29 = v26;
                *((uint8_t *)v30 + v26) = 0;
              }
            }
            v59 = (volatile int32_t *)v30;
            v31 = sub_854940(&v59);
            v32 = (int)(uintptr_t)(v59 - 3);
            if ( v59 - 3 != (volatile int32_t *)&unk_20D3E6C && __sync_fetch_and_add(v59 - 1, 0xFFFFFFFF) <= 0 )
              gll_operator_delete_arr(v32);
            glitch::video::ITexture::setMinFilter(v10, 5);
            glitch::video::ITexture::setMagFilter(v10, 1);
            sub_8546D0((glitch::video::ITexture::Self *)v10, v31);
            while ( 1 )
            {
LABEL_52:
              v33 = *(uint32_t *)(v10 + 4);
              _mm_mfence();
              if ( v33 == 2 )
              {
                if ( *(uint16_t *)(v10 + 32) != 0xFFFF )
                {
                  glitch::video::ITexture::removeFromTextureManager((glitch::video::ITexture::Self *)v10);
                  continue;
                }
              }
              else if ( v33 == 1 )
              {
                G4_VCALL<void>(v10, 4);
                goto LABEL_55;
              }
              if ( v33 == __sync_val_compare_and_swap((volatile int32_t *)(v10 + 4), v33, v33 - 1) )
                goto LABEL_55;
            }
          }
LABEL_38:
          if ( v24 == __sync_val_compare_and_swap((volatile int32_t *)(v23 + 4), v24, v24 - 1) )
            goto LABEL_39;
        }
      }
    }
LABEL_62:
    v39 = nullptr;
    v40 = 0;
    rb.v61 = 0;
    rb.v62 = 0;
    rb.v65 = 0;
    rb.v63 = &rb.v61;
    rb.v64 = &rb.v61;
    if ( dword_20DE788 != 0 )
    {
      rb.v62 = dword_20DE788;
      rb.v63 = (int *)dword_20DE78C;
      rb.v64 = (int *)dword_20DE790;
      *(uint32_t *)(dword_20DE788 + 4) = (uint32_t)(uintptr_t)(&rb.v61);
      dword_20DE788 = 0;
      dword_20DE78C = (int)(uintptr_t)(&dword_20DE784);
      dword_20DE790 = (int)(uintptr_t)(&dword_20DE784);
      v40 = rb.v65;
      v39 = (void *)rb.v62;
    }
    rb.v65 = dword_20DE794;
    dword_20DE794 = v40;
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
      (int)(uintptr_t)(&rb),
      v39);
  }
  result = (int)(uintptr_t)(v48);
  if ( v48 != nullptr )
  {
    result = v48[60] & 1;
    if ( v47 != (uint8_t)result )
      return G4_VCALL<int>(v48, 156, 1, v46);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C0E430  (binary VA: 0xc0e430)
// Original: sub_C0E430
// ----------------------------------------------------------------------------
int sub_C0E430(long double a1)
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_c0e430)();
}

// ----------------------------------------------------------------------------
// Function: sub_C0ECC0  (binary VA: 0xc0ecc0)
// Original: sub_C0ECC0
// ----------------------------------------------------------------------------
char * sub_C0ECC0(int a1, long double a2, int a3)
{
  (void)a1;
  (void)a2;
  return reinterpret_cast<char *(*)(int32_t)>(&g4r_c0ecc0)(a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C0F250  (binary VA: 0xc0f250) -> GSInGameMenu::GetRtti
// ----------------------------------------------------------------------------
int * sub_C0F250()
{
  return (int *)(&dword_20DE798);
}

// ----------------------------------------------------------------------------
// Function: nullsub_521  (binary VA: 0xc0f278)
// Original: nullsub_521
// ----------------------------------------------------------------------------
extern "C" char *g4_sub_C0ECC0_vslot(int a3)
{
  return sub_C0ECC0(0, 0.0L, a3);
}

void nullsub_521()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: g4_std::map_string_string_7c7b5d::Destroy  (binary VA: 0xc0f280)
// Original: std::map<std::string,std::string>::~map
// ----------------------------------------------------------------------------
void g4_std::map_string_string_7c7b5d::Destroy(void **self)
{
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(self),
    *(self + 2));
}


// ----------------------------------------------------------------------------
// Function: sub_C0F2B0  (binary VA: 0xc0f2b0)
// Original: sub_C0F2B0
// ----------------------------------------------------------------------------
int sub_C0F2B0()
{
  int v1;

  sub_1900D70(&unk_20DE7A4);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE7A4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7A8), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7A8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7AC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7AC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE7B0), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE7B0, &unk_20D1280);
  dword_20DE7B4 = 1056964608;
  dword_20DE7B8 = 1056964608;
  dword_20DE7BC = 1056964608;
  dword_20DE79C = (int)(uintptr_t)(&dword_20D1870);
  dword_20DE798 = 1920234601;
  dword_20DE7A0 = (int)(uintptr_t)("GSInGameMenu");
  __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &dword_20DE798, &unk_20D1280);
  dword_20DE78C = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE790 = (int)(uintptr_t)(&dword_20DE784);
  dword_20DE784 = 0;
  dword_20DE788 = 0;
  dword_20DE794 = 0;
  return __cxa_atexit((void (*)(void *))g4_std::map_string_string_7c7b5d::Destroy, &dword_20DE784 - 1, &unk_20D1280);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B468, _ZTV12GSInGameMenu, 8); // [ZTV] 0x206b468
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
