#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/CoreStates/DebugAndTraceManagers.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/Online/DataManagerReflection.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Online/SystemSingletons.h"
#include <cstdarg>
#include "VoxLegacyDecls.h"
#include "Game/Audio/SoundManager.h"

#include <cstring>
#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t probe;
};

static void DestroySoundManagerAtExit(void *p)
{
    static_cast<SoundManager *>(p)->~SoundManager();
}

} // namespace

void SoundManager::VerifyLayout()
{
    static_assert(sizeof(G4VoxSoundPackXMLRaw) == 4, "G4VoxSoundPackXMLRaw size mismatch");
    static_assert(sizeof(G4VoxReverbHQRaw) == 16, "G4VoxReverbHQRaw size mismatch");
    static_assert(sizeof(G4SoundManagerSub54Raw) == 44, "G4SoundManagerSub54Raw size mismatch");
    static_assert(sizeof(SoundManager) == 0xa0, "SoundManager size mismatch");
    static_assert(alignof(SoundManager) == 4, "SoundManager align mismatch");
    static_assert(offsetof(TailProbe<SoundManager>, probe) == 0x9d, "SoundManager dsize mismatch (must be 0x9d)");
    static_assert(offsetof(SoundManager, m_field08) == 0x08, "SoundManager::m_field08");
    static_assert(offsetof(SoundManager, m_soundPackXml) == 0x0c, "SoundManager::m_soundPackXml");
    static_assert(offsetof(SoundManager, m_soundPacks) == 0x10, "SoundManager::m_soundPacks");
    static_assert(offsetof(SoundManager, m_reverbs) == 0x28, "SoundManager::m_reverbs");
    static_assert(offsetof(SoundManager, m_isInitialized) == 0x48, "SoundManager::m_isInitialized");
    static_assert(offsetof(SoundManager, m_field4C) == 0x4c, "SoundManager::m_field4C");
    static_assert(offsetof(SoundManager, m_field50) == 0x50, "SoundManager::m_field50");
    static_assert(offsetof(SoundManager, m_sub54) == 0x54, "SoundManager::m_sub54");
    static_assert(offsetof(SoundManager, m_emitters) == 0x80, "SoundManager::m_emitters");
    static_assert(offsetof(SoundManager, m_field8C) == 0x8c, "SoundManager::m_field8C");
    static_assert(offsetof(SoundManager, m_str90) == 0x90, "SoundManager::m_str90");
    static_assert(offsetof(SoundManager, m_flag94) == 0x94, "SoundManager::m_flag94");
    static_assert(offsetof(SoundManager, m_flag95) == 0x95, "SoundManager::m_flag95");
    static_assert(offsetof(SoundManager, m_flag96) == 0x96, "SoundManager::m_flag96");
    static_assert(offsetof(SoundManager, m_masterVolume) == 0x98, "SoundManager::m_masterVolume");
    static_assert(offsetof(SoundManager, m_flag9C) == 0x9c, "SoundManager::m_flag9C");
}

// Binary VA: 0xa9ed00
SoundManager::SoundManager()
    : glf::Singleton<SoundManager>()
    , m_field08(0)
    , m_soundPackXml{0}
    , m_soundPacks{0, 0, nullptr, &m_soundPacks.m_headerColor, &m_soundPacks.m_headerColor, 0}
    , m_isInitialized(false)
    , m_field4C(0)
    , m_field50(1)
    , m_emitters{nullptr, nullptr, nullptr}
    , m_field8C(0)
    , m_str90{reinterpret_cast<char *>(&dword_213B814)}
    , m_flag94(false)
    , m_flag95(true)
    , m_flag96(false)
    , m_masterVolume(1.0f)
    , m_flag9C(false)
{
    vox::VoxSoundPackXML::Construct(reinterpret_cast<vox::VoxSoundPackXML::Self *>(&m_soundPackXml));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[0]));
    vox::ReverbHQ::Construct(reinterpret_cast<vox::ReverbHQ::Self *>(&m_reverbs[1]));
    sub_5E4550(reinterpret_cast<int *>(&m_sub54));

    uint32_t emitterCount = dword_20D9780;
    m_field8C = emitterCount;

    uint32_t tmpEmitter[14];
    *reinterpret_cast<void **>(tmpEmitter) = &off_208D8A8;
    tmpEmitter[1] = 0xffffffffu;
    tmpEmitter[2] = 0xffffffffu;
    std::memset(&tmpEmitter[3], 0, 29);
    if (emitterCount != 0)
        sub_A9E890(nullptr, emitterCount, reinterpret_cast<vox::EmitterHandle::Self *>(tmpEmitter));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(tmpEmitter));
}

// Binary VA: 0xada1e0 (D1) / 0xadab10 (D0)
SoundManager::~SoundManager()
{
    g4_std::string::Destroy(&m_str90);

    char *end = static_cast<char *>(m_emitters.m_finish);
    char *cur = static_cast<char *>(m_emitters.m_start);
    if (end != cur)
    {
        do
        {
            char *elem = cur;
            cur += 44;
            vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(elem));
        }
        while (end != cur);
        cur = static_cast<char *>(m_emitters.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);

    sub_5BB690(reinterpret_cast<void ****>(&m_sub54));

    for (int i = 1; i >= 0; --i)
        G4_VCALL<void>(&m_reverbs[i], 0);

    g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(
        &m_soundPacks,
        m_soundPacks.m_parent);

    vox::VoxSoundPackXML::Destroy(reinterpret_cast<vox::VoxSoundPackXML::Self *>(&m_soundPackXml));
}

SoundManager *SoundManager::GetInstance()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        new (&dword_20D4AC0) SoundManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(&DestroySoundManagerAtExit, &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<SoundManager *>(&dword_20D4AC0) : nullptr;
}


// ============================================================================
// Moved verbatim from TU19_VFXAndXmlDataSchemas.cpp (Stage 1 Wave 2C-1 Move)
// ============================================================================
extern "C" void g4r_ab10a0(void);
extern "C" void g4r_ab11c0(void);
extern "C" void g4r_ab1730(void);
extern "C" void g4r_ab46b0(void);
extern "C" void g4r_ab4a50(void);
extern "C" void g4r_ac3c50(void);
extern "C" void g4r_ac4910(void);
extern "C" void g4r_ada580(void);
extern "C" void g4r_ada6c0(void);
extern "C" void g4r_ada7f0(void);
void sub_A9EEB0(vox::EmitterHandle::Self *a1, char *s, int a3);
int sub_AB0960(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB09B0(int a1, vox::EmitterHandle::Self *a2, float a3, float a4);
int sub_AB0A00(int a1, vox::EmitterHandle::Self *a2, char a3);
int sub_AB0A50(int a1, vox::EmitterHandle::Self *a2, float *a3);
int sub_AB0AB0(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB0B00(int a1, vox::EmitterHandle::Self *a2, float a3);
int sub_AB0B50(int a1, vox::EmitterHandle::Self *a2, float a3);
float * sub_AB0BA0(float *a1, int a2, vox::EmitterHandle::Self *a3);
long double sub_AB0C50(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0C90(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0CD0(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0D10(int a1, vox::EmitterHandle::Self *a2);
long double sub_AB0D50(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0DA0(int a1, vox::EmitterHandle::Self *a2);
int sub_AB0DE0(int a1, vox::EmitterHandle::Self *a2, char *a3);
bool sub_AB0E80(int a1, vox::EmitterHandle::Self *a2);
bool sub_AB0F00(int a1, vox::EmitterHandle::Self *a2);
vox::EmitterHandle::Self * sub_AB1730(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
int sub_AB1ED0(int a1, vox::EmitterHandle::Self *a2, float *a3);
int sub_AB1FF0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4);
void sub_AB2470(int a1, vox::EmitterHandle::Self *a2);
vox::EmitterHandle::Self * sub_AB2AC0(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
vox::EmitterHandle::Self * sub_AB2D70(vox::EmitterHandle::Self *a1, int a2, int a3, int a4);
vox::EmitterHandle::Self * sub_AB2E90(vox::EmitterHandle::Self *a1, int a2, int a3, int *a4);
int sub_AB2FA0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4);
void sub_AB46B0(int a1, vox::EmitterHandle::Self *a2, int a3, char a4);
long double sub_AB48A0(int a1, vox::EmitterHandle::Self *a2);
void sub_AB4920(int a2, vox::EmitterHandle::Self *a3, int a4, int a5);
void sub_AB4ED0(int a1, vox::EmitterHandle::Self *a2, char *s);
vox::EmitterHandle::Self * sub_AB54D0(vox::EmitterHandle::Self *a1, int a2);
vox::EmitterHandle::Self * sub_AC4FE0(vox::EmitterHandle::Self *a1, const void *a2_raw, glf::Self *a3, int a4);
vox::EmitterHandle::Self * sub_AC50D0(vox::EmitterHandle::Self *a1, int a2, glf::Self *a3, int *a4, int a5);
vox::EmitterHandle::Self * sub_A96C20(int a1, int a2, vox::EmitterHandle::Self *a3);
extern "C" void g4r_a98250(void); void sub_A98250(int a1, vox::EmitterHandle::Self *a2, long double a3, float a4);

// ----------------------------------------------------------------------------
// Function: sub_A9E890  (binary VA: 0xa9e890)
// Original: sub_A9E890
// ----------------------------------------------------------------------------
void sub_A9E890(vox::EmitterHandle::Self *a1, unsigned int a2, vox::EmitterHandle::Self *a3)
{
  vox::EmitterHandle::Self *v3;
  size_t v4;
  unsigned int v5;
  bool v6;
  unsigned int v7;
  size_t v8;
  int v9;
  unsigned int v10;
  vox::EmitterHandle::Self *v11;
  size_t v12;
  vox::EmitterHandle::Self *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  vox::EmitterHandle::Self *v18;
  vox::EmitterHandle::Self *v19;
  vox::EmitterHandle::Self *v20;
  bool v21;
  unsigned int v22;
  int v23;
  int v24;
  unsigned int v25;
  int v26;
  vox::EmitterHandle::Self *v27;
  int v28;
  size_t v29;
  char *v30;
  vox::EmitterHandle::Self *v31;
  char *v32;
  char v33;
  vox::EmitterHandle::Self *v34;
  union { int v35; vox::EmitterHandle::Self *v36; };
  union { unsigned int v37; unsigned int v38; size_t v39; int v40; };
  union {
    vox::EmitterHandle::Self *v41;
    unsigned int v42;
    vox::EmitterHandle::Self *v43;
    vox::EmitterHandle::Self *v44;
  };
  union { size_t v45; vox::EmitterHandle::Self *v46; vox::EmitterHandle::Self *v47; };
  union { size_t v48; size_t v49; size_t v50; };
  alignas(4) uint8_t v51[32];
  int v52;
  int v53;
  char v54;

  v3 = a1;
  v4 = (size_t)a1;
  v37 = a2;
  if ( a2 == 0 )
    return;
  if ( a2 > -1171354717 * ((dword_20D4B48 - dword_20D4B44) >> 2) )
  {
    v5 = -1171354717 * ((dword_20D4B44 - dword_20D4B40) >> 2);
    if ( a2 > 97612893 - v5 )
      sub_1900180("vector::_M_fill_insert");
    if ( v5 >= a2 )
      a2 = -1171354717 * ((dword_20D4B44 - dword_20D4B40) >> 2);
    v6 = __CFADD__(a2, v5);
    v7 = a2 - 1171354717 * ((dword_20D4B44 - dword_20D4B40) >> 2);
    if ( v6 || v7 > 0x5D1745D )
    {
      v48 = 0xFFFFFFFC;
      v8 = 0xFFFFFFFC;
      v9 = -1171354717 * (((int)(uintptr_t)(v3) - dword_20D4B40) >> 2);
    }
    else
    {
      v9 = -1171354717 * (((int)(uintptr_t)(v3) - dword_20D4B40) >> 2);
      if ( v7 == 0 )
      {
        v48 = 0;
        v41 = nullptr;
LABEL_10:
        v45 = v4;
        v10 = v37;
        v11 = (vox::EmitterHandle::Self *)((char *)v41 + 44 * v9);
        do
        {
          if ( v11 != nullptr )
          {
            vox::EmitterHandle::Construct(v11, a3);
            *((uint32_t *)v11 + 8) = *((uint32_t *)a3 + 8);
            *((uint32_t *)v11 + 9) = *((uint32_t *)a3 + 9);
            *((uint8_t *)v11 + 40) = *((uint8_t *)a3 + 40);
          }
          v11 = (vox::EmitterHandle::Self *)((char *)v11 + 44);
          --v10;
        }
        while ( v10 != 0 );
        v12 = v45;
        v13 = v41;
        if ( v3 != (vox::EmitterHandle::Self *)dword_20D4B40 )
        {
          v14 = dword_20D4B40;
          do
          {
            if ( v13 != nullptr )
            {
              vox::EmitterHandle::Construct(v13, (const vox::EmitterHandle::Self *)v14);
              *((uint32_t *)v13 + 8) = *(uint32_t *)(v14 + 32);
              *((uint32_t *)v13 + 9) = *(uint32_t *)(v14 + 36);
              *((uint8_t *)v13 + 40) = *(uint8_t *)(v14 + 40);
            }
            v14 += 44;
            v13 = (vox::EmitterHandle::Self *)((char *)v13 + 44);
          }
          while ( v3 != (vox::EmitterHandle::Self *)v14 );
          v12 = v45;
        }
        v15 = (int)(uintptr_t)(v13) + 44 * v37;
        v16 = dword_20D4B44;
        if ( v3 != (vox::EmitterHandle::Self *)dword_20D4B44 )
        {
          v17 = dword_20D4B44;
          do
          {
            if ( v15 != 0 )
            {
              vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v15, (const vox::EmitterHandle::Self *)v12);
              *(uint32_t *)(v15 + 32) = *(uint32_t *)(v12 + 32);
              *(uint32_t *)(v15 + 36) = *(uint32_t *)(v12 + 36);
              *(uint8_t *)(v15 + 40) = *(uint8_t *)(v12 + 40);
            }
            v12 += 44;
            v15 += 44;
          }
          while ( v17 != v12 );
          v16 = dword_20D4B44;
        }
        v18 = (vox::EmitterHandle::Self *)dword_20D4B40;
        if ( v16 != dword_20D4B40 )
        {
          v19 = (vox::EmitterHandle::Self *)v16;
          do
          {
            v34 = v18;
            v18 = (vox::EmitterHandle::Self *)((char *)v18 + 44);
            vox::EmitterHandle::Destroy(v34);
          }
          while ( v19 != v18 );
          v18 = (vox::EmitterHandle::Self *)dword_20D4B40;
        }
        if ( v18 != nullptr )
          opDelete(v18);
        dword_20D4B44 = v15;
        dword_20D4B40 = (int)(uintptr_t)(v41);
        dword_20D4B48 = (int)(uintptr_t)(v41) + v48;
        return;
      }
      v8 = 44 * v7;
      v48 = v8;
    }
    v35 = v9;
    v41 = (vox::EmitterHandle::Self *)opNew(v8);
    v9 = v35;
    goto LABEL_10;
  }
  vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v51, a3);
  v52 = *((uint32_t *)a3 + 8);
  v53 = *((uint32_t *)a3 + 9);
  v20 = (vox::EmitterHandle::Self *)dword_20D4B44;
  v54 = *((uint8_t *)a3 + 40);
  v42 = -1171354717 * ((dword_20D4B44 - (int)(uintptr_t)(v3)) >> 2);
  if ( v37 < v42 )
  {
    v50 = 44 * v37;
    v43 = (vox::EmitterHandle::Self *)(dword_20D4B44 - 44 * v37);
    sub_A96C20((int)(uintptr_t)(v43), dword_20D4B44, (vox::EmitterHandle::Self *)dword_20D4B44);
    dword_20D4B44 += 44 * v37;
    v40 = -1171354717 * ((((char *)v43 - (char *)v3)) >> 2);
    if ( v40 > 0 )
    {
      v47 = v3;
      v30 = (char *)v43 - 12;
      v31 = v43;
      v44 = v3;
      v32 = (char *)v20 - 12;
      do
      {
        v20 = (vox::EmitterHandle::Self *)((char *)v20 - 44);
        v36 = (vox::EmitterHandle::Self *)((char *)v31 - 44);
        vox::EmitterHandle::opAssign(v20, (vox::EmitterHandle::Self *)((char *)v31 - 44));
        v21 = v40-- == 1;
        *(uint32_t *)v32 = *(uint32_t *)v30;
        *((uint32_t *)v32 + 1) = *((uint32_t *)v30 + 1);
        v33 = v30[8];
        v30 -= 44;
        v32[8] = v33;
        v32 -= 44;
        v31 = v36;
      }
      while ( !v21 );
      v4 = (size_t)v47;
      v3 = v44;
    }
    if ( v3 != (vox::EmitterHandle::Self *)((char *)v3 + v50) )
    {
      do
      {
        vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)v4, (const vox::EmitterHandle::Self *)v51);
        *(uint32_t *)(v4 + 32) = v52;
        *(uint32_t *)(v4 + 36) = v53;
        *(uint8_t *)(v4 + 40) = v54;
        v4 += 44;
      }
      while ( (vox::EmitterHandle::Self *)((char *)v3 + v50) != (vox::EmitterHandle::Self *)v4 );
    }
  }
  else
  {
    v22 = v37 - v42;
    v21 = v37 == v42;
    v23 = dword_20D4B44;
    v38 = v37 - v42;
    if ( !v21 )
    {
      v49 = (size_t)v3;
      v46 = v3;
      v24 = dword_20D4B44;
      v25 = v22;
      do
      {
        if ( v24 != 0 )
        {
          vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v24, (const vox::EmitterHandle::Self *)v51);
          *(uint32_t *)(v24 + 32) = v52;
          *(uint32_t *)(v24 + 36) = v53;
          *(uint8_t *)(v24 + 40) = v54;
        }
        v24 += 44;
        --v25;
      }
      while ( v25 != 0 );
      v4 = v49;
      v3 = v46;
      v23 = dword_20D4B44;
    }
    v26 = 44 * v38 + v23;
    dword_20D4B44 = v26;
    if ( v3 == v20 )
    {
      dword_20D4B44 = 44 * v42 + v26;
    }
    else
    {
      v39 = v4;
      v27 = v3;
      v28 = v26;
      do
      {
        if ( v28 != 0 )
        {
          vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v28, v27);
          *(uint32_t *)(v28 + 32) = *((uint32_t *)v27 + 8);
          *(uint32_t *)(v28 + 36) = *((uint32_t *)v27 + 9);
          *(uint8_t *)(v28 + 40) = *((uint8_t *)v27 + 40);
        }
        v27 = (vox::EmitterHandle::Self *)((char *)v27 + 44);
        v28 += 44;
      }
      while ( v20 != v27 );
      v29 = v39;
      dword_20D4B44 += 44 * v42;
      do
      {
        vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)v29, (const vox::EmitterHandle::Self *)v51);
        *(uint32_t *)(v29 + 32) = v52;
        *(uint32_t *)(v29 + 36) = v53;
        *(uint8_t *)(v29 + 40) = v54;
        v29 += 44;
      }
      while ( v20 != (vox::EmitterHandle::Self *)v29 );
    }
  }
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v51);
}

// ----------------------------------------------------------------------------
// Function: sub_A9ED00  (binary VA: 0xa9ed00)
// Original: sub_A9ED00
// ----------------------------------------------------------------------------
void sub_A9ED00()
{
  new (reinterpret_cast<SoundManager *>(&dword_20D4AC0)) SoundManager();
}

// ----------------------------------------------------------------------------
// Function: sub_A9EEB0  (binary VA: 0xa9eeb0)
// Original: sub_A9EEB0
// ----------------------------------------------------------------------------
void sub_A9EEB0(vox::EmitterHandle::Self *a1, char *s, int a3)
{
  char *v3;
  int *v4;
  size_t v5;
  char *v6;
  unsigned int v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  union { int v13; uint32_t *v14; };
  alignas(16) uint8_t v15[44];

  v3 = s;
  if ( a3 == 4 )
  {
    if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
    {
      sub_A9ED00();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
      __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D4AC4 == 0 )
      v4 = (int *)(&dword_20D4AC0);
    v13 = v4[19];
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v15, a1);
    v5 = strlen(s);
    v6 = &s[v5];
    v7 = 0;
    if ( s != &s[v5] )
    {
      do
      {
        v8 = *v3++;
        v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v8;
      }
      while ( v3 != v6 );
    }
    v9 = *(uint32_t **)(v13 + 64);
    if ( v9 != nullptr )
    {
      v10 = (uint32_t *)(v13 + 60);
      do
      {
        while ( v7 <= v9[4] )
        {
          v10 = v9;
          v9 = (uint32_t *)v9[2];
          if ( v9 == nullptr )
            goto LABEL_12;
        }
        v9 = (uint32_t *)v9[3];
      }
      while ( v9 != nullptr );
LABEL_12:
      if ( v10 != (uint32_t *)(v13 + 60) && v7 >= v10[4] )
      {
        v11 = v10[5];
        v12 = *(uint32_t **)(v11 + 4);
        v14 = (uint32_t *)(v11 + 4);
        if ( v12 != (uint32_t *)(v11 + 4) )
        {
          while ( (uint8_t)vox::Handle::opEq((vox::Handle::Self *)(v12 + 2), (const vox::Handle::Self *)v15) == 0 )
          {
            v12 = (uint32_t *)*v12;
            if ( v14 == v12 )
              goto LABEL_20;
          }
          if ( v14 != v12 )
          {
            sub_1901940(v12);
            (*(void (**)(uint32_t *))v12[2])(v12 + 2);
            opDelete(v12);
          }
        }
      }
    }
LABEL_20:
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v15);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB0610  (binary VA: 0xab0610)
// Original: sub_AB0610
// ----------------------------------------------------------------------------
int sub_AB0610(int a1)
{
  int i;

  glf::Mutex::Lock((glf::Mutex::Self *)(a1 + 80));
  for ( i = *(uint32_t *)(a1 + 32); a1 + 24 != i; i = sub_19048E0(i) )
    printf("Res 0x%p : Path=%s\n", *(uint32_t *)(i + 16), *(uint32_t *)(*(uint32_t *)(i + 16) + 4));
  return glf::Mutex::Unlock((glf::Mutex::Self *)(a1 + 80));
}

