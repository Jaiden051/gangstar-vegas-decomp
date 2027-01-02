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
