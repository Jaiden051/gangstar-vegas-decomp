#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include <cstddef>
#include <cstring>
#include <new>
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Core/Utils/StreamBase.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/AI/TemplateData.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include <new>

#include "Game/Character/CinematicAndFadeManagers.h"

#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "VoxLegacyDecls.h"

#include <cstring>
#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return byte_20D54A8 == 0 ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

struct G4RbNodeBase {
    uint32_t color;
    G4RbNodeBase *parent;
    G4RbNodeBase *left;
    G4RbNodeBase *right;
};

// Mirrors x86 0x1904890 (std::_Rb_tree_increment).
static G4RbNodeBase *RbTreeIncrement(G4RbNodeBase *x)
{
    if (x->right != nullptr)
    {
        x = x->right;
        while (x->left != nullptr)
            x = x->left;
        return x;
    }
    G4RbNodeBase *y = x->parent;
    while (x == y->right)
    {
        x = y;
        y = y->parent;
    }
    if (x->right != y)
        x = y;
    return x;
}

static void DestroyRawListNodes(G4ListRaw &list)
{
    void **node = static_cast<void **>(list.m_next);
    void **sentinel = reinterpret_cast<void **>(&list);
    while (node != sentinel)
    {
        void **next = static_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
}

} // namespace

// ============================================================================
// FadeManager
// ============================================================================

void FadeManager::VerifyLayout()
{
    static_assert(sizeof(FadeManager) == 0x18, "FadeManager size mismatch");
    static_assert(alignof(FadeManager) == 4, "FadeManager align mismatch");
    static_assert(offsetof(FadeManager, m_activeContext) == 0x08, "FadeManager::m_activeContext");
    static_assert(offsetof(FadeManager, m_contexts) == 0x0c, "FadeManager::m_contexts");
}

FadeManager *FadeManager::GetInstance()
{
    if (byte_20D5DA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DA0)) != 0)
    {
        new (&dword_20D5DA8) FadeManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DA0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_9657F0), &dword_20D5DA8, &unk_20D1280);
    }
    return byte_20D5DAC == 0 ? reinterpret_cast<FadeManager *>(&dword_20D5DA8) : nullptr;
}

// Binary VA: 0x96aec0 (0-arg) / 0x9ba6c0 (1-arg)
FadeManager::FadeManager()
    : m_contexts{nullptr, nullptr, nullptr}
{
    uint8_t zeroCtx[36];
    std::memset(zeroCtx, 0, sizeof(zeroCtx));
    g4_std::vector_FadeContext_eec450::M_fill_insert(
        reinterpret_cast<int *>(&m_contexts),
        nullptr,
        2,
        reinterpret_cast<int *>(zeroCtx));
}

// Binary VA: 0x9657f0 (D1) / 0x967150 (D0)
FadeManager::~FadeManager()
{
    if (m_contexts.m_start != nullptr)
        opDelete(m_contexts.m_start);
}

// Binary VA: 0x977b50
bool FadeManager::IsFullyIdle() const
{
    return m_activeContext == nullptr;
}

// Binary VA: 0x977b30
bool FadeManager::IsRenderingFullyOpaque() const
{
    if (m_activeContext == nullptr)
        return false;
    return static_cast<const uint32_t *>(m_activeContext)[7] == 255;
}

// Binary VA: 0x977ac0
void FadeManager::Draw()
{
    uint32_t *ctx = static_cast<uint32_t *>(m_activeContext);
    if (byte_20D186A != 0)
    {
        if (ctx == nullptr || ctx[7] == 255)
            return;
    }
    else if (ctx == nullptr)
    {
        return;
    }

    uint32_t nextState = ctx[2];
    if (nextState != 0 || ctx[1] != 0)
    {
        ctx[1] = nextState;
        sub_638290(static_cast<int>(ctx[7]));
    }
}

// ============================================================================
// BehaviorManager
// ============================================================================

void BehaviorManager::VerifyLayout()
{
    static_assert(sizeof(BehaviorManager) == 0x24, "BehaviorManager size mismatch");
    static_assert(alignof(BehaviorManager) == 4, "BehaviorManager align mismatch");
    static_assert(offsetof(BehaviorManager, m_behaviors) == 0x08, "BehaviorManager::m_behaviors");
    static_assert(offsetof(BehaviorManager, m_isEnabled) == 0x20, "BehaviorManager::m_isEnabled");
    static_assert(offsetof(TailProbe<BehaviorManager>, m_probe) == 0x21, "BehaviorManager dsize must be 33");
}

BehaviorManager *BehaviorManager::GetInstance()
{
    if (byte_20D5CB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CB0)) != 0)
    {
        new (&dword_20D5CC0) BehaviorManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_9AC0D0), &dword_20D5CC0, &unk_20D1280);
    }
    return byte_20D5CC4 == 0 ? reinterpret_cast<BehaviorManager *>(&dword_20D5CC0) : nullptr;
}

// Binary VA: 0x96f310
BehaviorManager::BehaviorManager()
    : m_behaviors{0, 0, nullptr, &m_behaviors.m_headerColor, &m_behaviors.m_headerColor, 0}
    , m_isEnabled(false)
{
}

// Binary VA: 0x9ac0d0 (D1) / 0x9ac180 (D0)
BehaviorManager::~BehaviorManager()
{
    auto *header = reinterpret_cast<G4RbNodeBase *>(&m_behaviors.m_headerColor);
    for (auto *node = static_cast<G4RbNodeBase *>(m_behaviors.m_left);
         node != header;
         node = RbTreeIncrement(node))
    {
        void **behavior = *reinterpret_cast<void ***>(reinterpret_cast<uint8_t *>(node) + 20);
        if (behavior != nullptr)
        {
            sub_96DF10(behavior);
            opDelete(behavior);
        }
    }
    g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(
        &m_behaviors,
        m_behaviors.m_parent);
    m_behaviors.m_left = &m_behaviors.m_headerColor;
    m_behaviors.m_right = &m_behaviors.m_headerColor;
    m_behaviors.m_parent = nullptr;
    m_behaviors.m_nodeCount = 0;
    g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(
        &m_behaviors,
        nullptr);
}

// ============================================================================
// CinematicManager
// ============================================================================

void CinematicManager::VerifyLayout()
{
    static_assert(sizeof(CinematicManager) == 0x10c, "CinematicManager size mismatch");
    static_assert(alignof(CinematicManager) == 4, "CinematicManager align mismatch");
    static_assert(offsetof(CinematicManager, m_field0C) == 0x0c, "CinematicManager::m_field0C");
    static_assert(offsetof(CinematicManager, m_handle3C) == 0x3c, "CinematicManager::m_handle3C");
    static_assert(offsetof(CinematicManager, m_colladaDbA) == 0x40, "CinematicManager::m_colladaDbA");
    static_assert(offsetof(CinematicManager, m_colladaDbB) == 0x60, "CinematicManager::m_colladaDbB");
    static_assert(offsetof(CinematicManager, m_cinematicName) == 0x94, "CinematicManager::m_cinematicName");
    static_assert(offsetof(CinematicManager, m_soundEmitter) == 0x9c, "CinematicManager::m_soundEmitter");
    static_assert(offsetof(CinematicManager, m_listC8) == 0xc8, "CinematicManager::m_listC8");
    static_assert(offsetof(CinematicManager, m_vecF4) == 0xf4, "CinematicManager::m_vecF4");
    static_assert(offsetof(CinematicManager, m_list100) == 0x100, "CinematicManager::m_list100");
    static_assert(offsetof(CinematicManager, m_ref108) == 0x108, "CinematicManager::m_ref108");
}

CinematicManager *CinematicManager::GetInstance()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        new (&dword_20D5240) CinematicManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return byte_20D5248 == 0 ? reinterpret_cast<CinematicManager *>(&dword_20D5240) : nullptr;
}

// Binary VA: 0x96c600 (0-arg) / 0x976230 (1-arg)
CinematicManager::CinematicManager()
    : m_field0C(-1)
    , m_field10(0)
    , m_frameCounter(0)
    , m_field19(false)
    , m_field1A(false)
    , m_field1C(0)
    , m_field20(0)
    , m_field24(0)
    , m_field28(0)
    , m_field2C(true)
    , m_field2D(false)
    , m_handle3C(nullptr)
    , m_colladaDbA{0, {reinterpret_cast<char *>(&glitch::collada::CColladaDatabase::DefaultFactory)}, {nullptr, nullptr, nullptr}}
    , m_ref54(nullptr)
    , m_ref58(nullptr)
    , m_handle5C(nullptr)
    , m_colladaDbB{0, {reinterpret_cast<char *>(&glitch::collada::CColladaDatabase::DefaultFactory)}, {nullptr, nullptr, nullptr}}
    , m_ref74(nullptr)
    , m_ref78(nullptr)
    , m_handle7C(nullptr)
    , m_cinematicName{reinterpret_cast<char *>(&dword_213B814)}
    , m_cinematicDialog{reinterpret_cast<char *>(&dword_213B814)}
    , m_soundEmitter{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}}
    , m_fieldBC(0)
    , m_flagC0(false)
    , m_flagC1(false)
    , m_flagC2(false)
    , m_flagC3(false)
    , m_flagC4(true)
    , m_listC8()
    , m_flagD0(false)
    , m_flagD1(true)
    , m_fieldF0(0)
    , m_vecF4{nullptr, nullptr, nullptr}
    , m_list100()
    , m_ref108(nullptr)
{
    sub_A6C280(GetEventManagerSingleton(), 13, this);
    dword_20C1800[0] = *reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 152u);
}

// Binary VA: 0x992de0 (D1) / 0x992fd0 (D0), Thn4: 0x992dd0 / 0x992fc0
CinematicManager::~CinematicManager()
{
    sub_A6C300(GetEventManagerSingleton(), 13, reinterpret_cast<uint32_t *>(static_cast<IEventListener *>(this)));
    if (m_ref108 != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_ref108));
    DestroyRawListNodes(m_list100);
    if (m_vecF4.m_start != nullptr)
        opDelete(m_vecF4.m_start);
    DestroyRawListNodes(m_listC8);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_soundEmitter));
    g4_std::string::Destroy(&m_cinematicDialog);
    g4_std::string::Destroy(&m_cinematicName);
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_handle7C));
    if (m_ref78 != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_ref78));
    if (m_ref74 != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_ref74));
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&m_colladaDbB));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_handle5C));
    if (m_ref58 != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_ref58));
    if (m_ref54 != nullptr)
        sub_5459C0(static_cast<volatile int32_t *>(m_ref54));
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&m_colladaDbA));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_handle3C));
}

// Binary VA: 0x99c9c0
void CinematicManager::onEvent(const IEvent *evt, const EventManager *)
{
    const uint32_t *evWords = reinterpret_cast<const uint32_t *>(evt);
    if (G4_VCALL<int>(evWords, 8) != 13)
        return;

    const uint32_t btnId = evWords[3];
    if (btnId == 27)
    {
        if (evWords[2] == 2)
        {
            if (m_frameCounter <= 0)
            {
                sub_99C580(
                    this,
                    0.0L,
                    evt);
            }
            m_isPlaying = false;
        }
    }
    else if (btnId == 17 && evWords[2] == 2)
    {
        if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
        {
            sub_82DAB0(&dword_20D49A0);
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_835490), &dword_20D49A0, &unk_20D1280);
        }
        sub_82AB40();
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2066908, _ZTV15BehaviorManager, 8); // [ZTV] 0x2066908
G4_BIND_VTABLE(off_2067068, _ZTV16CinematicManager, 8); // [ZTV] 0x2067068
G4_BIND_VTABLE(off_206707C, _ZTV16CinematicManager, 28); // [ZTV] 0x206707c
G4_BIND_VTABLE(off_2067090, _ZTV11FadeManager, 8); // [ZTV] 0x2067090
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Extracted from TU17 & TU18 (Wave 3D-1 Pure Move)
// ============================================================================

extern "C" void g4r_96f440(void);
extern "C" void g4r_976d60(void);
extern "C" void g4r_9947e0(void);
extern "C" void g4r_99c580(void);
extern "C" void g4r_9abf10(void);
extern "C" void g4r_9abfa0(void);
extern "C" void g4r_9b0ec0(void);
extern "C" void g4r_9bc7d0(void);
extern "C" void g4r_9f3aa0(void);
extern "C" void g4r_9f4720(void);
extern "C" void g4r_9fe1a0(void);
extern "C" void g4r_a6dca0(void);

// ----------------------------------------------------------------------------
// Function: sub_966250  (binary VA: 0x966250)
// Original: sub_966250
// ----------------------------------------------------------------------------
void sub_966250(vox::Handle::Self *a1, vox::Handle::Self *a2, int a3)
{
  int v3;

  if ( a3 == 4 )
  {
    v3 = (int)(float)((float)((float)*((int *)a2 + 17) * 0.01f) * (float)(int32_t)(-*((uint32_t *)a2 + 16)));
    if ( (int)__builtin_abs(v3) > 150 )
      v3 = ((v3 >> 31) & 0xFFFFFED4) + 150;
    *((uint32_t *)a2 + 16) = v3;
    if ( (uint8_t)vox::Handle::opEq(a1, a2) != 0 )
      *((uint8_t *)a2 + 73) = 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9664E0  (binary VA: 0x9664e0)
// Original: sub_9664E0
// ----------------------------------------------------------------------------
unsigned int sub_9664E0(char *a1, char *a2, uint32_t *a3)
{
  bool v4;
  unsigned int result;
  char *v6;
  uint32_t *v7;

  v4 = a2 == a1;
  result = (unsigned int)(uintptr_t)(a3);
  if ( !v4 )
  {
    v6 = a1;
    v7 = a3;
    do
    {
      if ( v7 != nullptr )
      {
        *v7 = *(uint32_t *)v6;
        v7[1] = *((uint32_t *)v6 + 1);
        v7[2] = *((uint32_t *)v6 + 2);
        v7[3] = *((uint32_t *)v6 + 3);
        v7[4] = *((uint32_t *)v6 + 4);
        v7[5] = *((uint32_t *)v6 + 5);
        v7[6] = *((uint32_t *)v6 + 6);
        v7[7] = *((uint32_t *)v6 + 7);
        v7[8] = *((uint32_t *)v6 + 8);
      }
      v6 += 36;
      v7 += 9;
    }
    while ( v6 != a2 );
    return (unsigned int)(uintptr_t)(&a3[((unsigned int)(v6 - (a1 + 36)) >> 2) + 9]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_967150  (binary VA: 0x967150)
// Original: FadeManager::~FadeManager() [D0]
// ----------------------------------------------------------------------------
void sub_967150(void **a1)
{
  auto *self = reinterpret_cast<FadeManager *>(a1);
  self->FadeManager::~FadeManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_9672D0  (binary VA: 0x9672d0)
// Original: sub_9672D0
// ----------------------------------------------------------------------------
int * sub_9672D0(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  int v13;

  v7 = a2 + 4;
  LOBYTE(v12) = 1;
  v13 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = g4_std::string::compare_str(a5, a4 + 16) >> 31;
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v10 = v8;
    g4_std::string::construct_copy(v8 + 16, a5);
    v8 = v10;
    *(uint32_t *)(v10 + 20) = *(uint32_t *)(a5 + 4);
  }
  v11 = v8;
  sub_1904970(v12, v8, a4, v13);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_967B50  (binary VA: 0x967b50)
// Original: sub_967B50
// ----------------------------------------------------------------------------
void sub_967B50(int a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  v25 = a2;
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)v25[3];
      v20 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v21 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v22 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v23 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v24 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v19 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = (uint32_t *)v8[3];
                                  if ( v9 != nullptr )
                                  {
                                    while ( 1 )
                                    {
                                      sub_967B50(a1, v9[3]);
                                      v18 = (uint32_t *)v9[2];
                                      opDelete(v9);
                                      if ( v18 == nullptr )
                                        break;
                                      v9 = v18;
                                    }
                                  }
                                  v10 = (uint32_t *)v8[2];
                                  opDelete(v8);
                                  if ( v10 == nullptr )
                                    break;
                                  v8 = v10;
                                }
                              }
                              v11 = (uint32_t *)v19[2];
                              opDelete(v19);
                              if ( v11 == nullptr )
                                break;
                              v19 = v11;
                              v7 = v11;
                            }
                          }
                          v12 = (uint32_t *)v24[2];
                          opDelete(v24);
                          if ( v12 == nullptr )
                            break;
                          v24 = v12;
                          v6 = v12;
                        }
                      }
                      v13 = (uint32_t *)v23[2];
                      opDelete(v23);
                      if ( v13 == nullptr )
                        break;
                      v23 = v13;
                      v5 = v13;
                    }
                  }
                  v14 = (uint32_t *)v22[2];
                  opDelete(v22);
                  if ( v14 == nullptr )
                    break;
                  v22 = v14;
                  v4 = v14;
                }
              }
              v15 = (uint32_t *)v21[2];
              opDelete(v21);
              if ( v15 == nullptr )
                break;
              v21 = v15;
              v3 = v15;
            }
          }
          v16 = (uint32_t *)v20[2];
          opDelete(v20);
          if ( v16 == nullptr )
            break;
          v20 = v16;
          v2 = v16;
        }
      }
      v17 = (uint32_t *)v25[2];
      opDelete(v25);
      if ( v17 == nullptr )
        break;
      v25 = v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_969DD0  (binary VA: 0x969dd0)