// ----------------------------------------------------------------------------
// Function: sub_AB0690  (binary VA: 0xab0690)
// Original: sub_AB0690
// ----------------------------------------------------------------------------
int sub_AB0690()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_AB06A0  (binary VA: 0xab06a0)
// Original: sub_AB06A0
// ----------------------------------------------------------------------------
void sub_AB06A0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_AB06B0  (binary VA: 0xab06b0)
// Original: sub_AB06B0
// ----------------------------------------------------------------------------
void sub_AB06B0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_AB06C0  (binary VA: 0xab06c0)
// Original: sub_AB06C0
// ----------------------------------------------------------------------------
int sub_AB06C0(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int PriorityBankIdFromName;
  vox::VoxSoundPackXML::Self *v6;
  int v7;
  char v8_alloc;
  alignas(4) char *v8_str;
  struct alignas(4) {
    char *v9[2];
    int v10;
    uint32_t v11[7];
    char v12;
    char _pad[3];
    int v13;
  } bank_cfg;
  static_assert(sizeof(bank_cfg) == 48, "");

  result = dword_20D9110;
  v2 = 24 * *(uint32_t *)(dword_20D90F0 + 540 * dword_20BAD70 + 348);
  v7 = *(uint32_t *)(dword_20D9110 + v2 + 12);
  if ( v7 > 0 )
  {
    v3 = 0;
    v6 = (vox::VoxSoundPackXML::Self *)(a1 + 12);
    while ( 1 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8_str), *(char **)(*(uint32_t *)(result + v2 + 8) + 4 * v3), (int)(uintptr_t)(&v8_alloc));
      v4 = *(uint32_t *)(*(uint32_t *)(dword_20D9110 + v2 + 16) + 4 * v3);
      bank_cfg.v9[0] = nullptr;
      bank_cfg.v9[1] = (char *)-2147483647;
      bank_cfg.v10 = 4;
      bank_cfg.v11[5] = 4;
      bank_cfg.v11[6] = 0;
      bank_cfg.v12 = 0;
      bank_cfg.v13 = 0;
      memset(bank_cfg.v11, 255, 20);
      vox::VoxSoundPackXML::GetBankUid(v6, v8_str);
      vox::VoxSoundPackXML::GetBankInfo(v6, v8_str, (int)(uintptr_t)(bank_cfg.v9));
      if ( v4 < (int32_t)bank_cfg.v11[bank_cfg.v10] )
      {
        bank_cfg.v11[bank_cfg.v10] = v4;
        PriorityBankIdFromName = vox::VoxEngine::GetPriorityBankIdFromName(*(vox::VoxEngine::Self **)(a1 + 8), bank_cfg.v9[0]);
        vox::VoxEngine::ReconfigurePriorityBank(*(uint32_t *)(a1 + 8), PriorityBankIdFromName, bank_cfg.v9);
      }
      ++v3;
      g4_std::string::Destroy(&v8_str);
      if ( v7 == v3 )
        break;
      result = dword_20D9110;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0860  (binary VA: 0xab0860)
// Original: sub_AB0860
// ----------------------------------------------------------------------------
bool sub_AB0860(void *a1_raw, int a2, char *a3, float a4)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  bool result;

  result = false;
  if ( *(uint8_t *)(a1 + 72) != 0 && a2 != 0 )
  {
    switch ( a2 )
    {
      case 1:
        vox::VoxEngine::PlayGroup(*(vox::VoxEngine::Self **)(a1 + 8), a3, a4);
        break;
      case 2:
        vox::VoxEngine::StopGroup(*(vox::VoxEngine::Self **)(a1 + 8), a3, a4);
        break;
      case 4:
        vox::VoxEngine::PauseGroup(*(vox::VoxEngine::Self **)(a1 + 8), a3, a4);
        break;
      case 8:
        vox::VoxEngine::ResumeGroup(*(vox::VoxEngine::Self **)(a1 + 8), a3, a4);
        break;
      default:
        return false;
    }
    result = true;
    if ( *(uint8_t *)(a1 + 72) != 0 )
      return vox::VoxSoundPackXML::GetGroupUid((vox::VoxSoundPackXML::Self *)(a1 + 12), a3) != -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0960  (binary VA: 0xab0960)
// Original: sub_AB0960
// ----------------------------------------------------------------------------
int sub_AB0960(int a1, vox::EmitterHandle::Self *a2, float a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetPitch(*(vox::VoxEngine::Self **)(a1 + 8), a2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB09B0  (binary VA: 0xab09b0)
// Original: sub_AB09B0
// ----------------------------------------------------------------------------
int sub_AB09B0(int a1, vox::EmitterHandle::Self *a2, float a3, float a4)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetGain(*(vox::VoxEngine::Self **)(a1 + 8), a2, a3, a4);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0A00  (binary VA: 0xab0a00)
// Original: sub_AB0A00
// ----------------------------------------------------------------------------
int sub_AB0A00(int a1, vox::EmitterHandle::Self *a2, char a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetLoop(*(vox::VoxEngine::Self **)(a1 + 8), a2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0A50  (binary VA: 0xab0a50)
// Original: sub_AB0A50
// ----------------------------------------------------------------------------
int sub_AB0A50(int a1, vox::EmitterHandle::Self *a2, float *a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DEmitterVelocity(*(vox::VoxEngine::Self **)(a1 + 8), a2, *a3, a3[1], a3[2]);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0AB0  (binary VA: 0xab0ab0)
// Original: sub_AB0AB0
// ----------------------------------------------------------------------------
int sub_AB0AB0(int a1, vox::EmitterHandle::Self *a2, float a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetPlayCursor(*(vox::VoxEngine::Self **)(a1 + 8), a2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0B00  (binary VA: 0xab0b00)
// Original: sub_AB0B00
// ----------------------------------------------------------------------------
int sub_AB0B00(int a1, vox::EmitterHandle::Self *a2, float a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DEmitterParameterf(*(vox::VoxEngine::Self **)(a1 + 8), a2, 2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0B50  (binary VA: 0xab0b50)
// Original: sub_AB0B50
// ----------------------------------------------------------------------------
int sub_AB0B50(int a1, vox::EmitterHandle::Self *a2, float a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DEmitterParameterf(*(vox::VoxEngine::Self **)(a1 + 8), a2, 1, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0BA0  (binary VA: 0xab0ba0)
// Original: sub_AB0BA0
// ----------------------------------------------------------------------------
float * sub_AB0BA0(float *a1, int a2, vox::EmitterHandle::Self *a3)
{
  float *result;
  vox::VoxEngine::Self *v4;
  float v5;
  alignas(8) float v6;
  float v7[4];

  result = a1;
  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v7[0] = 0.0;
    v4 = *(vox::VoxEngine::Self **)(a2 + 8);
    v6 = 0.0;
    v5 = 0.0;
    vox::VoxEngine::Get3DEmitterPosition(v4, a3, &v5, &v6, v7);
    *a1 = v5;
    a1[1] = v6;
    a1[2] = v7[0];
    return a1;
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0C50  (binary VA: 0xab0c50)
// Original: sub_AB0C50
// ----------------------------------------------------------------------------
long double sub_AB0C50(int a1, vox::EmitterHandle::Self *a2)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    result = vox::VoxEngine::GetPitch(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0C90  (binary VA: 0xab0c90)
// Original: sub_AB0C90
// ----------------------------------------------------------------------------
long double sub_AB0C90(int a1, vox::EmitterHandle::Self *a2)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    result = vox::VoxEngine::GetGain(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0CD0  (binary VA: 0xab0cd0)
// Original: sub_AB0CD0
// ----------------------------------------------------------------------------
int sub_AB0CD0(int a1, vox::EmitterHandle::Self *a2)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return vox::VoxEngine::GetLoop(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0D10  (binary VA: 0xab0d10)
// Original: sub_AB0D10
// ----------------------------------------------------------------------------
long double sub_AB0D10(int a1, vox::EmitterHandle::Self *a2)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    result = vox::VoxEngine::GetPlayCursor(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0D50  (binary VA: 0xab0d50)
// Original: sub_AB0D50
// ----------------------------------------------------------------------------
long double sub_AB0D50(int a1, vox::EmitterHandle::Self *a2)
{
  long double result; // fst7
  vox::VoxEngine::Self *v3;
  float v4[4];

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v3 = *(vox::VoxEngine::Self **)(a1 + 8);
    v4[0] = 0.0;
    vox::VoxEngine::Get3DEmitterParameterf(v3, a2, 1, v4);
    return v4[0];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0DA0  (binary VA: 0xab0da0)
// Original: sub_AB0DA0
// ----------------------------------------------------------------------------
int sub_AB0DA0(int a1, vox::EmitterHandle::Self *a2)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return vox::VoxEngine::IsValid(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0DE0  (binary VA: 0xab0de0)
// Original: sub_AB0DE0
// ----------------------------------------------------------------------------
int sub_AB0DE0(int a1, vox::EmitterHandle::Self *a2, char *a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetInteractiveMusicState(*(vox::VoxEngine::Self **)(a1 + 8), a2, a3);
    return 1;
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AB0E80  (binary VA: 0xab0e80)
// Original: sub_AB0E80
// ----------------------------------------------------------------------------
bool sub_AB0E80(int a1, vox::EmitterHandle::Self *a2)
{
  bool result;
  char IsPlaying;

  result = false;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    IsPlaying = vox::VoxEngine::IsPlaying(*(vox::VoxEngine::Self **)(a1 + 8), a2);
    result = true;
    if ( IsPlaying == 0 )
      return vox::VoxEngine::GetStatus(*(vox::VoxEngine::Self **)(a1 + 8), a2) == 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0F00  (binary VA: 0xab0f00)
// Original: sub_AB0F00
// ----------------------------------------------------------------------------
bool sub_AB0F00(int a1, vox::EmitterHandle::Self *a2)
{
  bool result;

  result = false;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return vox::VoxEngine::GetStatus(*(vox::VoxEngine::Self **)(a1 + 8), a2) == 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0F40  (binary VA: 0xab0f40)
// Original: sub_AB0F40
// ----------------------------------------------------------------------------
int sub_AB0F40(int a1, float a2, char *a3, float a4)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetGroupVolume(*(vox::VoxEngine::Self **)(a1 + 8), a3, a2, a4);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0F90  (binary VA: 0xab0f90)
// Original: sub_AB0F90
// ----------------------------------------------------------------------------
int sub_AB0F90(int a1, float a2)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetMasterGain(*(vox::VoxEngine::Self **)(a1 + 8), a2);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB0FD0  (binary VA: 0xab0fd0)
// Original: sub_AB0FD0
// ----------------------------------------------------------------------------
long double sub_AB0FD0(int a1, char *a2)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    result = vox::VoxEngine::GetGroupVolume(*(vox::VoxEngine::Self **)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1010  (binary VA: 0xab1010)
// Original: sub_AB1010
// ----------------------------------------------------------------------------
long double sub_AB1010(int a1)
{
  long double result; // fst7

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    result = vox::VoxEngine::GetMasterGain(*(vox::VoxEngine::Self **)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1040  (binary VA: 0xab1040)
// Original: sub_AB1040
// ----------------------------------------------------------------------------
int sub_AB1040(int a1, char a2)
{
  *(uint8_t *)(a1 + 150) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1060  (binary VA: 0xab1060)
// Original: sub_AB1060
// ----------------------------------------------------------------------------
int sub_AB1060(int a1, float a2)
{
  int result;
  float v3; // xmm1_4

  result = a1;
  if ( *(uint8_t *)(a1 + 150) != 0 )
  {
    v3 = *(float *)(a1 + 152);
    if ( v3 > a2 || v3 < 0.0 )
      *(float *)(a1 + 152) = a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB10A0  (binary VA: 0xab10a0)
// Original: sub_AB10A0
// ----------------------------------------------------------------------------
int sub_AB10A0(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ab10a0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AB1180  (binary VA: 0xab1180)
// Original: sub_AB1180
// ----------------------------------------------------------------------------
int sub_AB1180(int a1, float a2, char *a3)
{
  int result;

  result = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return ((vox::VoxEngine::SetGroupPitch(*(vox::VoxEngine::Self **)(a1 + 8), a3, a2)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB11C0  (binary VA: 0xab11c0)
// Original: sub_AB11C0
// ----------------------------------------------------------------------------
int sub_AB11C0(int a1, char *a2, float a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ab11c0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, COERCE_UNSIGNED_INT(a3));
}

// ----------------------------------------------------------------------------
// Function: sub_AB1220  (binary VA: 0xab1220)
// Original: sub_AB1220
// ----------------------------------------------------------------------------
int sub_AB1220(int a1, int a2, vox::emitter::CreationSettings::Self *a3)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return vox::VoxSoundPackXML::GetEmitterInfo((vox::VoxSoundPackXML::Self *)(a1 + 12), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1260  (binary VA: 0xab1260)
// Original: sub_AB1260
// ----------------------------------------------------------------------------
int sub_AB1260(int a1, float *a2, float *a3, float *a4)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DListenerPosition(*(vox::VoxEngine::Self **)(a1 + 8), *a2, a2[1], a2[2]);
    result = 1;
    if ( *(uint8_t *)(a1 + 72) != 0 )
    {
      vox::VoxEngine::Set3DListenerOrientation(*(vox::VoxEngine::Self **)(a1 + 8), *a3, a3[1], a3[2], *a4, a4[1], a4[2]);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1340  (binary VA: 0xab1340)
// Original: sub_AB1340
// ----------------------------------------------------------------------------
int sub_AB1340(const void *a1_raw, float *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DListenerPosition(*(vox::VoxEngine::Self **)(a1 + 8), *a2, a2[1], a2[2]);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1390  (binary VA: 0xab1390)
// Original: sub_AB1390
// ----------------------------------------------------------------------------
int sub_AB1390(const void *a1_raw, float *a2, float *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::Set3DListenerOrientation(*(vox::VoxEngine::Self **)(a1 + 8), *a2, a2[1], a2[2], *a3, a3[1], a3[2]);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1400  (binary VA: 0xab1400)
// Original: sub_AB1400
// ----------------------------------------------------------------------------
int sub_AB1400(int a1, float *a2)
{
  int result;
  vox::VoxEngine::Self *v3;
  float v4;
  alignas(8) float v5;
  float v6[2];

  result = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v3 = *(vox::VoxEngine::Self **)(a1 + 8);
    v4 = 0.0;
    v5 = 0.0;
    v6[0] = 0.0;
    vox::VoxEngine::Get3DListenerPosition(v3, &v4, &v5, v6);
    *a2 = v4;
    a2[1] = v5;
    result = LODWORD(v6[0]);
    a2[2] = v6[0];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1490  (binary VA: 0xab1490)
// Original: sub_AB1490
// ----------------------------------------------------------------------------
int sub_AB1490(int a1, float *a2, float *a3)
{
  int result;
  vox::VoxEngine::Self *v4;
  alignas(8) float v5;
  float v6;
  alignas(16) float v7;
  float v8;
  alignas(8) float v9;
  float v10;

  result = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v4 = *(vox::VoxEngine::Self **)(a1 + 8);
    v5 = 0.0;
    v6 = 0.0;
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 0.0;
    vox::VoxEngine::Get3DListenerOrientation(v4, &v5, &v6, &v7, &v8, &v9, &v10);
    *a2 = v5;
    a2[1] = v6;
    a2[2] = v7;
    *a3 = v8;
    a3[1] = v9;
    result = LODWORD(v10);
    a3[2] = v10;
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AB15B0  (binary VA: 0xab15b0)
// Original: sub_AB15B0
// ----------------------------------------------------------------------------
int sub_AB15B0(const void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return ((vox::VoxEngine::UnregisterExternalDataGenerator(*(uint32_t *)(a1 + 8), a2)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB15F0  (binary VA: 0xab15f0)
// Original: sub_AB15F0
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * sub_AB15F0(int a1, uint8_t a2)
{
  vox::VoxEngine::Self *result;

  result = *(vox::VoxEngine::Self **)(a1 + 8);
  if ( result != nullptr )
    return (vox::VoxEngine::Set3DGeneralParameteri(result, 3, a2), (vox::VoxEngine::Self *)0);
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AB16A0  (binary VA: 0xab16a0)
// Original: sub_AB16A0
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * sub_AB16A0(int a1, char a2)
{
  vox::VoxEngine::Self *result;
  float v3;

  result = *(vox::VoxEngine::Self **)(a1 + 8);
  if ( result != nullptr )
  {
    v3 = 0.0;
    if ( a2 != 0 )
      v3 = 1.0;
    return (vox::VoxEngine::Set3DGeneralParameterf(result, 0, v3), (vox::VoxEngine::Self *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB16F0  (binary VA: 0xab16f0)
// Original: sub_AB16F0
// ----------------------------------------------------------------------------
vox::VoxEngine::Self * sub_AB16F0(int a1, int a2)
{
  vox::VoxEngine::Self *result;

  result = *(vox::VoxEngine::Self **)(a1 + 8);
  if ( result != nullptr )
    return (vox::VoxEngine::Set3DGeneralParameteri(result, 2, a2), (vox::VoxEngine::Self *)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1730  (binary VA: 0xab1730)
// Original: sub_AB1730
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AB1730(vox::EmitterHandle::Self *a1, int a2, int a3, int a4)
{
  return (vox::EmitterHandle::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ab1730)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_AB1AC0  (binary VA: 0xab1ac0)
// Original: sub_AB1AC0
// ----------------------------------------------------------------------------
float * sub_AB1AC0(float *a1, int a2, float *a3)
{
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm7_4
  float v9; // xmm3_4
  float v10; // xmm3_4
  float v11; // xmm5_4
  float v12; // xmm4_4
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm6_4
  float v16; // xmm6_4
  float v17; // xmm7_4
  float v18; // xmm6_4
  float v19; // xmm7_4
  float v20; // xmm6_4
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  alignas(16) float v26;
  float v27;
  alignas(8) float v28;
  float v29;
  alignas(16) float v30;
  float v31;
  alignas(8) float v32;
  float v33[4];

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    vox::VoxEngine::Get3DListenerOrientation(*(vox::VoxEngine::Self **)(a2 + 8), &v25, &v26, &v27, &v28, &v29, &v30);
    v4 = v26;
    v5 = v25;
    v6 = v27;
    v7 = (float)((float)(v4 * v4) + (float)(v5 * v5)) + (float)(v6 * v6);
    if ( v7 != 0.0 )
    {
      v8 = 1.0 / fsqrt(v7);
      v9 = (float)((float)((float)(v7 * v8) * v8) + -3.0) * (float)(v8 * -0.5);
      v5 = v25 * v9;
      v4 = v26 * v9;
      v6 = v27 * v9;
    }
    v10 = (float)(v5 * v29) - (float)(v4 * v28);
    v11 = (float)(v28 * v6) - (float)(v5 * v30);
    v12 = (float)(v30 * v4) - (float)(v29 * v6);
    v13 = (float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v10 * v10);
    if ( v13 != 0.0 )
    {
      v14 = 1.0 / fsqrt(v13);
      v15 = (float)((float)((float)(v13 * v14) * v14) + -3.0) * (float)(v14 * -0.5);
      v12 = v12 * v15;
      v11 = v11 * v15;
      v10 = v10 * v15;
    }
    v22 = (float)(v12 * v4) - (float)(v11 * v5);
    v23 = (float)(v10 * v5) - (float)(v12 * v6);
    v24 = (float)(v11 * v6) - (float)(v10 * v4);
    v16 = (float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v22 * v22);
    if ( v16 != 0.0 )
    {
      v17 = fsqrt(v16);
      v18 = (float)((float)((float)(v16 * (float)(1.0 / v17)) * (float)(1.0 / v17)) + -3.0)
          * (float)((float)(1.0 / v17) * -0.5);
      v24 = v24 * v18;
      v23 = v23 * v18;
      v22 = v18 * v22;
    }
    vox::VoxEngine::Get3DListenerPosition(*(vox::VoxEngine::Self **)(a2 + 8), &v31, &v32, v33);
    v19 = a3[1] - v32;
    v21 = *a3 - v31;
    v20 = a3[2] - v33[0];
    *a1 = (float)((float)(v11 * v19) + (float)(v12 * v21)) + (float)(v10 * v20);
    a1[1] = (float)((float)(v23 * v19) + (float)(v24 * v21)) + (float)(v22 * v20);
    a1[2] = (float)((float)(v4 * v19) + (float)(v5 * v21)) + (float)(v6 * v20);
  }
  else
  {
    *a1 = 0.0;
    a1[1] = 0.0;
    a1[2] = 0.0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1ED0  (binary VA: 0xab1ed0)
// Original: sub_AB1ED0
// ----------------------------------------------------------------------------
int sub_AB1ED0(int a1, vox::EmitterHandle::Self *a2, float *a3)
{
  int result;
  vox::VoxEngine::Self *v4;
  int v5;
  alignas(4) float v6[3];
  alignas(4) float v7[6];

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v4 = *(vox::VoxEngine::Self **)(a1 + 8);
    v5 = -1;
    vox::VoxEngine::Get3DEmitterParameteri(v4, a2, 0, &v5);
    if ( v5 != 0 )
    {
      result = 1;
      if ( v5 > 0 )
      {
        v7[0] = *a3;
        v7[1] = a3[1];
        v7[2] = a3[2];
        sub_AB1AC0(v6, a1, v7);
        vox::VoxEngine::Set3DEmitterPosition(*(vox::VoxEngine::Self **)(a1 + 8), a2, v6[0], v6[1], v6[2]);
        return 1;
      }
    }
    else
    {
      vox::VoxEngine::Set3DEmitterPosition(*(vox::VoxEngine::Self **)(a1 + 8), a2, *a3, a3[1], a3[2]);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB1FF0  (binary VA: 0xab1ff0)
// Original: sub_AB1FF0
// ----------------------------------------------------------------------------
int sub_AB1FF0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4)
{
  int result;
  float v5;
  float v6;
  float v7;
  int v8;
  alignas(4) float v9[3];
  alignas(4) float v10[6];

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 && a2 != 0 )
  {
    if ( (a2 & 0x10) != 0 )
    {
      v5 = *(float *)a4;
      v8 = -1;
      v6 = *(float *)(a4 + 4);
      v7 = *(float *)(a4 + 8);
      vox::VoxEngine::Get3DEmitterParameteri(*(vox::VoxEngine::Self **)(a1 + 8), a3, 0, &v8);
      if ( v8 != 0 )
      {
        if ( v8 > 0 )
        {
          v10[0] = v5;
          v10[1] = v6;
          v10[2] = v7;
          sub_AB1AC0(v9, a1, v10);
          vox::VoxEngine::Set3DEmitterPosition(*(vox::VoxEngine::Self **)(a1 + 8), a3, v9[0], v9[1], v9[2]);
        }
      }
      else
      {
        vox::VoxEngine::Set3DEmitterPosition(*(vox::VoxEngine::Self **)(a1 + 8), a3, v5, v6, v7);
      }
    }
    if ( (a2 & 0x20) != 0 && *(uint8_t *)(a1 + 72) != 0 )
      vox::VoxEngine::SetPitch(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 16));
    if ( (a2 & 0x40) != 0 && *(uint8_t *)(a1 + 72) != 0 )
      vox::VoxEngine::SetGain(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 20), 0.0);
    if ( (a2 & 0x100) != 0 && *(uint32_t *)(a4 + 28) != 0 && *(uint8_t *)(a1 + 72) != 0 )
      vox::VoxEngine::SetInteractiveMusicState(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(const char **)(a4 + 28));
    if ( (a2 & 0x80) != 0 && *(uint8_t *)(a1 + 72) != 0 )
      vox::VoxEngine::SetLoop(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(uint8_t *)(a4 + 24));
    if ( (a2 & 0x200) != 0 && *(float *)(a4 + 36) != 0.0 && *(uint8_t *)(a1 + 72) != 0 )
      vox::VoxEngine::SetPlayCursor(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 36));
    if ( (a2 & 1) != 0 )
      vox::VoxEngine::Play(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 12));
    if ( (a2 & 8) != 0 )
      vox::VoxEngine::Resume(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 12));
    if ( (a2 & 4) != 0 )
      vox::VoxEngine::Pause(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 12));
    result = 1;
    if ( (a2 & 2) != 0 )
    {
      vox::VoxEngine::Stop(*(vox::VoxEngine::Self **)(a1 + 8), a3, *(float *)(a4 + 12));
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB2320  (binary VA: 0xab2320)
// Original: sub_AB2320
// ----------------------------------------------------------------------------
void sub_AB2320(int a1)
{
  int v2;
  int v3;
  int v4;
  int v5;
  vox::EmitterHandle::Self *v6;
  vox::EmitterHandle::Self *v7;
  alignas(8) uint32_t v8[8];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v9)[6] = _g4_u0._m0;
  char &v10 = _g4_u0._s1._m;
  char &v11 = _g4_u0._s2._m;
  int &v12 = _g4_u0._s3._m;
  char &v13 = _g4_u0._s4._m;
  int &v14 = _g4_u0._s5._m;

  if ( *(int *)(a1 + 140) > 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(a1 + 128);
      memset(v9, 0, 12);
      v9[3] = 1028443341;
      v9[4] = 1065353216;
      v9[5] = 1065353216;
      v10 = 0;
      *(uint32_t *)(v4 + v2 + 36) = 0;
      v5 = *(uint32_t *)(a1 + 128);
      v11 = 0;
      v12 = 0;
      ++v3;
      *(uint32_t *)(v5 + v2 + 32) = 0;
      v6 = (vox::EmitterHandle::Self *)(v2 + *(uint32_t *)(a1 + 128));
      v13 = 0;
      v14 = 0;
      sub_AB1FF0(a1, 2, v6, (int)(uintptr_t)(v9));
      v8[1] = -1;
      v8[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
      v7 = (vox::EmitterHandle::Self *)(v2 + *(uint32_t *)(a1 + 128));
      v8[2] = -1;
      memset(&v8[3], 0, 20);
      vox::EmitterHandle::opAssign(v7, (const vox::EmitterHandle::Self *)v8);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v8);
      v2 += 44;
    }
    while ( v3 < (int32_t)*(uint32_t *)(a1 + 140) );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB2470  (binary VA: 0xab2470)
// Original: sub_AB2470
// ----------------------------------------------------------------------------
void sub_AB2470(int a1, vox::EmitterHandle::Self *a2)
{
  alignas(8) uint32_t v2[8];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v3)[6] = _g4_u0._m0;
  char &v4 = _g4_u0._s1._m;
  char &v5 = _g4_u0._s2._m;
  int &v6 = _g4_u0._s3._m;
  char &v7 = _g4_u0._s4._m;
  int &v8 = _g4_u0._s5._m;

  if ( *(uint8_t *)(a1 + 72) != 0
    && ((uint8_t)vox::VoxEngine::IsPlaying(*(vox::VoxEngine::Self **)(a1 + 8), a2) != 0
     || vox::VoxEngine::GetStatus(*(vox::VoxEngine::Self **)(a1 + 8), a2) == 2)
    && *(uint8_t *)(a1 + 72) != 0
    && (uint8_t)vox::VoxEngine::GetLoop(*(vox::VoxEngine::Self **)(a1 + 8), a2) != 0 )
  {
    memset(v3, 0, 12);
    v3[3] = 1028443341;
    v3[4] = 1065353216;
    v3[5] = 1065353216;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    sub_AB1FF0(a1, 2, a2, (int)(uintptr_t)(v3));
  }
  v2[1] = -1;
  v2[2] = -1;
  memset(&v2[3], 0, 20);
  v2[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  vox::EmitterHandle::opAssign(a2, (const vox::EmitterHandle::Self *)v2);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v2);
}

// ----------------------------------------------------------------------------
// Function: sub_AB25D0  (binary VA: 0xab25d0)
// Original: sub_AB25D0
// ----------------------------------------------------------------------------
void sub_AB25D0(int a1, int a2)
{
  void (**v2)(int);
  int *v3;
  bool v4;
  vox::EmitterHandle::Self *v5;
  int v6;
  vox::EmitterHandle::Self *v7;
  void (**v8)(int);
  vox::Ambience::Self *v9;
  vox::EmitterHandle::Self *v10;
  vox::EmitterHandle::Self *v11;
  void (**v12)(int);
  alignas(4) uint32_t v13[8];
  struct alignas(4) {
    int v14[6];
    int16_t v15;
    int16_t _pad1;
    int v16;
    char v17;
    char _pad2[3];
    int v18;
  } sp;
  static_assert(sizeof(sp) == 40, "");
  alignas(4) uint32_t v19[15];

  if ( a2 != 0 )
  {
    v2 = *(void (***)(int))(a2 + 4);
    v12 = (void (**)(int))(a2 + 4);
    if ( v2 != (void (**)(int))(a2 + 4) )
    {
      do
      {
        memset(sp.v14, 0, 12);
        sp.v14[3] = 1065353216;
        sp.v14[4] = 1065353216;
        sp.v14[5] = 1065353216;
        sp.v15 = 0;
        v4 = byte_20D4AB0 == 0;
        sp.v16 = 0;
        sp.v17 = 0;
        sp.v18 = 0;
        v5 = (vox::EmitterHandle::Self *)(v2 + 2);
        if ( v4 )
        {
          v6 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0);
          v5 = (vox::EmitterHandle::Self *)(v2 + 2);
          if ( v6 != 0 )
          {
            dword_20D4AC8 = 0;
            dword_20D4AC0 = (int)(uintptr_t)(&off_206A000);
            byte_20D4AC4 = 0;
            vox::VoxSoundPackXML::Construct((vox::VoxSoundPackXML::Self *)&unk_20D4ACC);
            dword_20D4AD4 = 0;
            dword_20D4ADC = (int)(uintptr_t)(&dword_20D4AD4);
            dword_20D4AE0 = (int)(uintptr_t)(&dword_20D4AD4);
            dword_20D4AD8 = 0;
            dword_20D4AE4 = 0;
            vox::ReverbHQ::Construct((vox::ReverbHQ::Self *)&unk_20D4AE8);
            vox::ReverbHQ::Construct((vox::ReverbHQ::Self *)&unk_20D4AF8);
            byte_20D4B08 = 0;
            dword_20D4B0C = 0;
            dword_20D4B10 = 1;
            sub_5E4550(algn_20D4B14);
            dword_20D4B40 = 0;
            dword_20D4B44 = 0;
            dword_20D4B48 = 0;
            byte_20D4B54 = 0;
            byte_20D4B55 = 1;
            byte_20D4B56 = 0;
            dword_20D4B58 = 1065353216;
            dword_20D4B50 = (int)(uintptr_t)(&dword_213B814);
            byte_20D4B5C = 0;
            v19[1] = -1;
            v19[2] = -1;
            memset(&v19[3], 0, 29);
            dword_20D4B4C = dword_20D9780;
            v19[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
            v7 = (vox::EmitterHandle::Self *)(v2 + 2);
            if ( dword_20D9780 != 0 )
            {
              sub_A9E890(nullptr, (unsigned int)dword_20D9780, (vox::EmitterHandle::Self *)v19);
              v7 = (vox::EmitterHandle::Self *)(v2 + 2);
            }
            v11 = v7;
            vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v19);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
            __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
            v5 = v11;
          }
        }
        v3 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v3 = (int *)(&dword_20D4AC0);
        v10 = v5;
        sub_AB1FF0((int)(uintptr_t)(v3), 2, v5, (int)(uintptr_t)(sp.v14));
        v13[1] = -1;
        v13[2] = -1;
        memset(&v13[3], 0, 20);
        v13[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
        vox::EmitterHandle::opAssign(v10, (const vox::EmitterHandle::Self *)v13);
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v13);
        v2 = (void (**)(int))*v2;
      }
      while ( v12 != v2 );
      v2 = *(void (***)(int))(a2 + 4);
    }
    if ( v12 != v2 )
    {
      while ( 1 )
      {
        v8 = (void (**)(int))*v2;
        (*(void (**)(int))v2[2])((int)(uintptr_t)(v2 + 2));
        opDelete(v2);
        if ( v12 == v8 )
          break;
        v2 = v8;
      }
    }
    *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(v12);
    *(uint32_t *)(a2 + 8) = (uint32_t)(uintptr_t)(v12);
    vox::Ambience::Stop(*(vox::Ambience::Self **)a2);
    v9 = *(vox::Ambience::Self **)a2;
    if ( *(uint32_t *)a2 != 0 )
    {
      vox::Ambience::Destroy(*(vox::Ambience::Self **)a2);
      opDelete(v9);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB29A0  (binary VA: 0xab29a0)
// Original: sub_AB29A0
// ----------------------------------------------------------------------------
void sub_AB29A0(uint32_t *a1, char *s)
{
  char *v2;
  char *v3;
  unsigned int v4;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  void (***v8)(int);
  void (***v9)(int);
  void (***v10)(int);
  void (**v11)(int);
  void (**v12)(int);
  void *v13;
  uint32_t *v14;
  void (***v15)(int);
  uint32_t *v16;

  v2 = s;
  v3 = &s[strlen(s)];
  v4 = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      v4 ^= (v4 << 6) + ((unsigned int)(v4) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  v6 = (uint32_t *)a1[16];
  if ( v6 != nullptr )
  {
    v14 = a1 + 15;
    v7 = a1 + 15;
    do
    {
      while ( v4 <= v6[4] )
      {
        v7 = v6;
        v6 = (uint32_t *)v6[2];
        if ( v6 == nullptr )
          goto LABEL_8;
      }
      v6 = (uint32_t *)v6[3];
    }
    while ( v6 != nullptr );
LABEL_8:
    if ( v14 != v7 && v4 >= v7[4] )
    {
      sub_AB25D0((int)(uintptr_t)(a1), v7[5]);
      v8 = (void (***)(int))v7[5];
      v15 = v8;
      if ( v8 != nullptr )
      {
        v9 = (void (***)(int))v8[1];
        v10 = v8 + 1;
        if ( v10 != v9 )
        {
          v16 = v7;
          v11 = (void (**)(int))v10;
          while ( 1 )
          {
            v12 = *v9;
            (*v9[2])((int)(uintptr_t)(v9 + 2));
            opDelete(v9);
            if ( v11 == v12 )
              break;
            v9 = (void (***)(int))v12;
          }
          v7 = v16;
        }
        opDelete(v15);
      }
      v13 = (void *)sub_1904AE0(v7, v14);
      opDelete(v13);
      --a1[19];
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB2AC0  (binary VA: 0xab2ac0)
// Original: sub_AB2AC0
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AB2AC0(vox::EmitterHandle::Self *a1, int a2, int a3, int a4)
{
  uint32_t *v5;
  uint32_t *v6;
  char v7;
  char v8;
  alignas(4) uint8_t v9[32];
  struct alignas(4) {
    uint32_t v10[6];
    char v11;
    char v12;
    char _pad1[2];
    int v13;
    char v14;
    char _pad2[3];
    int v15;
  } sp1;
  struct alignas(4) {
    int v16[6];
    char v17;
    char v18;
    char _pad1[2];
    int v19;
    char v20;
    char _pad2[3];
    int v21;
  } sp2;
  struct alignas(4) {
    int v22[6];
    char v23;
    char v24;
    char _pad1[2];
    int v25;
    char v26;
    char _pad2[3];
    int v27;
  } sp3;
  static_assert(sizeof(sp1) == 40 && sizeof(sp2) == 40 && sizeof(sp3) == 40, "");

  if ( *(uint8_t *)(a2 + 72) == 0 )
    goto LABEL_2;
  if ( a3 == -1 )
    goto LABEL_2;
  v5 = *(uint32_t **)(a2 + 24);
  if ( v5 == nullptr )
    goto LABEL_2;
  v6 = (uint32_t *)(a2 + 20);
  do
  {
    while ( a3 <= (int32_t)v5[4] )
    {
      v6 = v5;
      v5 = (uint32_t *)v5[2];
      if ( v5 == nullptr )
        goto LABEL_10;
    }
    v5 = (uint32_t *)v5[3];
  }
  while ( v5 != nullptr );
LABEL_10:
  if ( (uint32_t *)(a2 + 20) == v6 || a3 < (int32_t)v6[4] )
  {
LABEL_2:
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  else
  {
    sp1.v10[0] = *(uint32_t *)a4;
    sp1.v10[1] = *(uint32_t *)(a4 + 4);
    sp1.v10[2] = *(uint32_t *)(a4 + 8);
    sp1.v10[3] = *(uint32_t *)(a4 + 12);
    sp1.v10[4] = *(uint32_t *)(a4 + 16);
    sp1.v10[5] = *(uint32_t *)(a4 + 20);
    sp1.v11 = *(uint8_t *)(a4 + 24);
    sp1.v12 = *(uint8_t *)(a4 + 25);
    sp1.v13 = *(uint32_t *)(a4 + 28);
    sp1.v14 = *(uint8_t *)(a4 + 32);
    sp1.v15 = *(uint32_t *)(a4 + 36);
    sub_AB1730((vox::EmitterHandle::Self *)v9, a2, a3, (int)(uintptr_t)(sp1.v10));
    if ( *(uint8_t *)(a4 + 25) != 0 )
    {
      if ( *(uint8_t *)(a4 + 32) != 0 )
      {
        sp3.v22[0] = *(uint32_t *)a4;
        sp3.v22[1] = *(uint32_t *)(a4 + 4);
        sp3.v22[2] = *(uint32_t *)(a4 + 8);
        sp3.v22[3] = *(uint32_t *)(a4 + 12);
        sp3.v22[4] = *(uint32_t *)(a4 + 16);
        sp3.v22[5] = *(uint32_t *)(a4 + 20);
        sp3.v24 = 1;
        v8 = *(uint8_t *)(a4 + 24);
        sp3.v26 = 1;
        sp3.v23 = v8;
        sp3.v25 = *(uint32_t *)(a4 + 28);
        sp3.v27 = *(uint32_t *)(a4 + 36);
        sub_AB1FF0(a2, 1, (vox::EmitterHandle::Self *)v9, (int)(uintptr_t)(sp3.v22));
      }
      else
      {
        sp2.v16[0] = *(uint32_t *)a4;
        sp2.v16[1] = *(uint32_t *)(a4 + 4);
        sp2.v16[2] = *(uint32_t *)(a4 + 8);
        sp2.v16[3] = *(uint32_t *)(a4 + 12);
        sp2.v16[4] = *(uint32_t *)(a4 + 16);
        sp2.v16[5] = *(uint32_t *)(a4 + 20);
        sp2.v18 = 1;
        v7 = *(uint8_t *)(a4 + 24);
        sp2.v20 = 0;
        sp2.v17 = v7;
        sp2.v19 = *(uint32_t *)(a4 + 28);
        sp2.v21 = *(uint32_t *)(a4 + 36);
        sub_AB1FF0(a2, 17, (vox::EmitterHandle::Self *)v9, (int)(uintptr_t)(sp2.v16));
      }
    }
    vox::EmitterHandle::Construct(a1, (const vox::EmitterHandle::Self *)v9);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB2D70  (binary VA: 0xab2d70)
// Original: sub_AB2D70
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AB2D70(vox::EmitterHandle::Self *a1, int a2, int a3, int a4)
{
  vox::EmitterHandle::Self *result;
  int v5;
  char v6;
  int v7;
  int v8;
  union {
    alignas(8) uint8_t _g4_raw[40];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  uint32_t (&v9)[6] = _g4_u0._m0;
  char &v10 = _g4_u0._s1._m;
  char &v11 = _g4_u0._s2._m;
  int &v12 = _g4_u0._s3._m;
  char &v13 = _g4_u0._s4._m;
  int &v14 = _g4_u0._s5._m;

  result = a1;
  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v5 = *(uint32_t *)(a4 + 12);
    *(uint8_t *)(a4 + 32) = 1;
    v9[3] = v5;
    v9[4] = *(uint32_t *)(a4 + 16);
    v9[5] = *(uint32_t *)(a4 + 20);
    *(uint32_t *)a4 = 0;
    LOBYTE(v5) = *(uint8_t *)(a4 + 24);
    *(uint32_t *)(a4 + 4) = 0;
    *(uint32_t *)(a4 + 8) = 0;
    *(uint8_t *)(a4 + 25) = 1;
    v6 = v5;
    v7 = *(uint32_t *)(a4 + 28);
    v8 = *(uint32_t *)(a4 + 36);
    memset(v9, 0, 12);
    v14 = v8;
    v10 = v6;
    v11 = 1;
    v12 = v7;
    v13 = 1;
    sub_AB2AC0(a1, a2, a3, (int)(uintptr_t)(v9));
    return a1;
  }
  else
  {
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB2E90  (binary VA: 0xab2e90)
// Original: sub_AB2E90
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AB2E90(vox::EmitterHandle::Self *a1, int a2, int a3, int *a4)
{
  vox::EmitterHandle::Self *result;
  int v5;
  char v6;
  union {
    alignas(8) uint8_t _g4_raw[40];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  uint32_t (&v7)[6] = _g4_u0._m0;
  char &v8 = _g4_u0._s1._m;
  char &v9 = _g4_u0._s2._m;
  int &v10 = _g4_u0._s3._m;
  char &v11 = _g4_u0._s4._m;
  int &v12 = _g4_u0._s5._m;

  result = a1;
  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v5 = *a4;
    *((uint8_t *)a4 + 25) = 1;
    v7[0] = v5;
    v7[1] = a4[1];
    v7[2] = a4[2];
    v7[3] = a4[3];
    v7[4] = a4[4];
    v7[5] = a4[5];
    v9 = 1;
    v6 = *((uint8_t *)a4 + 24);
    v10 = a4[7];
    v8 = v6;
    LOBYTE(v5) = *((uint8_t *)a4 + 32);
    v12 = a4[9];
    v11 = v5;
    sub_AB2AC0(a1, a2, a3, (int)(uintptr_t)(v7));
    return a1;
  }
  else
  {
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB2FA0  (binary VA: 0xab2fa0)
// Original: sub_AB2FA0
// ----------------------------------------------------------------------------
int sub_AB2FA0(int a1, int a2, vox::EmitterHandle::Self *a3, int a4)
{
  int result;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v5)[6] = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  char &v7 = _g4_u0._s2._m;
  int &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  int &v10 = _g4_u0._s5._m;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    memset(v5, 0, 12);
    v5[3] = a4;
    v5[4] = 1065353216;
    v5[5] = 1065353216;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    return sub_AB1FF0(a1, a2, a3, (int)(uintptr_t)(v5));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB3030  (binary VA: 0xab3030)
// Original: sub_AB3030
// ----------------------------------------------------------------------------
void sub_AB3030(long double a1, int a2, int a3, int *a4, int **a5)
{
  char *v5;
  int v6;
  unsigned int v7;
  char *v8;
  int v9;
  int v10;
  char *v11;
  char *v12;
  char *v13;
  long double v14; // fst7
  int *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int *v20;
  int *v21;
  int *v22;
  int v23;
  int *v24;
  int *v25;
  int v26;
  int v27;
  int *v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int *v36;
  int *v37;
  int *v38;
  float v39; // xmm0_4
  int *v40;
  int v41;
  int v42;
  int v43;
  float v44; // xmm0_4
  bool v45;
  int v46;
  char *v47;
  int *v48;
  char *v49;
  typedef g4_cxa_guard_t *_g4_t_v50;
  typedef g4_cxa_guard_t *_g4_t_v51;
  typedef void *_g4_t_obj;
  typedef float _g4_t_v53;
  typedef float _g4_t_v54;
  typedef float _g4_t_v55;
  typedef float _g4_t_v56;
  typedef float _g4_t_v57;
  typedef float _g4_t_v58;
  typedef float _g4_t_v59;
  typedef float _g4_t_v60;
  typedef float _g4_t_v61;
  typedef float _g4_t_v62;
  typedef float _g4_t_v63;
  typedef float _g4_t_v64;
  typedef float _g4_t_v65;
  typedef float _g4_t_v66;
  typedef float _g4_t_v67;
  typedef float _g4_t_v68;
  typedef float _g4_t_v69;
  typedef char _g4_t_v70;
  typedef float _g4_t_v71;
  typedef float _g4_t_v72;
  typedef char *_g4_t_v73;
  typedef float _g4_t_v74;
  typedef float _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef g4_cxa_guard_t *_g4_t_v78;
  typedef void (*_g4_t_v79)(void *);
  typedef void *_g4_t_v80;
  typedef char _g4_t_v81[4];
  typedef char _g4_t_v82[4];
  typedef char _g4_t_v83[28];
  typedef uint8_t _g4_t_v84[32];
  typedef uint8_t _g4_t_v85[40];
  typedef uint8_t _g4_t_v86[28];
  typedef uint8_t _g4_t_v87[28];
  typedef uint8_t _g4_t_v88[32];
  typedef int _g4_t_v89[6];
  typedef char _g4_t_v90;
  typedef char _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95[6];
  typedef char _g4_t_v96;
  typedef char _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef int _g4_t_v101[6];
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106[6];
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111[6];
  typedef int _g4_t_v112;
  typedef int _g4_t_v113;
  typedef int _g4_t_v114;
  typedef int _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef int _g4_t_v124[6];
  typedef int _g4_t_v125;
  typedef int _g4_t_v126;
  typedef char _g4_t_v127;
  typedef int _g4_t_v128;
  enum : size_t {
    _g4_s0 = 704u,
    _g4_s1 = (12u + sizeof(_g4_t_v50)) > _g4_s0 ? (12u + sizeof(_g4_t_v50)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v51)) > _g4_s1 ? (12u + sizeof(_g4_t_v51)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_obj)) > _g4_s2 ? (16u + sizeof(_g4_t_obj)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v53)) > _g4_s3 ? (36u + sizeof(_g4_t_v53)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v54)) > _g4_s4 ? (36u + sizeof(_g4_t_v54)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v55)) > _g4_s5 ? (40u + sizeof(_g4_t_v55)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v56)) > _g4_s6 ? (40u + sizeof(_g4_t_v56)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v57)) > _g4_s7 ? (40u + sizeof(_g4_t_v57)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v58)) > _g4_s8 ? (40u + sizeof(_g4_t_v58)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v59)) > _g4_s9 ? (44u + sizeof(_g4_t_v59)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v60)) > _g4_s10 ? (44u + sizeof(_g4_t_v60)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v61)) > _g4_s11 ? (44u + sizeof(_g4_t_v61)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v62)) > _g4_s12 ? (44u + sizeof(_g4_t_v62)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v63)) > _g4_s13 ? (48u + sizeof(_g4_t_v63)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v64)) > _g4_s14 ? (48u + sizeof(_g4_t_v64)) : _g4_s14,
    _g4_s16 = (48u + sizeof(_g4_t_v65)) > _g4_s15 ? (48u + sizeof(_g4_t_v65)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v66)) > _g4_s16 ? (48u + sizeof(_g4_t_v66)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v67)) > _g4_s17 ? (48u + sizeof(_g4_t_v67)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v68)) > _g4_s18 ? (52u + sizeof(_g4_t_v68)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v69)) > _g4_s19 ? (60u + sizeof(_g4_t_v69)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v70)) > _g4_s20 ? (60u + sizeof(_g4_t_v70)) : _g4_s20,
    _g4_s22 = (60u + sizeof(_g4_t_v71)) > _g4_s21 ? (60u + sizeof(_g4_t_v71)) : _g4_s21,
    _g4_s23 = (68u + sizeof(_g4_t_v72)) > _g4_s22 ? (68u + sizeof(_g4_t_v72)) : _g4_s22,
    _g4_s24 = (72u + sizeof(_g4_t_v73)) > _g4_s23 ? (72u + sizeof(_g4_t_v73)) : _g4_s23,
    _g4_s25 = (76u + sizeof(_g4_t_v74)) > _g4_s24 ? (76u + sizeof(_g4_t_v74)) : _g4_s24,
    _g4_s26 = (80u + sizeof(_g4_t_v75)) > _g4_s25 ? (80u + sizeof(_g4_t_v75)) : _g4_s25,
    _g4_s27 = (84u + sizeof(_g4_t_v76)) > _g4_s26 ? (84u + sizeof(_g4_t_v76)) : _g4_s26,
    _g4_s28 = (88u + sizeof(_g4_t_v77)) > _g4_s27 ? (88u + sizeof(_g4_t_v77)) : _g4_s27,
    _g4_s29 = (100u + sizeof(_g4_t_v78)) > _g4_s28 ? (100u + sizeof(_g4_t_v78)) : _g4_s28,
    _g4_s30 = (112u + sizeof(_g4_t_v79)) > _g4_s29 ? (112u + sizeof(_g4_t_v79)) : _g4_s29,
    _g4_s31 = (124u + sizeof(_g4_t_v80)) > _g4_s30 ? (124u + sizeof(_g4_t_v80)) : _g4_s30,
    _g4_s32 = (128u + sizeof(_g4_t_v81)) > _g4_s31 ? (128u + sizeof(_g4_t_v81)) : _g4_s31,
    _g4_s33 = (132u + sizeof(_g4_t_v82)) > _g4_s32 ? (132u + sizeof(_g4_t_v82)) : _g4_s32,
    _g4_s34 = (136u + sizeof(_g4_t_v83)) > _g4_s33 ? (136u + sizeof(_g4_t_v83)) : _g4_s33,
    _g4_s35 = (164u + sizeof(_g4_t_v84)) > _g4_s34 ? (164u + sizeof(_g4_t_v84)) : _g4_s34,
    _g4_s36 = (196u + sizeof(_g4_t_v85)) > _g4_s35 ? (196u + sizeof(_g4_t_v85)) : _g4_s35,
    _g4_s37 = (236u + sizeof(_g4_t_v86)) > _g4_s36 ? (236u + sizeof(_g4_t_v86)) : _g4_s36,
    _g4_s38 = (264u + sizeof(_g4_t_v87)) > _g4_s37 ? (264u + sizeof(_g4_t_v87)) : _g4_s37,
    _g4_s39 = (292u + sizeof(_g4_t_v88)) > _g4_s38 ? (292u + sizeof(_g4_t_v88)) : _g4_s38,
    _g4_s40 = (324u + sizeof(_g4_t_v89)) > _g4_s39 ? (324u + sizeof(_g4_t_v89)) : _g4_s39,
    _g4_s41 = (348u + sizeof(_g4_t_v90)) > _g4_s40 ? (348u + sizeof(_g4_t_v90)) : _g4_s40,
    _g4_s42 = (349u + sizeof(_g4_t_v91)) > _g4_s41 ? (349u + sizeof(_g4_t_v91)) : _g4_s41,
    _g4_s43 = (352u + sizeof(_g4_t_v92)) > _g4_s42 ? (352u + sizeof(_g4_t_v92)) : _g4_s42,
    _g4_s44 = (356u + sizeof(_g4_t_v93)) > _g4_s43 ? (356u + sizeof(_g4_t_v93)) : _g4_s43,
    _g4_s45 = (360u + sizeof(_g4_t_v94)) > _g4_s44 ? (360u + sizeof(_g4_t_v94)) : _g4_s44,
    _g4_s46 = (364u + sizeof(_g4_t_v95)) > _g4_s45 ? (364u + sizeof(_g4_t_v95)) : _g4_s45,
    _g4_s47 = (388u + sizeof(_g4_t_v96)) > _g4_s46 ? (388u + sizeof(_g4_t_v96)) : _g4_s46,
    _g4_s48 = (389u + sizeof(_g4_t_v97)) > _g4_s47 ? (389u + sizeof(_g4_t_v97)) : _g4_s47,
    _g4_s49 = (392u + sizeof(_g4_t_v98)) > _g4_s48 ? (392u + sizeof(_g4_t_v98)) : _g4_s48,
    _g4_s50 = (396u + sizeof(_g4_t_v99)) > _g4_s49 ? (396u + sizeof(_g4_t_v99)) : _g4_s49,
    _g4_s51 = (400u + sizeof(_g4_t_v100)) > _g4_s50 ? (400u + sizeof(_g4_t_v100)) : _g4_s50,
    _g4_s52 = (404u + sizeof(_g4_t_v101)) > _g4_s51 ? (404u + sizeof(_g4_t_v101)) : _g4_s51,
    _g4_s53 = (428u + sizeof(_g4_t_v102)) > _g4_s52 ? (428u + sizeof(_g4_t_v102)) : _g4_s52,
    _g4_s54 = (432u + sizeof(_g4_t_v103)) > _g4_s53 ? (432u + sizeof(_g4_t_v103)) : _g4_s53,
    _g4_s55 = (436u + sizeof(_g4_t_v104)) > _g4_s54 ? (436u + sizeof(_g4_t_v104)) : _g4_s54,
    _g4_s56 = (440u + sizeof(_g4_t_v105)) > _g4_s55 ? (440u + sizeof(_g4_t_v105)) : _g4_s55,
    _g4_s57 = (448u + sizeof(_g4_t_v106)) > _g4_s56 ? (448u + sizeof(_g4_t_v106)) : _g4_s56,
    _g4_s58 = (472u + sizeof(_g4_t_v107)) > _g4_s57 ? (472u + sizeof(_g4_t_v107)) : _g4_s57,
    _g4_s59 = (476u + sizeof(_g4_t_v108)) > _g4_s58 ? (476u + sizeof(_g4_t_v108)) : _g4_s58,
    _g4_s60 = (480u + sizeof(_g4_t_v109)) > _g4_s59 ? (480u + sizeof(_g4_t_v109)) : _g4_s59,
    _g4_s61 = (484u + sizeof(_g4_t_v110)) > _g4_s60 ? (484u + sizeof(_g4_t_v110)) : _g4_s60,
    _g4_s62 = (488u + sizeof(_g4_t_v111)) > _g4_s61 ? (488u + sizeof(_g4_t_v111)) : _g4_s61,
    _g4_s63 = (512u + sizeof(_g4_t_v112)) > _g4_s62 ? (512u + sizeof(_g4_t_v112)) : _g4_s62,
    _g4_s64 = (516u + sizeof(_g4_t_v113)) > _g4_s63 ? (516u + sizeof(_g4_t_v113)) : _g4_s63,
    _g4_s65 = (520u + sizeof(_g4_t_v114)) > _g4_s64 ? (520u + sizeof(_g4_t_v114)) : _g4_s64,
    _g4_s66 = (524u + sizeof(_g4_t_v115)) > _g4_s65 ? (524u + sizeof(_g4_t_v115)) : _g4_s65,
    _g4_s67 = (528u + sizeof(_g4_t_v116)) > _g4_s66 ? (528u + sizeof(_g4_t_v116)) : _g4_s66,
    _g4_s68 = (532u + sizeof(_g4_t_v117)) > _g4_s67 ? (532u + sizeof(_g4_t_v117)) : _g4_s67,
    _g4_s69 = (536u + sizeof(_g4_t_v118)) > _g4_s68 ? (536u + sizeof(_g4_t_v118)) : _g4_s68,
    _g4_s70 = (540u + sizeof(_g4_t_v119)) > _g4_s69 ? (540u + sizeof(_g4_t_v119)) : _g4_s69,
    _g4_s71 = (544u + sizeof(_g4_t_v120)) > _g4_s70 ? (544u + sizeof(_g4_t_v120)) : _g4_s70,
    _g4_s72 = (548u + sizeof(_g4_t_v121)) > _g4_s71 ? (548u + sizeof(_g4_t_v121)) : _g4_s71,
    _g4_s73 = (552u + sizeof(_g4_t_v122)) > _g4_s72 ? (552u + sizeof(_g4_t_v122)) : _g4_s72,
    _g4_s74 = (556u + sizeof(_g4_t_v123)) > _g4_s73 ? (556u + sizeof(_g4_t_v123)) : _g4_s73,
    _g4_s75 = (560u + sizeof(_g4_t_v124)) > _g4_s74 ? (560u + sizeof(_g4_t_v124)) : _g4_s74,
    _g4_s76 = (584u + sizeof(_g4_t_v125)) > _g4_s75 ? (584u + sizeof(_g4_t_v125)) : _g4_s75,
    _g4_s77 = (588u + sizeof(_g4_t_v126)) > _g4_s76 ? (588u + sizeof(_g4_t_v126)) : _g4_s76,
    _g4_s78 = (592u + sizeof(_g4_t_v127)) > _g4_s77 ? (592u + sizeof(_g4_t_v127)) : _g4_s77,
    _g4_s79 = (596u + sizeof(_g4_t_v128)) > _g4_s78 ? (596u + sizeof(_g4_t_v128)) : _g4_s78
  };
  // KEEP_SF: Hex-Rays sret esp-drift corrupts stack offsets (shifted EmitterHandle
  // v81/v82/v83, undersized v86/v87, overlapping v111/v114, and __cxa_atexit args).
  alignas(16) uint8_t _g4_sf[_g4_s79];
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 12u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_obj &obj = *reinterpret_cast<_g4_t_obj *>(_g4_sf + 16u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 36u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 36u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 40u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 40u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 40u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 40u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 44u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 44u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 44u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 44u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 48u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 48u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 48u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 48u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 52u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 60u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 60u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 68u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 72u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 76u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 80u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 84u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 88u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 100u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 112u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 124u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 128u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 132u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 136u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 164u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 196u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 236u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 264u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 292u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 324u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 348u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 349u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 352u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 356u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 360u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 364u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 388u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 389u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 392u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 396u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 400u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 404u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 428u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 432u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 436u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 440u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 448u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 472u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 476u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 480u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 484u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 488u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 512u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 516u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 520u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 524u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 528u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 532u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 536u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 540u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 544u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 548u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 552u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 556u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 560u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 584u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 588u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 592u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 596u);

  v73 = *(char **)(a3 + 4);
  v5 = *(char **)a3;
  if ( v73 != *(char **)a3 )
  {
    v6 = v73 - v5;
    v7 = (v73 - v5) >> 2;
    if ( v7 == 1 || *(uint32_t *)(a2 + 24) == 0 )
    {
      v35 = *(uint32_t *)v5;
      *(uint32_t *)(a2 + 24) = *(uint32_t *)v5;
      if ( G4_VCALL<uint8_t>(v35, 100) == 0 )
      {
        (*(void (**)(uint32_t))(**(uint32_t **)(a2 + 24) + 84))(*(uint32_t *)(a2 + 24));
        (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(a2 + 24) + 96))(v87, *(uint32_t *)(a2 + 24));
        if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        }
        v38 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v38 = (int *)(&dword_20D4AC0);
        if ( *((uint8_t *)v38 + 72) != 0 )
        {
          memset(v89, 0, 12);
          v89[3] = 1065353216;
          v89[4] = 1065353216;
          v89[5] = 1065353216;
          v90 = 0;
          v91 = 0;
          v92 = 0;
          LOBYTE(v93) = 0;
          v94 = 0;
          sub_AB1FF0((int)(uintptr_t)(v38), 1, (vox::EmitterHandle::Self *)v87, (int)(uintptr_t)(v89));
        }
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v87);
      }
      (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(a2 + 24) + 96))(v88, *(uint32_t *)(a2 + 24));
      if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
      {
        sub_A9ED00();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
        __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
      }
      v36 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v36 = (int *)(&dword_20D4AC0);
      if ( *((uint8_t *)v36 + 72) == 0
        || (v54 = (double)vox::VoxEngine::GetGain((vox::VoxEngine::Self *)v36[2], (vox::EmitterHandle::Self *)v88)) < 1.0 )
      {
        if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        }
        v37 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v37 = (int *)(&dword_20D4AC0);
        if ( *((uint8_t *)v37 + 72) != 0 )
          vox::VoxEngine::SetGain((vox::VoxEngine::Self *)v37[2], (vox::EmitterHandle::Self *)v88, 1.0, 4.0);
      }
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v88);
      v5 = *(char **)a3;
      v73 = *(char **)(a3 + 4);
      v6 = (int)(uintptr_t)(&v73[-*(uint32_t *)a3]);
      v7 = v6 >> 2;
    }
    if ( v7 > 1 )
    {
      if ( v73 != v5 )
      {
        uint32_t *sb = (uint32_t *)v5;
        uint32_t *se = (uint32_t *)v73;
        std::sort(sb, se, [](uint32_t x, uint32_t y) {
          return *(uint32_t *)(uintptr_t)(x + 80) > *(uint32_t *)(uintptr_t)(y + 80);
        });
      }
      v59 = ((long double (*)(uint32_t, g4_cxa_guard_t *))*(uint32_t *)(**(uint32_t **)(a2 + 24) + 76))(
              *(uint32_t *)(a2 + 24),
              v50);
      v63 = v59;
      v14 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)((int *)a2)[6] + 64))(((int *)a2)[6]);
      v60 = v14;
      if ( v63 > v60 )
      {
        v15 = *(int **)a3;
        v16 = ((int **)a3)[1] - *(int **)a3;
        if ( v16 > 0 )
        {
          v17 = ((int *)a2)[6];
          v18 = 0;
          while ( 1 )
          {
            v19 = v15[v18];
            if ( v19 != v17 )
              ((int *)a2)[7] = v19;
            if ( ++v18 == v16 )
              break;
            v15 = *(int **)a3;
          }
        }
        if ( G4_VCALL<uint8_t>(((int *)a2)[7], 100) != 0 )
        {
          (*(void (**)(uint8_t *, int))(*(uint32_t *)((int *)a2)[7] + 96))(v87, ((int *)a2)[7]);
          if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
          {
            sub_A9ED00();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
            __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          }
          v25 = nullptr;
          if ( byte_20D4AC4 == 0 )
            v25 = (int *)(&dword_20D4AC0);
          if ( *((uint8_t *)v25 + 72) != 0 )
          {
            memset(v101, 0, 12);
            v101[3] = 1065353216;
            v101[4] = 1065353216;
            v101[5] = 1065353216;
            LOWORD(v102) = 0;
            v103 = 0;
            LOBYTE(v104) = 0;
            v105 = 0;
            sub_AB1FF0((int)(uintptr_t)(v25), 8, (vox::EmitterHandle::Self *)v87, (int)(uintptr_t)(v101));
          }
        }
        else
        {
          G4_VCALL<void>(((int *)a2)[7], 84);
          (*(void (**)(uint8_t *, int))(*(uint32_t *)((int *)a2)[7] + 96))(v87, ((int *)a2)[7]);
          if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
          {
            sub_A9ED00();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
            __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          }
          v20 = nullptr;
          if ( byte_20D4AC4 == 0 )
            v20 = (int *)(&dword_20D4AC0);
          if ( *((uint8_t *)v20 + 72) != 0 )
          {
            memset(v95, 0, 12);
            v95[3] = 1065353216;
            v95[4] = 1065353216;
            v95[5] = 1065353216;
            v96 = 0;
            v97 = 0;
            v98 = 0;
            LOBYTE(v99) = 0;
            v100 = 0;
            sub_AB1FF0((int)(uintptr_t)(v20), 1, (vox::EmitterHandle::Self *)v87, (int)(uintptr_t)(v95));
          }
        }
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v87);
        (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(a2 + 28) + 96))(v88, *(uint32_t *)(a2 + 28));
        if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        }
        v21 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v21 = (int *)(&dword_20D4AC0);
        if ( *((uint8_t *)v21 + 72) == 0
          || (v53 = (double)vox::VoxEngine::GetGain((vox::VoxEngine::Self *)v21[2], (vox::EmitterHandle::Self *)v88)) < 1.0 )
        {
          if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
          {
            sub_A9ED00();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
            __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          }
          v22 = nullptr;
          if ( byte_20D4AC4 == 0 )
            v22 = (int *)(&dword_20D4AC0);
          if ( *((uint8_t *)v22 + 72) != 0 )
            vox::VoxEngine::SetGain((vox::VoxEngine::Self *)v22[2], (vox::EmitterHandle::Self *)v88, 1.0, 4.0);
        }
        (*(void (**)(uint32_t))(**(uint32_t **)(a2 + 24) + 88))(*(uint32_t *)(a2 + 24));
        v34 = *(uint32_t *)(a2 + 28);
        *(uint32_t *)(a2 + 28) = 0;
        *(uint32_t *)(a2 + 24) = v34;
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v88);
        return;
      }
      v26 = **(int **)a3;
      ((int *)a2)[6] = v26;
      v61 = ((long double (*)(int, int *))*(uint32_t *)(*(uint32_t *)v26 + 76))(v26, a4);
      v64 = v61;
      v62 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)((int *)a2)[6] + 64))(((int *)a2)[6]);
      if ( v64 > v62 )
      {
        v27 = (*(int **)a3)[1];
        ((int *)a2)[6] = v27;
      }
      else
      {
        v27 = ((int *)a2)[6];
      }
      if ( G4_VCALL<uint8_t>(v27, 100) == 0 )
        G4_VCALL<void>(((int *)a2)[6], 84);
      v75 = ((long double (*)(int, int *))*(uint32_t *)(*(uint32_t *)((int *)a2)[6] + 76))(((int *)a2)[6], a4);
      (*(void (**)(char *, int))(*(uint32_t *)((int *)a2)[6] + 96))(v83, ((int *)a2)[6]);
      v56 = ((long double (*)(int))*(uint32_t *)(*(uint32_t *)((int *)a2)[6] + 68))(((int *)a2)[6]);
      if ( v56 > v74 )
      {
        if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        }
        v29 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v29 = (int *)(&dword_20D4AC0);
        if ( *((uint8_t *)v29 + 72) != 0 )
          vox::VoxEngine::SetGain((vox::VoxEngine::Self *)v29[2], (vox::EmitterHandle::Self *)v82, 1.0, 0.0);
        v30 = *(int *)a3;
        v31 = (((int *)a3)[1] - *(int *)a3) >> 2;
        if ( v31 <= 0 )
        {
          v23 = *(uint32_t *)(a2 + 24);
        }
        else
        {
          v32 = 0;
          v23 = *(uint32_t *)(a2 + 24);
          while ( 1 )
          {
            v33 = *(uint32_t *)(v30 + 4 * v32);
            if ( v23 != v33 )
            {
              G4_VCALL<void>(v33, 88);
              v23 = *(uint32_t *)(a2 + 24);
            }
            if ( ++v32 == v31 )
              break;
            v30 = *(int *)a3;
          }
        }
        goto LABEL_37;
      }
      v55 = ((long double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(a2 + 24) + 64))(*(uint32_t *)(a2 + 24));
      if ( v55 <= v74 )
      {
        v23 = *(uint32_t *)(a2 + 24);
        goto LABEL_37;
      }
      v57 = ((long double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(a2 + 24) + 68))(*(uint32_t *)(a2 + 24));
      v69 = v57;
      v58 = ((long double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(a2 + 24) + 64))(*(uint32_t *)(a2 + 24));
      v39 = (float)((float)(v69 - v74) + (float)(v58 - v69)) / (float)(v58 - v69);
      if ( byte_20D4AB0 == 0 )
      {
        v71 = (float)((float)(v69 - v74) + (float)(v58 - v69)) / (float)(v58 - v69);
        v39 = v71;
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
          v39 = v71;
        }
      }
      v40 = nullptr;
      if ( byte_20D4AC4 == 0 )
        v40 = (int *)(&dword_20D4AC0);
      if ( *((uint8_t *)v40 + 72) != 0 )
        vox::VoxEngine::SetGain((vox::VoxEngine::Self *)v40[2], (vox::EmitterHandle::Self *)v82, v39, 0.0);
      v41 = *(int *)a3;
      v77 = (((int *)a3)[1] - *(int *)a3) >> 2;
      if ( v77 <= 0 )
      {
        v23 = *(uint32_t *)(a2 + 24);
LABEL_37:
        (*(void (**)(uint8_t *, int))(*(uint32_t *)v23 + 96))(v88, v23);
        if ( byte_20D4AB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
        {
          sub_A9ED00();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
          __cxa_atexit((void (*)(void *))sub_ADA1E0, &dword_20D4AC0, &unk_20D1280);
        }
        v24 = nullptr;
        if ( byte_20D4AC4 == 0 )
          v24 = (int *)(&dword_20D4AC0);
        if ( *((uint8_t *)v24 + 72) != 0 )
        {
          if ( vox::VoxEngine::GetStatus((vox::VoxEngine::Self *)v24[2], (vox::EmitterHandle::Self *)v88) == 2 )
          {
            v114 = 0;
            v115 = 0;
            v116 = 0;
            v117 = 1065353216;
            v118 = 1065353216;
            v119 = 1065353216;
            LOWORD(v120) = 0;
            v121 = 0;
            LOBYTE(v122) = 0;
            v123 = 0;
            sub_AB1FF0((int)(uintptr_t)(v24), 8, (vox::EmitterHandle::Self *)v88, (int)(uintptr_t)(&v114));
          }
          else if ( *((uint8_t *)v24 + 72) == 0
                 || (uint8_t)vox::VoxEngine::IsPlaying((vox::VoxEngine::Self *)v24[2], (vox::EmitterHandle::Self *)v88) == 0
                 && vox::VoxEngine::GetStatus((vox::VoxEngine::Self *)v24[2], (vox::EmitterHandle::Self *)v88) != 2 )
          {
            v124[3] = 1065353216;
            memset(v124, 0, 12);
            v124[4] = 1065353216;
            v124[5] = 1065353216;
            LOWORD(v125) = 0;
            v126 = 0;
            v127 = 0;
            v128 = 0;
            sub_AB1FF0((int)(uintptr_t)(v24), 1, (vox::EmitterHandle::Self *)v88, (int)(uintptr_t)(v124));
            if ( *((uint8_t *)v24 + 72) != 0 )
              sub_A98250((int)(uintptr_t)(v24), (vox::EmitterHandle::Self *)v88, 0.0, 1.0f);
          }
        }
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v88);
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v81);
        return;
      }
      v23 = *(uint32_t *)(a2 + 24);
      v76 = 0;
      v42 = 0;
      *(float *)&v79 = 1.0 - v39;
      while ( 1 )
      {
        if ( v23 != *(uint32_t *)(v41 + 4 * v42) )
        {
          (*(void (**)(uint8_t *, int))(*(uint32_t *)v23 + 96))(v85, (int)(uintptr_t)((uint32_t *)v23));
          (*(void (**)(uint8_t *, int))(**(uint32_t **)(*a4 + 4 * v42) + 96))(v84, (int)(uintptr_t)(*(uint32_t **)(*a4 + 4 * v42)));
          v70 = vox::Handle::opEq((vox::Handle::Self *)v84, (const vox::Handle::Self *)v85);
          vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v84);
          vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v85);
          if ( v70 != 0 )
            goto LABEL_109;
          ++v76;
          v43 = **(uint32_t **)(*a4 + 4 * v42);
          v51 = *(g4_cxa_guard_t **)(*a4 + 4 * v42);
          if ( v76 <= 4 )
          {
            v65 = ((long double (*)(g4_cxa_guard_t *, void *))*(uint32_t *)(v43 + 76))(v51, obj);
            v68 = v65;
            v66 = ((long double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(*a4 + v76) + 68))(*(uint32_t *)(*a4 + v76));
            v72 = v66;
            v44 = v66;
            v67 = ((long double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(*a4 + v76) + 64))(*(uint32_t *)(*a4 + v76));
            *(float *)&v77 = 1.0;
            if ( v72 < v68 )
              *(float *)&v77 = (float)((float)((float)(v67 - v44) - v68) + v44) / (float)(v67 - v44);
            v45 = (*(uint8_t (**)(uint32_t))(**(uint32_t **)(*a4 + v76) + 100))(*(uint32_t *)(*a4 + v76)) == 0;
            v46 = *a4;
            if ( v45 )
            {
              (*(void (**)(uint32_t))(**(uint32_t **)(v46 + v76) + 84))(*(uint32_t *)(v46 + v76));
              (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(*a4 + v76) + 96))(v86, *(uint32_t *)(*a4 + v76));
              if ( byte_20D4AB0 == 0 && _cxa_guard_acquire(v78) != 0 )
              {
                sub_A9ED00();
                _cxa_guard_release(v78);
                __cxa_atexit(v79, &byte_20D4AB0, v80);
              }
              v47 = nullptr;
              if ( byte_20D4AC4 == 0 )
                v47 = (char *)(&byte_20D4AB0);
              if ( v47[72] != 0 )
              {
                memset(v106, 0, 12);
                v106[3] = 1065353216;
                v106[4] = 1065353216;
                v106[5] = 1065353216;
                LOWORD(v107) = 0;
                v108 = 0;
                LOBYTE(v109) = 0;
                v110 = 0;
                sub_AB1FF0((int)(uintptr_t)(v47), 1, (vox::EmitterHandle::Self *)v86, (int)(uintptr_t)(v106));
              }
            }
            else
            {
              (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(v46 + v76) + 96))(v86, *(uint32_t *)(v46 + v76));
              if ( byte_20D4AB0 == 0 && _cxa_guard_acquire(v78) != 0 )
              {
                sub_A9ED00();
                _cxa_guard_release(v78);
                __cxa_atexit(v79, &byte_20D4AB0, &unk_20D1280);
              }
              v49 = nullptr;
              if ( byte_20D4AC4 == 0 )
                v49 = (char *)(&byte_20D4AB0);
              if ( v49[72] != 0 )
              {
                memset(v111, 0, 12);
                v111[3] = 1065353216;
                v111[4] = 1065353216;
                v111[5] = 1065353216;
                LOWORD(v112) = 0;
                v113 = 0;
                LOBYTE(v114) = 0;
                v115 = 0;
                sub_AB1FF0((int)(uintptr_t)(v49), 8, (vox::EmitterHandle::Self *)v86, (int)(uintptr_t)(v111));
              }
            }
            vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v86);
            (*(void (**)(uint8_t *, uint32_t))(**(uint32_t **)(*a4 + LODWORD(v75)) + 96))(
              v87,
              *(uint32_t *)(*a4 + LODWORD(v75)));
            if ( byte_20D4AB0 == 0
              && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4AB0) != 0 )
            {
              sub_A9ED00();
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4AB0);
              __cxa_atexit((void (*)(void *))&reinterpret_cast<G4Elf32Sym *>(stru_1AAB4)->st_size, &dword_20D4AC0, &unk_20D1280);
            }
            v48 = nullptr;
            if ( byte_20D4AC4 == 0 )
              v48 = (int *)(&dword_20D4AC0);
            if ( *((uint8_t *)v48 + 72) != 0 )
              vox::VoxEngine::SetGain(
                (vox::VoxEngine::Self *)v48[2],
                (vox::EmitterHandle::Self *)v87,
                fminf(v75, *(float *)&v79),
                0.0);
            vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v87);
LABEL_109:
            v23 = *(uint32_t *)(a3 + 24);
            goto LABEL_110;
          }
          if ( (*(uint8_t (**)(g4_cxa_guard_t *))(v43 + 100))(v51) == 0 )
            goto LABEL_109;
          (*(void (**)(uint32_t))(**(uint32_t **)(*a4 + 4 * v42) + 88))(*(uint32_t *)(*a4 + 4 * v42));
          v23 = *(uint32_t *)(a3 + 24);
        }
LABEL_110:
        if ( ++v42 == v77 )
          goto LABEL_37;
        v41 = *a4;
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB4310  (binary VA: 0xab4310)
// Original: sub_AB4310
// ----------------------------------------------------------------------------
void sub_AB4310(long double a1, int a2, int a3, int *a4)
{
  int v4;
  int **v5;
  int v6[6];

  if ( *(uint32_t *)(a2 + 4) == 0 )
  {
    v6[0] = *a4;
    v4 = a4[2];
    v6[1] = a4[1];
    v6[2] = v4;
    sub_AB3030(a1, a2, a3, v6, v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB4360  (binary VA: 0xab4360)
// Original: sub_AB4360
// ----------------------------------------------------------------------------
int sub_AB4360(int a1, char *a2)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return vox::VoxSoundPackXML::GetGroupUid((vox::VoxSoundPackXML::Self *)(a1 + 12), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB43A0  (binary VA: 0xab43a0)
// Original: sub_AB43A0
// ----------------------------------------------------------------------------
int sub_AB43A0(int a1, char *a2, int *a3)
{
  int result;
  uint8_t EventSoundUid;
  int v5;
  alignas(16) uint32_t v6[3];
  int v7;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7), a2, (int)(uintptr_t)(&v5));
    GLFUtils::ToLowerCase(&v7, 0, -1);
    if ( g4_std_compat::string_find(&v7, "ev_", 0, 3) == -1 )
    {
      v6[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      sub_1939B80(v6, *(uint32_t *)(v7 - 12) + 3);
      g4_std::string::append((int)(uintptr_t)(v6), "ev_", 3u);
      g4_std::string::append_str(v6, &v7);
      g4_std::string::assign_str(&v7, v6);
      g4_std::string::Destroy(v6);
    }
    EventSoundUid = vox::VoxSoundPackXML::GetEventSoundUid((vox::VoxSoundPackXML::Self *)(a1 + 12), (const char *)v7, a3);
    g4_std::string::Destroy(&v7);
    return EventSoundUid;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB44F0  (binary VA: 0xab44f0)
// Original: sub_AB44F0
// ----------------------------------------------------------------------------
int sub_AB44F0(int a1, char *a2)
{
  int result;
  uint8_t EventSoundUid;
  uint8_t v4[17];
  alignas(16) int v5[3];
  int v6;

  result = 0;
  *(uint32_t *)&v4[1] = -1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), a2, (int)(uintptr_t)(v4));
    GLFUtils::ToLowerCase(&v6, 0, -1);
    if ( g4_std_compat::string_find(&v6, "ev_", 0, 3) == -1 )
    {
      v5[0] = (int)(uintptr_t)(&dword_213B814);
      sub_1939B80(v5, *(uint32_t *)(v6 - 12) + 3);
      g4_std::string::append((int)(uintptr_t)(v5), "ev_", 3u);
      g4_std::string::append_str(v5, &v6);
      g4_std::string::assign_str(&v6, v5);
      g4_std::string::Destroy(v5);
    }
    EventSoundUid = vox::VoxSoundPackXML::GetEventSoundUid(
                      (vox::VoxSoundPackXML::Self *)(a1 + 12),
                      (const char *)v6,
                      (int *)&v4[1]);
    g4_std::string::Destroy(&v6);
    return EventSoundUid;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4650  (binary VA: 0xab4650)
// Original: sub_AB4650
// ----------------------------------------------------------------------------
long double sub_AB4650(float a1, float a2, float a3)
{
  return (float)((float)((float)(lrand48() % ((int)(float)((float)(a2 - a1) * a3) + 1)) / a3) + a1);
}

// ----------------------------------------------------------------------------
// Function: sub_AB46B0  (binary VA: 0xab46b0)
// Original: sub_AB46B0
// ----------------------------------------------------------------------------
void sub_AB46B0(int a1, vox::EmitterHandle::Self *a2, int a3, char a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_ab46b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_AB48A0  (binary VA: 0xab48a0)
// Original: sub_AB48A0
// ----------------------------------------------------------------------------
long double sub_AB48A0(int a1, vox::EmitterHandle::Self *a2)
{
  long double result; // fst7
  uint8_t v2[32];

  result = 0.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::GetData((vox::VoxEngine::Self *)v2, *(vox::EmitterHandle::Self **)(a1 + 8), (int)(uintptr_t)(a2));
    result = vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(a1 + 8), (vox::DataHandle::Self *)v2);
    vox::DataHandle::Destroy((vox::DataHandle::Self *)v2);
    return (float)result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4920  (binary VA: 0xab4920)
// Original: sub_AB4920
// ----------------------------------------------------------------------------
void sub_AB4920(int a2, vox::EmitterHandle::Self *a3, int a4, int a5)
{
  int v5;
  float v6; // xmm0_4
  float v7;
  alignas(16) uint8_t v8[44];

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    vox::VoxEngine::GetData((vox::VoxEngine::Self *)v8, *(vox::EmitterHandle::Self **)(a2 + 8), (int)(uintptr_t)(a3));
    // x86 keeps GetDuration's x87 result in st0 (Hex-Rays showed it as a phantom a1).
    v7 = (float)vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(a2 + 8), (vox::DataHandle::Self *)v8);
    vox::DataHandle::Destroy((vox::DataHandle::Self *)v8);
    v5 = (int)(float)(fminf(*(float *)&a5 - *(float *)&a4, 1.0) * v7);
    if ( v5 > 0 )
    {
      v6 = (float)(lrand48() % v5) + (float)(v7 * *(float *)&a4);
      vox::VoxEngine::SetPlayCursor(*(vox::VoxEngine::Self **)(a2 + 8), a3, v6);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB4A00  (binary VA: 0xab4a00)
// Original: sub_AB4A00
// ----------------------------------------------------------------------------
bool sub_AB4A00(int a1, int a2)
{
  bool result;
  uint32_t *v3;
  uint32_t *v4;

  result = false;
  if ( *(uint8_t *)(a1 + 72) != 0 && a2 != -1 )
  {
    v3 = *(uint32_t **)(a1 + 24);
    if ( v3 != nullptr )
    {
      v4 = (uint32_t *)(a1 + 20);
      do
      {
        while ( a2 <= (int32_t)v3[4] )
        {
          v4 = v3;
          v3 = (uint32_t *)v3[2];
          if ( v3 == nullptr )
            goto LABEL_8;
        }
        v3 = (uint32_t *)v3[3];
      }
      while ( v3 != nullptr );
LABEL_8:
      result = false;
      if ( (uint32_t *)(a1 + 20) != v4 )
        return a2 >= (int32_t)v4[4];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4A50  (binary VA: 0xab4a50)
// Original: sub_AB4A50
// ----------------------------------------------------------------------------
uint32_t * sub_AB4A50(int a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ab4a50)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AB4BF0  (binary VA: 0xab4bf0)
// Original: sub_AB4BF0
// ----------------------------------------------------------------------------
void sub_AB4BF0(int a1)
{
  int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;

  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 76);
    if ( v1 != 0 && *(uint8_t *)(v1 + 8) != 0 )
    {
      v2 = *(uint32_t *)(v1 + 32);
      if ( (unsigned int)(*(uint32_t *)(v1 + 36) - v2) >> 2 != 0 )
      {
        v3 = 0;
        v4 = 0;
        do
        {
          ++v4;
          (*(void (**)(uint32_t))(**(uint32_t **)(v2 + 4 * v3) + 88))(*(uint32_t *)(v2 + 4 * v3));
          v2 = *(uint32_t *)(v1 + 32);
          v3 = v4;
        }
        while ( v4 < ((int32_t)(*(uint32_t *)(v1 + 36) - v2)) >> 2 );
      }
      v5 = *(uint32_t *)(v1 + 44);
      if ( (unsigned int)(*(uint32_t *)(v1 + 48) - v5) >> 2 != 0 )
      {
        v6 = 0;
        v7 = 0;
        do
        {
          ++v7;
          (*(void (**)(uint32_t))(**(uint32_t **)(v5 + 4 * v6) + 88))(*(uint32_t *)(v5 + 4 * v6));
          v5 = *(uint32_t *)(v1 + 44);
          v6 = v7;
        }
        while ( v7 < ((int32_t)(*(uint32_t *)(v1 + 48) - v5)) >> 2 );
      }
      v8 = *(uint32_t *)(v1 + 80);
      if ( (unsigned int)(*(uint32_t *)(v1 + 84) - v8) >> 2 != 0 )
      {
        v9 = 0;
        v10 = 0;
        do
        {
          ++v10;
          (*(void (**)(uint32_t))(**(uint32_t **)(v8 + 4 * v9) + 28))(*(uint32_t *)(v8 + 4 * v9));
          v8 = *(uint32_t *)(v1 + 80);
          v9 = v10;
        }
        while ( v10 < ((int32_t)(*(uint32_t *)(v1 + 84) - v8)) >> 2 );
      }
      *(uint8_t *)(v1 + 8) = 0;
    }
  }
  *(uint8_t *)(a1 + 148) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4CD0  (binary VA: 0xab4cd0)
// Original: sub_AB4CD0
// ----------------------------------------------------------------------------
unsigned int sub_AB4CD0(unsigned int a1)
{
  unsigned int result;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;

  result = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 76);
    if ( v2 != 0 && *(uint8_t *)(v2 + 8) != 0 )
    {
      v3 = *(uint32_t *)(v2 + 32);
      if ( (unsigned int)(*(uint32_t *)(v2 + 36) - v3) >> 2 != 0 )
      {
        v4 = 0;
        v5 = 0;
        do
        {
          ++v5;
          (*(void (**)(uint32_t))(**(uint32_t **)(v3 + 4 * v4) + 88))(*(uint32_t *)(v3 + 4 * v4));
          v3 = *(uint32_t *)(v2 + 32);
          v4 = v5;
        }
        while ( v5 < ((int32_t)(*(uint32_t *)(v2 + 36) - v3)) >> 2 );
      }
      v6 = *(uint32_t *)(v2 + 44);
      if ( (unsigned int)(*(uint32_t *)(v2 + 48) - v6) >> 2 != 0 )
      {
        v7 = 0;
        v8 = 0;
        do
        {
          ++v8;
          (*(void (**)(uint32_t))(**(uint32_t **)(v6 + 4 * v7) + 88))(*(uint32_t *)(v6 + 4 * v7));
          v6 = *(uint32_t *)(v2 + 44);
          v7 = v8;
        }
        while ( v8 < ((int32_t)(*(uint32_t *)(v2 + 48) - v6)) >> 2 );
      }
      v9 = *(uint32_t *)(v2 + 80);
      result = (unsigned int)(*(uint32_t *)(v2 + 84) - v9) >> 2;
      if ( result != 0 )
      {
        v10 = 0;
        v11 = 0;
        do
        {
          ++v11;
          (*(void (**)(uint32_t))(**(uint32_t **)(v9 + 4 * v10) + 28))(*(uint32_t *)(v9 + 4 * v10));
          v9 = *(uint32_t *)(v2 + 80);
          v10 = v11;
          result = ((int32_t)(*(uint32_t *)(v2 + 84) - v9)) >> 2;
        }
        while ( v11 < result );
      }
      *(uint8_t *)(v2 + 8) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4DA0  (binary VA: 0xab4da0)
// Original: sub_AB4DA0
// ----------------------------------------------------------------------------
unsigned int sub_AB4DA0(unsigned int a1)
{
  unsigned int result;
  int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;

  result = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 76);
    if ( v2 != 0 )
    {
      v3 = *(uint32_t *)(v2 + 32);
      if ( (unsigned int)(*(uint32_t *)(v2 + 36) - v3) >> 2 != 0 )
      {
        v4 = 0;
        v5 = 0;
        do
        {
          ++v5;
          (*(void (**)(uint32_t))(**(uint32_t **)(v3 + 4 * v4) + 92))(*(uint32_t *)(v3 + 4 * v4));
          v3 = *(uint32_t *)(v2 + 32);
          v4 = v5;
        }
        while ( v5 < ((int32_t)(*(uint32_t *)(v2 + 36) - v3)) >> 2 );
      }
      v6 = *(uint32_t *)(v2 + 44);
      if ( (unsigned int)(*(uint32_t *)(v2 + 48) - v6) >> 2 != 0 )
      {
        v7 = 0;
        v8 = 0;
        do
        {
          ++v8;
          (*(void (**)(uint32_t))(**(uint32_t **)(v6 + 4 * v7) + 92))(*(uint32_t *)(v6 + 4 * v7));
          v6 = *(uint32_t *)(v2 + 44);
          v7 = v8;
        }
        while ( v8 < ((int32_t)(*(uint32_t *)(v2 + 48) - v6)) >> 2 );
      }
      v9 = *(uint32_t *)(v2 + 80);
      result = (unsigned int)(*(uint32_t *)(v2 + 84) - v9) >> 2;
      if ( result != 0 )
      {
        v10 = 0;
        v11 = 0;
        do
        {
          ++v11;
          v12 = *(uint32_t *)(**(uint32_t **)(v9 + 4 * v10) - 12) + *(uint32_t *)(v9 + 4 * v10);
          G4_VCALL<void>(v12, 92);
          v9 = *(uint32_t *)(v2 + 80);
          v10 = v11;
          result = ((int32_t)(*(uint32_t *)(v2 + 84) - v9)) >> 2;
        }
        while ( v11 < result );
      }
      *(uint8_t *)(v2 + 8) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4E60  (binary VA: 0xab4e60)
// Original: sub_AB4E60
// ----------------------------------------------------------------------------
int sub_AB4E60(int a1)
{
  *(uint8_t *)(a1 + 148) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4E70  (binary VA: 0xab4e70)
// Original: sub_AB4E70
// ----------------------------------------------------------------------------
uint32_t * sub_AB4E70(int a1, int a2)
{
  uint32_t *result;
  int v2;

  result = nullptr;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 76);
    if ( v2 != 0 )
    {
      const char *s = (const char *)(uintptr_t)a2;
      return sub_AA73A0(v2, &s);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB4EA0  (binary VA: 0xab4ea0)
// Original: sub_AB4EA0
// ----------------------------------------------------------------------------
void sub_AB4EA0(int a1, char *a2)
{
  uint32_t *v2;

  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v2 = *(uint32_t **)(a1 + 76);
    if ( v2 != nullptr )
      sub_AB29A0(v2, a2);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB4ED0  (binary VA: 0xab4ed0)
// Original: sub_AB4ED0
// ----------------------------------------------------------------------------
void sub_AB4ED0(int a1, vox::EmitterHandle::Self *a2, char *s)
{
  char *v3;
  size_t v4;
  char *v5;
  unsigned int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  alignas(16) uint8_t v13[60];

  v3 = s;
  if ( *(uint8_t *)(a1 + 72) != 0 && *(uint32_t *)(a1 + 76) != 0 )
  {
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v13, a2);
    v12 = *(uint32_t *)(a1 + 76);
    v4 = strlen(s);
    v5 = &s[v4];
    v6 = 0;
    if ( s != &s[v4] )
    {
      do
      {
        v7 = *v3++;
        v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v7;
      }
      while ( v3 != v5 );
    }
    v8 = *(uint32_t **)(v12 + 64);
    if ( v8 != nullptr )
    {
      v9 = (uint32_t *)(v12 + 60);
      do
      {
        while ( v6 <= v8[4] )
        {
          v9 = v8;
          v8 = (uint32_t *)v8[2];
          if ( v8 == nullptr )
            goto LABEL_10;
        }
        v8 = (uint32_t *)v8[3];
      }
      while ( v8 != nullptr );
LABEL_10:
      if ( (uint32_t *)(v12 + 60) != v9 && v6 >= v9[4] )
      {
        v10 = v9[5] + 4;
        v11 = opNew(0x28u);
        if ( v11 != -8 )
          vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)(v11 + 8), (const vox::EmitterHandle::Self *)v13);
        sub_1901920(v11, v10);
      }
    }
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v13);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB4FD0  (binary VA: 0xab4fd0)
// Original: sub_AB4FD0
// ----------------------------------------------------------------------------
int sub_AB4FD0(int a1, int a2)
{
  int result;
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;

  result = a1;
  if ( *(uint8_t *)(a1 + 72) == 0 )
    return result;
  result = *(uint32_t *)(a1 + 76);
  if ( result == 0 || *(uint8_t *)result == 0 )
    return result;
  if ( *(uint8_t *)(a2 + 84) != 0 )
  {
    v3 = *(uint32_t **)(result + 48);
    if ( v3 != *(uint32_t **)(result + 52) )
    {
      v4 = 0;
      if ( v3 != nullptr )
      {
        *v3 = a2;
        v4 = *(uint32_t *)(result + 48);
      }
      *(uint32_t *)(result + 48) = v4 + 4;
      return result;
    }
    return ((sub_A97E50(result + 44, (uint32_t *)&a2)), (int)0);
  }
  v5 = *(uint32_t **)(result + 36);
  if ( v5 == *(uint32_t **)(result + 40) )
    return ((sub_A97E50(result + 32, (uint32_t *)&a2)), (int)0);
  v6 = 0;
  if ( v5 != nullptr )
  {
    *v5 = a2;
    v6 = *(uint32_t *)(result + 36);
  }
  *(uint32_t *)(result + 36) = v6 + 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB5060  (binary VA: 0xab5060)
// Original: sub_AB5060
// ----------------------------------------------------------------------------
int sub_AB5060(int a1)
{
  return sub_5BC010(a1 + 84);
}

// ----------------------------------------------------------------------------
// Function: sub_AB5090  (binary VA: 0xab5090)
// Original: sub_AB5090
// ----------------------------------------------------------------------------
void sub_AB5090(long double a1, int a2)
{
  int v2;
  float *v3;
  int v4;
  int64_t v5; // rax
  long double v6; // fst7
  float v7;
  float v8;
  alignas(16) uint8_t v9[32];
  alignas(16) uint8_t v10[44];

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v2 = sub_5BC010(a2 + 84);
    if ( v2 >= 0 && v2 < (int32_t)*(uint32_t *)(a2 + 140) )
    {
      v3 = (float *)(*(uint32_t *)(a2 + 128) + 44 * v2);
      vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v9, (const vox::EmitterHandle::Self *)v3);
      v7 = 0.0;
      if ( *(uint8_t *)(a2 + 72) != 0 )
      {
        vox::VoxEngine::GetData((vox::VoxEngine::Self *)v10, *(vox::EmitterHandle::Self **)(a2 + 8), (int)(uintptr_t)(v9));
        v7 = vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(a2 + 8), (vox::DataHandle::Self *)v10);
        vox::DataHandle::Destroy((vox::DataHandle::Self *)v10);
      }
      v8 = vox::VoxEngine::GetPlayCursor(*(vox::VoxEngine::Self **)(a2 + 8), (vox::EmitterHandle::Self *)v9);
      uint8_t *eng = sub_B97E00();
      v5 = ((int64_t (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(eng + 20) + 12))(*(uint32_t *)(eng + 20));
      v6 = (long double)g4_m128_lane<int64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5), _mm_cvtsi32_si128(HIDWORD(v5))), 0);
      if ( v5 < 0 )
        v6 = v6 + 1.8446744e19f;
      v3[9] = v6;
      v3[8] = (float)(v7 - v8) * 1000.0;
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
    }
    if ( *(uint8_t *)(a2 + 72) != 0 )
      sub_AB2320(a2);
    *(uint32_t *)(a2 + 80) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB5200  (binary VA: 0xab5200)
// Original: sub_AB5200
// ----------------------------------------------------------------------------
int sub_AB5200(int a1)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
    return *(uint32_t *)(a1 + 140);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB5220  (binary VA: 0xab5220)
// Original: sub_AB5220
// ----------------------------------------------------------------------------
void sub_AB5220(long double a1, int a2)
{
  int v2;
  float *v3;
  int v4;
  int64_t v5; // rax
  long double v6; // fst7
  float v7;
  float v8;
  alignas(16) uint8_t v9[32];
  alignas(16) uint8_t v10[44];

  v2 = sub_5BC010(a2 + 84);
  if ( v2 >= 0 && v2 < (int32_t)*(uint32_t *)(a2 + 140) )
  {
    v3 = (float *)(*(uint32_t *)(a2 + 128) + 44 * v2);
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v9, (const vox::EmitterHandle::Self *)v3);
    v7 = 0.0;
    if ( *(uint8_t *)(a2 + 72) != 0 )
    {
      vox::VoxEngine::GetData((vox::VoxEngine::Self *)v10, *(vox::EmitterHandle::Self **)(a2 + 8), (int)(uintptr_t)(v9));
      v7 = vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(a2 + 8), (vox::DataHandle::Self *)v10);
      vox::DataHandle::Destroy((vox::DataHandle::Self *)v10);
    }
    v8 = vox::VoxEngine::GetPlayCursor(*(vox::VoxEngine::Self **)(a2 + 8), (vox::EmitterHandle::Self *)v9);
    uint8_t *eng = sub_B97E00();
    v5 = ((int64_t (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(eng + 20) + 12))(*(uint32_t *)(eng + 20));
    v6 = (long double)g4_m128_lane<int64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5), _mm_cvtsi32_si128(HIDWORD(v5))), 0);
    if ( v5 < 0 )
      v6 = v6 + 1.8446744e19f;
    v3[9] = v6;
    v3[8] = (float)(v7 - v8) * 1000.0;
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v9);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB5370  (binary VA: 0xab5370)
// Original: sub_AB5370
// ----------------------------------------------------------------------------
void sub_AB5370(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  vox::EmitterHandle::Self *v5;
  vox::EmitterHandle::Self *v6;
  alignas(8) uint32_t v7[8];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v8)[6] = _g4_u0._m0;
  char &v9 = _g4_u0._s1._m;
  char &v10 = _g4_u0._s2._m;
  int &v11 = _g4_u0._s3._m;
  char &v12 = _g4_u0._s4._m;
  int &v13 = _g4_u0._s5._m;

  if ( *(uint8_t *)(a1 + 72) != 0 && *(int *)(a1 + 140) > 0 )
  {
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(a1 + 128);
      memset(v8, 0, 12);
      v8[3] = 1028443341;
      v8[4] = 1065353216;
      v8[5] = 1065353216;
      v9 = 0;
      *(uint32_t *)(v3 + v1 + 36) = 0;
      v4 = *(uint32_t *)(a1 + 128);
      v10 = 0;
      v11 = 0;
      ++v2;
      *(uint32_t *)(v4 + v1 + 32) = 0;
      v5 = (vox::EmitterHandle::Self *)(v1 + *(uint32_t *)(a1 + 128));
      v12 = 0;
      v13 = 0;
      sub_AB1FF0(a1, 2, v5, (int)(uintptr_t)(v8));
      v7[1] = -1;
      v7[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
      v6 = (vox::EmitterHandle::Self *)(v1 + *(uint32_t *)(a1 + 128));
      v7[2] = -1;
      memset(&v7[3], 0, 20);
      vox::EmitterHandle::opAssign(v6, (const vox::EmitterHandle::Self *)v7);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v7);
      v1 += 44;
    }
    while ( v2 < (int32_t)*(uint32_t *)(a1 + 140) );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB54D0  (binary VA: 0xab54d0)
// Original: sub_AB54D0
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AB54D0(vox::EmitterHandle::Self *a1, int a2)
{
  int v3;

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v3 = sub_5BC010(a2 + 84);
    vox::EmitterHandle::Construct(a1, (const vox::EmitterHandle::Self *)(*(uint32_t *)(a2 + 128) + 44 * v3));
  }
  else
  {
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_AB5580  (binary VA: 0xab5580)
// Original: sub_AB5580
// ----------------------------------------------------------------------------
int sub_AB5580(int a1, int a2)
{
  int result;

  result = 0;
  if ( a2 >= 0 && *(uint8_t *)(a1 + 72) != 0 && a2 < (int32_t)*(uint32_t *)(a1 + 140) )
    return *(uint8_t *)(*(uint32_t *)(a1 + 128) + 44 * a2 + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB55B0  (binary VA: 0xab55b0)
// Original: sub_AB55B0
// ----------------------------------------------------------------------------
int sub_AB55B0(int a1, int a2, char a3)
{
  int result;

  result = a2;
  if ( a2 >= 0 && *(uint8_t *)(a1 + 72) != 0 && a2 < (int32_t)*(uint32_t *)(a1 + 140) )
  {
    result = *(uint32_t *)(a1 + 128) + 44 * a2;
    *(uint8_t *)(result + 40) = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB55E0  (binary VA: 0xab55e0)
// Original: sub_AB55E0
// ----------------------------------------------------------------------------
int sub_AB55E0(int a1, uint8_t a2)
{
  float v2;
  int result;

  v2 = 0.0;
  result = a2;
  if ( a2 != 0 )
    v2 = 1.0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    vox::VoxEngine::SetGroupVolume(*(vox::VoxEngine::Self **)(a1 + 8), "g_vo_one_liners", v2, 1.0);
    result = a2;
  }
  *(uint8_t *)(a1 + 149) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB5660  (binary VA: 0xab5660)
// Original: sub_AB5660
// ----------------------------------------------------------------------------
int sub_AB5660(int a1, char *a2, unsigned int a3, float a4)
{
  int result;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 && *(uint8_t *)(a1 + 73) != 0 )
  {
    if ( a3 < 2 )
      return vox::ReverbHQ::SetBankPresetByName((vox::ReverbHQ::Self *)(a1 + 16 * (a3 + 2) + 8), a2, a4);
    else
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AB56D0  (binary VA: 0xab56d0)
// Original: sub_AB56D0
// ----------------------------------------------------------------------------
void sub_AB56D0(int a1)
{
  if ( *(uint8_t *)(a1 + 72) != 0 && *(uint8_t *)(a1 + 73) == 0 )
  {
    if ( (uint8_t)vox::VoxEngine::AttachDSP(*(vox::VoxEngine::Self **)(a1 + 8), "AUX1", (vox::CustomDSP::Self *)(a1 + 40)) != 0
      && (uint8_t)vox::VoxEngine::AttachDSP(*(vox::VoxEngine::Self **)(a1 + 8), "AUX2", (vox::CustomDSP::Self *)(a1 + 56)) != 0 )
    {
      *(uint8_t *)(a1 + 73) = 1;
      vox::VoxEngine::SetRoutingVolume(*(uint32_t *)(a1 + 8), "AUX1", "AUX1", 2, 0, 1065353216);
      vox::VoxEngine::SetRoutingVolume(*(uint32_t *)(a1 + 8), "AUX2", "AUX2", 2, 0, 1065353216);
    }
    else
    {
      *(uint8_t *)(a1 + 73) = 0;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AB57C0  (binary VA: 0xab57c0)
// Original: sub_AB57C0
// ----------------------------------------------------------------------------
void sub_AB57C0(int a1)
{
  char v1;
  bool v2;

  if ( *(uint8_t *)(a1 + 73) != 0 )
  {
    v1 = vox::VoxEngine::DetachDSP(*(vox::VoxEngine::Self **)(a1 + 8), "AUX1");
    v2 = true;
    if ( v1 != 0 )
      v2 = (uint8_t)vox::VoxEngine::DetachDSP(*(vox::VoxEngine::Self **)(a1 + 8), "AUX2") == 0;
    *(uint8_t *)(a1 + 73) = v2;
  }
}

// ----------------------------------------------------------------------------
// Function: nullsub_457  (binary VA: 0xab5858)
// Original: nullsub_457
// ----------------------------------------------------------------------------
void nullsub_457()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_458  (binary VA: 0xab5868)
// Original: nullsub_458
// ----------------------------------------------------------------------------
void nullsub_458()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_AC2DB0  (binary VA: 0xac2db0)
// Original: sub_AC2DB0
// ----------------------------------------------------------------------------
int sub_AC2DB0(int a1, int a2, char *a3, int a4)
{
  int v4;
  int v5;
  bool v7;
  int v8;
  vox::VoxSoundPackXML::Self *v9;
  char EmitterInfo;
  char BankInfo;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  vox::DataHandle::Self *v17;
  int v18;
  vox::EmitterHandle::Self *v19;
  vox::EmitterHandle::Self *v20;
  vox::EmitterHandle::Self *v21;
  vox::VoxSoundPackXML::Self *v22;
  int v23;
  int v24;
  uint32_t *v25;
  vox::EmitterHandle::Self *v26;
  int v27;
  int v28;
  int EmitterHandles;
  vox::EmitterHandle::Self *v30;
  char v31_alloc;
  alignas(4) int v32[4];
  int v33;
  int v34;
  struct alignas(4) {
    uint32_t v35[6];
    int16_t v36;
    int16_t _pad1;
    int v37;
    char v38;
    char _pad2[3];
    int v39;
  } sp;
  static_assert(sizeof(sp) == 40, "");
  struct alignas(4) {
    uint32_t v40[2];
    int v41;
    uint32_t v42[7];
    char v43;
    char _pad[3];
    int v44;
  } bank_cfg;
  static_assert(sizeof(bank_cfg) == 48, "");
  alignas(4) uint32_t v45[43];

  v4 = 0;
  v5 = a1;
  if ( *(uint8_t *)(a1 + 72) != 0 && a2 != 0 )
  {
    vox::emitter::CreationSettings::Construct((vox::emitter::CreationSettings::Self *)v45);
    v7 = *(uint8_t *)(a1 + 72) == 0;
    bank_cfg.v40[0] = 0;
    bank_cfg.v40[1] = -2147483647;
    bank_cfg.v41 = 4;
    bank_cfg.v42[5] = 4;
    bank_cfg.v42[6] = 0;
    bank_cfg.v43 = 0;
    bank_cfg.v44 = 0;
    memset(bank_cfg.v42, 255, 20);
    v32[0] = -1;
    v8 = -1;
    v9 = (vox::VoxSoundPackXML::Self *)(a1 + 12);
    if ( !v7 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), a3, (int)(uintptr_t)(&v31_alloc));
      GLFUtils::ToLowerCase(&v34, 0, -1);
      if ( g4_std_compat::string_find(&v34, "ev_", 0, 3) == -1 )
      {
        v33 = (int)(uintptr_t)(&dword_213B814);
        sub_1939B80(&v33, *(uint32_t *)(v34 - 12) + 3);
        g4_std::string::append((int)(uintptr_t)(&v33), "ev_", 3u);
        g4_std::string::append_str(&v33, &v34);
        g4_std::string::assign_str(&v34, &v33);
        g4_std::string::Destroy(&v33);
      }
      vox::VoxSoundPackXML::GetEventSoundUid((vox::VoxSoundPackXML::Self *)(a1 + 12), (const char *)v34, v32);
      g4_std::string::Destroy(&v34);
      v8 = v32[0];
      v9 = (vox::VoxSoundPackXML::Self *)(a1 + 12);
    }
    v22 = v9;
    EmitterInfo = vox::VoxSoundPackXML::GetEmitterInfo(v9, v8, (vox::emitter::CreationSettings::Self *)v45);
    v4 = 0;
    if ( EmitterInfo != 0 )
    {
      BankInfo = vox::VoxSoundPackXML::GetBankInfo(v22, v45[10], bank_cfg.v40);
      v4 = 0;
      if ( BankInfo != 0 )
      {
        v4 = 1;
        v28 = bank_cfg.v42[bank_cfg.v41];
        if ( v28 != 0 && *(uint8_t *)(a1 + 72) != 0 && v32[0] != -1 )
        {
          v12 = *(uint32_t **)(a1 + 24);
          if ( v12 != nullptr )
          {
            v13 = (uint32_t *)(a1 + 20);
            do
            {
              if ( v32[0] <= (int32_t)v12[4] )
              {
                v13 = v12;
                v12 = (uint32_t *)v12[2];
              }
              else
              {
                v12 = (uint32_t *)v12[3];
              }
            }
            while ( v12 != nullptr );
            v14 = v13;
            v7 = a1 + 20 == (uint32_t)(uintptr_t)(v13);
            v4 = 1;
            if ( !v7 && v32[0] >= (int32_t)v14[4] )
            {
              v25 = (uint32_t *)sub_4EBC30(32 * v28 + 4, 1);
              *v25 = v28;
              v15 = v25 + 1;
              v26 = (vox::EmitterHandle::Self *)(v25 + 1);
              if ( v28 != 0 )
              {
                v16 = 0;
                do
                {
                  ++v16;
                  v15[1] = -1;
                  v15[2] = -1;
                  v15[3] = 0;
                  v15[4] = 0;
                  v15[5] = 0;
                  v15[6] = 0;
                  v15[7] = 0;
                  *v15 = ((uint32_t)(uintptr_t)&off_208D8A8);
                  v15 += 8;
                }
                while ( v28 != v16 );
                v5 = a1;
              }
              v23 = bank_cfg.v42[bank_cfg.v41];
              v17 = (vox::DataHandle::Self *)g4_std::map_int_vox_DataHandle_694eff::opIndex(
                                         (std::map<int,vox::DataHandle::Self> *)(v5 + 16),
                                         v32);
              EmitterHandles = vox::VoxEngine::GetEmitterHandles(*(vox::VoxEngine::Self **)(v5 + 8), v17, v26, v23);
              if ( EmitterHandles > 0 )
              {
                v27 = v5;
                v18 = 0;
                v19 = (vox::EmitterHandle::Self *)(v25 + 1);
                do
                {
                  sp.v35[0] = *(uint32_t *)a4;
                  sp.v35[1] = *(uint32_t *)(a4 + 4);
                  sp.v35[2] = *(uint32_t *)(a4 + 8);
                  sp.v35[3] = *(uint32_t *)(a4 + 12);
                  sp.v35[4] = *(uint32_t *)(a4 + 16);
                  sp.v35[5] = *(uint32_t *)(a4 + 20);
                  sp.v36 = *(uint16_t *)(a4 + 24);
                  sp.v37 = *(uint32_t *)(a4 + 28);
                  sp.v38 = *(uint8_t *)(a4 + 32);
                  sp.v39 = *(uint32_t *)(a4 + 36);
                  v24 = v18;
                  sub_AB1FF0(v27, a2, v19, (int)(uintptr_t)(sp.v35));
                  v19 = (vox::EmitterHandle::Self *)((char *)v19 + 32);
                  v18 = v24 + 1;
                }
                while ( v24 + 1 != EmitterHandles );
              }
              v20 = (vox::EmitterHandle::Self *)((char *)v26 + 32 * *v25);
              if ( v26 != v20 )
              {
                v21 = (vox::EmitterHandle::Self *)((char *)v26 + 32 * *v25);
                v30 = v21;
                do
                {
                  v21 = (vox::EmitterHandle::Self *)((char *)v21 - 32);
                  (**(void (***)(vox::EmitterHandle::Self *))((char *)v20 + ((char *)v21 - (char *)v30)))(v21);
                }
                while ( v26 != v21 );
              }
              opDeleteArray(v25);
              return 1;
            }
          }
        }
      }
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_AC3280  (binary VA: 0xac3280)
// Original: sub_AC3280
// ----------------------------------------------------------------------------
int sub_AC3280(int a1, int a2, char *a3, int a4)
{
  int result;
  union {
    alignas(8) uint8_t _g4_raw[40];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  uint32_t (&v5)[6] = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  char &v7 = _g4_u0._s2._m;
  int &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  int &v10 = _g4_u0._s5._m;

  result = 0;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    memset(v5, 0, 12);
    v5[3] = a4;
    v5[4] = 1065353216;
    v5[5] = 1065353216;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    return sub_AC2DB0(a1, a2, a3, (int)(uintptr_t)(v5));
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_AC3A10  (binary VA: 0xac3a10)
// Original: sub_AC3A10
// ----------------------------------------------------------------------------
void sub_AC3A10(int a1)
{
  int v1;
  size_t v2;
  int v3;
  glf::Self *v4;
  vox::EmitterHandle::Self *v5;
  int v6;
  union { vox::EmitterHandle::Self *v7; vox::EmitterHandle::Self *v8; };
  int v9;
  alignas(16) uint32_t v10[10];
  alignas(8) uint8_t v11[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v12)[6] = _g4_u0._m0;
  char &v13 = _g4_u0._s1._m;
  char &v14 = _g4_u0._s2._m;
  int &v15 = _g4_u0._s3._m;
  char &v16 = _g4_u0._s4._m;
  int &v17 = _g4_u0._s5._m;
  int *v18;

  v1 = a1;
  v18 = &a1;
  if ( *(uint8_t *)(a1 + 72) != 0 && *(uint32_t *)(a1 + 80) != 1 )
  {
    v9 = a1 + 84;
    v7 = (vox::EmitterHandle::Self *)sub_5BC010(a1 + 84);
    v6 = *(uint32_t *)(v1 + 128);
    if ( *(uint8_t *)(v1 + 72) != 0 )
    {
      v3 = sub_5BC010(v9);
      vox::EmitterHandle::Construct(
        (vox::EmitterHandle::Self *)v10,
        (const vox::EmitterHandle::Self *)(*(uint32_t *)(v1 + 128) + 44 * v3));
      if ( *(uint8_t *)(v1 + 72) != 0
        && ((uint8_t)vox::VoxEngine::IsPlaying(*(vox::VoxEngine::Self **)(v1 + 8), (vox::EmitterHandle::Self *)v10) != 0
         || vox::VoxEngine::GetStatus(*(vox::VoxEngine::Self **)(v1 + 8), (vox::EmitterHandle::Self *)v10) == 2) )
      {
        goto LABEL_6;
      }
    }
    else
    {
      v10[1] = -1;
      v10[2] = -1;
      memset(&v10[3], 0, 20);
      v10[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
    }
    v8 = (vox::EmitterHandle::Self *)(v6 + 44 * (uint32_t)(uintptr_t)(v7));
    v5 = (vox::EmitterHandle::Self *)sub_5BBCD0(v9);
    v2 = strlen((const char *)v5);
    g4_std_compat::string_assign(v1 + 144, v5, v2);
    v4 = *(glf::Self **)(v1 + 144);
    memset(v12, 0, 12);
    v12[3] = 1028443341;
    v12[4] = 1065353216;
    v12[5] = 1065353216;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    sub_AC3450((vox::EmitterHandle::Self *)v11, v1, 2, v4, v12);
    vox::EmitterHandle::opAssign(v8, (const vox::EmitterHandle::Self *)v11);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v11);
    *((uint32_t *)v8 + 8) = 0;
    *((uint32_t *)v8 + 9) = 0;
LABEL_6:
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v10);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AC3C50  (binary VA: 0xac3c50)
// Original: sub_AC3C50
// ----------------------------------------------------------------------------
int sub_AC3C50(long double a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ac3c50)((uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_AC41A0  (binary VA: 0xac41a0)
// Original: sub_AC41A0
// ----------------------------------------------------------------------------
char * sub_AC41A0(long double a1, int a2, int a3)
{
  char *result;
  int v4;
  int v5;
  bool v6;
  int *v7;
  int v8;
  int v9;
  const vox::EmitterHandle::Self *v10;
  int v11;
  int64_t v12; // rax
  union { const vox::EmitterHandle::Self *v13; const vox::EmitterHandle::Self *v14; };
  float v15;
  float v16;
  int v17;
  alignas(16) uint32_t v18[10];
  alignas(8) uint8_t v19[32];
  alignas(8) uint8_t v20[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v21)[6] = _g4_u0._m0;
  char &v22 = _g4_u0._s1._m;
  char &v23 = _g4_u0._s2._m;
  int &v24 = _g4_u0._s3._m;
  char &v25 = _g4_u0._s4._m;
  int &v26 = _g4_u0._s5._m;
  int *v27;

  v27 = &a2;
  result = (char *)(&byte_20C15B0);
  v4 = a2;
  v5 = a3;
  if ( byte_20C15B0 == 0 )
    return result;
  v17 = a2 + 84;
  if ( a3 < 0 )
    v5 = sub_5BC010(a2 + 84);
  v6 = sub_5BC010(v17) == v5;
  result = *(char **)(v4 + 80);
  if ( v6 || result != nullptr )
  {
    if ( result == nullptr )
      return result;
    goto LABEL_8;
  }
  v8 = sub_5BC010(v17);
  if ( v8 >= 0 && v8 < (int32_t)*(uint32_t *)(v4 + 140) )
  {
    v13 = (const vox::EmitterHandle::Self *)(*(uint32_t *)(v4 + 128) + 44 * v8);
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v19, v13);
    v16 = 0.0;
    v10 = v13;
    if ( *(uint8_t *)(v4 + 72) != 0 )
    {
      vox::VoxEngine::GetData((vox::VoxEngine::Self *)v20, *(vox::EmitterHandle::Self **)(v4 + 8), (int)(uintptr_t)(v19));
      v16 = vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(v4 + 8), (vox::DataHandle::Self *)v20);
      vox::DataHandle::Destroy((vox::DataHandle::Self *)v20);
      v10 = v13;
    }
    v14 = v10;
    v15 = vox::VoxEngine::GetPlayCursor(*(vox::VoxEngine::Self **)(v4 + 8), (vox::EmitterHandle::Self *)v19);
    uint8_t *eng = sub_B97E00();
    v12 = ((int64_t (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(eng + 20) + 12))(*(uint32_t *)(eng + 20));
    a1 = (long double)g4_m128_lane<int64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v12), _mm_cvtsi32_si128(HIDWORD(v12))), 0);
    if ( v12 < 0 )
      a1 = a1 + 1.8446744e19f;
    *((float *)v14 + 9) = a1;
    *((float *)v14 + 8) = (float)(v16 - v15) * 1000.0;
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v19);
  }
  if ( *(uint8_t *)(v4 + 72) != 0 )
  {
    v9 = sub_5BC010(v17);
    vox::EmitterHandle::Construct(
      (vox::EmitterHandle::Self *)v18,
      (const vox::EmitterHandle::Self *)(*(uint32_t *)(v4 + 128) + 44 * v9));
    if ( *(uint8_t *)(v4 + 72) != 0 )
    {
      memset(v21, 0, 12);
      v21[3] = 1028443341;
      v21[4] = 1065353216;
      v21[5] = 1065353216;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      sub_AB1FF0(v4, 2, (vox::EmitterHandle::Self *)v18, (int)(uintptr_t)(v21));
    }
  }
  else
  {
    v18[1] = -1;
    v18[2] = -1;
    memset(&v18[3], 0, 20);
    v18[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  *(uint32_t *)(v4 + 80) = 1;
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v18);
  result = *(char **)(v4 + 80);
  if ( result != nullptr )
  {
LABEL_8:
    result = (char *)v5;
    if ( v5 >= 0 && *(uint8_t *)(v4 + 72) != 0 && v5 < (int32_t)*(uint32_t *)(v4 + 140) )
    {
      sub_5BC030(v17, v5);
      sub_AC3C50(a1, v4);
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D49A8 == 0 )
        v7 = (int *)(&dword_20D49A0);
      return (char *)sub_82A560(v7, 38);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AC4560  (binary VA: 0xac4560)
// Original: sub_AC4560
// ----------------------------------------------------------------------------
char * sub_AC4560(int a1, int a2, long double a3, int a4)
{
  char *result;
  int v6;
  bool v7;
  int *v8;
  int v9;
  int v10;
  const vox::EmitterHandle::Self *v11;
  int v12;
  int64_t v13; // rax
  union { const vox::EmitterHandle::Self *v14; const vox::EmitterHandle::Self *v15; };
  float v16;
  float v17;
  int v18;
  alignas(16) uint32_t v19[10];
  alignas(8) uint8_t v20[32];
  alignas(8) uint8_t v21[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v22)[6] = _g4_u0._m0;
  char &v23 = _g4_u0._s1._m;
  char &v24 = _g4_u0._s2._m;
  int &v25 = _g4_u0._s3._m;
  char &v26 = _g4_u0._s4._m;
  int &v27 = _g4_u0._s5._m;
  int *v28;

  result = (char *)(&byte_20C15B0);
  v28 = &a4;
  v6 = a2;
  if ( byte_20C15B0 == 0 )
    return result;
  v18 = a1 + 84;
  if ( a2 < 0 )
    v6 = sub_5BC010(a1 + 84);
  v7 = sub_5BC010(v18) == v6;
  result = *(char **)(a1 + 80);
  if ( v7 || result != nullptr )
  {
    if ( result == nullptr )
      return result;
    goto LABEL_8;
  }
  v9 = sub_5BC010(v18);
  if ( v9 >= 0 && v9 < (int32_t)*(uint32_t *)(a1 + 140) )
  {
    v14 = (const vox::EmitterHandle::Self *)(*(uint32_t *)(a1 + 128) + 44 * v9);
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v20, v14);
    v17 = 0.0;
    v11 = v14;
    if ( *(uint8_t *)(a1 + 72) != 0 )
    {
      vox::VoxEngine::GetData((vox::VoxEngine::Self *)v21, *(vox::EmitterHandle::Self **)(a1 + 8), (int)(uintptr_t)(v20));
      v17 = vox::VoxEngine::GetDuration(*(vox::VoxEngine::Self **)(a1 + 8), (vox::DataHandle::Self *)v21);
      vox::DataHandle::Destroy((vox::DataHandle::Self *)v21);
      v11 = v14;
    }
    v15 = v11;
    v16 = vox::VoxEngine::GetPlayCursor(*(vox::VoxEngine::Self **)(a1 + 8), (vox::EmitterHandle::Self *)v20);
    uint8_t *eng = sub_B97E00();
    v13 = ((int64_t (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(eng + 20) + 12))(*(uint32_t *)(eng + 20));
    a3 = (long double)g4_m128_lane<int64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v13), _mm_cvtsi32_si128(HIDWORD(v13))), 0);
    if ( v13 < 0 )
      a3 = a3 + 1.8446744e19f;
    *((float *)v15 + 9) = a3;
    *((float *)v15 + 8) = (float)(v17 - v16) * 1000.0;
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v20);
  }
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v10 = sub_5BC010(v18);
    vox::EmitterHandle::Construct(
      (vox::EmitterHandle::Self *)v19,
      (const vox::EmitterHandle::Self *)(*(uint32_t *)(a1 + 128) + 44 * v10));
    if ( *(uint8_t *)(a1 + 72) != 0 )
    {
      memset(v22, 0, 12);
      v22[3] = 1028443341;
      v22[4] = 1065353216;
      v22[5] = 1065353216;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      sub_AB1FF0(a1, 2, (vox::EmitterHandle::Self *)v19, (int)(uintptr_t)(v22));
    }
  }
  else
  {
    v19[1] = -1;
    v19[2] = -1;
    memset(&v19[3], 0, 20);
    v19[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  *(uint32_t *)(a1 + 80) = 1;
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v19);
  result = *(char **)(a1 + 80);
  if ( result != nullptr )
  {
LABEL_8:
    result = (char *)v6;
    if ( v6 >= 0 && *(uint8_t *)(a1 + 72) != 0 && v6 < (int32_t)*(uint32_t *)(a1 + 140) )
    {
      sub_5BC030(v18, v6);
      sub_AC3C50(a3, a1);
      if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
      }
      v8 = nullptr;
      if ( byte_20D49A8 == 0 )
        v8 = (int *)(&dword_20D49A0);
      return (char *)sub_82A560(v8, 38);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AC4910  (binary VA: 0xac4910)
// Original: sub_AC4910
// ----------------------------------------------------------------------------
int sub_AC4910(long double a1, int a2, int a3, float a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ac4910)((uint32_t)a2, (uint32_t)a3, COERCE_UNSIGNED_INT(a4));
}

// ----------------------------------------------------------------------------
// Function: sub_AC4AD0  (binary VA: 0xac4ad0)
// Original: sub_AC4AD0
// ----------------------------------------------------------------------------
void sub_AC4AD0(long double a1, int a2)
{
  int v2;
  bool v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  alignas(16) uint32_t v8[10];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; int16_t _m; } _s1;
    struct { uint8_t _p[28]; int _m; } _s2;
    struct { uint8_t _p[32]; char _m; } _s3;
    struct { uint8_t _p[36]; int _m; } _s4;
  } _g4_u0;
  int (&v9)[6] = _g4_u0._m0;
  int16_t &v10 = _g4_u0._s1._m;
  int &v11 = _g4_u0._s2._m;
  char &v12 = _g4_u0._s3._m;
  int &v13 = _g4_u0._s4._m;

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v7 = a2 + 84;
    v2 = sub_5BC010(a2 + 84) + 1;
    if ( v2 >= (int32_t)*(uint32_t *)(a2 + 140) )
      v2 = 0;
    if ( byte_20C15B0 != 0 )
    {
      if ( v2 < 0 )
        v2 = sub_5BC010(v7);
      v3 = sub_5BC010(v7) == v2;
      v4 = *(uint32_t *)(a2 + 80);
      if ( !v3 && v4 == 0 )
      {
        sub_AB5220(a1, a2);
        if ( *(uint8_t *)(a2 + 72) != 0 )
        {
          v6 = sub_5BC010(v7);
          vox::EmitterHandle::Construct(
            (vox::EmitterHandle::Self *)v8,
            (const vox::EmitterHandle::Self *)(*(uint32_t *)(a2 + 128) + 44 * v6));
          if ( *(uint8_t *)(a2 + 72) != 0 )
          {
            memset(v9, 0, 12);
            v9[3] = 1028443341;
            v9[4] = 1065353216;
            v9[5] = 1065353216;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            sub_AB1FF0(a2, 2, (vox::EmitterHandle::Self *)v8, (int)(uintptr_t)(v9));
          }
        }
        else
        {
          v8[1] = -1;
          v8[2] = -1;
          memset(&v8[3], 0, 20);
          v8[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
        }
        *(uint32_t *)(a2 + 80) = 1;
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v8);
        v4 = *(uint32_t *)(a2 + 80);
      }
      if ( v4 != 0 && v2 >= 0 && *(uint8_t *)(a2 + 72) != 0 && v2 < (int32_t)*(uint32_t *)(a2 + 140) )
      {
        sub_5BC030(v7, v2);
        sub_AC3C50(a1, a2);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v5 = nullptr;
        if ( byte_20D49A8 == 0 )
          v5 = (int *)(&dword_20D49A0);
        sub_82A560(v5, 38);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AC4D50  (binary VA: 0xac4d50)
// Original: sub_AC4D50
// ----------------------------------------------------------------------------
void sub_AC4D50(long double a1, int a2)
{
  int v2;
  int v3;
  int v4;
  bool v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  union { int v10; int v11; };
  alignas(16) uint32_t v12[10];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; int16_t _m; } _s1;
    struct { uint8_t _p[28]; int _m; } _s2;
    struct { uint8_t _p[32]; char _m; } _s3;
    struct { uint8_t _p[36]; int _m; } _s4;
  } _g4_u0;
  int (&v13)[6] = _g4_u0._m0;
  int16_t &v14 = _g4_u0._s1._m;
  int &v15 = _g4_u0._s2._m;
  char &v16 = _g4_u0._s3._m;
  int &v17 = _g4_u0._s4._m;

  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v2 = sub_5BC010(a2 + 84) - 1;
    if ( v2 < 0 )
      v2 = *(uint32_t *)(a2 + 140) - 1;
    if ( byte_20C15B0 != 0 )
    {
      if ( v2 < 0 )
        v2 = sub_5BC010(a2 + 84);
      v10 = v2;
      v3 = sub_5BC010(a2 + 84);
      v4 = v10;
      v5 = v3 == v10;
      v6 = *(uint32_t *)(a2 + 80);
      if ( !v5 && v6 == 0 )
      {
        sub_AB5220(a1, a2);
        v8 = v10;
        if ( *(uint8_t *)(a2 + 72) != 0 )
        {
          v9 = sub_5BC010(a2 + 84);
          vox::EmitterHandle::Construct(
            (vox::EmitterHandle::Self *)v12,
            (const vox::EmitterHandle::Self *)(*(uint32_t *)(a2 + 128) + 44 * v9));
          v8 = v10;
          if ( *(uint8_t *)(a2 + 72) != 0 )
          {
            memset(v13, 0, 12);
            v13[3] = 1028443341;
            v13[4] = 1065353216;
            v13[5] = 1065353216;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0;
            sub_AB1FF0(a2, 2, (vox::EmitterHandle::Self *)v12, (int)(uintptr_t)(v13));
            v8 = v10;
          }
        }
        else
        {
          v12[1] = -1;
          v12[2] = -1;
          memset(&v12[3], 0, 20);
          v12[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
        }
        *(uint32_t *)(a2 + 80) = 1;
        v11 = v8;
        vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v12);
        v6 = *(uint32_t *)(a2 + 80);
        v4 = v11;
      }
      if ( v6 != 0 && v4 >= 0 && *(uint8_t *)(a2 + 72) != 0 && v4 < (int32_t)*(uint32_t *)(a2 + 140) )
      {
        sub_5BC030(a2 + 84, v4);
        sub_AC3C50(a1, a2);
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0(&dword_20D49A0);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D49A8 == 0 )
          v7 = (int *)(&dword_20D49A0);
        sub_82A560(v7, 38);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_AC4FE0  (binary VA: 0xac4fe0)
// Original: sub_AC4FE0
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AC4FE0(vox::EmitterHandle::Self *a1, const void *a2_raw, glf::Self *a3, int a4)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  vox::EmitterHandle::Self *result;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v5)[6] = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;
  char &v7 = _g4_u0._s2._m;
  int &v8 = _g4_u0._s3._m;
  char &v9 = _g4_u0._s4._m;
  int &v10 = _g4_u0._s5._m;

  result = a1;
  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v5[3] = a4;
    memset(v5, 0, 12);
    v5[4] = 1065353216;
    v5[5] = 1065353216;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    sub_AC3450(a1, (int)(uintptr_t)a2, 2, a3, v5);
    return a1;
  }
  else
  {
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_AC50D0  (binary VA: 0xac50d0)
// Original: sub_AC50D0
// ----------------------------------------------------------------------------
vox::EmitterHandle::Self * sub_AC50D0(vox::EmitterHandle::Self *a1, int a2, glf::Self *a3, int *a4, int a5)
{
  vox::EmitterHandle::Self *result;
  int v6;
  int v7;
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v8)[6] = _g4_u0._m0;
  char &v9 = _g4_u0._s1._m;
  char &v10 = _g4_u0._s2._m;
  int &v11 = _g4_u0._s3._m;
  char &v12 = _g4_u0._s4._m;
  int &v13 = _g4_u0._s5._m;

  result = a1;
  if ( *(uint8_t *)(a2 + 72) != 0 )
  {
    v6 = a4[2];
    v7 = *a4;
    v8[1] = a4[1];
    v8[0] = v7;
    v8[3] = a5;
    v8[2] = v6;
    v8[4] = 1065353216;
    v8[5] = 1065353216;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    sub_AC3450(a1, a2, 0, a3, v8);
    return a1;
  }
  else
  {
    *((uint32_t *)a1 + 1) = -1;
    *((uint32_t *)a1 + 2) = -1;
    *((uint32_t *)a1 + 3) = 0;
    *((uint32_t *)a1 + 4) = 0;
    *((uint32_t *)a1 + 5) = 0;
    *((uint32_t *)a1 + 6) = 0;
    *((uint32_t *)a1 + 7) = 0;
    *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  }
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_ADA180  (binary VA: 0xada180)
// Original: sub_ADA180
// ----------------------------------------------------------------------------
int sub_ADA180(int a1)
{
  g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(
    a1 + 16,
    *(void **)(a1 + 24));
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = a1 + 20;
  *(uint32_t *)(a1 + 32) = a1 + 20;
  *(uint32_t *)(a1 + 36) = 0;
  return a1 + 20;
}



// ============================================================================
// Address:   0xada1e0 (size: 204 bytes)
// Symbol:    sub_ADA1E0
// Demangled: sub_ADA1E0
// ============================================================================
int (**sub_ADA1E0(int a1))(int)
{
  reinterpret_cast<SoundManager *>(static_cast<uintptr_t>(a1))->SoundManager::~SoundManager();
  return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_ADA2B0  (binary VA: 0xada2b0)
// Original: sub_ADA2B0
// ----------------------------------------------------------------------------
uint32_t * sub_ADA2B0(int a1, char *a2)
{
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  alignas(16) uint32_t v15[2];
  alignas(8) int v16;
  int v17[4];

  result = nullptr;
  if ( *(uint8_t *)(a1 + 72) != 0 )
  {
    v16 = -1;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v17), a2, (int)(uintptr_t)(&v14));
    GLFUtils::ToLowerCase(v17, 0, -1);
    if ( g4_std_compat::string_find(v17, "ev_", 0, 3) == -1 )
    {
      v15[0] = (uint32_t)(uintptr_t)(&dword_213B814);
      sub_1939B80(v15, *(uint32_t *)(v17[0] - 12) + 3);
      g4_std::string::append((int)(uintptr_t)(v15), "ev_", 3u);
      g4_std::string::append_str(v15, v17);
      g4_std::string::assign_str(v17, v15);
      g4_std::string::Destroy(v15);
    }
    vox::VoxSoundPackXML::GetEventSoundUid((vox::VoxSoundPackXML::Self *)(a1 + 12), (const char *)v17[0], &v16);
    g4_std::string::Destroy(v17);
    result = nullptr;
    if ( *(uint8_t *)(a1 + 72) != 0 && v16 != -1 && *(uint32_t *)(a1 + 24) != 0 )
    {
      result = *(uint32_t **)(a1 + 24);
      v3 = (uint32_t *)(a1 + 20);
      v13 = (uint32_t *)(a1 + 20);
      do
      {
        while ( v16 <= (int32_t)result[4] )
        {
          v3 = result;
          result = (uint32_t *)result[2];
          if ( result == nullptr )
            goto LABEL_12;
        }
        result = (uint32_t *)result[3];
      }
      while ( result != nullptr );
LABEL_12:
      if ( v3 != v13 && v16 >= (int32_t)v3[4] )
      {
        v4 = (uint32_t *)(a1 + 20);
        v5 = *(uint32_t **)(a1 + 24);
        while ( 1 )
        {
          while ( v16 > (int32_t)v5[4] )
          {
            v5 = (uint32_t *)v5[3];
            if ( v5 == nullptr )
              goto LABEL_19;
          }
          if ( v16 >= (int32_t)v5[4] )
            break;
          v4 = v5;
          v5 = (uint32_t *)v5[2];
          if ( v5 == nullptr )
          {
LABEL_19:
            v12 = v4;
            goto LABEL_20;
          }
        }
        v12 = v4;
        v9 = (uint32_t *)v5[3];
        if ( v9 != nullptr )
        {
          do
          {
            if ( v16 < (int32_t)v9[4] )
            {
              v4 = v9;
              v9 = (uint32_t *)v9[2];
            }
            else
            {
              v9 = (uint32_t *)v9[3];
            }
          }
          while ( v9 != nullptr );
          v12 = v4;
        }
        v4 = v5;
        if ( v5[2] != 0 )
        {
          v10 = (uint32_t *)v5[2];
          do
          {
            if ( v16 <= (int32_t)v10[4] )
            {
              v4 = v10;
              v10 = (uint32_t *)v10[2];
            }
            else
            {
              v10 = (uint32_t *)v10[3];
            }
          }
          while ( v10 != nullptr );
        }
LABEL_20:
        if ( *(uint32_t **)(a1 + 28) == v4 && v12 == v13 )
        {
          g4_std::Rb_tree_int_pair_int_const_vox_D_4823e3::M_erase(
            a1 + 16,
            *(void **)(a1 + 24));
          *(uint32_t *)(a1 + 24) = 0;
          *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(v12);
          *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v12);
          *(uint32_t *)(a1 + 36) = 0;
          return &dword_0 + 1;
        }
        else
        {
          v6 = a1;
          if ( v12 != v4 )
          {
            while ( 1 )
            {
              v11 = v6;
              v7 = (uint32_t *)sub_19048E0(v4);
              v8 = sub_1904AE0(v4, v13);
              vox::DataHandle::Destroy((vox::DataHandle::Self *)(v8 + 20));
              opDelete((void *)v8);
              v6 = v11;
              --*(uint32_t *)(v11 + 36);
              if ( v12 == v7 )
                break;
              v4 = v7;
            }
          }
          return &dword_0 + 1;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_ADA580  (binary VA: 0xada580)
// Original: sub_ADA580
// ----------------------------------------------------------------------------
int sub_ADA580(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ada580)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_ADA6C0  (binary VA: 0xada6c0)
// Original: sub_ADA6C0
// ----------------------------------------------------------------------------
void sub_ADA6C0(long double a1, int a2, char *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ada6c0)((uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_ADA7F0  (binary VA: 0xada7f0)
// Original: sub_ADA7F0
// ----------------------------------------------------------------------------
void sub_ADA7F0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_ada7f0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_ADAB10  (binary VA: 0xadab10)
// Original: sub_ADAB10
// ----------------------------------------------------------------------------
void sub_ADAB10(char *a1)
{
  auto *self = reinterpret_cast<SoundManager *>(a1);
  self->SoundManager::~SoundManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_ADABF0  (binary VA: 0xadabf0)
// Original: sub_ADABF0
// ----------------------------------------------------------------------------
int sub_ADABF0(int a1)
{
  reinterpret_cast<StringManager *>(static_cast<uintptr_t>(a1))->StringManager::~StringManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_ADAF00  (binary VA: 0xadaf00)
// Original: sub_ADAF00
// ----------------------------------------------------------------------------
void sub_ADAF00(void *a1)
{
  reinterpret_cast<StringManager *>(a1)->StringManager::~StringManager();
  opDelete(a1);
}



// ============================================================================
// Address:   0xadaf40 (size: 234 bytes)
// Symbol:    sub_ADAF40
// Demangled: TemplateManager::~TemplateManager() [D1]
// ============================================================================
int (**sub_ADAF40(int a1))(int)
{
  reinterpret_cast<TemplateManager *>(static_cast<uintptr_t>(a1))->TemplateManager::~TemplateManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_ADB030  (binary VA: 0xadb030)
// Original: TemplateManager::~TemplateManager() [D0]
// ----------------------------------------------------------------------------
void sub_ADB030(char *a1)
{
  auto *self = reinterpret_cast<TemplateManager *>(a1);
  self->TemplateManager::~TemplateManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_ADB130  (binary VA: 0xadb130)
// Original: sub_ADB130
// ----------------------------------------------------------------------------
void sub_ADB130(uint32_t *a1, char **a2)
{
  unsigned int v2;
  char *v3;
  char *v4;
  const void **v5;
  int v6;
  unsigned int v7;
  const void **v8;
  uint32_t *v9;
  int v10;
  char *v11;
  unsigned int v12;
  unsigned int v13;
  bool v14;
  char *v15;
  const void **v16;
  const void **v17;
  const void **v18;
  const void **v19;
  char v20;
  const void **v21;
  char *v22;
  const void **v23;
  const void **v24;
  union { int v25; int v26; int v27; const void **v28; };
  union {
    alignas(16) uint8_t _g4_raw[20];
    struct { uint8_t _p[14]; uint16_t _m[3]; } _s0;
  } _g4_u0;
  uint16_t (&v29)[3] = _g4_u0._s0._m;
  int v30;
  union {
    alignas(8) uint8_t _g4_raw[12];
    const void **_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; char *_m; } _s2;
  } _g4_u1;
  const void **&v31 = _g4_u1._m0;
  char *&v32 = _g4_u1._s1._m;
  char *&v33 = _g4_u1._s2._m;
  union {
    alignas(8) uint8_t _g4_raw[12];
    void **_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u2;
  void **&v34 = _g4_u2._m0;
  int &v35 = _g4_u2._s1._m;
  int &v36 = _g4_u2._s2._m;

  v31 = nullptr;
  v32 = nullptr;
  v33 = nullptr;
  v25 = dword_20D9980;
  if ( (int32_t)dword_20D9980 > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (char *)&unk_1B15112;
      if ( v2 < dword_20D9980 )
        v3 = (char *)sub_655550(v2);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), v3, (int)(uintptr_t)(v29));
      if ( v32 == v33 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v31, v32, (int)(uintptr_t)(&v30));
      }
      else
      {
        v4 = nullptr;
        if ( v32 != nullptr )
        {
          g4_std::string::construct_copy(v32, &v30);
          v4 = v32;
        }
        v32 = v4 + 4;
      }
      ++v2;
      g4_std::string::Destroy(&v30);
    }
    while ( v25 != v2 );
    v5 = v31;
    v23 = (const void **)v32;
    if ( v31 != (const void **)v32 )
    {
      v6 = v32 - (char *)v31;
      _BitScanReverse(&v7, (v32 - (char *)v31) >> 2);
      g4_std::introsort_loop_gnu_cxx_normal_iterator_d26903(
        v31,
        (const void **)v32,
        2 * (31 - (v7 ^ 0x1F)));
      if ( v6 > 67 )
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_370476(v5, v5 + 16);
        if ( v5 + 16 != v23 )
        {
          v24 = v5 + 16;
          v17 = v5 + 16;
          do
          {
            v28 = v17;
            g4_std::string::construct_copy(&v30, v17);
            v18 = v24 - 1;
            while ( 1 )
            {
              v19 = v18;
              v20 = std::op_char((const void **)&v30, v18--);
              if ( v20 == 0 )
                break;
              g4_std::string::assign_str(v28, v19);
              v28 = v19;
            }
            g4_std::string::assign_str(v28, &v30);
            g4_std::string::Destroy(&v30);
            v17 = ++v24;
          }
          while ( v23 != v24 );
        }
      }
      else
      {
        g4_std::insertion_sort_gnu_cxx_normal_iterator_370476(v5, v23);
      }
      v8 = v31;
      v22 = v32;
      if ( v31 != (const void **)v32 )
      {
        v26 = 0;
        do
        {
          g4_std::string::construct_copy(&v30, v8);
          ++v26;
          v34 = (void **)(&off_206A048);
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), (char *)v30, (int)(uintptr_t)(v29) + 1);
          v36 = v26;
          v34 = (void **)(&off_20692C0);
          v9 = (uint32_t *)a1[29];
          if ( v9 == (uint32_t *)a1[30] )
          {
            g4_std::vector_MissionTweakers_MissionE_75e668::M_insert_aux(a1 + 28, v9, &v34);
          }
          else
          {
            v10 = 0;
            if ( v9 != nullptr )
            {
              *v9 = (uint32_t)(uintptr_t)(&off_206A048);
              g4_std::string::construct_copy(v9 + 1, &v35);
              v9[2] = v36;
              *v9 = (uint32_t)(uintptr_t)(&off_20692C0);
              v10 = a1[29];
            }
            a1[29] = v10 + 12;
          }
          v34 = (void **)(&off_206A048);
          ++v8;
          g4_std::string::Destroy(&v35);
          g4_std::string::Destroy(&v30);
        }
        while ( v22 != (char *)v8 );
      }
    }
  }
  v11 = *a2;
  a2[1] = *a2;
  if ( -1431655765 * (((int32_t)(a1[29] - a1[28])) >> 2) != 0 )
  {
    v12 = 0;
    v13 = 0;
    v27 = a1[28];
    while ( 1 )
    {
      v14 = a2[2] == v11;
      *(uint32_t *)&v29[1] = v27 + 12 * v12;
      if ( v14 )
      {
        g4_std::vector_TweakerRangeType_46e8a4::M_insert_aux((int)(uintptr_t)(a2), v11, (int *)&v29[1]);
      }
      else
      {
        if ( v11 != nullptr )
        {
          *(uint32_t *)v11 = v27 + 12 * v12;
          v11 = a2[1];
        }
        a2[1] = v11 + 4;
      }
      v12 = ++v13;
      v27 = a1[28];
      if ( v13 >= -1431655765 * (((int32_t)(a1[29] - v27)) >> 2) )
        break;
      v11 = a2[1];
    }
  }
  v15 = v32;
  v16 = v31;
  if ( v32 != (char *)v31 )
  {
    do
    {
      v21 = v16++;
      g4_std::string::Destroy(v21);
    }
    while ( v15 != (char *)v16 );
    v16 = v31;
  }
  if ( v16 != nullptr )
    opDelete(v16);
}

// ----------------------------------------------------------------------------
// Function: sub_ADB4E0  (binary VA: 0xadb4e0)
// Original: sub_ADB4E0
// ----------------------------------------------------------------------------
void sub_ADB4E0(int a1)
{
  int v1;
  uint32_t v2[15];

  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206A000);
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)(a1 + 8) = 0;
  vox::VoxSoundPackXML::Construct((vox::VoxSoundPackXML::Self *)(a1 + 12));
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 28) = a1 + 20;
  *(uint32_t *)(a1 + 32) = a1 + 20;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  vox::ReverbHQ::Construct((vox::ReverbHQ::Self *)(a1 + 40));
  vox::ReverbHQ::Construct((vox::ReverbHQ::Self *)(a1 + 56));
  *(uint8_t *)(a1 + 72) = 0;
  *(uint32_t *)(a1 + 76) = 0;
  *(uint32_t *)(a1 + 80) = 1;
  sub_5E4550((int *)(a1 + 84));
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)(a1 + 132) = 0;
  *(uint32_t *)(a1 + 136) = 0;
  *(uint8_t *)(a1 + 148) = 0;
  *(uint8_t *)(a1 + 149) = 1;
  *(uint8_t *)(a1 + 150) = 0;
  v1 = dword_20D9780;
  *(uint32_t *)(a1 + 152) = 1065353216;
  *(uint8_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 140) = v1;
  v2[1] = -1;
  v2[2] = -1;
  memset(&v2[3], 0, 29);
  v2[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  if ( v1 != 0 )
    g4_std::vector_SoundManager_RadioStatio_d3fb6a::M_fill_insert(a1 + 128, 0, v1, (vox::EmitterHandle::Self *)v2);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v2);
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206A000, _ZTV12SoundManager, 8); // [ZTV] 0x206a000
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