// Original: sub_969DD0
// ----------------------------------------------------------------------------
int sub_969DD0(int a1, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  char v6;
  int v7;
  int v9;
  int v10;
  int v11;
  int v12;
  int v15;
  uint32_t *v16;
  int v17[8];

  v3 = a1;
  v4 = a2[2];
  v16 = a2 + 1;
  if ( v4 == 0 )
  {
    v4 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v4 + 16;
    if ( (int)g4_std::string::compare_str(a3, v4 + 16) >= 0 )
      break;
    v5 = *(uint32_t *)(v4 + 8);
    v6 = 1;
    if ( v5 == 0 )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = *(uint32_t *)(v4 + 12);
  v6 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_7:
  v3 = a1;
  v15 = v4;
  if ( v6 == 0 )
    goto LABEL_8;
LABEL_12:
  if ( a2[3] == v4 )
  {
    sub_9672D0(v17, (int)(uintptr_t)(a2), 0, v4, a3);
    v10 = v17[0];
    *(uint8_t *)(v3 + 4) = 1;
    *(uint32_t *)v3 = v10;
    return v3;
  }
  else
  {
    v9 = sub_19048F0(v4);
    v7 = v9 + 16;
    v15 = v4;
    v4 = v9;
LABEL_8:
    if ( (int)g4_std::string::compare_str(v7, a3) >= 0 )
    {
      *(uint32_t *)v3 = v4;
      *(uint8_t *)(v3 + 4) = 0;
      return v3;
    }
    LOBYTE(v11) = 1;
    if ( v16 != (uint32_t *)v15 )
      v11 = g4_std::string::compare_str(a3, v15 + 16) >> 31;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      g4_std::string::construct_copy(v12 + 16, a3);
      *(uint32_t *)(v12 + 20) = *(uint32_t *)(a3 + 4);
    }
    sub_1904970(v11, v12, v15, v16);
    *(uint32_t *)v3 = v12;
    *(uint8_t *)(v3 + 4) = 1;
    ++a2[5];
    return v3;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_96AA40  (binary VA: 0x96aa40)
// Original: sub_96AA40
// ----------------------------------------------------------------------------
int sub_96AA40(int result, unsigned int a2, int *a3)
{
  char *v3;
  int v4;
  int v5;
  size_t v6;
  uint32_t *v7;
  unsigned int v8;
  int v9;
  bool v10;
  unsigned int v11;
  int v12;
  int *v13;
  unsigned int i;
  int v15;
  uint32_t *v16;
  char *v17;
  int v18;
  int v19;
  char *v20;
  uint32_t *v21;
  size_t v22;
  int v23;
  char *v24;
  char *v25;
  int v26;
  unsigned int v27;
  unsigned int v28;
  int v29;
  int v30;
  size_t v31;
  size_t v32;
  struct alignas(4) {
    int v33;
    int v34;
    int v35;
    int v36;
    int v37;
    int v38;
    int v39;
    int v40;
    int v41;
  } s_v33;

  v3 = (char *)result;
  v4 = result;
  if ( a2 == 0 )
    return result;
  v5 = dword_20D5DB8;
  if ( a2 <= 954437177 * ((dword_20D5DBC - dword_20D5DB8) >> 2) )
  {
    s_v33.v33 = *a3;
    s_v33.v34 = a3[1];
    s_v33.v35 = a3[2];
    s_v33.v36 = a3[3];
    s_v33.v37 = a3[4];
    s_v33.v38 = a3[5];
    s_v33.v39 = a3[6];
    s_v33.v40 = a3[7];
    s_v33.v41 = a3[8];
    v28 = 954437177 * ((dword_20D5DB8 - result) >> 2);
    if ( a2 < v28 )
    {
      v26 = result;
      v23 = dword_20D5DB8 - 36 * a2;
      v30 = 36 * a2;
      sub_9664E0((char *)v23, (char *)dword_20D5DB8, (uint32_t *)dword_20D5DB8);
      dword_20D5DB8 += v30;
      result = 954437177 * ((v23 - v26) >> 2);
      if ( result > 0 )
      {
        do
        {
          v23 -= 36;
          v5 -= 36;
          --result;
          *(uint32_t *)v5 = *(uint32_t *)v23;
          *(uint32_t *)(v5 + 4) = *(uint32_t *)(v23 + 4);
          *(uint32_t *)(v5 + 8) = *(uint32_t *)(v23 + 8);
          *(uint32_t *)(v5 + 12) = *(uint32_t *)(v23 + 12);
          *(uint32_t *)(v5 + 16) = *(uint32_t *)(v23 + 16);
          *(uint32_t *)(v5 + 20) = *(uint32_t *)(v23 + 20);
          *(uint32_t *)(v5 + 24) = *(uint32_t *)(v23 + 24);
          *(uint32_t *)(v5 + 28) = *(uint32_t *)(v23 + 28);
          *(uint8_t *)(v5 + 32) = *(uint8_t *)(v23 + 32);
        }
        while ( result != 0 );
      }
      if ( v26 != v26 + v30 )
      {
        result = (int)(uintptr_t)(&s_v33.v33);
        do
        {
          *(uint32_t *)v4 = s_v33.v33;
          *(uint32_t *)(v4 + 4) = s_v33.v34;
          *(uint32_t *)(v4 + 8) = s_v33.v35;
          *(uint32_t *)(v4 + 12) = s_v33.v36;
          *(uint32_t *)(v4 + 16) = s_v33.v37;
          *(uint32_t *)(v4 + 20) = s_v33.v38;
          *(uint32_t *)(v4 + 24) = s_v33.v39;
          *(uint32_t *)(v4 + 28) = s_v33.v40;
          *(uint8_t *)(v4 + 32) = s_v33.v41;
          v4 += 36;
        }
        while ( v26 + v30 != v4 );
      }
    }
    else
    {
      v6 = a2 - v28;
      v7 = (uint32_t *)dword_20D5DB8;
      v31 = v6;
      if ( v6 != 0 )
      {
        do
        {
          if ( v7 != nullptr )
          {
            *v7 = s_v33.v33;
            v7[1] = s_v33.v34;
            v7[2] = s_v33.v35;
            v7[3] = s_v33.v36;
            v7[4] = s_v33.v37;
            v7[5] = s_v33.v38;
            v7[6] = s_v33.v39;
            v7[7] = s_v33.v40;
            v7[8] = s_v33.v41;
          }
          v7 += 9;
          --v6;
        }
        while ( v6 != 0 );
        v7 = (uint32_t *)dword_20D5DB8;
      }
      v24 = v3;
      dword_20D5DB8 = (int)(uintptr_t)(&v7[9 * v31]);
      sub_9664E0(v3, (char *)v5, (uint32_t *)dword_20D5DB8);
      result = 36 * v28;
      dword_20D5DB8 += 36 * v28;
      if ( v24 != (char *)v5 )
      {
        result = (int)(uintptr_t)(&s_v33.v33);
        do
        {
          *(uint32_t *)v4 = s_v33.v33;
          *(uint32_t *)(v4 + 4) = s_v33.v34;
          *(uint32_t *)(v4 + 8) = s_v33.v35;
          *(uint32_t *)(v4 + 12) = s_v33.v36;
          *(uint32_t *)(v4 + 16) = s_v33.v37;
          *(uint32_t *)(v4 + 20) = s_v33.v38;
          *(uint32_t *)(v4 + 24) = s_v33.v39;
          *(uint32_t *)(v4 + 28) = s_v33.v40;
          *(uint8_t *)(v4 + 32) = s_v33.v41;
          v4 += 36;
        }
        while ( v5 != v4 );
      }
    }
    return result;
  }
  v8 = 954437177 * ((dword_20D5DB8 - dword_20D5DB4) >> 2);
  if ( a2 > 119304647 - v8 )
    sub_1900180("vector::_M_fill_insert");
  v9 = a2;
  if ( v8 >= a2 )
    v9 = 954437177 * ((dword_20D5DB8 - dword_20D5DB4) >> 2);
  v10 = __CFADD__(v9, v8);
  v11 = v9 + v8;
  if ( v10 || v11 > 0x71C71C7 )
  {
    v32 = 0xFFFFFFFC;
    v22 = 0xFFFFFFFC;
    v12 = 954437177 * ((int)(uintptr_t)(&v3[-dword_20D5DB4]) >> 2);
  }
  else
  {
    v12 = 954437177 * ((result - dword_20D5DB4) >> 2);
    if ( v11 == 0 )
    {
      v32 = 0;
      v29 = 0;
      goto LABEL_20;
    }
    v32 = 36 * v11;
    v22 = 36 * v11;
  }
  v27 = a2;
  v25 = v3;
  v29 = opNew(v22);
  a2 = v27;
  v3 = v25;
LABEL_20:
  v13 = (int *)(v29 + 36 * v12);
  for ( i = a2; i != 0; --i )
  {
    if ( v13 != nullptr )
    {
      *v13 = *a3;
      v13[1] = a3[1];
      v13[2] = a3[2];
      v13[3] = a3[3];
      v13[4] = a3[4];
      v13[5] = a3[5];
      v13[6] = a3[6];
      v13[7] = a3[7];
      v13[8] = a3[8];
    }
    v13 += 9;
  }
  v15 = dword_20D5DB4;
  v16 = (uint32_t *)v29;
  if ( v3 != (char *)dword_20D5DB4 )
  {
    v17 = (char *)dword_20D5DB4;
    do
    {
      if ( v16 != nullptr )
      {
        *v16 = *(uint32_t *)v17;
        v16[1] = *((uint32_t *)v17 + 1);
        v16[2] = *((uint32_t *)v17 + 2);
        v16[3] = *((uint32_t *)v17 + 3);
        v16[4] = *((uint32_t *)v17 + 4);
        v16[5] = *((uint32_t *)v17 + 5);
        v16[6] = *((uint32_t *)v17 + 6);
        v16[7] = *((uint32_t *)v17 + 7);
        v16[8] = *((uint32_t *)v17 + 8);
      }
      v17 += 36;
      v16 += 9;
    }
    while ( v3 != v17 );
    v16 = (uint32_t *)(v29 + 4 * ((unsigned int)(uintptr_t)(&v3[-v15 - 36]) >> 2) + 36);
  }
  v18 = dword_20D5DB8;
  v19 = (int)(uintptr_t)(&v16[9 * a2]);
  if ( v3 != (char *)dword_20D5DB8 )
  {
    v20 = v3;
    v21 = (uint32_t *)v19;
    do
    {
      if ( v21 != nullptr )
      {
        *v21 = *(uint32_t *)v20;
        v21[1] = *((uint32_t *)v20 + 1);
        v21[2] = *((uint32_t *)v20 + 2);
        v21[3] = *((uint32_t *)v20 + 3);
        v21[4] = *((uint32_t *)v20 + 4);
        v21[5] = *((uint32_t *)v20 + 5);
        v21[6] = *((uint32_t *)v20 + 6);
        v21[7] = *((uint32_t *)v20 + 7);
        v21[8] = *((uint32_t *)v20 + 8);
      }
      v20 += 36;
      v21 += 9;
    }
    while ( (char *)v18 != v20 );
    v19 += 4 * ((unsigned int)(v18 - (uint32_t)(uintptr_t)(v3 + 36)) >> 2) + 36;
  }
  if ( dword_20D5DB4 != 0 )
    opDelete((void *)dword_20D5DB4);
  dword_20D5DB8 = v19;
  dword_20D5DB4 = v29;
  dword_20D5DBC = v32 + v29;
  return v32 + v29;
}

// ----------------------------------------------------------------------------
// Function: sub_96AEC0  (binary VA: 0x96aec0)
// Original: FadeManager::FadeManager() [0-arg .bss clone]
// ----------------------------------------------------------------------------
int sub_96AEC0()
{
  new (&dword_20D5DA8) FadeManager();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_96B280  (binary VA: 0x96b280)
// Original: sub_96B280
// ----------------------------------------------------------------------------
int * sub_96B280(int *a1, uint32_t *a2, int a3, int a4)
{
  int v6;
  int v8;
  int v9;
  char v10;
  char v11;
  int v12;
  int v13;
  int v14;
  union { int v15; char v16; };
  union { int v17; int v18; int v19; };
  union { uint32_t *v20; int v21; };
  int v22;
  alignas(8) uint32_t v23[5];

  v20 = a2 + 1;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] != 0 )
    {
      v21 = a2[4];
      if ( (int)g4_std::string::compare_str(v21 + 16, a4) < 0 )
      {
        LOBYTE(v9) = 1;
        if ( a3 != v21 )
          v9 = g4_std::string::compare_str(a4, v21 + 16) >> 31;
        v16 = v9;
        v6 = opNew(0x18u);
        v10 = v16;
        if ( v6 != -16 )
        {
          v19 = v6;
          g4_std::string::construct_copy(v6 + 16, a4);
          v6 = v19;
          *(uint32_t *)(v19 + 20) = *(uint32_t *)(a4 + 4);
          v10 = v16;
        }
        v14 = a3;
        v13 = v21;
        v12 = v6;
        v11 = v10;
LABEL_9:
        v18 = v6;
        sub_1904970(v11, v12, v13, v14);
        ++a2[5];
        *a1 = v18;
        return a1;
      }
    }
    goto LABEL_21;
  }
  if ( (int)g4_std::string::compare_str(a4, a3 + 16) < 0 )
  {
    if ( a3 == a2[3] )
    {
      sub_9672D0(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v15 = sub_1904940(a3);
    if ( (int)g4_std::string::compare_str(v15 + 16, a4) < 0 )
    {
      if ( *(uint32_t *)(v15 + 12) == 0 )
      {
        sub_9672D0(a1, (int)(uintptr_t)(a2), 0, v15, a4);
        return a1;
      }
      v6 = opNew(0x18u);
      if ( v6 != -16 )
      {
        v17 = v6;
        g4_std::string::construct_copy(v6 + 16, a4);
        v6 = v17;
        *(uint32_t *)(v17 + 20) = *(uint32_t *)(a4 + 4);
      }
      v13 = a3;
      v14 = (int)(uintptr_t)(v20);
      v12 = v6;
      v11 = 1;
      goto LABEL_9;
    }
LABEL_21:
    sub_969DD0((int)(uintptr_t)(v23), a2, a4);
LABEL_22:
    *a1 = v23[0];
    return a1;
  }
  if ( (int)g4_std::string::compare_str(a3 + 16, a4) >= 0 )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 != a2[4] )
  {
    v22 = sub_19048E0(a3);
    if ( (int)g4_std::string::compare_str(a4, v22 + 16) >= 0 )
    {
      sub_969DD0((int)(uintptr_t)(v23), a2, a4);
      goto LABEL_22;
    }
    if ( *(uint32_t *)(a3 + 12) != 0 )
    {
      v8 = opNew(0x18u);
      if ( v8 != -16 )
      {
        g4_std::string::construct_copy(v8 + 16, a4);
        *(uint32_t *)(v8 + 20) = *(uint32_t *)(a4 + 4);
      }
      sub_1904970(1, v8, v22, v20);
      ++a2[5];
      *a1 = v8;
      return a1;
    }
  }
  sub_9672D0(a1, (int)(uintptr_t)(a2), 0, a3, a4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_96C600  (binary VA: 0x96c600)
// Original: CinematicManager::CinematicManager() [0-arg .bss clone]
// ----------------------------------------------------------------------------
uint32_t * sub_96C600()
{
  new (&dword_20D5240) CinematicManager();
  return dword_20C1800;
}

// ----------------------------------------------------------------------------
// Function: sub_96C8E0  (binary VA: 0x96c8e0)
// Original: sub_96C8E0
// ----------------------------------------------------------------------------
int sub_96C8E0(int a1)
{
  int *v1;
  int v2;
  int *v3;

  G4_VCALL<void>(a1, 108, 1);
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  v2 = opNew(0xCu);
  v3 = v1 + 50;
  if ( v2 != -8 )
    *(uint32_t *)(v2 + 8) = a1;
  return sub_1901920(v2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_96DF10  (binary VA: 0x96df10)
// Original: sub_96DF10
// ----------------------------------------------------------------------------
int sub_96DF10(void **a1)
{
  unsigned int v1;
  int *v2;
  int v3;
  uint32_t *v4;
  void (****v5)(void *);
  void (***v6)(void *);
  void (***v7)(void *);
  void (**v8)(void *);
  void *v9;
  void **v10;
  void **v11;
  void **v12;
  int v13;
  void (****v14)(void *);
  void (***v15)(void *);
  void (***v16)(void *);
  void (**v17)(void *);
  void *v18;
  void (***v20)(void *);
  void (***v21)(void *);
  unsigned int v22;
  int v23;
  void (****v24)(void *);
  uint32_t **v25;
  int i;

  for ( i = 0; i != 24; i += 12 )
  {
    v1 = 0;
    v22 = 0;
    v2 = (int *)((char *)a1[3] + i);
    v3 = *v2;
    if ( (unsigned int)(v2[1] - *v2) >> 2 != 0 )
    {
      do
      {
        v25 = (uint32_t **)(v3 + 4 * v1);
        v4 = *v25;
        if ( *v25 != nullptr )
        {
          v5 = (void (****)(void *))v4[1];
          v24 = v5;
          if ( v5 != nullptr )
          {
            v6 = v5[1];
            v7 = *v5;
            if ( v6 != *v5 )
            {
              do
              {
                v8 = *v7;
                v20 = v7;
                v7 += 3;
                (*v8)(v20);
              }
              while ( v6 != v7 );
              v7 = *v24;
            }
            if ( v7 != nullptr )
              sub_4EB800((int)(uintptr_t)(v7));
            opDelete(v24);
          }
          v9 = (void *)v4[3];
          v4[1] = 0;
          if ( v9 != nullptr )
            opDeleteArray(v9);
          v4[3] = 0;
          opDelete(v4);
        }
        v1 = ++v22;
        *v25 = nullptr;
        v2 = (int *)((char *)a1[3] + i);
        v3 = *v2;
      }
      while ( v22 < (v2[1] - *v2) >> 2 );
    }
    v2[1] = v3;
  }
  v10 = (void **)a1[3];
  if ( v10 != nullptr )
  {
    v11 = &v10[3 * (uint32_t)(uintptr_t)(*(v10 - 1))];
    while ( v11 != v10 )
    {
      while ( 1 )
      {
        v11 -= 3;
        if ( *v11 == nullptr )
          break;
        opDelete(*v11);
        v10 = (void **)a1[3];
        if ( v11 == v10 )
          goto LABEL_21;
      }
    }
LABEL_21:
    opDeleteArray(v11 - 1);
  }
  v12 = a1;
  v23 = 0;
  v13 = 0;
  a1[3] = nullptr;
  do
  {
    v14 = (void (****)(void *))v12[v13 + 4];
    if ( v14 != nullptr )
    {
      v15 = v14[1];
      v16 = *v14;
      if ( v15 != *v14 )
      {
        do
        {
          v17 = *v16;
          v21 = v16;
          v16 += 3;
          (*v17)(v21);
        }
        while ( v15 != v16 );
        v16 = *v14;
      }
      if ( v16 != nullptr )
        sub_4EB800((int)(uintptr_t)(v16));
      opDelete(v14);
      v13 = v23;
      v12 = a1;
    }
    v12[v13++ + 4] = nullptr;
    v23 = v13;
  }
  while ( v13 != 3 );
  if ( *v12 != nullptr )
    opDeleteArray(*v12);
  *a1 = nullptr;
  v18 = a1[1];
  if ( v18 != nullptr )
    opDeleteArray(v18);
  a1[1] = nullptr;
  return ((g4_std::string::Destroy(a1 + 8)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_96EAA0  (binary VA: 0x96eaa0)
// Original: sub_96EAA0
// ----------------------------------------------------------------------------
void sub_96EAA0(uint32_t *a1)
{
  int *v1;
  int v2;
  unsigned int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  uint32_t *v10;
  void *v11;
  int v12;
  void *v13;
  int v14;
  int *v15;
  unsigned int v16;
  int *v17;
  int v18;
  int v19;
  int *v20;
  int *v21;

  if ( byte_20D5CB0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5CB0) != 0 )
  {
    dword_20D5CC0 = (int)(uintptr_t)(&off_2066908);
    byte_20D5CC4 = 0;
    dword_20D5CCC = 0;
    dword_20D5CD0 = 0;
    dword_20D5CDC = 0;
    dword_20D5CD4 = (int)(uintptr_t)(&dword_20D5CCC);
    dword_20D5CD8 = (int)(uintptr_t)(&dword_20D5CCC);
    byte_20D5CE0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5CB0);
    __cxa_atexit((void (*)(void *))sub_9AC0D0, &dword_20D5CCC - 3, &unk_20D1280);
  }
  v1 = (int *)(&dword_20D5CC0);
  if ( byte_20D5CC4 != 0 )
    v1 = nullptr;
  v18 = 0;
  v21 = v1;
  v2 = a1[3];
  v20 = v1 + 3;
  do
  {
    v3 = 0;
    v16 = 0;
    v4 = *(uint32_t *)(v2 + v18);
    if ( (unsigned int)(*(uint32_t *)(v2 + v18 + 4) - v4) >> 2 != 0 )
    {
      do
      {
        v17 = *(int **)(v4 + 4 * v3);
        v19 = 4 * v3;
        v5 = *v17;
        v6 = v21[4];
        v7 = 0;
        if ( v6 != 0 )
        {
          v8 = v20;
          do
          {
            while ( (int)g4_std::string::compare_str(v6 + 16, v5) >= 0 )
            {
              v8 = (int *)v6;
              v6 = *(uint32_t *)(v6 + 8);
              if ( v6 == 0 )
                goto LABEL_11;
            }
            v6 = *(uint32_t *)(v6 + 12);
          }
          while ( v6 != 0 );
LABEL_11:
          v7 = 0;
          if ( v20 != v8 )
          {
            v9 = g4_std::string::compare_str(v5, v8 + 4);
            v7 = 0;
            if ( v9 >= 0 )
              v7 = v8[5];
          }
        }
        v17[2] = v7;
        v10 = *(uint32_t **)(*(uint32_t *)(a1[3] + v18) + v19);
        v11 = (void *)*v10;
        if ( *v10 != 0 )
        {
          g4_std::string::Destroy(*v10);
          opDelete(v11);
        }
        *v10 = 0;
        v3 = ++v16;
        v2 = a1[3];
        v4 = *(uint32_t *)(v2 + v18);
      }
      while ( v16 < ((int32_t)(*(uint32_t *)(v2 + v18 + 4) - v4)) >> 2 );
    }
    v18 += 12;
  }
  while ( v18 != 24 );
  v12 = g4_std::string::compare(a1[7], (char *)&unk_1B15112);
  v13 = (void *)a1[7];
  if ( v12 != 0 )
  {
    v14 = v21[4];
    if ( v14 == 0 )
      goto LABEL_31;
    v15 = v21 + 3;
    do
    {
      while ( (int)g4_std::string::compare_str(v14 + 16, v13) >= 0 )
      {
        v15 = (int *)v14;
        v14 = *(uint32_t *)(v14 + 8);
        if ( v14 == 0 )
          goto LABEL_29;
      }
      v14 = *(uint32_t *)(v14 + 12);
    }
    while ( v14 != 0 );
LABEL_29:
    if ( v21 + 3 != v15 && (int)g4_std::string::compare_str(v13, v15 + 4) >= 0 )
      a1[2] = v15[5];
    else
LABEL_31:
      a1[2] = 0;
  }
  if ( v13 != nullptr )
  {
    g4_std::string::Destroy(v13);
    opDelete(v13);
  }
  a1[7] = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_96F350  (binary VA: 0x96f350)
// Original: sub_96F350
// ----------------------------------------------------------------------------
void sub_96F350(int a1)
{
  int i;

  for ( i = *(uint32_t *)(a1 + 20); i != a1 + 12; i = sub_1904890(i) )
    sub_96EAA0(*(uint32_t **)(i + 20));
}

// ----------------------------------------------------------------------------
// Function: sub_96F3E0  (binary VA: 0x96f3e0)
// Original: sub_96F3E0
// ----------------------------------------------------------------------------
void sub_96F3E0(int a1)
{
  int v1;
  int v2;
  int i;

  v1 = *(uint32_t *)(a1 + 20);
  v2 = a1 + 12;
  *(uint8_t *)(a1 + 32) = 0;
  if ( v1 != a1 + 12 )
  {
    do
    {
      sub_96EAA0(*(uint32_t **)(v1 + 20));
      v1 = sub_1904890(v1);
    }
    while ( v1 != v2 );
    for ( i = *(uint32_t *)(a1 + 20); i != v2; i = sub_1904890(i) )
      ;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_96F440  (binary VA: 0x96f440)
// Original: sub_96F440
// ----------------------------------------------------------------------------
void sub_96F440(int a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_96f440)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_970860  (binary VA: 0x970860)
// Original: sub_970860
// ----------------------------------------------------------------------------
int sub_970860(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v10;
  void *v11;
  int v12;
  int v13;
  int v14;
  union {
    alignas(16) uint8_t _g4_raw[8];
    char _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  char (&v15)[4] = _g4_u0._m0;
  int &v16 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    char _m0[4];
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u1;
  char (&v17)[4] = _g4_u1._m0;
  int &v18 = _g4_u1._s1._m;

  v2 = a2 + 32;
  v12 = a1 + 12;
  if ( *(uint32_t *)(a1 + 16) != 0 )
  {
    v3 = *(uint32_t *)(a1 + 16);
    v13 = v3;
    v4 = a1 + 12;
    do
    {
      while ( (int)g4_std::string::compare_str(v3 + 16, v2) >= 0 )
      {
        v4 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_6;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_6:
    v5 = v4;
    v6 = v12 == v4;
    v7 = v13;
    if ( v6 || (int)g4_std::string::compare_str(v2, v5 + 16) < 0 )
      goto LABEL_8;
    v10 = a1 + 12;
    do
    {
      while ( (int)g4_std::string::compare_str(v7 + 16, v2) >= 0 )
      {
        v10 = v7;
        v7 = *(uint32_t *)(v7 + 8);
        if ( v7 == 0 )
          goto LABEL_20;
      }
      v7 = *(uint32_t *)(v7 + 12);
    }
    while ( v7 != 0 );
LABEL_20:
    if ( v12 == v10 || (int)g4_std::string::compare_str(v2, v10 + 16) < 0 )
    {
      g4_std::string::construct_copy(v15, v2);
      v16 = 0;
      sub_96B280(&v14, (uint32_t *)(a1 + 8), v10, (int)(uintptr_t)(v15));
      v10 = v14;
      g4_std::string::Destroy(v15);
    }
    v11 = *(void **)(v10 + 20);
    if ( v11 != nullptr )
    {
      sub_96DF10(*(void ***)(v10 + 20));
      opDelete(v11);
    }
    v7 = *(uint32_t *)(a1 + 16);
    if ( v7 != 0 )
    {
LABEL_8:
      v8 = a1 + 12;
      do
      {
        while ( (int)g4_std::string::compare_str(v7 + 16, v2) >= 0 )
        {
          v8 = v7;
          v7 = *(uint32_t *)(v7 + 8);
          if ( v7 == 0 )
            goto LABEL_12;
        }
        v7 = *(uint32_t *)(v7 + 12);
      }
      while ( v7 != 0 );
LABEL_12:
      if ( v12 == v8 || (int)g4_std::string::compare_str(v2, v8 + 16) < 0 )
        goto LABEL_14;
LABEL_15:
      *(uint32_t *)(v8 + 20) = a2;
      *(uint8_t *)(a1 + 32) = 1;
      return a1;
    }
  }
  v8 = a1 + 12;
LABEL_14:
  g4_std::string::construct_copy(v17, v2);
  v18 = 0;
  sub_96B280(&v14, (uint32_t *)(a1 + 8), v8, (int)(uintptr_t)(v17));
  v8 = v14;
  g4_std::string::Destroy(v17);
  goto LABEL_15;
}

// ----------------------------------------------------------------------------
// Function: sub_975E90  (binary VA: 0x975e90)
// Original: sub_975E90
// ----------------------------------------------------------------------------
long double sub_975E90(int a1)
{
  return *(float *)(a1 + 100);
}

// ----------------------------------------------------------------------------
// Function: sub_975EA0  (binary VA: 0x975ea0)
// Original: sub_975EA0
// ----------------------------------------------------------------------------
long double sub_975EA0(int a1)
{
  return *(float *)(a1 + 104);
}

// ----------------------------------------------------------------------------
// Function: sub_975F90  (binary VA: 0x975f90)
// Original: sub_975F90
// ----------------------------------------------------------------------------
int * sub_975F90(int **a1)
{
  int *result;
  int v2;
  double v3;
  double v4;
  double v5;
  float v6[3];
  alignas(8) float v7[3];
  float v8[6];

  result = *a1;
  if ( *a1 != nullptr )
  {
    sub_5EBF20(v8, *a1);
    v3 = v8[2];
    sub_5EBF20(v7, *a1);
    v4 = v7[1];
    sub_5EBF20(v6, *a1);
    v5 = v6[0];
    v2 = (*(int (**)(int *))(**a1 + 48))(*a1);
    return (int *)printf("Node '%s' is at position=<%f, %f, %f>\n", v2, v5, v4, v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_976230  (binary VA: 0x976230)
// Original: CinematicManager::CinematicManager()
// ----------------------------------------------------------------------------
uint32_t * sub_976230(void *a1)
{
  new (a1) CinematicManager();
  return dword_20C1800;
}

// ----------------------------------------------------------------------------
// Function: sub_976500  (binary VA: 0x976500)
// Original: sub_976500
// ----------------------------------------------------------------------------
int sub_976500(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  return sub_A6C300(v1, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9765C0  (binary VA: 0x9765c0)
// Original: sub_9765C0
// ----------------------------------------------------------------------------
int sub_9765C0(int a1, int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 128);
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 16, a2);
  result = *(uint32_t *)(a1 + 132);
  if ( result != 0 )
    return G4_VCALL<int>(result, 16, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_976610  (binary VA: 0x976610)
// Original: sub_976610
// ----------------------------------------------------------------------------
int sub_976610(int a1, int a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)(a1 + 128);
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 80, a2);
  result = *(uint32_t *)(a1 + 132);
  if ( result != 0 )
    return G4_VCALL<int>(result, 80, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_976670  (binary VA: 0x976670)
// Original: sub_976670
// ----------------------------------------------------------------------------
int sub_976670(int a1)
{
  *(uint8_t *)(a1 + 25) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_976690  (binary VA: 0x976690)
// Original: sub_976690
// ----------------------------------------------------------------------------
int sub_976690(int a1)
{
  int result;
  int v2;
  grapher::ActorBase::Self *v3;
  int v4;

  result = a1;
  v2 = *(uint32_t *)(a1 + 20) + 1;
  *(uint32_t *)(a1 + 20) = v2;
  if ( v2 == 1 )
  {
    v3 = *(grapher::ActorBase::Self **)(a1 + 48);
    if ( v3 != nullptr )
    {
      return sub_846AB0(v3, *(grapher::ActorContext::Self **)(a1 + 56));
    }
    else
    {
      v4 = *(uint32_t *)(a1 + 52);
      if ( v4 != 0 )
        return sub_845570(v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9767D0  (binary VA: 0x9767d0)
// Original: sub_9767D0
// ----------------------------------------------------------------------------
bool sub_9767D0(int a1)
{
  return (int32_t)*(uint32_t *)(a1 + 20) > 0;
}

// ----------------------------------------------------------------------------
// Function: sub_976820  (binary VA: 0x976820)
// Original: sub_976820
// ----------------------------------------------------------------------------
int sub_976820(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 48) = a2;
  *(uint32_t *)(a1 + 56) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_976840  (binary VA: 0x976840)
// Original: sub_976840
// ----------------------------------------------------------------------------
int sub_976840(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 52) = a2;
  *(uint32_t *)(a1 + 56) = a3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_976860  (binary VA: 0x976860)
// Original: sub_976860
// ----------------------------------------------------------------------------
int sub_976860(int a1)
{
  void *v1;
  alignas(8) int v3;
  int v4;
  alignas(16) float v5[4];

  v1 = dword_20D42C0;
  sub_B9D330(dword_20DDDC0, &v3, &v4);
  v5[2] = (float)v3;
  v5[0] = 0.0;
  v5[3] = (float)v4;
  v5[1] = 0.0;
  *(uint8_t *)(a1 + 24) = G4_VCALL<int>(v1, 44, v5);
  sub_5BCA80(v1);
  return *(uint8_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_976930  (binary VA: 0x976930)
// Original: sub_976930
// ----------------------------------------------------------------------------
char sub_976930(int a1, char a2)
{
  int *v2;
  int v3;
  int i;

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D4A64 == 0 )
    v2 = (int *)(&dword_20D4A60);
  v3 = v2[8];
  for ( i = *(uint32_t *)(v3 + 16); i != 0; i = *(uint32_t *)(i + 444) )
  {
    v3 = sub_5ECA00(i);
    if ( (uint8_t)v3 != 0 )
    {
      LOBYTE(v3) = a2;
      *(uint8_t *)(i + 3376) = a2;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_9769F0  (binary VA: 0x9769f0)
// Original: sub_9769F0
// ----------------------------------------------------------------------------
int sub_9769F0(int a1, char a2)
{
  *(uint8_t *)(a1 + 45) = a2;
  return sub_64C700();
}

// ----------------------------------------------------------------------------
// Function: sub_976A20  (binary VA: 0x976a20)
// Original: sub_976A20
// ----------------------------------------------------------------------------
void sub_976A20(int a1, int **a2, uint32_t *a3)
{
  int v3;
  int *v4;
  void **v5;
  void **v6;
  uint32_t *v7;
  void **v8;
  int *v9;
  void **v10;
  uint32_t *v11;
  void **v12;
  void **v13;
  int v14;
  int v15;
  int *v16;
  void (*v17)(int, uint8_t *);
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  void **v23;
  void **v24;
  void (*v25)(int, float *);
  float v26[3];
  alignas(4) uint8_t v27[44];

  v3 = a1;
  v4 = *a2;
  if ( *a2 != nullptr )
  {
    if ( (v4[61] & 0x18) == 0x18 && (*(uint32_t *)(v4[52] + 244) & 0x18) == 0x18 )
    {
      glitch::scene::ISceneNode::updateAbsolutePosition((glitch::scene::ISceneNode::Self *)v4, false);
      v14 = (int)(uintptr_t)(a3);
      v15 = a1;
      if ( byte_20D4A50 == 0 )
      {
        v19 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
        v15 = a1;
        if ( v19 != 0 )
        {
          sub_5B3AF0(&dword_20D4A60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
          __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
          v15 = a1;
        }
      }
      v16 = nullptr;
      if ( byte_20D4A64 == 0 )
        v16 = (int *)(&dword_20D4A60);
      v22 = v15;
      sub_5B4BF0((int)(uintptr_t)(v16), v14);
      G4_VCALL<void>(v14, 324, *(uint32_t *)(v22 + 136));
      v25 = *(void (**)(int, float *))(*(uint32_t *)v14 + 308);
      sub_5EBF20(v26, *a2);
      v25(v14, v26);
      v17 = *(void (**)(int, uint8_t *))(*(uint32_t *)v14 + 316);
      v18 = (*(int (**)(int *))(**a2 + 72))(*a2);
      sub_A041C0(v27, v18);
      v17(v14, v27);
      v6 = *(void ***)(v22 + 200);
      v5 = (void **)(v22 + 200);
    }
    else
    {
      v5 = (void **)(a1 + 200);
      v6 = *(void ***)(a1 + 200);
      if ( v6 == (void **)(a1 + 200) )
        return;
      v7 = a3;
      v8 = *(void ***)(a1 + 200);
      if ( v6[2] == a3 )
      {
LABEL_7:
        if ( byte_20D4A50 == 0 )
        {
          v20 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
          v3 = a1;
          if ( v20 != 0 )
          {
            sub_5B3AF0(&dword_20D4A60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
            __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
            v3 = a1;
          }
        }
        v9 = nullptr;
        v21 = v3;
        if ( byte_20D4A64 == 0 )
          v9 = (int *)(&dword_20D4A60);
        sub_5D8870((int)(uintptr_t)(v9), v7, 0);
        v6 = *(void ***)(v21 + 200);
      }
      else
      {
        while ( 1 )
        {
          v8 = (void **)*v8;
          if ( v5 == v8 )
            break;
          if ( v8[2] == a3 )
            goto LABEL_7;
        }
      }
    }
    if ( v6 == v5 )
      return;
    v10 = v5;
    v24 = v5;
    v11 = a3;
    v12 = v10;
    while ( 1 )
    {
      v13 = (void **)*v6;
      if ( v6[2] != v11 )
        goto LABEL_13;
      if ( &a3 == (uint32_t **)(v6 + 2) )
        break;
      v23 = v12;
      sub_1901940(v6);
      opDelete(v6);
      v12 = v23;
      if ( v23 == v13 )
      {
LABEL_18:
        if ( v12 != v24 )
        {
          sub_1901940(v24);
          opDelete(v24);
        }
        return;
      }
LABEL_14:
      v6 = v13;
    }
    v24 = v6;
LABEL_13:
    if ( v12 == v13 )
      goto LABEL_18;
    goto LABEL_14;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_976D00  (binary VA: 0x976d00)
// Original: sub_976D00
// ----------------------------------------------------------------------------
int sub_976D00(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 128);
  if ( v2 != 0 )
  {
    v3 = (*(int (**)(uint32_t))(*(uint32_t *)v2 + 60))(*(uint32_t *)(a1 + 128)) + 1;
    if ( v3 < (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 128) + 32))(*(uint32_t *)(a1 + 128)) )
      return *(uint8_t *)(a1 + 26) ^ 1;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_976D60  (binary VA: 0x976d60)
// Original: sub_976D60
// ----------------------------------------------------------------------------
void sub_976D60()
{
  reinterpret_cast<void (*)()>(&g4r_976d60)();
}

// ----------------------------------------------------------------------------
// Function: sub_9771B0  (binary VA: 0x9771b0)
// Original: sub_9771B0
// ----------------------------------------------------------------------------
int sub_9771B0(int a1, int a2, char a3)
{
  return sub_C182B0(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_977800  (binary VA: 0x977800)
// Original: sub_977800
// ----------------------------------------------------------------------------
long double sub_977800(int a1)
{
  return *(float *)(*(uint32_t *)(a1 + 128) + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_977810  (binary VA: 0x977810)
// Original: sub_977810
// ----------------------------------------------------------------------------
long double sub_977810(int a1)
{
  int v1;
  long double (*v2)(uint32_t, int);
  int v3;

  v1 = *(uint32_t *)(a1 + 128);
  v2 = *(long double (**)(uint32_t, int))(*(uint32_t *)v1 + 40);
  v3 = G4_VCALL<int>(v1, 32);
  return v2(*(uint32_t *)(a1 + 128), v3 - 1);
}

// ----------------------------------------------------------------------------
// Function: sub_977850  (binary VA: 0x977850)
// Original: sub_977850
// ----------------------------------------------------------------------------
bool sub_977850(int a1)
{
  return *(uint32_t *)(a1 + 60) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_977870  (binary VA: 0x977870)
// Original: sub_977870
// ----------------------------------------------------------------------------
int sub_977870()
{
  return dword_20D7650;
}

// ----------------------------------------------------------------------------
// Function: sub_977890  (binary VA: 0x977890)
// Original: sub_977890
// ----------------------------------------------------------------------------
int sub_977890(int a1)
{
  int result;
  int v2[3];

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_208D8A8);
  *(uint32_t *)(a1 + 4) = -1;
  *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 36) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 8) = -1;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  result = (int)(uintptr_t)(g4_std::string::construct_from_cstr(a1 + 40, (char *)&unk_1B15112, (int)(uintptr_t)(v2)));
  *(uint32_t *)(a1 + 44) = 0;
  *(uint32_t *)(a1 + 48) = 0;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 56) = 0;
  *(uint32_t *)(a1 + 60) = 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 73) = 0;
  *(uint8_t *)(a1 + 74) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977950  (binary VA: 0x977950)
// Original: sub_977950
// ----------------------------------------------------------------------------
void sub_977950(vox::EmitterHandle::Self *a1)
{
  g4_std::string::Destroy((char *)a1 + 40);
  g4_std::string::Destroy((char *)a1 + 36);
  g4_std::string::Destroy((char *)a1 + 32);
  vox::EmitterHandle::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9779C0  (binary VA: 0x9779c0)
// Original: sub_9779C0
// ----------------------------------------------------------------------------
void sub_9779C0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_977A00  (binary VA: 0x977a00)
// Original: sub_977A00
// ----------------------------------------------------------------------------
__m128i * sub_977A00(__m128i *a1)
{
  *a1 = g4_m128_from<__m128i>(0LL);
  a1[1] = g4_m128_from<__m128i>(0LL);
g4_m128_lane<int8_t>(a1[2], 0) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_977A40  (binary VA: 0x977a40)
// Original: sub_977A40
// ----------------------------------------------------------------------------
bool sub_977A40(int a1)
{
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 8) == 2 )
    return *(uint32_t *)(a1 + 4) == 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977A60  (binary VA: 0x977a60)
// Original: sub_977A60
// ----------------------------------------------------------------------------
bool sub_977A60(int a1)
{
  bool result;

  result = false;
  if ( *(uint32_t *)(a1 + 8) == 0 )
    return *(uint32_t *)(a1 + 4) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977A80  (binary VA: 0x977a80)
// Original: sub_977A80
// ----------------------------------------------------------------------------
void sub_977A80(uint32_t *a1)
{
  int v1;

  v1 = a1[2];
  if ( v1 != 0 || a1[1] != 0 )
  {
    a1[1] = v1;
    sub_638290(a1[7]);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_977AC0  (binary VA: 0x977ac0)
// Original: FadeManager::Draw()
// ----------------------------------------------------------------------------
void sub_977AC0(int a1)
{
  reinterpret_cast<FadeManager *>(static_cast<uintptr_t>(a1))->Draw();
}

// ----------------------------------------------------------------------------
// Function: sub_978620  (binary VA: 0x978620)
// Original: sub_978620
// ----------------------------------------------------------------------------
int sub_978620(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 9, a1);
  sub_A6C300(v1, 11, a1);
  sub_A6C300(v1, 14, a1);
  sub_A6C300(v1, 13, a1);
  return sub_A6C300(v1, 6, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_978D70  (binary VA: 0x978d70)
// Original: sub_978D70
// ----------------------------------------------------------------------------
int sub_978D70(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 8, a1);
  return sub_A6C300(v1, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9798D0  (binary VA: 0x9798d0)
// Original: sub_9798D0
// ----------------------------------------------------------------------------
int sub_9798D0(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  sub_A6C300(v1, 7, a1);
  sub_A6C300(v1, 8, a1);
  return sub_A6C300(v1, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_979A80  (binary VA: 0x979a80)
// Original: sub_979A80
// ----------------------------------------------------------------------------
int sub_979A80(int a1)
{
  int *v1;

  if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
  {
    sub_A6BF60(&dword_20D54A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
    __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D54A8 == 0 )
    v1 = (int *)(&dword_20D54A0);
  return sub_A6C300(v1, 13, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_985F80  (binary VA: 0x985f80)
// Original: sub_985F80
// ----------------------------------------------------------------------------
int sub_985F80(int a1)
{
  int *v1;
  int v2;
  int result;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D5248 == 0 )
    v1 = (int *)(&dword_20D5240);
  v2 = v1[4];
  result = 0;
  if ( v2 != 3 && v2 != 1 && v2 != 2 && v2 != 4 && v2 != 6 && v2 != 5 )
    return sub_C020A0(*(uint32_t *)(a1 + 676), *(uint32_t *)(a1 + 664), a1 + 464);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987640  (binary VA: 0x987640)
// Original: sub_987640
// ----------------------------------------------------------------------------
int sub_987640(uint32_t *a1)
{
  int result;
  int *v2;

  if ( a1[42] != 22 )
    goto LABEL_2;
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5248 == 0 )
    v2 = (int *)(&dword_20D5240);
  result = v2[4];
  if ( result == 3 || result == 1 || result == 2 || result == 4 || result == 6 || result == 5 )
  {
LABEL_2:
    result = a1[468];
    if ( (result & 0x100000) != 0 )
    {
      result |= 0x40000u;
      a1[469] = a1[469];
      a1[468] = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_987730  (binary VA: 0x987730)
// Original: sub_987730
// ----------------------------------------------------------------------------
unsigned int sub_987730(uint32_t *a1)
{
  unsigned int result;
  int *v2;

  if ( a1[42] != 22 )
    goto LABEL_2;
  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5248 == 0 )
    v2 = (int *)(&dword_20D5240);
  result = v2[4];
  if ( result == 3 || result == 1 || result == 2 || result == 4 || result == 6 || result == 5 )
  {
LABEL_2:
    result = a1[468];
    if ( (result & 0x40000) != 0 )
    {
      a1[469] = a1[469];
      result = result & 0xFFEBFFFF | 0x100000;
      a1[468] = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_992FC0  (binary VA: 0x992fc0)
// Original: sub_992FC0
// ----------------------------------------------------------------------------
int sub_992FC0(int a1)
{
  return ((sub_992FD0((void *)(a1 - 4))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_992FD0  (binary VA: 0x992fd0)
// Original: CinematicManager::~CinematicManager() [D0]
// ----------------------------------------------------------------------------
void sub_992FD0(void *a1)
{
  auto *self = reinterpret_cast<CinematicManager *>(a1);
  self->CinematicManager::~CinematicManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_9947E0  (binary VA: 0x9947e0)
// Original: sub_9947E0
// ----------------------------------------------------------------------------
uint32_t * sub_9947E0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9947e0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_997620  (binary VA: 0x997620)
// Original: sub_997620
// ----------------------------------------------------------------------------
int sub_997620(uint32_t *a1)
{
  int v1;
  unsigned int v2;
  unsigned int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  int v17;
  int v18;
  volatile int32_t *v19;
  volatile int32_t *v20;
  volatile int32_t *v21;
  volatile int32_t *v22;
  int v23;
  int v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  volatile int32_t *v27;
  volatile int32_t *v28;
  uint32_t **v30;
  int v31;
  alignas(16) uint32_t *v32;
  uint32_t *v33;
  alignas(8) uint32_t *v34;
  uint32_t *v35;
  alignas(16) uint32_t v36[5];
  uint32_t v37[5];
  alignas(8) uint32_t *v38[6];
  int16_t v39;
  alignas(8) volatile int32_t *v40[8];
  alignas(8) volatile int32_t *v41[11];

  v1 = dword_20D7670;
  if ( -1227133513 * ((dword_20D7674 - dword_20D7670) >> 2) != 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      v4 = (uint32_t *)(v1 + 28 * v2);
      if ( *v4 != 0 )
      {
        G4_VCALL<void>(*v4, 132);
        v32 = nullptr;
        v32 = (uint32_t *)*v4;
        *v4 = 0;
        sub_5EDFE0(&v32);
      }
      v5 = v4[4];
      if ( v5 != 0 )
      {
        (*(void (**)(uint32_t, int))(**(uint32_t **)(v5 + 40) + 12))(*(uint32_t *)(v5 + 40), v5);
        v6 = G4_VCALL<int>(v4[4], 168);
        G4_VCALL<void>(v6, 76, *((uint8_t *)v4 + 24));
        G4_VCALL<void>(v4[5], 8, v4[4], 0);
      }
      v2 = ++v3;
      v1 = dword_20D7670;
      v7 = dword_20D7674;
      v8 = -1227133513 * ((v7 - v1) >> 2);
    }
    while ( v3 < v8 );
    v9 = dword_20D7670;
    memset(v38, 0, sizeof(v38));
    v39 = 0;
    if ( v8 != 0 )
    {
      if ( v7 != v1 )
      {
        v31 = v1;
        v10 = v7;
        do
        {
          v30 = (uint32_t **)v1;
          v1 += 28;
          sub_5EDFE0(v30);
        }
        while ( v1 != v10 );
        v9 = v31;
      }
      dword_20D7674 = v9;
    }
  }
  else
  {
    memset(v38, 0, sizeof(v38));
    v39 = 0;
  }
  sub_5EDFE0(v38);
  v11 = a1;
  v12 = a1[23];
  if ( v12 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v12 + 132))(a1[23]);
    v13 = (uint32_t *)a1[23];
    a1[23] = 0;
    v33 = v13;
    sub_5EDFE0(&v33);
    v11 = a1;
  }
  if ( v11[15] != 0 )
  {
    if ( dword_20D7660 != 0 )
      G4_VCALL<void>(dword_20D7660, 132);
    v14 = (uint32_t *)a1[31];
    a1[31] = 0;
    v34 = v14;
    sub_5EDFE0(&v34);
    v15 = a1[15];
    a1[32] = 0;
    a1[33] = 0;
    a1[60] = 0;
    G4_VCALL<void>(v15, 132);
    v16 = (uint32_t *)a1[15];
    a1[15] = 0;
    v35 = v16;
    sub_5EDFE0(&v35);
  }
  memset(v40, 0, 0x1Cu);
  v40[1] = (volatile int32_t *)&glitch::collada::CColladaDatabase::DefaultFactory;
  memset(&v36[2], 0, 12);
  v17 = a1[16];
  a1[16] = 0;
  v36[0] = v17;
  v18 = a1[17];
  a1[17] = (uint32_t)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  v36[1] = v18;
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v36);
  v19 = v40[5];
  if ( v40[5] != nullptr )
    __sync_add_and_fetch(v40[5] + 1, 1u);
  v20 = (volatile int32_t *)a1[21];
  a1[21] = (uint32_t)(uintptr_t)(v19);
  if ( v20 != nullptr )
    sub_5459C0(v20);
  v21 = v40[6];
  if ( v40[6] != nullptr )
    __sync_add_and_fetch(v40[6] + 1, 1u);
  v22 = (volatile int32_t *)a1[22];
  a1[22] = (uint32_t)(uintptr_t)(v21);
  if ( v22 != nullptr )
    sub_5459C0(v22);
  if ( v40[6] != nullptr )
    sub_5459C0(v40[6]);
  if ( v40[5] != nullptr )
    sub_5459C0(v40[5]);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v40);
  memset(v41, 0, 0x1Cu);
  v41[1] = (volatile int32_t *)&glitch::collada::CColladaDatabase::DefaultFactory;
  memset(&v37[2], 0, 12);
  v23 = a1[24];
  a1[24] = 0;
  v37[0] = v23;
  v24 = a1[25];
  a1[25] = (uint32_t)(uintptr_t)(&glitch::collada::CColladaDatabase::DefaultFactory);
  v37[1] = v24;
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v37);
  v25 = v41[5];
  if ( v41[5] != nullptr )
    __sync_add_and_fetch(v41[5] + 1, 1u);
  v26 = (volatile int32_t *)a1[29];
  a1[29] = (uint32_t)(uintptr_t)(v25);
  if ( v26 != nullptr )
    sub_5459C0(v26);
  v27 = v41[6];
  if ( v41[6] != nullptr )
    __sync_add_and_fetch(v41[6] + 1, 1u);
  v28 = (volatile int32_t *)a1[30];
  a1[30] = (uint32_t)(uintptr_t)(v27);
  if ( v28 != nullptr )
    sub_5459C0(v28);
  if ( v41[6] != nullptr )
    sub_5459C0(v41[6]);
  if ( v41[5] != nullptr )
    sub_5459C0(v41[5]);
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v41);
  return g4_std_compat::string_assign((int)(uintptr_t)(a1 + 38), &unk_1B15112, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_99B4D0  (binary VA: 0x99b4d0)
// Original: sub_99B4D0
// ----------------------------------------------------------------------------
int sub_99B4D0(int a1, int a2)
{
  char v2; // bp
  int *v3;
  int result;

  v2 = *(uint8_t *)(a1 + 32);
  v3 = sub_5F28E0();
  result = sub_AB1040((int)(uintptr_t)(v3), v2);
  if ( a2 == 1 )
  {
    result = 255;
    if ( *(int *)(a1 + 20) > 0 )
      result = 0;
    *(uint32_t *)(a1 + 28) = result;
  }
  else if ( a2 <= 1 )
  {
    if ( a2 == 0 )
      *(uint32_t *)(a1 + 28) = 0;
  }
  else if ( a2 == 2 )
  {
    *(uint32_t *)(a1 + 28) = 255;
  }
  else if ( a2 == 3 )
  {
    result = 0;
    if ( *(int *)(a1 + 24) > 0 )
      result = 255;
    *(uint32_t *)(a1 + 28) = result;
  }
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 8) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_99BC10  (binary VA: 0x99bc10)
// Original: sub_99BC10
// ----------------------------------------------------------------------------
void sub_99BC10(char **a1)
{
  int *v1;
  char *v2;
  int *v3;
  uint32_t v4[11];

  v1 = sub_5F28E0();
  sub_AB2FA0((int)(uintptr_t)(v1), 2, (vox::EmitterHandle::Self *)a1, 0);
  v4[1] = -1;
  v4[2] = -1;
  memset(&v4[3], 0, 20);
  v4[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)a1, (const vox::EmitterHandle::Self *)v4);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v4);
  v2 = a1[10];
  *((uint8_t *)a1 + 74) = 1;
  if ( *((uint32_t *)v2 - 3) != 0 )
  {
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60((int)(uintptr_t)(&dword_20D5D78));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D5D7C == 0 )
      v3 = (int *)(&dword_20D5D78);
    sub_7CCAF0((int)(uintptr_t)(v3), v2);
    g4_std_compat::string_assign((int)(uintptr_t)(a1 + 10), &unk_1B15112, 0);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_99C220  (binary VA: 0x99c220)
// Original: sub_99C220
// ----------------------------------------------------------------------------
int sub_99C220(int a1)
{
  uint32_t *Animators;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  glf::InputManager::Self *InputMgr;
  int Keyboard;
  char IsDown;
  int v14;
  char v15;
  int64_t v16; // rax
  glf::Self *v17;
  int *v18;
  int v19;
  glf::App::Self *v21;
  alignas(8) uint8_t v22[32];
  union {
    alignas(8) uint8_t _g4_raw[40];
    int _m0[6];
    struct { uint8_t _p[24]; char _m; } _s1;
    struct { uint8_t _p[25]; char _m; } _s2;
    struct { uint8_t _p[28]; int _m; } _s3;
    struct { uint8_t _p[32]; char _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
  } _g4_u0;
  int (&v23)[6] = _g4_u0._m0;
  char &v24 = _g4_u0._s1._m;
  char &v25 = _g4_u0._s2._m;
  int &v26 = _g4_u0._s3._m;
  char &v27 = _g4_u0._s4._m;
  int &v28 = _g4_u0._s5._m;

  Animators = (uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(a1 + 60));
  if ( (uint32_t *)*Animators != Animators )
  {
    v3 = -(byte_20C16EC == 0);
    *(uint32_t *)(*(uint32_t *)(*(uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(a1 + 60))
                          + 8)
              + 20) = 1 - v3;
  }
  if ( *(uint32_t *)(a1 + 92) != 0 )
  {
    v4 = (uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(a1 + 92));
    if ( (uint32_t *)*v4 != v4 )
    {
      v5 = -(byte_20C16EC == 0);
      *(uint32_t *)(*(uint32_t *)(*(uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(a1 + 92))
                            + 8)
                + 20) = 1 - v5;
    }
  }
  if ( *(uint8_t *)(a1 + 192) != 0 && *(uint8_t *)(a1 + 193) == 0 )
  {
    memset(v23, 0, 12);
    v23[3] = 1028443341;
    v23[4] = 1065353216;
    v23[5] = 1065353216;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v17 = *(glf::Self **)(a1 + 152);
    v18 = sub_5F28E0();
    sub_AC3450((vox::EmitterHandle::Self *)v22, (int)(uintptr_t)(v18), 2, v17, v23);
    vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)(a1 + 156), (const vox::EmitterHandle::Self *)v22);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v22);
    *(uint32_t *)(a1 + 188) = 0;
    *(uint8_t *)(a1 + 193) = 1;
  }
  else
  {
    v6 = *(uint32_t *)(a1 + 128);
    if ( v6 != 0 )
      G4_VCALL<void>(v6, 80, 1065353216);
    v7 = *(uint32_t *)(a1 + 132);
    if ( v7 != 0 )
      G4_VCALL<void>(v7, 80, 1065353216);
  }
  if ( *(uint8_t *)(a1 + 194) == 0 )
  {
    v8 = *(uint32_t *)(a1 + 128);
    v9 = 0;
    if ( v8 != 0 )
      v9 = *(uint32_t *)(v8 + 4);
    *(uint32_t *)(a1 + 144) = v9;
  }
  v10 = 0;
  InputMgr = (glf::InputManager::Self *)glf::App::GetInputMgr((glf::App::Self *)dword_20DDDC0);
  Keyboard = glf::InputManager::GetKeyboard(InputMgr);
  IsDown = glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(Keyboard + 476));
  v14 = *(uint32_t *)(a1 + 128);
  if ( v14 != 0 )
    v10 = (int)*(float *)(v14 + 4);
  v21 = (glf::App::Self *)(Keyboard + 224);
  if ( IsDown != 0 )
  {
    if ( (uint8_t)glf::SimpleButton::IsDown(v21) != 0 )
    {
LABEL_20:
      v10 += dword_20C1740;
      byte_20D7654 = 1;
      v15 = 1;
      goto LABEL_21;
    }
    if ( (uint8_t)glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(Keyboard + 232)) == 0 )
    {
      if ( (uint8_t)glf::SimpleButton::WasPressed((glf::SimpleButton::Self *)(Keyboard + 228)) != 0 )
      {
        byte_20D7654 = 0;
        v15 = 0;
        goto LABEL_21;
      }
      goto LABEL_40;
    }
LABEL_29:
    v10 -= dword_20C1740;
    byte_20D7654 = 1;
    v15 = 1;
    goto LABEL_21;
  }
  if ( (uint8_t)glf::SimpleButton::WasPressed(v21) != 0 )
    goto LABEL_20;
  if ( (uint8_t)glf::SimpleButton::WasPressed((glf::SimpleButton::Self *)(Keyboard + 232)) != 0 )
    goto LABEL_29;
  if ( (uint8_t)glf::SimpleButton::WasPressed((glf::SimpleButton::Self *)(Keyboard + 236)) == 0 )
  {
    if ( (uint8_t)glf::SimpleButton::WasPressed((glf::SimpleButton::Self *)(Keyboard + 228)) != 0 )
      ++dword_20C1740;
LABEL_40:
    v15 = byte_20D7654;
    goto LABEL_21;
  }
  --dword_20C1740;
  v19 = 0;
  if ( (int32_t)dword_20C1740 >= 0 )
    v19 = dword_20C1740;
  dword_20C1740 = v19;
  v15 = byte_20D7654;
LABEL_21:
  v16 = *(unsigned int *)(a1 + 128);
  if ( (uint32_t)v16 != 0 )
    HIDWORD(v16) = (int)*(float *)(v16 + 4);
  if ( v15 == 0 || v10 != HIDWORD(v16) )
    *(uint8_t *)(a1 + 27) = 1;
  return v16;
}

// ----------------------------------------------------------------------------
// Function: sub_99C530  (binary VA: 0x99c530)
// Original: sub_99C530
// ----------------------------------------------------------------------------
void sub_99C530(int a1)
{
  if ( *(uint8_t *)(a1 + 45) == 0 && !sub_62ED90() )
    sub_99C220(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_99C580  (binary VA: 0x99c580)
// Original: sub_99C580
// ----------------------------------------------------------------------------
extern "C" void g4r_99c580(void);
int sub_99C580(const void *a1_ptr, long double a2, const void *a3_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int a3 = (int)(uintptr_t)a3_ptr;
  (void)a2;
  return reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4r_99c580)(a1, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_99C9A0  (binary VA: 0x99c9a0)
// Original: sub_99C9A0
// ----------------------------------------------------------------------------
int sub_99C9A0(long double a1, int a2)
{
  int result;

  result = a2;
  if ( *(int *)(a2 + 20) <= 0 )
    return sub_99C580((const void *)(uintptr_t)(a2), a1, (const void *)(uintptr_t)(a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_99C9C0  (binary VA: 0x99c9c0)
// Original: CinematicManager::onEvent(const IEvent *, const EventManager *)
// ----------------------------------------------------------------------------
void sub_99C9C0(long double, int a2, uint32_t *a3)
{
  reinterpret_cast<CinematicManager *>(static_cast<uintptr_t>(a2))->CinematicManager::onEvent(
      reinterpret_cast<const IEvent *>(a3), nullptr);
}

// ----------------------------------------------------------------------------
// Function: sub_9ABF10  (binary VA: 0x9abf10)
// Original: sub_9ABF10
// ----------------------------------------------------------------------------
int sub_9ABF10(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9abf10)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9ABFA0  (binary VA: 0x9abfa0)
// Original: sub_9ABFA0
// ----------------------------------------------------------------------------
int sub_9ABFA0()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_9abfa0)();
}



// ----------------------------------------------------------------------------
// Function: sub_9AC180  (binary VA: 0x9ac180)
// Original: BehaviorManager::~BehaviorManager() [D0]
// ----------------------------------------------------------------------------
void sub_9AC180(char *a1)
{
  auto *self = reinterpret_cast<BehaviorManager *>(a1);
  self->BehaviorManager::~BehaviorManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_9B0EC0  (binary VA: 0x9b0ec0)
// Original: sub_9B0EC0
// ----------------------------------------------------------------------------
void sub_9B0EC0(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9b0ec0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9B1190  (binary VA: 0x9b1190)
// Original: sub_9B1190
// ----------------------------------------------------------------------------
void sub_9B1190(int a1, int a2, int a3, int a4, int a5)
{
  if ( *(uint32_t *)(a1 + 60) != 0 && a5 != 0 && a4 != 0 )
  {
    G4_VCALL<void>(a4, 16, a2);
    G4_VCALL<void>(a5, 16, *(uint32_t *)(a1 + 60), 0);
    if ( *(uint32_t *)(a1 + 240) != 0 )
      sub_9B0EC0(a1, a3, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9BC5D0  (binary VA: 0x9bc5d0)
// Original: sub_9BC5D0
// ----------------------------------------------------------------------------
uint32_t * sub_9BC5D0(uint32_t *a1, int a2, int *a3, int *a4)
{
  uint32_t *v4;
  int v5;
  int *v6;
  uint32_t *v7;
  uint32_t *i;
  char v11;

  if ( a2 != 0 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 1;
    if ( a3 != (int *)(uintptr_t)(&dword_20D7CC4) )
      v11 = *a4 < (unsigned int)a3[4];
  }
  v4 = (uint32_t *)opNew(0x2Cu);
  if ( v4 != (uint32_t *)-16 )
  {
    v5 = *a4;
    v4[6] = 0;
    v4[4] = v5;
    v4[7] = 0;
    v4[10] = 0;
    v4[8] = (uint32_t)(uintptr_t)(v4 + 6);
    v4[9] = (uint32_t)(uintptr_t)(v4 + 6);
    v6 = (int *)a4[3];
    if ( v6 != nullptr )
    {
      v7 = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
             (int)(uintptr_t)(v4 + 5),
             v6,
             (int)(uintptr_t)(v4 + 6));
      v4[7] = (uint32_t)(uintptr_t)(v7);
      for ( i = v7; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      v4[8] = (uint32_t)(uintptr_t)(i);
      while ( v7[3] != 0 )
        v7 = (uint32_t *)v7[3];
      v4[9] = (uint32_t)(uintptr_t)(v7);
      v4[10] = a4[6];
    }
  }
  sub_1904970(v11, v4, a3, &dword_20D7CC4);
  ++dword_20D7CD4;
  *a1 = (uint32_t)(uintptr_t)(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9BC6F0  (binary VA: 0x9bc6f0)
// Original: sub_9BC6F0
// ----------------------------------------------------------------------------
int sub_9BC6F0(int a1, int *a2)
{
  int *v3;
  unsigned int v4;
  int *v5;
  char v6; // bp
  unsigned int v7;
  int v9;
  int *v11;
  uint32_t v12[8];

  v3 = (int *)dword_20D7CC8;
  if ( dword_20D7CC8 == 0 )
  {
    v3 = (int *)(&dword_20D7CC4);
    goto LABEL_10;
  }
  v4 = *a2;
  while ( 1 )
  {
    v7 = v3[4];
    if ( v7 <= v4 )
      break;
    v5 = (int *)v3[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v3 = v5;
  }
  v5 = (int *)v3[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v11 = v3;
  if ( v6 == 0 )
  {
    if ( v4 <= v7 )
      goto LABEL_9;
LABEL_12:
    sub_9BC5D0(v12, 0, v11, a2);
LABEL_13:
    v9 = v12[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v9;
    return a1;
  }
LABEL_10:
  if ( (int *)dword_20D7CCC == v3 )
  {
    sub_9BC5D0(v12, 0, v3, a2);
    goto LABEL_13;
  }
  v11 = v3;
  v3 = (int *)sub_19048F0(v3);
  if ( *a2 > (unsigned int)v3[4] )
    goto LABEL_12;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v3);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_9BC7D0  (binary VA: 0x9bc7d0)
// Original: sub_9BC7D0
// ----------------------------------------------------------------------------
int sub_9BC7D0(const char *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9bc7d0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C74E0  (binary VA: 0x9c74e0)
// Original: sub_9C74E0
// ----------------------------------------------------------------------------
char * sub_9C74E0(int a1, float *a2)
{
  int *v2;
  char *result;
  float v4; // xmm0_4
  float v5; // xmm2_4
  int v6;
  int v7;
  int *v8;
  char v9;
  float *v10;
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  unsigned int v15; // xmm0_4
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm3_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  bool v21;
  int v22;
  float v23;
  float v24;
  float v25;
  float v26;

  if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
  {
    sub_96C600();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
    __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D5248 == 0 )
    v2 = (int *)(&dword_20D5240);
  result = (char *)v2[4];
  if ( result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 3)
    && result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 1)
    && result != (char *)(uintptr_t)((uint8_t *)&dword_0 + 2)
    && result != (char *)&loc_4
    && result != (char *)&loc_6
    && result != (char *)(uintptr_t)((uint8_t *)&loc_4 + 1) )
  {
    result = *(char **)(a1 + 4);
    if ( result != nullptr )
    {
      G4_VCALL<void>(a2, 8);
      v4 = a2[4];
      v5 = a2[2];
      if ( v4 < 0.995f && v4 > -0.995f )
      {
        if ( byte_20D4980 == 0 )
        {
          v24 = a2[2];
          v5 = v24;
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
          {
            sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
            __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            v5 = v24;
          }
        }
        v8 = nullptr;
        if ( byte_20D49A8 == 0 )
          v8 = (int *)(&dword_20D49A0);
        if ( v8[14] == 0x8000 )
        {
          v9 = sub_B9E840(dword_20DDDC0);
          v10 = *(float **)(dword_20DDDC0 + 856);
          v26 = v10[18];
          v11 = v10[20];
          v25 = v10[22];
          if ( fabs(v26) <= fabs(v11) || (float)(*(float *)(a1 + 24) * 0.017453292f) <= fabs(v10[22]) )
          {
            *(float *)(*(uint32_t *)(a1 + 4) + 500) = v26;
            v12 = v5;
            v13 = (float)*(int32_t *)unk_20C15B8 * 0.011111111f;
            if ( v9 != 0 )
            {
LABEL_27:
              if ( v12 <= v13 )
                v14 = (float)(v12 / v13) - 1.0;
              else
                v14 = (float)(v12 - v13) / (float)(1.0 - fminf(v13, 0.99f));
              v15 = COERCE_UNSIGNED_INT(fminf(fmaxf(v14, -1.0), 1.0)) ^ 0x80000000;
              *(uint32_t *)(*(uint32_t *)(a1 + 4) + 504) = v15;
              result = *(char **)(a1 + 4);
              if ( *((int *)result + 274) > 0 )
              {
                result = **((char ***)result + 276);
                if ( result != nullptr )
                  result = (char *)G4_VCALL<int>(result, 728, v15);
              }
              v16 = *(float *)(a1 + 28);
              v17 = (1.0 - *(float *)(a1 + 12)) * v26 + (float)(*(float *)(a1 + 12) * v16);
              if ( fabs(v17 - v16) > (float)(0.017453292f * *(float *)(a1 + 20)) )
              {
                v18 = fabs(v25) * 57.295776f;
                v19 = *(float *)(a1 + 32);
                *(float *)(a1 + 28) = v17;
                if ( v19 > v18 )
                {
                  v20 = *(float *)(a1 + 36);
                  if ( v18 <= v20 )
                    v17 = 0.0;
                  else
                    v17 = v17 * (float)((float)(v18 - v20) / (float)(v19 - v20));
                }
                v23 = v17 / *(float *)(a1 + 16);
                result = (char *)sub_5F2A60();
                *((float *)result + 106) = v23;
              }
              return result;
            }
          }
          else
          {
            v21 = v9 == 0;
            v22 = *(uint32_t *)(a1 + 4);
            if ( !v21 )
            {
              *(float *)(v22 + 500) = -v11;
              v12 = v5;
              v13 = (float)*(int32_t *)unk_20C15B8 * 0.011111111f;
              goto LABEL_27;
            }
            *(float *)(v22 + 500) = v11;
            v13 = (float)*(int32_t *)unk_20C15B8 * 0.011111111f;
          }
          v12 = -v5;
          goto LABEL_27;
        }
      }
      *(uint32_t *)(*(uint32_t *)(a1 + 4) + 500) = 0;
      *(uint32_t *)(*(uint32_t *)(a1 + 4) + 504) = 0;
      v6 = *(uint32_t *)(a1 + 4);
      if ( *(int *)(v6 + 1096) > 0 )
      {
        v7 = **(uint32_t **)(v6 + 1104);
        if ( v7 != 0 )
          G4_VCALL<void>(v7, 728, 0);
      }
      result = (char *)sub_5F2A60();
      *((uint32_t *)result + 106) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9F3350  (binary VA: 0x9f3350)
// Original: sub_9F3350
// ----------------------------------------------------------------------------
int sub_9F3350(int a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;

  result = *(uint32_t *)(a1 + 44);
  if ( result != 0 && *(uint8_t *)(a1 + 72) == 0 && (*(uint8_t *)(result + 1872) & 1) == 0 )
  {
    result = sub_5EC9B0(*(uint32_t **)(a1 + 44));
    if ( (uint8_t)result == 0 )
    {
      v2 = *(uint32_t *)(a1 + 44);
      if ( *(uint32_t *)(v2 + 2268) != -1 )
        *(uint32_t *)(v2 + 2268) = -1;
      result = sub_9BC7D0(*(const char **)(a1 + 36));
      v3 = result;
      if ( result != -1 )
      {
        v4 = *(uint32_t *)(a1 + 52);
        if ( v4 != 0 )
        {
          v5 = *(uint32_t **)(a1 + 44);
          v9 = -v4;
          if ( v5[567] != -1 )
            v5[567] = -1;
          v8 = v5[569];
          v6 = v3 + lrand48() % v9;
          v5[569] = v6;
          if ( v8 == v6 && (v6 = v3 + lrand48() % v9, v5[569] = v6, v8 == v6) )
          {
            v7 = v3 + lrand48() % v9;
            v5[569] = v7;
          }
          else
          {
            v7 = v6;
          }
          sub_9D4450((int)(uintptr_t)(v5), v7, 1065353216, 300, 0, 0);
          result = v9;
          v5[567] = v3;
          v5[568] = v9;
        }
        else
        {
          result = sub_9D4450(*(uint32_t *)(a1 + 44), v3, 1065353216, 600, 0, 0);
        }
      }
      *(uint8_t *)(a1 + 72) = 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9F34F0  (binary VA: 0x9f34f0)
// Original: sub_9F34F0
// ----------------------------------------------------------------------------
void sub_9F34F0(vox::EmitterHandle::Self *a1, int a2)
{
  int v2;
  int *v3;
  char *v4;
  int v5;
  char v6;
  int *v7;
  int v8;
  int v9;
  char v10;
  int *v11;
  int *v12;
  int *v13;
  int *v14;
  char v15;
  int v16;
  bool v17;
  char v18;
  int *v19;
  bool v20;
  uint32_t v21[11];

  v2 = *((uint32_t *)a1 + 11);
  if ( v2 != 0 && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v2 + 208))(*((uint32_t *)a1 + 11)) != 0 )
  {
    v3 = sub_5F28E0();
    sub_AB2FA0((int)(uintptr_t)(v3), 2, a1, 0);
    v21[1] = -1;
    v21[2] = -1;
    memset(&v21[3], 0, 20);
    v21[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
    vox::EmitterHandle::opAssign(a1, (const vox::EmitterHandle::Self *)v21);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v21);
    v4 = *((char **)a1 + 10);
    *((uint8_t *)a1 + 74) = 1;
    if ( *((uint32_t *)v4 - 3) != 0 )
    {
      if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
      {
        sub_785A60((int)(uintptr_t)(&dword_20D5D78));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
        __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
      }
      v19 = nullptr;
      if ( byte_20D5D7C == 0 )
        v19 = (int *)(&dword_20D5D78);
      sub_7CCAF0((int)(uintptr_t)(v19), v4);
      g4_std_compat::string_assign((int)(uintptr_t)(a1) + 40, &unk_1B15112, 0);
    }
  }
  else
  {
    v5 = sub_A04BF0();
    if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
    *((uint32_t *)a1 + 14) -= a2;
    *((uint32_t *)a1 + 15) -= a2;
    *((uint32_t *)a1 + 16) -= a2;
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_96C600();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    v6 = byte_20D5248;
    v7 = nullptr;
    if ( byte_20D5248 == 0 )
      v7 = (int *)(&dword_20D5240);
    if ( *((uint8_t *)v7 + 24) == 0 )
      goto LABEL_10;
    if ( byte_20D5220 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_96C600();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
      }
      v6 = byte_20D5248;
    }
    v13 = nullptr;
    if ( v6 == 0 )
      v13 = (int *)(&dword_20D5240);
    if ( v13[15] == 0 && *((uint8_t *)v13 + 44) != 0 )
    {
      if ( byte_20D5220 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
        {
          sub_96C600();
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
          __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
        }
        v6 = byte_20D5248;
      }
      v14 = nullptr;
      if ( v6 == 0 )
        v14 = (int *)(&dword_20D5240);
      *((uint8_t *)v14 + 44) = 0;
      sub_99BC10((char **)a1);
    }
    else
    {
LABEL_10:
      if ( *((uint32_t *)a1 + 11) != 0 )
      {
        v8 = sub_9BC7D0(*((const char **)a1 + 8));
        v9 = -1;
        if ( v8 >= 0 )
          v9 = sub_C01FB0(v5, *((uint32_t *)a1 + 11) + 464, v8);
        if ( *((uint32_t *)a1 + 12) == 0 )
        {
          if ( v9 < 0 )
            goto LABEL_46;
          v15 = sub_C019B0(v9);
          v16 = *((uint32_t *)a1 + 11);
          if ( v15 == 1 )
          {
            v17 = false;
            if ( *(uint32_t *)(v16 + 704) != -2 )
              v17 = v8 == *(uint32_t *)(v16 + 720);
            v18 = *(uint8_t *)(v16 + 698);
          }
          else
          {
            v17 = v8 < 0 ? v8 == *(uint32_t *)(v16 + 660) : v8 == *(uint32_t *)(v16 + 676);
            v18 = *(uint8_t *)(v16 + 654);
          }
          if ( v17 && v18 != 0 )
          {
LABEL_46:
            if ( *((uint8_t *)a1 + 72) == 0 )
              sub_9F3350((int)(uintptr_t)(a1));
          }
        }
      }
      if ( *((uint8_t *)a1 + 73) != 0 && *((int *)a1 + 16) <= 0 && *((int *)a1 + 15) <= 0 && *((int *)a1 + 14) <= 0 )
        goto LABEL_56;
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_96C600();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
      }
      v10 = byte_20D5248;
      v11 = nullptr;
      if ( byte_20D5248 == 0 )
        v11 = (int *)(&dword_20D5240);
      if ( *((uint8_t *)v11 + 24) != 0 )
      {
        if ( byte_20D5220 == 0 )
        {
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
          {
            sub_96C600();
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
            __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
          }
          v10 = byte_20D5248;
        }
        v12 = nullptr;
        if ( v10 == 0 )
          v12 = (int *)(&dword_20D5240);
        if ( v12[15] == 0 && *((uint8_t *)v12 + 44) != 0 )
        {
LABEL_56:
          v20 = *((uint8_t *)a1 + 72) == 0;
          *((uint32_t *)a1 + 14) = -1;
          if ( v20 )
            sub_9F3350((int)(uintptr_t)(a1));
          sub_99BC10((char **)a1);
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9F3AA0  (binary VA: 0x9f3aa0)
// Original: sub_9F3AA0
// ----------------------------------------------------------------------------
void sub_9F3AA0(int a1, int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_9f3aa0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9F4720  (binary VA: 0x9f4720)
// Original: sub_9F4720
// ----------------------------------------------------------------------------
int sub_9F4720(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_9f4720)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9F6DE0  (binary VA: 0x9f6de0)
// Original: sub_9F6DE0
// ----------------------------------------------------------------------------
void sub_9F6DE0(long double a1, int a2, int a3)
{
  int v3;
  glitch::scene::ISceneNode::Self *v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  float *v9;
  int v10;
  volatile int32_t *v11;
  int v12;
  int v13;
  int v14;
  char *v15;
  glitch::scene::ISceneNode::Self *v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  volatile int32_t *v23;
  int v24;
  int v25;
  int v26;
  int *v27;
  uint32_t *v28;
  int v29;
  int *v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  bool v36;
  int v37;
  float v38;
  volatile int32_t *v39;
  volatile int32_t *v40;
  int v41;
  int v42;
  uint32_t *v43;
  union { int v44; glitch::scene::ISceneNode::Self *v45; float *v46; };
  alignas(16) glitch::scene::ISceneNode::Self *i;
  union {
    alignas(4) uint8_t _g4_raw[40];
    uint32_t _m0[6];
    struct { uint8_t _p[24]; char *_m; } _s1;
    struct { uint8_t _p[28]; char *_m; } _s2;
    struct { uint8_t _p[36]; uint32_t *_m; } _s3;
  } _g4_u0;
  uint32_t (&v48)[6] = _g4_u0._m0;
  char *&v49 = _g4_u0._s1._m;
  char *&v50 = _g4_u0._s2._m;
  uint32_t *&v52 = _g4_u0._s3._m;
  alignas(4) uint8_t v53[52];

  v3 = a2;
  if ( *(uint8_t *)(a2 + 208) == 0 )
    goto LABEL_4;
  v4 = *(glitch::scene::ISceneNode::Self **)(a2 + 60);
  if ( v4 == nullptr )
    goto LABEL_4;
  v42 = a2 + 256;
  if ( *(uint32_t *)(a2 + 256) != a2 + 256 )
    goto LABEL_4;
  v43 = *(uint32_t **)(*(uint32_t *)glitch::scene::ISceneNode::getAnimators(v4) + 8);
  v8 = G4_VCALL<int>(v43, 68);
  v9 = *(float **)v8;
  if ( (float)*(int *)(a2 + 232) >= *(float *)(*(uint32_t *)v8 + 20) )
    goto LABEL_4;
  v38 = v9[1];
  v41 = (int)(float)((float)(v38 - (float)*(int *)(a2 + 220)) / (float)*(int *)(a2 + 224));
  v10 = v43[4];
  v39 = (volatile int32_t *)v10;
  if ( v10 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1u);
  v11 = *(volatile int32_t **)(v10 + 12);
  v40 = v11;
  if ( v11 != nullptr )
    __sync_add_and_fetch(v11 + 1, 1u);
  sub_A049D0(*(uint32_t *)(a2 + 264));
  if ( v41 >= (int32_t)*(uint32_t *)(a2 + 212) )
  {
    g4_std_compat::ostream_write(&unk_213A780, "Animation streaming reset", 25);
    sub_192CE40(&unk_213A780);
    v31 = (int)v38;
    v32 = *(uint32_t *)(a2 + 212);
    *(uint32_t *)(a2 + 236) = 0;
    *(uint32_t *)(a2 + 228) = 0;
    *(uint32_t *)(a2 + 232) = (int)v38;
    *(uint32_t *)(a2 + 220) = (int)v38;
    if ( v32 > 0 )
    {
      v46 = v9;
      v33 = 0;
      while ( 1 )
      {
        if ( *(uint32_t *)(a2 + 60) != 0 )
        {
          G4_VCALL<void>(v46, 16, fminf((float)v31, v46[5]));
          (*(void (**)(uint32_t, int, int))(*(uint32_t *)v43 + 16))((uint32_t)(uintptr_t)(v43), *(uint32_t *)(a2 + 60), 0);
          if ( *(uint32_t *)(a2 + 240) != 0 )
            sub_9B0EC0(a2, v33, (int)(uintptr_t)(v43));
          v31 = *(uint32_t *)(a2 + 232);
        }
        *(uint32_t *)(a2 + 232) = *(uint32_t *)(a2 + 224) + v31;
        v34 = opNew(0xCu);
        if ( v34 != -8 )
          *(uint32_t *)(v34 + 8) = v33;
        ++v33;
        sub_1901920(v34, v42);
        if ( (int32_t)*(uint32_t *)(a2 + 212) <= v33 )
          break;
        v31 = *(uint32_t *)(a2 + 232);
      }
      v9 = v46;
    }
    if ( v41 <= 0 )
      goto LABEL_63;
    goto LABEL_44;
  }
  v12 = *(uint32_t *)(a2 + 228);
  *(uint32_t *)(a2 + 236) = v12;
  if ( v41 > 0 )
  {
    v44 = 0;
    do
    {
      v13 = *(uint32_t *)(a2 + 232);
      if ( *(uint32_t *)(a2 + 60) != 0 )
      {
        v37 = v12;
        G4_VCALL<void>(v9, 16, fminf((float)v13, v9[5]));
        (*(void (**)(uint32_t, int, int))(*(uint32_t *)v43 + 16))((uint32_t)(uintptr_t)(v43), *(uint32_t *)(a2 + 60), 0);
        if ( *(uint32_t *)(a2 + 240) != 0 )
          sub_9B0EC0(a2, v37, (int)(uintptr_t)(v43));
        v13 = *(uint32_t *)(a2 + 232);
      }
      *(uint32_t *)(a2 + 232) = *(uint32_t *)(a2 + 224) + v13;
      v14 = opNew(0xCu);
      if ( v14 != -8 )
        *(uint32_t *)(v14 + 8) = *(uint32_t *)(a2 + 228);
      sub_1901920(v14, v42);
      ++v44;
      v12 = ((int32_t)(*(uint32_t *)(a2 + 228) + 1)) % (int32_t)*(uint32_t *)(a2 + 212);
      *(uint32_t *)(a2 + 220) += *(uint32_t *)(a2 + 224);
      *(uint32_t *)(a2 + 228) = v12;
    }
    while ( v44 != v41 );
LABEL_44:
    G4_VCALL<void>(v9, 16, COERCE_FLOAT(LODWORD(v38)));
    G4_VCALL<void>(v43, 16, *(uint32_t *)(a2 + 60), 0);
    v45 = *(glitch::scene::ISceneNode::Self **)(a2 + 240);
    if ( v45 != nullptr )
    {
      memset(v53, 0, 40);
      g4_std::Deque_base_scene_ISceneNode_1d113e::M_initialize_map(
        (std::_Deque_base<glitch::scene::ISceneNode::Self *> *)v53,
        0);
      g4_std::stack_scene_ISceneNode_f21bf9::Construct(
        (std::stack<glitch::scene::ISceneNode::Self *> *)v48,
        (const std::deque<glitch::scene::ISceneNode::Self *> *)v53);
      g4_std::deque_scene_ISceneNode_fbdf1e::Destroy((std::deque<glitch::scene::ISceneNode::Self *> *)v53);
      for ( i = v45; ; i = *((glitch::scene::ISceneNode::Self **)i + 52) )
      {
        g4_std::deque_scene_ISceneNode_fbdf1e::push_back((std::deque<glitch::scene::ISceneNode::Self *> *)v48, &i);
        if ( i == *(glitch::scene::ISceneNode::Self **)(a2 + 60) )
          break;
      }
      v15 = v49;
      if ( v49 != (char *)v48[2] )
      {
        do
        {
          if ( v50 == v15 )
          {
            v16 = *(glitch::scene::ISceneNode::Self **)(*(v52 - 1) + 508);
            opDelete(v15);
            v50 = (char *)*--v52;
            v49 = v50 + 508;
          }
          else
          {
            v16 = *((glitch::scene::ISceneNode::Self **)v15 - 1);
            v49 = v15 - 4;
          }
          glitch::scene::ISceneNode::updateAbsolutePosition(v16, false);
          v15 = v49;
        }
        while ( v49 != (char *)v48[2] );
        v3 = a2;
      }
      G4_VCALL<void>(v45, 384);
      g4_std::deque_scene_ISceneNode_fbdf1e::Destroy((std::deque<glitch::scene::ISceneNode::Self *> *)v48);
    }
  }
LABEL_63:
  v20 = *(uint32_t *)(*(uint32_t *)(v3 + 264) + 12);
  v21 = 0;
  if ( v20 != 0 )
  {
    v22 = *(uint32_t *)(v20 + 8);
    if ( v22 != 0 )
      v21 = v22 - 8;
  }
  v23 = *(volatile int32_t **)(v21 + 12);
  if ( v23 != nullptr )
  {
    *(uint8_t *)(v21 + 20) = 1;
    *(uint32_t *)(v21 + 12) = 0;
    sub_5459C0(v23);
  }
  if ( v40 != nullptr )
  {
    sub_A049D0(v40);
    sub_5459C0(v40);
  }
  sub_5459C0(v39);
LABEL_4:
  if ( *(uint8_t *)(v3 + 25) != 0 )
    return;
  if ( *(uint8_t *)(v3 + 45) != 0 )
  {
    *(uint8_t *)(v3 + 45) = sub_62ED90();
    return;
  }
  v5 = *(uint32_t *)(v3 + 16);
  if ( v5 == 1 )
  {
    v24 = sub_8F0680();
    if ( G4_VCALL<uint8_t>(v24, 568) != 0 )
    {
      v29 = *(uint32_t *)(dword_20DDDC0 + 868);
      if ( *(uint8_t *)(v29 + 36) != 0 && *(uint32_t *)(v29 + 4) == *(uint32_t *)(v29 + 20) )
        sub_9C7E90(v29, 1, 1, 0);
    }
    sub_9F3AA0(v3, 2, 0);
    v25 = sub_8F0680();
    if ( G4_VCALL<int>(v25, 456) != 0 )
    {
      v26 = sub_8F0680();
      G4_VCALL<void>(v26, 456);
      if ( byte_20C15B0 != 0 )
      {
        v27 = sub_5F28E0();
        sub_AB5090(a1, (int)(uintptr_t)(v27));
      }
    }
  }
  else
  {
    switch ( v5 )
    {
      case 3:
        sub_9F3AA0(v3, 0, 0);
        v28 = (uint32_t *)sub_8F0680();
        if ( (uint8_t)sub_5EC9B0(v28) != 0 )
        {
          G4_VCALL<void>(v28, 456);
          if ( byte_20C15B0 != 0 && *(uint8_t *)(G4_VCALL<int>(v28, 456) + 2073) != 0 )
          {
            v30 = sub_5F28E0();
            sub_AC41A0(a1, (int)(uintptr_t)(v30), -1);
          }
        }
        break;
      case 4:
        sub_9F3AA0(v3, 5, 0);
        goto LABEL_10;
      case 6:
        sub_9F3AA0(v3, 0, 0);
        break;
      default:
        goto LABEL_10;
    }
    if ( byte_20D3C30 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3C30) != 0 )
    {
      sub_630BF0((int)(uintptr_t)(&dword_20D3C40));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3C30);
      __cxa_atexit((void (*)(void *))sub_6467F0, &dword_20D3C40, &unk_20D1280);
    }
    sub_633B20();
  }
LABEL_10:
  if ( *(uint32_t *)(v3 + 60) != 0 )
  {
    if ( *(uint8_t *)(v3 + 194) == 0 || *(uint8_t *)(v3 + 26) != 0 )
    {
      if ( byte_20D767C != 0 && *(float *)(*(uint32_t *)(v3 + 128) + 4) > 8.0 )
      {
        if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
        {
          sub_82DAB0((int)(uintptr_t)(&dword_20D49A0));
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
          __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D49A8 == 0 )
          v7 = (int *)(&dword_20D49A0);
        byte_20D767C = sub_82AAE0((int)(uintptr_t)(v7));
      }
      if ( *(uint8_t *)(v3 + 45) != 0 || sub_62ED90() )
      {
        LOBYTE(v6) = 1;
      }
      else
      {
        sub_99C220(v3);
        LOBYTE(v6) = 1;
      }
      goto LABEL_16;
    }
    if ( byte_20D5DA0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DA0) != 0 )
    {
      sub_96AEC0();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DA0);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_9657F0), &dword_20D5DA8, &unk_20D1280);
    }
    v17 = nullptr;
    if ( byte_20D5DAC == 0 )
      v17 = (int *)(&dword_20D5DA8);
    if ( (unsigned int)dword_20D9E60 > 8 )
    {
      v18 = *(uint32_t *)(dword_20D9E50 + 200);
      if ( v18 >= 0 )
      {
        v19 = v17[3];
        if ( v18 < (unsigned int)(954437177 * ((v17[4] - v19) >> 2)) )
        {
          v35 = v19 + 36 * v18;
          if ( v35 != 0 )
          {
            v6 = *(uint32_t *)(v35 + 8);
            if ( v6 != 0 )
            {
              v36 = v6 == 2;
              LOBYTE(v6) = 0;
              if ( !v36 || *(uint32_t *)(v35 + 4) != 2 )
              {
LABEL_16:
                if ( *(uint8_t *)(v3 + 194) != 0 && (uint8_t)v6 != 0 )
                  *(uint8_t *)(v3 + 26) = 0;
                goto LABEL_19;
              }
            }
            else if ( *(uint32_t *)(v35 + 4) != 0 )
            {
              goto LABEL_16;
            }
          }
        }
      }
    }
    sub_9F4720(v3);
    LOBYTE(v6) = 1;
    goto LABEL_16;
  }
LABEL_19:
  if ( *(uint8_t *)(dword_20D7650 + 74) == 0 )
    sub_9F34F0((vox::EmitterHandle::Self *)dword_20D7650, a3);
  *(uint8_t *)(v3 + 44) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_9FC980  (binary VA: 0x9fc980)
// Original: sub_9FC980
// ----------------------------------------------------------------------------
int sub_9FC980(int a1, uint32_t *a2, char **a3, int a4, const char **a5, int a6)
{
  int *v7;
  char *v8;
  uint32_t *v9;
  unsigned int v10;
  int v11;
  int v12;
  int *v13;
  bool v14;
  char *v15;
  int *v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  int *v23;
  size_t v24;
  int v25;
  glf::Self *v26;
  int v27;
  int *v28;
  int *v29;
  int *v30;
  int v31;
  void *obj;
  void *obja;
  int v34;
  const char **v36;
  int v37;
  char **v38;
  int v39;
  int v40;
  uint8_t *v41;
  g4_cxa_guard_t *v42;
  char v43_alloc[3];
  alignas(4) uint8_t v43_str[4];
  int v44;
  int v45;
  int v46;
  struct alignas(4) {
    int v47;
    int v48;
    int v49;
  } s_v47;
  struct alignas(4) {
    uint8_t tag[4];
    uint32_t lo;
    uint32_t hi;
  } s_v50;
  alignas(4) uint8_t v52[32];
  alignas(4) uint8_t v53[32];
  uint32_t v54[8];
  struct alignas(4) {
    int v55[6];
    char v56;
    char v57;
    uint8_t _pad_26[2];
    int v58;
    char v59;
    uint8_t _pad_33[3];
    int v60;
  } s_v55;
  uint32_t s[64];

  v38 = a3;
  v37 = a4;
  v36 = a5;
  v34 = a6;
  v7 = sub_5F28E0();
  sub_AB2FA0((int)(uintptr_t)(v7), 2, (vox::EmitterHandle::Self *)a1, 0);
  v54[1] = -1;
  v54[2] = -1;
  memset(&v54[3], 0, 20);
  v54[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)a1, (const vox::EmitterHandle::Self *)v54);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v54);
  v8 = *(char **)(a1 + 40);
  *(uint8_t *)(a1 + 74) = 1;
  v39 = a1 + 40;
  if ( *((uint32_t *)v8 - 3) == 0 )
  {
    if ( byte_20D2D50 != 0 )
      goto LABEL_3;
    goto LABEL_31;
  }
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60((int)(uintptr_t)(&dword_20D5D78));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v23 = nullptr;
  if ( byte_20D5D7C == 0 )
    v23 = (int *)(&dword_20D5D78);
  sub_7CCAF0((int)(uintptr_t)(v23), v8);
  v39 = a1 + 40;
  g4_std_compat::string_assign(a1 + 40, &unk_1B15112, 0);
  if ( byte_20D2D50 == 0 )
  {
LABEL_31:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
  }
LABEL_3:
  v9 = *(uint32_t **)(dword_20DDDC0 + 864);
  *(uint32_t *)(a1 + 44) = 0;
  v10 = sub_AB6410((int)(uintptr_t)(v9), *v38, 46);
  *(uint32_t *)(a1 + 56) = 0;
  v40 = v10;
  v11 = sub_AB72D0((int)(uintptr_t)(v9), v10);
  v12 = v11;
  if ( byte_20D5220 == 0 )
  {
    obj = (void *)v11;
    v25 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220);
    v12 = (int)(uintptr_t)(obj);
    if ( v25 != 0 )
    {
      sub_96C600();
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
      v12 = (int)(uintptr_t)(obj);
    }
  }
  v13 = (int *)(&dword_20D5240);
  if ( byte_20D5248 != 0 )
    v13 = nullptr;
  v14 = v13[15] == 0;
  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 5;
  *(uint32_t *)(a1 + 60) = (v14 ? 40 : 150) * v12;
  sprintf((char *)s, "<b>%s:</b> ", *a2);
  if ( v37 >= 0 && v37 < (unsigned int)dword_20DA0A0 )
  {
    switch ( v37 )
    {
      case 0:
        g4_std_compat::string_assign(v39, "DefaultDialog", 0xDu);
        break;
      case 1:
        g4_std_compat::string_assign(v39, "GameActionDialog", 0x10u);
        break;
      case 2:
        g4_std_compat::string_assign(v39, "ObjectiveDialog", 0xFu);
        break;
      case 3:
        g4_std_compat::string_assign(v39, "ObjectiveDialogTutorial", 0x17u);
        break;
      case 4:
        g4_std_compat::string_assign(v39, "SubObjectiveDialog_0", 0x14u);
        break;
      case 5:
        g4_std_compat::string_assign(v39, "SubObjectiveDialog_1", 0x14u);
        break;
      case 6:
        g4_std_compat::string_assign(v39, "SubObjectiveDialog_Stars", 0x18u);
        break;
      case 7:
        g4_std_compat::string_assign(v39, "SubObjectiveDialog_Progress", 0x1Bu);
        break;
      case 8:
        g4_std_compat::string_assign(v39, "TimerDialog", 0xBu);
        break;
      case 9:
        g4_std_compat::string_assign(v39, "TalkDialog", 0xAu);
        break;
      case 10:
        g4_std_compat::string_assign(v39, "CenteredDialog", 0xEu);
        break;
      case 11:
        g4_std_compat::string_assign(v39, "AchievementDialog", 0x11u);
        break;
      case 12:
        g4_std_compat::string_assign(v39, "TutorialDialog", 0xEu);
        break;
      case 13:
        g4_std_compat::string_assign(v39, "MissionStartDialog", 0x12u);
        break;
      case 14:
        g4_std_compat::string_assign(v39, "MissionZoneEnterDialog", 0x16u);
        break;
      case 15:
        g4_std_compat::string_assign(v39, "SubtitleDialog", 0xEu);
        break;
      case 16:
        g4_std_compat::string_assign(v39, "MissionIntroDialog", 0x12u);
        break;
      case 17:
        g4_std_compat::string_assign(v39, "EndScreenDialog", 0xFu);
        break;
      case 18:
        g4_std_compat::string_assign(v39, "MoneyDialog", 0xBu);
        break;
      case 19:
        g4_std_compat::string_assign(v39, "MissionEndDialog", 0x10u);
        break;
      case 20:
        g4_std_compat::string_assign(v39, "WarningDialog", 0xDu);
        break;
      case 21:
        g4_std_compat::string_assign(v39, "WaveCompleteDialog", 0x12u);
        break;
      case 22:
        g4_std_compat::string_assign(v39, "WastedUnskippableDialog", 0x17u);
        break;
      case 23:
        g4_std_compat::string_assign(v39, "WastedSkippableDialog", 0x15u);
        break;
      case 24:
        g4_std_compat::string_assign(v39, "MissionFailedDialog", 0x13u);
        break;
      case 25:
        g4_std_compat::string_assign(v39, "RewardDialog", 0xCu);
        break;
      case 26:
        g4_std_compat::string_assign(v39, "RacestartCountdownDialog", 0x18u);
        break;
      case 27:
        g4_std_compat::string_assign(v39, "RealEstateDialog", 0x10u);
        break;
      case 28:
        g4_std_compat::string_assign(v39, "CreditsDialog", 0xDu);
        break;
      case 29:
        g4_std_compat::string_assign(v39, "VehicleDialog", 0xDu);
        break;
      default:
        v24 = strlen(nullptr);
        g4_std_compat::string_assign(v39, nullptr, v24);
        break;
    }
  }
  else
  {
    g4_std_compat::string_assign(v39, &unk_1B15112, 0);
  }
  s_v50.lo = 0;
  s_v50.hi = 0xBFF00000u;
  s_v47.v47 = 0;
  s_v47.v48 = 0;
  s_v47.v49 = 0;
  s_v50.tag[0] = 2;
  s_v50.tag[1] = 0;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), (char *)&unk_1B15112, (int)(uintptr_t)(&v43_alloc[2]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), (char *)s, (int)(uintptr_t)(&v43_alloc[1]));
  v15 = (char *)sub_AC5E50(v9, v40);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), v15, (int)(uintptr_t)(&v43_alloc[0]));
  v41 = *(uint8_t **)(a1 + 40);
  if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
  {
    sub_785A60((int)(uintptr_t)(&dword_20D5D78));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
    __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
  }
  v16 = nullptr;
  if ( byte_20D5D7C == 0 )
    v16 = (int *)(&dword_20D5D78);
  sub_7E2D40(v16, v41, (int)(uintptr_t)(&v44), (int)(uintptr_t)(&v45), (int)(uintptr_t)(&v46), 0, (gameswf::ASValue::Self *)s_v50.tag, (int)(uintptr_t)(&s_v47.v47), 0);
  g4_std::string::Destroy(&v44);
  g4_std::string::Destroy(&v45);
  g4_std::string::Destroy(&v46);
  gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v50.tag);
  v17 = s_v47.v47;
  if ( s_v47.v48 != s_v47.v47 )
  {
    v42 = (g4_cxa_guard_t *)a1;
    v18 = s_v47.v48;
    do
    {
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v17 + 4));
      v31 = v17;
      v17 += 16;
      g4_std::string::Destroy(v31);
    }
    while ( v18 != v17 );
    a1 = (int)(uintptr_t)(v42);
    v17 = s_v47.v47;
  }
  if ( v17 != 0 )
    sub_4EB870(v17);
  v19 = *(uint32_t *)(a1 + 44);
  if ( v19 != 0 )
  {
    if ( *(uint32_t *)(v19 + 2268) != -1 )
      *(uint32_t *)(v19 + 2268) = -1;
    g4_std::string::assign_str(a1 + 32, v36);
    g4_std::string::assign_str(a1 + 36, v34);
    v20 = sub_9BC7D0(*v36);
    if ( v20 != -1
      && (*(uint8_t *)(*(uint32_t *)(a1 + 44) + 1872) & 1) == 0
      && (uint8_t)sub_5EC9B0(*(uint32_t **)(a1 + 44)) == 0 )
    {
      sub_9D4450(*(uint32_t *)(a1 + 44), v20, 1065353216, 600, 0, 0);
    }
  }
  v21 = sub_5F28E0();
  if ( !sub_AB0E80((int)(uintptr_t)(v21), (vox::EmitterHandle::Self *)a1) )
  {
    g4_std::string::construct_copy(v43_str, v38);
    v26 = *(glf::Self **)v43_str;
    if ( *(int *)(*(uint32_t *)v43_str - 4) < 0 )
    {
      v27 = *(uint32_t *)v43_str + *(uint32_t *)(*(uint32_t *)v43_str - 12);
    }
    else
    {
      sub_19397C0(v43_str);
      v26 = *(glf::Self **)v43_str;
      v27 = *(uint32_t *)v43_str + *(uint32_t *)(*(uint32_t *)v43_str - 12);
      if ( *(int *)(*(uint32_t *)v43_str - 4) >= 0 )
      {
        obja = (void *)(*(uint32_t *)v43_str + *(uint32_t *)(*(uint32_t *)v43_str - 12));
        sub_19397C0(v43_str);
        v26 = *(glf::Self **)v43_str;
        v27 = (int)(uintptr_t)(obja);
      }
    }
    if ( v26 != (glf::Self *)v27 )
    {
      do
      {
        while ( *(uint8_t *)v26 != 46 )
        {
          v26 = (glf::Self *)((char *)v26 + 1);
          if ( v26 == (glf::Self *)v27 )
            goto LABEL_47;
        }
        *(uint8_t *)v26 = 95;
        v26 = (glf::Self *)((char *)v26 + 1);
      }
      while ( v26 != (glf::Self *)v27 );
LABEL_47:
      v26 = *(glf::Self **)v43_str;
    }
    memset(s_v55.v55, 0, 12);
    s_v55.v55[3] = 1028443341;
    s_v55.v55[4] = 1065353216;
    s_v55.v55[5] = 1065353216;
    s_v55.v56 = 0;
    s_v55.v57 = 0;
    s_v55.v58 = 0;
    s_v55.v59 = 1;
    s_v55.v60 = 0;
    v28 = sub_5F28E0();
    sub_AC3450((vox::EmitterHandle::Self *)v53, (int)(uintptr_t)(v28), 0, v26, s_v55.v55);
    vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)a1, (const vox::EmitterHandle::Self *)v53);
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v53);
    vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v52, (const vox::EmitterHandle::Self *)a1);
    v29 = sub_5F28E0();
    sub_AB0E30((int)(uintptr_t)(v29), (int)(uintptr_t)(v52), a1, (int)(uintptr_t)(sub_966250));
    vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v52);
    v30 = sub_5F28E0();
    *(uint8_t *)(a1 + 73) = !sub_AB0E80((int)(uintptr_t)(v30), (vox::EmitterHandle::Self *)a1);
    g4_std::string::Destroy(v43_str);
  }
  *(uint8_t *)(a1 + 72) = 0;
  *(uint8_t *)(a1 + 74) = 0;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_9FE1A0  (binary VA: 0x9fe1a0)
// Original: sub_9FE1A0
// ----------------------------------------------------------------------------
extern "C" void g4r_9fe1a0(void);
int * sub_9FE1A0(int a1, int a2, int a3)
{
  (void)a2; (void)a3;
  return reinterpret_cast<int *>(reinterpret_cast<int32_t *(*)(int32_t)>(&g4r_9fe1a0)(a1));
}

// ----------------------------------------------------------------------------
// Function: sub_9FECE0  (binary VA: 0x9fece0)
// Original: sub_9FECE0
// ----------------------------------------------------------------------------
int sub_9FECE0(int a1, int a2, uint32_t *a3, char **a4, int a5, const char **a6, int a7, int a8, int a9, int a10, void *a11)
{
  int v11;
  int v12;
  int *v13;
  char *v14;
  g4_cxa_guard_t *v15;
  char v16;
  int v17;
  unsigned int v18;
  int v19;
  vox::EmitterHandle::Self *v20;
  int *v21;
  bool v22;
  int v23;
  char *v24;
  int *v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  g4_cxa_guard_t *v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int *v38;
  int *v40;
  size_t v41;
  int v42;
  int v43;
  glf::Self *v44;
  glf::Self *v45;
  int *v46;
  int *v47;
  int *v48;
  int v49;
  vox::EmitterHandle::Self *v50;
  vox::EmitterHandle::Self *v51;
  uint32_t *obj;
  uint32_t *obja;
  glf::Self *objb;
  int v55;
  int v56;
  int v57;
  uint32_t *v58;
  char **v59;
  const char **v60;
  int v61;
  int v62;
  void *v63;
  int v64;
  uint8_t *v65;
  g4_cxa_guard_t *v66;
  g4_cxa_guard_t *v67;
  g4_cxa_guard_t *v68;
  char v69_alloc[3];
  int v70;
  int v71;
  int v72;
  glf::Self *v73;
  struct alignas(4) {
    int v74;
    int v75;
    int v76;
  } s_v74;
  struct alignas(4) {
    uint8_t tag[4];
    uint32_t lo;
    uint32_t hi;
  } s_v77;
  alignas(4) uint8_t v79[32];
  alignas(4) uint8_t v80[32];
  uint32_t v81[8];
  struct alignas(4) {
    int v82[6];
    char v83;
    char v84;
    uint8_t _pad_26[2];
    int v85;
    char v86;
    uint8_t _pad_33[3];
    int v87;
  } s_v82;
  uint32_t s[64];

  v58 = a3;
  v64 = a5;
  v60 = a6;
  v61 = a7;
  v11 = a1;
  v12 = a2;
  v56 = a8;
  v63 = a11;
  v57 = a10;
  v59 = a4;
  v13 = sub_5F28E0();
  sub_AB2FA0((int)(uintptr_t)(v13), 2, (vox::EmitterHandle::Self *)v11, 0);
  v81[1] = -1;
  v81[2] = -1;
  memset(&v81[3], 0, 20);
  v81[0] = ((uint32_t)(uintptr_t)&off_208D8A8);
  vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)v11, (const vox::EmitterHandle::Self *)v81);
  vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v81);
  v14 = *(char **)(v11 + 40);
  *(uint8_t *)(v11 + 74) = 1;
  if ( *((uint32_t *)v14 - 3) == 0 )
  {
    if ( byte_20D2D50 != 0 )
      goto LABEL_3;
    goto LABEL_42;
  }
  if ( byte_20D5D70 == 0 )
  {
    v51 = (vox::EmitterHandle::Self *)v14;
    v43 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70);
    v14 = (char *)v51;
    if ( v43 != 0 )
    {
      sub_785A60((int)(uintptr_t)(&dword_20D5D78));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
      v14 = (char *)v51;
    }
  }
  v40 = nullptr;
  if ( byte_20D5D7C == 0 )
    v40 = (int *)(&dword_20D5D78);
  sub_7CCAF0((int)(uintptr_t)(v40), v14);
  g4_std_compat::string_assign(v11 + 40, &unk_1B15112, 0);
  if ( byte_20D2D50 == 0 )
  {
LABEL_42:
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
    {
      sub_7D7730(&unk_20D2D60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
      __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
    }
  }
LABEL_3:
  v15 = *(g4_cxa_guard_t **)(dword_20DDDC0 + 864);
  *(uint32_t *)(v11 + 44) = v12;
  v66 = v15;
  if ( v12 == 0 || (v16 = G4_VCALL<int>(v12, 208), v17 = 0, v16 == 0) )
  {
    v18 = sub_AB6410((int)(uintptr_t)(v66), *v59, 46);
    *(uint32_t *)(v11 + 56) = v57;
    v55 = v18;
    v19 = sub_AB72D0((int)(uintptr_t)(v66), v18);
    v20 = (vox::EmitterHandle::Self *)v19;
    if ( byte_20D5220 == 0 )
    {
      v50 = (vox::EmitterHandle::Self *)v19;
      v42 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220);
      v20 = v50;
      if ( v42 != 0 )
      {
        sub_96C600();
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))((int (** (*)(int a1))(int))sub_992DE0), &dword_20D5240, &unk_20D1280);
        v20 = v50;
      }
    }
    v21 = (int *)(&dword_20D5240);
    if ( byte_20D5248 != 0 )
      v21 = nullptr;
    v22 = v21[15] == 0;
    *(uint32_t *)(v11 + 64) = 0;
    *(uint32_t *)(v11 + 60) = (uint32_t)(uintptr_t)(v20) * (v22 ? 40 : 150);
    v23 = 5;
    if ( (int)(uintptr_t)(v63) >= 0 )
      v23 = (int)(uintptr_t)(v63);
    *(uint32_t *)(v11 + 68) = v23;
    sprintf((char *)s, "<b>%s:</b> ", *v58);
    if ( v64 >= 0 && v64 < (unsigned int)dword_20DA0A0 )
    {
      switch ( v64 )
      {
        case 0:
          g4_std_compat::string_assign(v11 + 40, "DefaultDialog", 0xDu);
          break;
        case 1:
          g4_std_compat::string_assign(v11 + 40, "GameActionDialog", 0x10u);
          break;
        case 2:
          g4_std_compat::string_assign(v11 + 40, "ObjectiveDialog", 0xFu);
          break;
        case 3:
          g4_std_compat::string_assign(v11 + 40, "ObjectiveDialogTutorial", 0x17u);
          break;
        case 4:
          g4_std_compat::string_assign(v11 + 40, "SubObjectiveDialog_0", 0x14u);
          break;
        case 5:
          g4_std_compat::string_assign(v11 + 40, "SubObjectiveDialog_1", 0x14u);
          break;
        case 6:
          g4_std_compat::string_assign(v11 + 40, "SubObjectiveDialog_Stars", 0x18u);
          break;
        case 7:
          g4_std_compat::string_assign(v11 + 40, "SubObjectiveDialog_Progress", 0x1Bu);
          break;
        case 8:
          g4_std_compat::string_assign(v11 + 40, "TimerDialog", 0xBu);
          break;
        case 9:
          g4_std_compat::string_assign(v11 + 40, "TalkDialog", 0xAu);
          break;
        case 10:
          g4_std_compat::string_assign(v11 + 40, "CenteredDialog", 0xEu);
          break;
        case 11:
          g4_std_compat::string_assign(v11 + 40, "AchievementDialog", 0x11u);
          break;
        case 12:
          g4_std_compat::string_assign(v11 + 40, "TutorialDialog", 0xEu);
          break;
        case 13:
          g4_std_compat::string_assign(v11 + 40, "MissionStartDialog", 0x12u);
          break;
        case 14:
          g4_std_compat::string_assign(v11 + 40, "MissionZoneEnterDialog", 0x16u);
          break;
        case 15:
          g4_std_compat::string_assign(v11 + 40, "SubtitleDialog", 0xEu);
          break;
        case 16:
          g4_std_compat::string_assign(v11 + 40, "MissionIntroDialog", 0x12u);
          break;
        case 17:
          g4_std_compat::string_assign(v11 + 40, "EndScreenDialog", 0xFu);
          break;
        case 18:
          g4_std_compat::string_assign(v11 + 40, "MoneyDialog", 0xBu);
          break;
        case 19:
          g4_std_compat::string_assign(v11 + 40, "MissionEndDialog", 0x10u);
          break;
        case 20:
          g4_std_compat::string_assign(v11 + 40, "WarningDialog", 0xDu);
          break;
        case 21:
          g4_std_compat::string_assign(v11 + 40, "WaveCompleteDialog", 0x12u);
          break;
        case 22:
          g4_std_compat::string_assign(v11 + 40, "WastedUnskippableDialog", 0x17u);
          break;
        case 23:
          g4_std_compat::string_assign(v11 + 40, "WastedSkippableDialog", 0x15u);
          break;
        case 24:
          g4_std_compat::string_assign(v11 + 40, "MissionFailedDialog", 0x13u);
          break;
        case 25:
          g4_std_compat::string_assign(v11 + 40, "RewardDialog", 0xCu);
          break;
        case 26:
          g4_std_compat::string_assign(v11 + 40, "RacestartCountdownDialog", 0x18u);
          break;
        case 27:
          g4_std_compat::string_assign(v11 + 40, "RealEstateDialog", 0x10u);
          break;
        case 28:
          g4_std_compat::string_assign(v11 + 40, "CreditsDialog", 0xDu);
          break;
        case 29:
          g4_std_compat::string_assign(v11 + 40, "VehicleDialog", 0xDu);
          break;
        default:
          v41 = strlen(nullptr);
          g4_std_compat::string_assign(v11 + 40, nullptr, v41);
          break;
      }
    }
    else
    {
      g4_std_compat::string_assign(v11 + 40, &unk_1B15112, 0);
    }
    s_v77.lo = 0;
  s_v77.hi = 0xBFF00000u;
    s_v74.v74 = 0;
    s_v74.v75 = 0;
    s_v74.v76 = 0;
    s_v77.tag[0] = 2;
    s_v77.tag[1] = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v72), (char *)&unk_1B15112, (int)(uintptr_t)(&v69_alloc[2]));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v71), (char *)s, (int)(uintptr_t)(&v69_alloc[1]));
    v24 = (char *)sub_AC5E50(v66, v55);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v70), v24, (int)(uintptr_t)(&v69_alloc[0]));
    v65 = *(uint8_t **)(v11 + 40);
    if ( byte_20D5D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5D70) != 0 )
    {
      sub_785A60((int)(uintptr_t)(&dword_20D5D78));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5D70);
      __cxa_atexit((void (*)(void *))sub_785B80, &dword_20D5D78, &unk_20D1280);
    }
    v25 = nullptr;
    if ( byte_20D5D7C == 0 )
      v25 = (int *)(&dword_20D5D78);
    sub_7E2D40(v25, v65, (int)(uintptr_t)(&v70), (int)(uintptr_t)(&v71), (int)(uintptr_t)(&v72), 0, (gameswf::ASValue::Self *)s_v77.tag, (int)(uintptr_t)(&s_v74.v74), 0);
    g4_std::string::Destroy(&v70);
    g4_std::string::Destroy(&v71);
    g4_std::string::Destroy(&v72);
    gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)s_v77.tag);
    v26 = s_v74.v74;
    if ( s_v74.v75 != s_v74.v74 )
    {
      v67 = (g4_cxa_guard_t *)v11;
      v27 = s_v74.v75;
      do
      {
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)(v26 + 4));
        v49 = v26;
        v26 += 16;
        g4_std::string::Destroy(v49);
      }
      while ( v27 != v26 );
      v11 = (int)(uintptr_t)(v67);
      v26 = s_v74.v74;
    }
    if ( v26 != 0 )
      sub_4EB870(v26);
    v28 = *(uint32_t *)(v11 + 44);
    if ( v28 != 0 )
    {
      if ( *(uint32_t *)(v28 + 2268) != -1 )
        *(uint32_t *)(v28 + 2268) = -1;
      g4_std::string::assign_str(v11 + 32, v60);
      g4_std::string::assign_str(v11 + 36, v56);
      v29 = sub_9BC7D0(*v60);
      if ( v29 != -1
        && (*(uint8_t *)(*(uint32_t *)(v11 + 44) + 1872) & 1) == 0
        && (uint8_t)sub_5EC9B0(*(uint32_t **)(v11 + 44)) == 0 )
      {
        if ( v61 != 0 )
        {
          v62 = -v61;
          v30 = *(uint32_t *)(v11 + 44);
          if ( *(uint32_t *)(v30 + 2268) != -1 )
            *(uint32_t *)(v30 + 2268) = -1;
          obj = (uint32_t *)v30;
          v68 = *(g4_cxa_guard_t **)(v30 + 2276);
          v31 = lrand48();
          v32 = (int)(uintptr_t)(obj);
          v33 = (g4_cxa_guard_t *)(v29 + v31 % v62);
          obj[569] = (uint32_t)(uintptr_t)(v33);
          if ( v68 == v33
            && (v34 = lrand48(), v32 = (int)(uintptr_t)(obj), v33 = (g4_cxa_guard_t *)(v29 + v34 % v62), obj[569] = (uint32_t)(uintptr_t)(v33), v68 == v33) )
          {
            v35 = lrand48();
            v32 = (int)(uintptr_t)(obj);
            v36 = v29 + v35 % v62;
            obj[569] = v36;
            v37 = v36;
          }
          else
          {
            v37 = (int)(uintptr_t)(v33);
          }
          obja = (uint32_t *)v32;
          sub_9D4450(v32, v37, 1065353216, 300, 0, 0);
          obja[567] = v29;
          obja[568] = v62;
        }
        else
        {
          sub_9D4450(*(uint32_t *)(v11 + 44), v29, 1065353216, 600, 0, 0);
        }
      }
    }
    v38 = sub_5F28E0();
    if ( !sub_AB0E80((int)(uintptr_t)(v38), (vox::EmitterHandle::Self *)v11) )
    {
      g4_std::string::construct_copy(&v73, v59);
      v44 = v73;
      if ( *((int *)v73 - 1) < 0 )
      {
        v45 = (glf::Self *)((char *)v73 + *((uint32_t *)v73 - 3));
      }
      else
      {
        sub_19397C0(&v73);
        v44 = v73;
        v45 = (glf::Self *)((char *)v73 + *((uint32_t *)v73 - 3));
        if ( *((int *)v73 - 1) >= 0 )
        {
          objb = (glf::Self *)((char *)v73 + *((uint32_t *)v73 - 3));
          sub_19397C0(&v73);
          v44 = v73;
          v45 = objb;
        }
      }
      if ( v44 != v45 )
      {
        do
        {
          while ( *(uint8_t *)v44 != 46 )
          {
            v44 = (glf::Self *)((char *)v44 + 1);
            if ( v44 == v45 )
              goto LABEL_59;
          }
          *(uint8_t *)v44 = 95;
          v44 = (glf::Self *)((char *)v44 + 1);
        }
        while ( v44 != v45 );
LABEL_59:
        v44 = v73;
      }
      memset(s_v82.v82, 0, 12);
      s_v82.v82[3] = 1028443341;
      s_v82.v82[4] = 1065353216;
      s_v82.v82[5] = 1065353216;
      s_v82.v83 = 0;
      s_v82.v84 = 0;
      s_v82.v85 = 0;
      s_v82.v86 = 1;
      s_v82.v87 = 0;
      v46 = sub_5F28E0();
      sub_AC3450((vox::EmitterHandle::Self *)v79, (int)(uintptr_t)(v46), 0, v44, s_v82.v82);
      vox::EmitterHandle::opAssign((vox::EmitterHandle::Self *)v11, (const vox::EmitterHandle::Self *)v79);
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v79);
      vox::EmitterHandle::Construct((vox::EmitterHandle::Self *)v80, (const vox::EmitterHandle::Self *)v11);
      v47 = sub_5F28E0();
      sub_AB0E30((int)(uintptr_t)(v47), (int)(uintptr_t)(v80), v11, (int)(uintptr_t)(sub_966250));
      vox::EmitterHandle::Destroy((vox::EmitterHandle::Self *)v80);
      v48 = sub_5F28E0();
      *(uint8_t *)(v11 + 73) = !sub_AB0E80((int)(uintptr_t)(v48), (vox::EmitterHandle::Self *)v11);
      g4_std::string::Destroy(&v73);
    }
    *(uint8_t *)(v11 + 72) = 0;
    *(uint8_t *)(v11 + 74) = 0;
    return 1;
  }
  return v17;
}

// ----------------------------------------------------------------------------
// Function: sub_A049D0  (binary VA: 0xa049d0)
// Original: sub_A049D0
// ----------------------------------------------------------------------------
int sub_A049D0(int a1)
{
  int v1;
  int v2;
  int v3;
  volatile int32_t *v4;

  if ( a1 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(a1 + 4), 1u);
  v1 = *(uint32_t *)(a1 + 12);
  v2 = 0;
  if ( v1 != 0 )
  {
    v3 = *(uint32_t *)(v1 + 8);
    if ( v3 != 0 )
      v2 = v3 - 8;
  }
  if ( a1 != *(uint32_t *)(v2 + 12) )
  {
    __sync_add_and_fetch((volatile int32_t *)(a1 + 4), 1u);
    v4 = *(volatile int32_t **)(v2 + 12);
    *(uint32_t *)(v2 + 12) = a1;
    if ( v4 != nullptr )
      sub_5459C0(v4);
    *(uint8_t *)(v2 + 20) = 1;
  }
  return sub_5459C0((volatile int32_t *)a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase  (binary VA: 0xa15160)
// Original: std::_Rb_tree<std::string,std::pair<std::string const,Behavior *>,std::_Select1st<std::pair<std::string const,Behavior *>>,std::less<std::string>,std::allocator<std::pair<std::string const,Behavior *>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(const void *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v2 = (uint32_t *)a2[3];
      v21 = v2;
      if ( v2 != nullptr )
      {
        while ( 1 )
        {
          v3 = (uint32_t *)v2[3];
          v22 = v3;
          if ( v3 != nullptr )
          {
            while ( 1 )
            {
              v4 = (uint32_t *)v3[3];
              v23 = v4;
              if ( v4 != nullptr )
              {
                while ( 1 )
                {
                  v5 = (uint32_t *)v4[3];
                  v24 = v5;
                  if ( v5 != nullptr )
                  {
                    while ( 1 )
                    {
                      v6 = (uint32_t *)v5[3];
                      v25 = v6;
                      if ( v6 != nullptr )
                      {
                        while ( 1 )
                        {
                          v7 = (uint32_t *)v6[3];
                          v20 = v7;
                          if ( v7 != nullptr )
                          {
                            while ( 1 )
                            {
                              v8 = (uint32_t *)v7[3];
                              v19 = v8;
                              if ( v8 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v9 = v8[3];
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(
                                        a1,
                                        (uint32_t *)(*(void **)(v9 + 12)));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      g4_std::string::Destroy(v9 + 16);
                                      opDelete((void *)v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = (uint32_t *)v19[2];
                                  g4_std::string::Destroy(v19 + 4);
                                  opDelete(v19);
                                  if ( v11 == nullptr )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = (uint32_t *)v20[2];
                              g4_std::string::Destroy(v20 + 4);
                              opDelete(v20);
                              if ( v12 == nullptr )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = (uint32_t *)v25[2];
                          g4_std::string::Destroy(v25 + 4);
                          opDelete(v25);
                          if ( v13 == nullptr )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = (uint32_t *)v24[2];
                      g4_std::string::Destroy(v24 + 4);
                      opDelete(v24);
                      if ( v14 == nullptr )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = (uint32_t *)v23[2];
                  g4_std::string::Destroy(v23 + 4);
                  opDelete(v23);
                  if ( v15 == nullptr )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = (uint32_t *)v22[2];
              g4_std::string::Destroy(v22 + 4);
              opDelete(v22);
              if ( v16 == nullptr )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = (uint32_t *)v21[2];
          g4_std::string::Destroy(v21 + 4);
          opDelete(v21);
          if ( v17 == nullptr )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = (uint32_t *)a2[2];
      g4_std::string::Destroy(a2 + 4);
      opDelete(a2);
      if ( v18 == nullptr )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::deque_scene_ISceneNode_fbdf1e::push_back  (binary VA: 0xa153a0)
// Original: std::deque<glitch::scene::ISceneNode *>::push_back
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self ** g4_std::deque_scene_ISceneNode_fbdf1e::push_back(std::deque<glitch::scene::ISceneNode::Self *> *self, glitch::scene::ISceneNode::Self **a2)
{
  glitch::scene::ISceneNode::Self **result;
  int v3;
  char *v4;
  int v5;
  unsigned int v6;
  glitch::scene::ISceneNode::Self **v7;
  glitch::scene::ISceneNode::Self ***v8;
  unsigned int v9;
  int v10;
  void *dest;
  int v12;
  int *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int *v20;
  int *v21;
  int *v22;
  void *v23;
  int v24;
  int v25;
  int *v26;
  void *src;
  int v28;

  result = *((glitch::scene::ISceneNode::Self ***)self + 6);
  if ( result == (glitch::scene::ISceneNode::Self **)(*((uint32_t *)self + 8) - 4) )
  {
    v4 = *((char **)self + 9);
    v5 = *(uint32_t *)self;
    v6 = *((uint32_t *)self + 1);
    if ( v6 - ((int)(uintptr_t)(&v4[-*(uint32_t *)self]) >> 2) <= 1 )
    {
      v26 = *((int **)self + 5);
      v28 = ((v4 - (char *)v26) >> 2) + 1;
      v19 = ((v4 - (char *)v26) >> 2) + 2;
      if ( v6 > 2 * v19 )
      {
        v16 = v4 + 4 - (char *)v26;
        v13 = (int *)(v5 + 4 * ((v6 - v19) >> 1));
        if ( v26 <= v13 )
        {
          v18 = v16 >> 2;
          if ( v18 != 0 )
          {
            v22 = (int *)(v5 + 4 * ((v6 - v19) >> 1));
            memmove(&v13[v28 - v18], v26, 4 * v18);
            v13 = v22;
          }
        }
        else
        {
          v17 = v16 >> 2;
          if ( v17 != 0 )
          {
            v21 = (int *)(v5 + 4 * ((v6 - v19) >> 1));
            memmove(v13, v26, 4 * v17);
            v13 = v21;
          }
        }
      }
      else
      {
        v9 = 3;
        if ( v6 != 0 )
        {
          v9 = 2 * v6 + 2;
          if ( v9 > 0x3FFFFFFF )
            sub_18FFEE0(v5, 2 * v19);
        }
        v10 = opNew(4 * v9);
        dest = (void *)(v10 + 4 * ((v9 - v19) >> 1));
        src = *((void **)self + 5);
        v12 = ((int32_t)(*((uint32_t *)self + 9) + 4 - (int)(uintptr_t)(src))) >> 2;
        if ( v12 != 0 )
        {
          v23 = (void *)(v10 + 4 * ((v9 - v19) >> 1));
          v25 = v10;
          memmove(dest, src, 4 * v12);
          v10 = v25;
          dest = v23;
        }
        v20 = (int *)dest;
        v24 = v10;
        opDelete(*(void **)self);
        *((uint32_t *)self + 1) = v9;
        *(uint32_t *)self = v24;
        v13 = v20;
      }
      *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v13);
      v14 = *v13;
      *((uint32_t *)self + 3) = *v13;
      *((uint32_t *)self + 4) = v14 + 512;
      v4 = (char *)&v13[v28 - 1];
      *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v4);
      v15 = *(uint32_t *)v4;
      *((uint32_t *)self + 7) = *(uint32_t *)v4;
      *((uint32_t *)self + 8) = v15 + 512;
    }
    *((uint32_t *)v4 + 1) = opNew(0x200u);
    v7 = *((glitch::scene::ISceneNode::Self ***)self + 6);
    if ( v7 != nullptr )
      *v7 = *a2;
    v8 = (glitch::scene::ISceneNode::Self ***)(*((uint32_t *)self + 9) + 4);
    *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v8);
    result = *v8;
    *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(*v8);
    *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(result);
    *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(result + 128);
  }
  else
  {
    v3 = 0;
    if ( result != nullptr )
    {
      *result = *a2;
      v3 = *((uint32_t *)self + 6);
    }
    *((uint32_t *)self + 6) = v3 + 4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_FadeContext_eec450::M_fill_insert  (binary VA: 0xa16ea0)
// Original: std::vector<FadeContext>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_FadeContext_eec450::M_fill_insert(int *a1, char *a2, unsigned int a3, int *a4)
{
  int *v4;
  char *v5;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  bool v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  int *v17;
  char *v18;
  uint32_t *v19;
  char *v20;
  char *v21;
  uint32_t *v22;
  char *v23;
  int v24;
  size_t v25;
  int v26;
  int v27;
  int *v28;
  uint32_t *v29;
  int v30;
  unsigned int v31;
  int v32;
  size_t v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;

  v4 = a1;
  v5 = a2;
  if ( a3 == 0 )
    return;
  v6 = a1[1];
  if ( a3 <= 954437177 * ((a1[2] - v6) >> 2) )
  {
    v34 = *a4;
    v35 = a4[1];
    v36 = a4[2];
    v37 = a4[3];
    v38 = a4[4];
    v39 = a4[5];
    v40 = a4[6];
    v41 = a4[7];
    v42 = a4[8];
    v31 = 954437177 * ((v6 - (int)(uintptr_t)(a2)) >> 2);
    if ( a3 < v31 )
    {
      v26 = v6 - 36 * a3;
      v30 = 36 * a3;
      sub_9664E0((char *)v26, (char *)v6, (uint32_t *)v6);
      a1[1] += 36 * a3;
      v27 = 954437177 * ((v26 - (int)(uintptr_t)(a2)) >> 2);
      if ( v27 > 0 )
      {
        do
        {
          v26 -= 36;
          v6 -= 36;
          --v27;
          *(uint32_t *)v6 = *(uint32_t *)v26;
          *(uint32_t *)(v6 + 4) = *(uint32_t *)(v26 + 4);
          *(uint32_t *)(v6 + 8) = *(uint32_t *)(v26 + 8);
          *(uint32_t *)(v6 + 12) = *(uint32_t *)(v26 + 12);
          *(uint32_t *)(v6 + 16) = *(uint32_t *)(v26 + 16);
          *(uint32_t *)(v6 + 20) = *(uint32_t *)(v26 + 20);
          *(uint32_t *)(v6 + 24) = *(uint32_t *)(v26 + 24);
          *(uint32_t *)(v6 + 28) = *(uint32_t *)(v26 + 28);
          *(uint8_t *)(v6 + 32) = *(uint8_t *)(v26 + 32);
        }
        while ( v27 != 0 );
      }
      if ( &a2[v30] != a2 )
      {
        do
        {
          *(uint32_t *)v5 = v34;
          *((uint32_t *)v5 + 1) = v35;
          *((uint32_t *)v5 + 2) = v36;
          *((uint32_t *)v5 + 3) = v37;
          *((uint32_t *)v5 + 4) = v38;
          *((uint32_t *)v5 + 5) = v39;
          *((uint32_t *)v5 + 6) = v40;
          *((uint32_t *)v5 + 7) = v41;
          v5[32] = v42;
          v5 += 36;
        }
        while ( &a2[v30] != v5 );
      }
    }
    else
    {
      v7 = a3 - v31;
      v8 = (uint32_t *)a1[1];
      if ( a3 != v31 )
      {
        do
        {
          if ( v8 != nullptr )
          {
            *v8 = v34;
            v8[1] = v35;
            v8[2] = v36;
            v8[3] = v37;
            v8[4] = v38;
            v8[5] = v39;
            v8[6] = v40;
            v8[7] = v41;
            v8[8] = v42;
          }
          v8 += 9;
          --v7;
        }
        while ( v7 != 0 );
        v8 = (uint32_t *)a1[1];
      }
      v9 = &v8[9 * (a3 - v31)];
      a1[1] = (int)(uintptr_t)(v9);
      sub_9664E0(a2, (char *)v6, v9);
      a1[1] += 4 * ((v6 - (int)(uintptr_t)(a2)) >> 2);
      if ( (char *)v6 != a2 )
      {
        do
        {
          *(uint32_t *)v5 = v34;
          *((uint32_t *)v5 + 1) = v35;
          *((uint32_t *)v5 + 2) = v36;
          *((uint32_t *)v5 + 3) = v37;
          *((uint32_t *)v5 + 4) = v38;
          *((uint32_t *)v5 + 5) = v39;
          *((uint32_t *)v5 + 6) = v40;
          *((uint32_t *)v5 + 7) = v41;
          v5[32] = v42;
          v5 += 36;
        }
        while ( (char *)v6 != v5 );
      }
    }
    return;
  }
  v10 = *a1;
  v11 = 954437177 * ((v6 - *a1) >> 2);
  if ( a3 > 119304647 - v11 )
    sub_1900180("vector::_M_fill_insert");
  v12 = a3;
  if ( v11 >= a3 )
    v12 = v11;
  v13 = __CFADD__(v11, v12);
  v14 = v11 + v12;
  if ( v13 || v14 > 0x71C71C7 )
  {
    v33 = 0xFFFFFFFC;
    v24 = (int)(uintptr_t)(&a2[-v10]);
    v25 = 0xFFFFFFFC;
    v15 = 954437177 * (v24 >> 2);
  }
  else
  {
    v15 = 954437177 * ((int)(uintptr_t)(&a2[-v10]) >> 2);
    if ( v14 == 0 )
    {
      v33 = 0;
      v32 = 0;
      goto LABEL_19;
    }
    v33 = 36 * v14;
    v25 = 36 * v14;
  }
  v32 = opNew(v25);
  v4 = a1;
LABEL_19:
  v16 = a3;
  v17 = (int *)(v32 + 36 * v15);
  do
  {
    if ( v17 != nullptr )
    {
      *v17 = *a4;
      v17[1] = a4[1];
      v17[2] = a4[2];
      v17[3] = a4[3];
      v17[4] = a4[4];
      v17[5] = a4[5];
      v17[6] = a4[6];
      v17[7] = a4[7];
      v17[8] = a4[8];
    }
    v17 += 9;
    --v16;
  }
  while ( v16 != 0 );
  v18 = (char *)*v4;
  v19 = (uint32_t *)v32;
  if ( (char *)*v4 != a2 )
  {
    v20 = (char *)*v4;
    do
    {
      if ( v19 != nullptr )
      {
        *v19 = *(uint32_t *)v20;
        v19[1] = *((uint32_t *)v20 + 1);
        v19[2] = *((uint32_t *)v20 + 2);
        v19[3] = *((uint32_t *)v20 + 3);
        v19[4] = *((uint32_t *)v20 + 4);
        v19[5] = *((uint32_t *)v20 + 5);
        v19[6] = *((uint32_t *)v20 + 6);
        v19[7] = *((uint32_t *)v20 + 7);
        v19[8] = *((uint32_t *)v20 + 8);
      }
      v20 += 36;
      v19 += 9;
    }
    while ( a2 != v20 );
    v19 = (uint32_t *)(v32 + 4 * ((unsigned int)(a2 - (v18 + 36)) >> 2) + 36);
  }
  v21 = (char *)v4[1];
  v29 = &v19[9 * a3];
  if ( v21 != a2 )
  {
    v22 = &v19[9 * a3];
    v23 = a2;
    do
    {
      if ( v22 != nullptr )
      {
        *v22 = *(uint32_t *)v23;
        v22[1] = *((uint32_t *)v23 + 1);
        v22[2] = *((uint32_t *)v23 + 2);
        v22[3] = *((uint32_t *)v23 + 3);
        v22[4] = *((uint32_t *)v23 + 4);
        v22[5] = *((uint32_t *)v23 + 5);
        v22[6] = *((uint32_t *)v23 + 6);
        v22[7] = *((uint32_t *)v23 + 7);
        v22[8] = *((uint32_t *)v23 + 8);
      }
      v23 += 36;
      v22 += 9;
    }
    while ( v21 != v23 );
    v29 += ((unsigned int)(v21 - (a2 + 36)) >> 2) + 9;
  }
  if ( *v4 != 0 )
  {
    v28 = v4;
    opDelete((void *)*v4);
    v4 = v28;
  }
  *v4 = v32;
  v4[1] = (int)(uintptr_t)(v29);
  v4[2] = v33 + v32;
}

// ----------------------------------------------------------------------------
// Function: sub_A6BF60  (binary VA: 0xa6bf60)
// Original: sub_A6BF60
// ----------------------------------------------------------------------------
int sub_A6BF60(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) EventManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6C280  (binary VA: 0xa6c280)
// Original: sub_A6C280
// ----------------------------------------------------------------------------
int sub_A6C280(int a1, int a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint32_t *v3;

  v3 = (uint32_t *)sub_4EB830(0x14u);
  if ( v3 != (uint32_t *)-8 )
  {
    v3[4] = 0;
    v3[2] = a2;
    v3[3] = a3;
    *((uint8_t *)v3 + 16) = 1;
  }
  sub_1901920(v3, a1 + 44);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6C300  (binary VA: 0xa6c300)
// Original: sub_A6C300
// ----------------------------------------------------------------------------
int sub_A6C300(int a1, int a2, int a3)
{
  uint32_t *v3;

  v3 = (uint32_t *)sub_4EB830(0x14u);
  if ( v3 != (uint32_t *)-8 )
  {
    v3[4] = 0;
    v3[2] = a2;
    v3[3] = a3;
    *((uint8_t *)v3 + 16) = 0;
  }
  sub_1901920(v3, a1 + 44);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CC70  (binary VA: 0xa6cc70)
// Original: sub_A6CC70
// ----------------------------------------------------------------------------
int sub_A6CC70(int a1, uint8_t a2)
{
  *(uint32_t *)(a1 + 80) = a2;
  *(uint8_t *)(a1 + 84) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CD00  (binary VA: 0xa6cd00)
// Original: sub_A6CD00
// ----------------------------------------------------------------------------
int sub_A6CD00(int a1, int a2, int a3, char a4)
{
  int v4;
  int v5;
  int result;
  float v7; // xmm0_4
  float v8; // xmm0_4

  if ( a4 == 0 )
  {
    v7 = atan((float)((float)a3 / (float)a2)) * 57.29577791868204;
    if ( a2 < 0 )
    {
      v7 = v7 + 180.0;
      if ( v7 >= 0.0 )
        return (int)v7;
    }
    else if ( v7 >= 0.0 )
    {
      return (int)v7;
    }
    return (int)(float)(v7 + 360.0);
  }
  v4 = a3 - 180;
  v5 = a2 - 180;
  if ( a2 > 360 )
    v5 = a2 - 786;
  if ( v5 != 0 )
  {
    v8 = atan((float)((float)v4 / (float)v5)) * 57.29577791868204;
    if ( v5 < 0 )
      v8 = v8 + 180.0;
    if ( v8 < 0.0 )
      v8 = v8 + 360.0;
    return (int)v8 - 90;
  }
  else
  {
    result = 90;
    if ( v4 <= 0 )
      return 270;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6CE50  (binary VA: 0xa6ce50)
// Original: sub_A6CE50
// ----------------------------------------------------------------------------
long double sub_A6CE50(int a1, int64_t a2, char a3)
{
  int64_t v3; // rax
  float v4; // xmm0_4

  v3 = a2;
  v4 = 0.0;
  if ( a2 != 0 )
  {
    if ( a3 != 0 )
    {
      HIDWORD(v3) = HIDWORD(a2) - 180;
      LODWORD(v3) = a2 - 180;
      if ( (int)a2 > 360 )
        LODWORD(v3) = a2 - 786;
    }
    return (float)sqrt((double)(float)SHIDWORD(v3) * (float)SHIDWORD(v3) + (double)(float)(int)v3 * (float)(int)v3);
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_A6D180  (binary VA: 0xa6d180)
// Original: sub_A6D180
// ----------------------------------------------------------------------------
int sub_A6D180(int *a1, int a2)
{
  int *v2;
  int *v3;
  grapher::ActorContext::Self *v4;
  int *v5;
  int *v6;
  int *v7;
  int v8;
  char v10; // di
  int v11;
  int v12;
  union { int *v13; int *v14; };
  int *v15;
  union { int *v16; int *v17; int v18; };
  union { alignas(16) int *v19; uint8_t _g4_pad_v19[8]; };
  int *v20;
  union {
    alignas(16) uint8_t _g4_raw[8];
    grapher::ActorContext::Self *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  grapher::ActorContext::Self *&v21 = _g4_u0._m0;
  int &v22 = _g4_u0._s1._m;

  *a1 = a2;
  a1[1] = 0;
  a1[2] = 0;
  v16 = a1 + 3;
  do
  {
    v2 = v16;
    do
    {
      v13 = v2;
      v2 += 2;
      sub_970AF0(v13);
    }
    while ( v2 != v16 + 22 );
    v16[22] = 0;
    v16 += 23;
  }
  while ( v16 != a1 + 49 );
  a1[49] = 0;
  v17 = a1 + 50;
  do
  {
    v3 = v17;
    do
    {
      v14 = v3;
      v3 += 2;
      sub_970AF0(v14);
    }
    while ( v3 != v17 + 22 );
    v17[22] = 0;
    v17 += 23;
  }
  while ( v17 != a1 + 96 );
  a1[98] = (int)(uintptr_t)(a1 + 3);
  a1[96] = 0;
  a1[97] = (int)(uintptr_t)(a1 + 50);
  v4 = (grapher::ActorContext::Self *)sub_4EBBF0(0x38u, 1);
  grapher::ActorContext::Construct(v4, "AIController");
  a1[1] = (int)(uintptr_t)(v4);
  v5 = (int *)dword_20D7788;
  if ( dword_20D7788 != 0 )
  {
    v6 = (int *)(&dword_20D7784);
    do
    {
      while ( (unsigned int)(uintptr_t)(v4) <= v5[4] )
      {
        v6 = v5;
        v5 = (int *)v5[2];
        if ( v5 == nullptr )
          goto LABEL_14;
      }
      v5 = (int *)v5[3];
    }
    while ( v5 != nullptr );
LABEL_14:
    v15 = v6;
    if ( v6 != (int *)(uintptr_t)(&dword_20D7784) )
    {
      if ( (unsigned int)(uintptr_t)(v4) >= v6[4] )
        goto LABEL_22;
      v21 = v4;
      v22 = 0;
      if ( (int *)dword_20D778C == v6 )
      {
        sub_A38510((int *)&v20, (int)(uintptr_t)(v6), v6, (int *)&v21);
        v6 = v20;
        goto LABEL_22;
      }
      v7 = (int *)sub_1904940(v6);
      v18 = (int)(uintptr_t)(v7);
      if ( (unsigned int)(uintptr_t)(v4) <= v7[4] )
        goto LABEL_28;
      if ( v7[3] == 0 )
      {
        v10 = v7 == (int *)(uintptr_t)(&dword_20D7784);
        v6 = (int *)opNew(0x18u);
        if ( v6 != (int *)-16 )
        {
          v12 = v22;
          v6[4] = (int)(uintptr_t)(v21);
          v6[5] = v12;
        }
LABEL_27:
        sub_1904970(v10, v6, v18, &dword_20D7784);
        ++dword_20D7794;
        goto LABEL_22;
      }
      v6 = (int *)opNew(0x18u);
      if ( v6 != (int *)-16 )
      {
        v8 = v22;
        v6[4] = (int)(uintptr_t)(v21);
        v6[5] = v8;
      }
      sub_1904970(1, v6, v15, &dword_20D7784);
      ++dword_20D7794;
LABEL_22:
      v6[5] = a2;
      return a2;
    }
  }
  v21 = v4;
  v22 = 0;
  if ( dword_20D7794 != 0 )
  {
    v18 = dword_20D7790;
    if ( (unsigned int)(uintptr_t)(v4) > *(uint32_t *)(dword_20D7790 + 16) )
    {
      v10 = dword_20D7790 == (uint32_t)(uintptr_t)(&dword_20D7784);
      v6 = (int *)opNew(0x18u);
      if ( v6 != (int *)-16 )
      {
        v11 = v22;
        v6[4] = (int)(uintptr_t)(v21);
        v6[5] = v11;
      }
      goto LABEL_27;
    }
  }
LABEL_28:
  sub_A3AD50((int)(uintptr_t)(&v19), (int *)&v21);
  v6 = v19;
  goto LABEL_22;
}

// ----------------------------------------------------------------------------
// Function: sub_A6D490  (binary VA: 0xa6d490)
// Original: sub_A6D490
// ----------------------------------------------------------------------------
void sub_A6D490(int a1)
{
  int *v1;
  unsigned int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  void *v10;

  v1 = (int *)dword_20D7788;
  v2 = *(uint32_t *)(a1 + 4);
  if ( dword_20D7788 != 0 )
  {
    v3 = (int *)(&dword_20D7784);
    do
    {
      while ( v2 <= v1[4] )
      {
        v3 = v1;
        v1 = (int *)v1[2];
        if ( v1 == nullptr )
          goto LABEL_6;
      }
      v1 = (int *)v1[3];
    }
    while ( v1 != nullptr );
LABEL_6:
    if ( v3 != (int *)(uintptr_t)(&dword_20D7784) && v2 >= v3[4] )
    {
      v10 = (void *)sub_1904AE0(v3, &dword_20D7784);
      opDelete(v10);
      --dword_20D7794;
      v2 = *(uint32_t *)(a1 + 4);
    }
  }
  if ( v2 != 0 )
    G4_VCALL<void>(v2, 4);
  *(uint32_t *)(a1 + 4) = 0;
  v4 = a1 + 384;
  do
  {
    v5 = v4 - 92;
    if ( v4 != 92 )
    {
      v6 = v4 - 4;
      do
      {
        v6 -= 8;
        sub_970B10();
      }
      while ( v5 != v6 );
    }
    v4 = v5;
  }
  while ( a1 + 200 != v5 );
  v7 = a1 + 196;
  do
  {
    v8 = v7 - 92;
    if ( v7 != 92 )
    {
      v9 = v7 - 4;
      do
      {
        v9 -= 8;
        sub_970B10();
      }
      while ( v8 != v9 );
    }
    v7 = v8;
  }
  while ( a1 + 12 != v8 );
}

// ----------------------------------------------------------------------------
// Function: sub_A6D590  (binary VA: 0xa6d590)
// Original: sub_A6D590
// ----------------------------------------------------------------------------
void sub_A6D590(int a1, int a2, char a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int i;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint8_t *v17;
  bool v18;
  int v19;
  int v20;
  int *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int *v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  uint16_t *v34;
  uint16_t *v35;
  unsigned int v36;
  int v37;
  uint16_t *v38;
  uint16_t *v39;
  int v40;
  int v41;
  int v42;
  char v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int j;
  int v49;
  int v50;

  if ( a3 == 0 )
  {
    v3 = *(uint32_t *)(a1 + 196);
    goto LABEL_3;
  }
  v8 = *(uint32_t *)(a1 + 8);
  if ( v8 == 0 || (uint8_t)sub_971390(v8, (uint32_t **)a1) == 0 )
  {
    v3 = *(uint32_t *)(a1 + 384);
    goto LABEL_14;
  }
  v3 = *(uint32_t *)(a1 + 384);
  v49 = *(uint32_t *)(a1 + 8);
  if ( v49 != 0 )
  {
    while ( 2 )
    {
      if ( v3 > 1 )
        goto LABEL_14;
      if ( (int32_t)*(uint32_t *)(a1 + 196) > v3 && (v17 = (uint8_t *)(*(uint32_t *)(a1 + 388) + 92 * v3), v49 == *(uint32_t *)v17) )
      {
        v33 = *(uint32_t *)(a1 + 392) + 92 * v3;
        v34 = (uint16_t *)(*(uint32_t *)(a1 + 388) + 92 * v3);
        v35 = (uint16_t *)v33;
        v36 = 92;
        if ( (v33 & 1) != 0 )
        {
          v35 = (uint16_t *)(v33 + 1);
          *(uint8_t *)v33 = *v17;
          v34 = (uint16_t *)(v17 + 1);
          LOBYTE(v36) = 91;
        }
        if ( ((uint8_t)(uintptr_t)(v35) & 2) != 0 )
        {
          v36 -= 2;
          *v35++ = *v34++;
        }
        v37 = 0;
        std::memcpy(v35, v34, 4 * (v36 >> 2));
        v39 = &v34[2 * (v36 >> 2)];
        v38 = &v35[2 * (v36 >> 2)];
        if ( (v36 & 2) != 0 )
        {
          *v38 = *v39;
          v37 = 1;
        }
        if ( (v36 & 1) != 0 )
          LOBYTE(v38[v37]) = v39[v37];
        v40 = *(uint32_t *)(a1 + 384);
        v41 = *(uint32_t *)(a1 + 392);
        v19 = *(uint32_t *)(v41 + 92 * v40 + 88);
        if ( v19 > 0 )
        {
          while ( 1 )
          {
            v42 = v19 - 1;
            v47 = *(uint32_t *)(v41 + 92 * v40 + 8 * (v19 - 1));
            v43 = sub_971120(v47, (uint32_t **)a1);
            v45 = v47;
            if ( v43 == 0 )
              break;
            --v19;
            if ( v42 == 0 )
              goto LABEL_84;
            v41 = *(uint32_t *)(a1 + 392);
            v40 = *(uint32_t *)(a1 + 384);
          }
        }
        else
        {
          v45 = 0;
        }
        if ( v19 != 0 )
        {
          v44 = sub_9715F0(v45, (uint32_t **)a1, 0);
          v50 = v44;
          if ( v44 == 0 )
          {
LABEL_58:
            v3 = *(uint32_t *)(a1 + 384);
LABEL_59:
            v28 = *(uint32_t *)(a1 + 392);
            v30 = *(uint32_t *)(v28 + 92 * v3 + 88);
            while ( v19 < v30 )
            {
              v27 = nullptr;
              if ( v30 > 0 )
                v27 = (int *)(92 * v3 + v28 + 8 * v30 - 8);
              sub_96F1A0(*v27, a1);
              v3 = *(uint32_t *)(a1 + 384);
              v28 = *(uint32_t *)(a1 + 392);
              v29 = v28 + 92 * v3;
              v30 = *(uint32_t *)(v29 + 88);
              if ( v30 > 0 )
              {
                sub_970B20((uint32_t *)(v29 + 8 * v30 - 8), 0);
                --*(uint32_t *)(v29 + 88);
                goto LABEL_58;
              }
            }
            v31 = v30 - 1;
            if ( v30 - 1 <= 0 )
            {
LABEL_87:
              *(uint32_t *)(a1 + 384) = ++v3;
            }
            else
            {
              while ( 1 )
              {
                v32 = sub_9715F0(*(uint32_t *)(v28 + 92 * v3 + 8 * v31--), (uint32_t **)a1, 1);
                if ( v31 == 0 )
                  break;
                if ( v32 != 0 )
                  goto LABEL_64;
                v28 = *(uint32_t *)(a1 + 392);
                v3 = *(uint32_t *)(a1 + 384);
              }
              if ( v32 == 0 )
              {
                v3 = *(uint32_t *)(a1 + 384);
                goto LABEL_87;
              }
LABEL_64:
              v3 = *(uint32_t *)(a1 + 384) + 1;
              v49 = *(uint32_t *)(v32 + 8);
              *(uint32_t *)(a1 + 384) = v3;
              if ( v49 != 0 )
                continue;
            }
            goto LABEL_14;
          }
          v49 = *(uint32_t *)(v44 + 8);
          v3 = *(uint32_t *)(a1 + 384);
          v18 = v19 <= 10;
        }
        else
        {
LABEL_84:
          v3 = *(uint32_t *)(a1 + 384);
          v18 = true;
          v19 = 0;
          v50 = 0;
        }
      }
      else
      {
        v18 = true;
        v19 = 0;
        v50 = 0;
      }
      break;
    }
    if ( v49 != 0 && v18 )
    {
      while ( 1 )
      {
        v20 = *(uint32_t *)(a1 + 392);
        if ( v49 != *(uint32_t *)(v20 + 92 * v3 + 8 * v19) )
        {
LABEL_44:
          v23 = *(uint32_t *)(v20 + 92 * v3 + 88);
          while ( v19 < v23 )
          {
            v21 = nullptr;
            if ( v23 > 0 )
              v21 = (int *)(v20 + 92 * v3 + 8 * v23 - 8);
            sub_96F1A0(*v21, a1);
            v3 = *(uint32_t *)(a1 + 384);
            v20 = *(uint32_t *)(a1 + 392);
            v22 = v20 + 92 * v3;
            v23 = *(uint32_t *)(v22 + 88);
            if ( v23 > 0 )
            {
              sub_970B20((uint32_t *)(v22 + 8 * v23 - 8), 0);
              --*(uint32_t *)(v22 + 88);
              v20 = *(uint32_t *)(a1 + 392);
              v3 = *(uint32_t *)(a1 + 384);
              goto LABEL_44;
            }
          }
          if ( v50 != 0 )
            sub_96DCF0(v50, a1);
          sub_96EEC0(v49, a1);
          v24 = *(uint32_t *)(a1 + 392) + 92 * *(uint32_t *)(a1 + 384);
          v25 = *(uint32_t *)(v24 + 88);
          if ( v25 <= 10 )
          {
            *(uint32_t *)(v24 + 88) = v25 + 1;
            sub_970B20((uint32_t *)(v24 + 8 * v25), v49);
          }
        }
        v26 = sub_9715F0(v49, (uint32_t **)a1, 0);
        v50 = v26;
        if ( v26 == 0 )
          break;
        ++v19;
        v49 = *(uint32_t *)(v26 + 8);
        v3 = *(uint32_t *)(a1 + 384);
        if ( v19 > 10 || *(uint32_t *)(v26 + 8) == 0 )
          goto LABEL_59;
      }
      ++v19;
      v3 = *(uint32_t *)(a1 + 384);
    }
    goto LABEL_59;
  }
LABEL_14:
  v9 = *(uint32_t *)(a1 + 196);
  for ( i = *(uint32_t *)(a1 + 388); v3 < v9; *(uint32_t *)(a1 + 196) = v9 )
  {
LABEL_20:
    --v9;
    v13 = *(uint32_t *)(i + 92 * v9 + 88);
    while ( v13 != 0 )
    {
      v11 = nullptr;
      if ( v13 > 0 )
        v11 = (int *)(92 * v9 + i + 8 * v13 - 8);
      sub_96F1A0(*v11, a1);
      i = *(uint32_t *)(a1 + 388);
      v9 = *(uint32_t *)(a1 + 196) - 1;
      v12 = i + 92 * v9;
      v13 = *(uint32_t *)(v12 + 88);
      if ( v13 > 0 )
      {
        sub_970B20((uint32_t *)(v12 + 8 * v13 - 8), 0);
        --*(uint32_t *)(v12 + 88);
        i = *(uint32_t *)(a1 + 388);
        v9 = *(uint32_t *)(a1 + 196);
        goto LABEL_20;
      }
    }
    v3 = *(uint32_t *)(a1 + 384);
  }
  if ( v9 != 0 )
  {
    do
    {
      while ( 1 )
      {
        --v9;
        v14 = i + 92 * v9;
        v15 = *(uint32_t *)(v14 + 88);
        if ( v15 == 0 )
          break;
        if ( v15 <= 0 )
        {
          while ( 1 )
            ;
        }
        sub_970B20((uint32_t *)(v14 + 8 * v15 - 8), 0);
        --*(uint32_t *)(v14 + 88);
        i = *(uint32_t *)(a1 + 388);
        v9 = *(uint32_t *)(a1 + 196);
      }
      *(uint32_t *)(a1 + 196) = v9;
    }
    while ( v9 != 0 );
    v3 = *(uint32_t *)(a1 + 384);
  }
  v16 = *(uint32_t *)(a1 + 392);
  *(uint32_t *)(a1 + 196) = v3;
  *(uint32_t *)(a1 + 388) = v16;
  *(uint32_t *)(a1 + 392) = i;
  *(uint32_t *)(a1 + 384) = 0;
LABEL_3:
  if ( v3 > 0 )
  {
    v4 = *(uint32_t *)(a1 + 388);
    for ( j = 0; j < v3; ++j )
    {
      v5 = 92 * j;
      v6 = 0;
      v7 = v4 + 92 * j;
      if ( *(int *)(v7 + 88) > 0 )
      {
        do
        {
          v46 = *(uint32_t *)(v7 + 8 * v6++);
          sub_96F030(v46, a1);
          v4 = *(uint32_t *)(a1 + 388);
          v7 = v4 + v5;
        }
        while ( (int32_t)*(uint32_t *)(v4 + v5 + 88) > v6 );
        v3 = *(uint32_t *)(a1 + 196);
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_A6DB00  (binary VA: 0xa6db00)
// Original: sub_A6DB00
// ----------------------------------------------------------------------------
int sub_A6DB00(int a1, int a2)
{
  *(uint32_t *)(a1 + 8) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6DB10  (binary VA: 0xa6db10)
// Original: sub_A6DB10
// ----------------------------------------------------------------------------
int sub_A6DB10(int a1)
{
  return *(uint32_t *)(a1 + 8);
}

// ----------------------------------------------------------------------------
// Function: sub_A6DB30  (binary VA: 0xa6db30)
// Original: sub_A6DB30
// ----------------------------------------------------------------------------
int sub_A6DB30(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;

  v1 = a1[49];
  if ( v1 != 0 )
  {
    v2 = a1[97];
    do
    {
      while ( 1 )
      {
        v3 = v1 - 1;
        v4 = v2 + 92 * (v1 - 1);
        v5 = *(uint32_t *)(v4 + 88);
        if ( v5 == 0 )
          break;
        if ( v5 <= 0 )
        {
          while ( 1 )
            ;
        }
        sub_970B20((uint32_t *)(v4 + 8 * v5 - 8), 0);
        --*(uint32_t *)(v4 + 88);
        v2 = a1[97];
        v1 = a1[49];
      }
      v1 = v3;
      a1[49] = v3;
    }
    while ( v3 != 0 );
  }
  while ( 1 )
  {
    v6 = a1[98] + 92 * a1[96];
    result = *(uint32_t *)(v6 + 88);
    if ( result <= 0 )
      break;
    sub_970B20((uint32_t *)(v6 + 8 * result - 8), 0);
    --*(uint32_t *)(v6 + 88);
  }
  a1[96] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A6DBF0  (binary VA: 0xa6dbf0)
// Original: sub_A6DBF0
// ----------------------------------------------------------------------------
uint32_t * sub_A6DBF0(uint32_t *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v6;

  v3 = 0;
  v4 = 92 * a3;
  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v5 = *(uint32_t *)(a2 + 388);
  if ( *(int *)(v5 + 92 * a3 + 88) > 0 )
  {
    while ( 1 )
    {
      v6 = *(uint32_t *)(v5 + v4 + 8 * v3++) + 32;
      g4_std::string::append_str(a1, v6);
      v5 = *(uint32_t *)(a2 + 388);
      if ( (int32_t)*(uint32_t *)(v5 + v4 + 88) <= v3 )
        break;
      if ( v3 != 0 )
      {
        g4_std::string::append((int)(uintptr_t)(a1), ".", 1u);
        v5 = *(uint32_t *)(a2 + 388);
      }
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A6DCA0  (binary VA: 0xa6dca0)
// Original: sub_A6DCA0
// ----------------------------------------------------------------------------
void sub_A6DCA0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_a6dca0)((uint32_t)a1);
}

