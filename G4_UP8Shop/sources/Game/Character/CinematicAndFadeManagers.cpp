// Screen fade, AI behavior registry, cinematic playback, dialog, and virtual-pad controller.

#include "Game/Character/CinematicAndFadeManagers.h"

#include "Core/Memory/GameAllocator.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/G4VtableBind.h"
#include "Core/Utils/StreamBase.h"
#include "Game/AI/TU18_TemplateLoaderAndAICamera.h"
#include "Game/AI/TemplateData.h"
#include "Game/AI/TemplateManagers.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Game/Entity/XmlMap.h"
#include "Game/Grapher/GrapherCore.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "Game/Vehicle/Vehicle.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <vector>

// Globals defined in NativeRwData_3C1.cpp (not declared in GlobalSymbols.h).
extern "C" {
extern uint32_t dword_20C1770;
extern uint8_t  byte_20DCAAC;
extern uint8_t  byte_20DCAAD;
extern uint8_t  byte_20DCAAE;
extern uint8_t  byte_20DCAAF;
}

// Unmigrated TU17-g4rOnly callees (outside Wave 3D-1 Worker 3 scope).
extern "C" void g4w3d2_99c580(void);
extern "C" void g4w3d2_9fe1a0(void);

namespace {

// ============================================================================
// Constants & Low-Level Type/Memory Helpers
// ============================================================================

constexpr float    kDegToRadFloat        = 0.017453292f;
constexpr double   kDegToRadDouble       = 0.017453292519943295;
constexpr float    kRadToDegFloat        = 57.295776f;
constexpr double   kRadToDegDouble       = 57.29577791868204;
constexpr float    kHalfPiFloat          = 1.5707964f;
constexpr float    kPiFloat              = 3.1415927f;
constexpr uint32_t kCinematicVfxTagHash  = 0xC14EC14Eu; // -1051803314
constexpr uint32_t kDefaultAnimSetHash   = 0xA347D0D1u; // -1555574575
constexpr uint32_t kBoostHashGoldenRatio = 0x9E3779B9u; // -1640531527
constexpr size_t   kMaxFadeContexts      = 0x071C71C7u; // 119304647 (UINT32_MAX / 36)
constexpr size_t   kMaxActorInputEvents  = 0x15555555u; // UINT32_MAX / 12
constexpr size_t   kMaxPtrVectorElements = 0x3FFFFFFFu; // UINT32_MAX / 4
constexpr int32_t  kConditionBufBytes    = 256;
constexpr int32_t  kMaxBehaviorDepth     = 11;
constexpr int32_t  kBehaviorStackLayers  = 2;
constexpr char     kGrapherConfigPath[]  = "../../../../../lib/grapher/inc/grapher/../config.h";

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static inline uint32_t FloatToBits(float value)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline int32_t FloatToIntBits(float value)
{
    return static_cast<int32_t>(FloatToBits(value));
}

template <typename T>
static inline T *AllocRaw(size_t bytes)
{
    return reinterpret_cast<T *>(static_cast<uintptr_t>(opNew(bytes)));
}

template <typename T>
static inline T *AllocGameObject(size_t bytes)
{
    return reinterpret_cast<T *>(static_cast<uintptr_t>(sub_4EBBF0(bytes, 1)));
}

template <typename T>
static inline T *AllocGameArray(size_t bytes)
{
    return reinterpret_cast<T *>(static_cast<uintptr_t>(sub_4EBC30(bytes, 1)));
}

static inline void *AddrToPtr(int32_t addr)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(addr)));
}

static inline int32_t PtrToAddr(const void *ptr)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(ptr)); // G4_PTR32
}

// ============================================================================
// Binary-Layout Internal Structs (ARM32/x86 32-bit ABI Verified)
// ============================================================================

struct alignas(4) FadeContext {
    uint32_t m_field00;           // +0x00
    int32_t  m_currentState;      // +0x04 (0=transparent, 1=fading in, 2=opaque, 3=fading out)
    int32_t  m_targetState;       // +0x08
    int32_t  m_elapsedMs;         // +0x0c
    int32_t  m_field10;           // +0x10
    int32_t  m_fadeInDurationMs;  // +0x14
    int32_t  m_fadeOutDurationMs; // +0x18
    int32_t  m_alpha;             // +0x1c (0..255)
    uint8_t  m_audioFlag;         // +0x20
    uint8_t  m_pad21[3];          // +0x21..+0x23
};
static_assert(sizeof(FadeContext) == 36, "FadeContext size mismatch");
static_assert(alignof(FadeContext) == 4, "FadeContext align mismatch");

struct G4RbNodeBase {
    uint32_t      color;  // +0x00
    G4RbNodeBase *parent; // +0x04
    G4RbNodeBase *left;   // +0x08
    G4RbNodeBase *right;  // +0x0c
};
static_assert(sizeof(G4RbNodeBase) == 16, "G4RbNodeBase size mismatch");

struct BehaviorEntry;

struct G4RbStringBehaviorNode {
    G4RbNodeBase   base;     // +0x00..+0x0f
    G4CowStringRaw key;      // +0x10
    BehaviorEntry      *behavior; // +0x14
};
static_assert(sizeof(G4RbStringBehaviorNode) == 24, "G4RbStringBehaviorNode size mismatch");

struct G4RbUintIntNode {
    G4RbNodeBase base;  // +0x00..+0x0f
    uint32_t     key;   // +0x10
    int32_t      value; // +0x14
};
static_assert(sizeof(G4RbUintIntNode) == 24, "G4RbUintIntNode size mismatch");

struct G4RbAnimSetNode {
    G4RbNodeBase base;     // +0x00..+0x0f
    uint32_t     setHash;  // +0x10
    G4RbTreeRaw  innerMap; // +0x14..+0x2b
};
static_assert(sizeof(G4RbAnimSetNode) == 44, "G4RbAnimSetNode size mismatch");

struct G4RbPtrPairNode {
    G4RbNodeBase base;  // +0x00..+0x0f
    uintptr_t    key;   // +0x10
    int32_t      value; // +0x14
};
static_assert(sizeof(G4RbPtrPairNode) == 24, "G4RbPtrPairNode size mismatch");

struct G4PtrListNode {
    G4PtrListNode *next;  // +0x00
    G4PtrListNode *prev;  // +0x04
    void          *value; // +0x08
};
static_assert(sizeof(G4PtrListNode) == 12, "G4PtrListNode size mismatch");

struct G4IntListNode {
    G4IntListNode *next;  // +0x00
    G4IntListNode *prev;  // +0x04
    int32_t        value; // +0x08
};
static_assert(sizeof(G4IntListNode) == 12, "G4IntListNode size mismatch");

struct BehaviorTransition {
    G4CowStringRaw *m_targetName;     // +0x00
    G4VectorRaw    *m_events;         // +0x04 (std::vector<grapher::ActorInputEvent>*)
    BehaviorEntry       *m_targetBehavior; // +0x08
    void           *m_conditionBuf;   // +0x0c (256-byte bytecode/condition buffer)
};
static_assert(sizeof(BehaviorTransition) == 16, "BehaviorTransition size mismatch");

struct BehaviorEntry {
    void           *m_enterConditionBuf; // +0x00 (256-byte buffer)
    void           *m_exitConditionBuf;  // +0x04 (256-byte buffer)
    BehaviorEntry       *m_parentBehavior;    // +0x08
    G4VectorRaw    *m_transitionLists;   // +0x0c (new[2] array of vector<BehaviorTransition*>)
    G4VectorRaw    *m_eventVectors[3];   // +0x10..+0x1b (vector<grapher::ActorInputEvent>*)
    G4CowStringRaw *m_parentName;        // +0x1c
    G4CowStringRaw  m_name;              // +0x20
};
static_assert(sizeof(BehaviorEntry) == 36, "BehaviorEntry size mismatch");

struct CinematicCameraKeyframe {
    float pos[3];    // +0x00..+0x0b
    float target[3]; // +0x0c..+0x17
    float up[3];     // +0x18..+0x23
};
static_assert(sizeof(CinematicCameraKeyframe) == 36, "CinematicCameraKeyframe size mismatch");

struct CinematicSceneBinding {
    uint32_t *m_nodeHandle;    // +0x00
    uint32_t  m_field04[3];    // +0x04..+0x0f
    void     *m_entity;        // +0x10
    void     *m_ownerSlot;     // +0x14
    uint8_t   m_savedFlag;     // +0x18
    uint8_t   m_pad19[3];      // +0x19..+0x1b
};
static_assert(sizeof(CinematicSceneBinding) == 28, "CinematicSceneBinding size mismatch");

struct VoxPlayParams {
    int32_t  m_pos[3];    // +0x00..+0x0b
    uint32_t m_minDist;   // +0x0c (0.05f = 0x3D4CCCCD)
    uint32_t m_maxDist;   // +0x10 (1.0f = 0x3F800000)
    uint32_t m_volume;    // +0x14 (1.0f = 0x3F800000)
    uint8_t  m_flag18;    // +0x18
    uint8_t  m_flag19;    // +0x19
    uint8_t  m_pad1A[2];  // +0x1a..+0x1b
    int32_t  m_field1C;   // +0x1c
    uint8_t  m_flag20;    // +0x20
    uint8_t  m_pad21[3];  // +0x21..+0x23
    int32_t  m_field24;   // +0x24
};
static_assert(sizeof(VoxPlayParams) == 40, "VoxPlayParams size mismatch");

struct alignas(4) CinematicDialog {
    G4VoxEmitterHandleFull m_emitter;            // +0x00..+0x1f
    G4CowStringRaw         m_startAnimName;      // +0x20
    G4CowStringRaw         m_endAnimName;        // +0x24
    G4CowStringRaw         m_dialogTypeName;     // +0x28
    void                  *m_speakerCharacter;   // +0x2c
    int32_t                m_animMode;           // +0x30
    int32_t                m_endAnimVariantNeg;  // +0x34
    int32_t                m_delayTimerMs;       // +0x38
    int32_t                m_displayTimerMs;     // +0x3c
    int32_t                m_audioTimerMs;       // +0x40
    int32_t                m_audioTailPct;       // +0x44
    uint8_t                m_endAnimPlayed;      // +0x48
    uint8_t                m_audioFinished;      // +0x49
    uint8_t                m_isIdle;             // +0x4a
    uint8_t                m_pad4B;              // +0x4b
};
static_assert(sizeof(CinematicDialog) == 76, "CinematicDialog size mismatch");

struct alignas(4) DialogAsValue {
    uint8_t  tag[4]; // +0x00
    uint32_t lo;     // +0x04
    uint32_t hi;     // +0x08
};
static_assert(sizeof(DialogAsValue) == 12, "DialogAsValue size mismatch");

struct BehaviorStackSlot {
    BehaviorEntry *m_behavior; // +0x00
    uint32_t  m_state;    // +0x04
};
static_assert(sizeof(BehaviorStackSlot) == 8, "BehaviorStackSlot size mismatch");

struct BehaviorStack {
    BehaviorStackSlot m_slots[kMaxBehaviorDepth]; // +0x00..+0x57 (88 bytes)
    int32_t           m_depth;                    // +0x58
};
static_assert(sizeof(BehaviorStack) == 92, "BehaviorStack size mismatch");

struct AIControllerLayout {
    int32_t                   m_owner;                                 // +0x00
    grapher::ActorContext::Self *m_actorContext;                       // +0x04
    BehaviorEntry                 *m_rootBehavior;                          // +0x08
    BehaviorStack             m_frontBuffers[kBehaviorStackLayers];    // +0x0c..+0xc3 (184 bytes)
    int32_t                   m_activeStackCount;                      // +0xc4 (196)
    BehaviorStack             m_backBuffers[kBehaviorStackLayers];     // +0xc8..+0x17f (184 bytes)
    int32_t                   m_nextStackCount;                        // +0x180 (384)
    BehaviorStack            *m_activeStacks;                          // +0x184 (388)
    BehaviorStack            *m_nextStacks;                            // +0x188 (392)
};
static_assert(offsetof(AIControllerLayout, m_activeStackCount) == 196, "AIController::m_activeStackCount");
static_assert(offsetof(AIControllerLayout, m_backBuffers) == 200, "AIController::m_backBuffers");
static_assert(offsetof(AIControllerLayout, m_nextStackCount) == 384, "AIController::m_nextStackCount");
static_assert(offsetof(AIControllerLayout, m_activeStacks) == 388, "AIController::m_activeStacks");
static_assert(offsetof(AIControllerLayout, m_nextStacks) == 392, "AIController::m_nextStacks");

struct LocalDequeRaw {
    uint32_t **m_map;         // +0x00
    uint32_t   m_mapSize;     // +0x04
    uint32_t  *m_startCur;    // +0x08
    uint32_t  *m_startFirst;  // +0x0c
    uint32_t  *m_startLast;   // +0x10
    uint32_t **m_startNode;   // +0x14
    uint32_t  *m_finishCur;   // +0x18
    uint32_t  *m_finishFirst; // +0x1c
    uint32_t  *m_finishLast;  // +0x20
    uint32_t **m_finishNode;  // +0x24
};
static_assert(sizeof(LocalDequeRaw) == 40, "LocalDequeRaw size mismatch");

// ============================================================================
// Singleton & Boundary Helpers
// ============================================================================

static int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(PtrToAddr(&dword_20D54A0));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return byte_20D54A8 == 0 ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

static int *GetWorldEntityManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return byte_20D4A64 == 0 ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

static int *GetGameFlowManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return byte_20D49A8 == 0 ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

static int *GetUiDialogManagerSingleton()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        sub_785A60(PtrToAddr(&dword_20D5D78));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return byte_20D5D7C == 0 ? reinterpret_cast<int *>(&dword_20D5D78) : nullptr;
}

static int *GetHudManagerSingleton()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
    {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return byte_20D3C44 == 0 ? reinterpret_cast<int *>(&dword_20D3C40) : nullptr;
}

static uint32_t *GetVfxManagerSingleton()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return byte_20D4B84 == 0 ? &dword_20D4B80 : nullptr;
}

static void *GetSceneVisibilityManagerSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return byte_20D4D84 == 0 ? static_cast<void *>(&unk_20D4D80) : nullptr;
}

static int *GetCinematicStateFlagSingleton()
{
    if (byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        sub_76C650(PtrToAddr(&dword_20D5C20));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_76F420), &dword_20D5C20, &unk_20D1280);
    }
    return byte_20D5C24 == 0 ? reinterpret_cast<int *>(&dword_20D5C20) : nullptr;
}

static void EnsureDialogSystemInitialized()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
}

static void DestroyActorManagerAtExit(void *ptr)
{
    static_cast<grapher::ActorManager *>(ptr)->~ActorManager();
}

static grapher::ActorManager *GetActorManagerSingleton()
{
    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
    {
        new (&unk_20D5B60) grapher::ActorManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
        __cxa_atexit(&DestroyActorManagerAtExit, &unk_20D5B60, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorManager *>(&unk_20D5B60);
}

static bool IsCinematicPlaybackStateActive(uint32_t state)
{
    return state >= 1u && state <= 6u;
}

// Padding byte at +0x1b in CinematicManager (between m_field1A and m_field1C).
static inline void SetCinematicScrubDirty(CinematicManager *self, bool dirty)
{
    reinterpret_cast<uint8_t *>(self)[0x1b] = dirty ? 1u : 0u;
}

// ============================================================================
// RB-Tree & Linked-List Helpers
// ============================================================================

// Mirrors x86 0x1904890 (std::_Rb_tree_increment).
static G4RbNodeBase *RbTreeIncrement(G4RbNodeBase *node)
{
    if (node->right != nullptr)
    {
        node = node->right;
        while (node->left != nullptr)
            node = node->left;
        return node;
    }
    G4RbNodeBase *parent = node->parent;
    while (node == parent->right)
    {
        node = parent;
        parent = parent->parent;
    }
    if (node->right != parent)
        node = parent;
    return node;
}

static G4RbNodeBase *RbTreeDecrement(G4RbNodeBase *node)
{
    return reinterpret_cast<G4RbNodeBase *>(static_cast<uintptr_t>(sub_19048F0(node)));
}

static void DestroyRawListNodes(G4ListRaw &list)
{
    auto *node = static_cast<G4PtrListNode *>(list.m_next);
    auto *sentinel = reinterpret_cast<G4PtrListNode *>(&list);
    while (node != sentinel)
    {
        G4PtrListNode *next = node->next;
        opDelete(node);
        node = next;
    }
}

static bool PointerListContains(const G4ListRaw &list, const void *target)
{
    const auto *sentinel = reinterpret_cast<const G4PtrListNode *>(&list);
    for (const auto *node = static_cast<const G4PtrListNode *>(list.m_next);
         node != sentinel;
         node = node->next)
    {
        if (node->value == target)
            return true;
    }
    return false;
}

static void RemoveFromPointerList(G4ListRaw &list, const void *target)
{
    auto *sentinel = reinterpret_cast<G4PtrListNode *>(&list);
    auto *node = static_cast<G4PtrListNode *>(list.m_next);
    while (node != sentinel)
    {
        G4PtrListNode *next = node->next;
        if (node->value == target)
        {
            sub_1901940(node);
            opDelete(node);
        }
        node = next;
    }
}

static void EraseUintIntRbTree(G4RbNodeBase *node)
{
    while (node != nullptr)
    {
        EraseUintIntRbTree(node->right);
        G4RbNodeBase *left = node->left;
        opDelete(node);
        node = left;
    }
}

static void EraseStringBehaviorRbTree(G4RbStringBehaviorNode *node)
{
    while (node != nullptr)
    {
        EraseStringBehaviorRbTree(reinterpret_cast<G4RbStringBehaviorNode *>(node->base.right));
        auto *left = reinterpret_cast<G4RbStringBehaviorNode *>(node->base.left);
        g4_std::string::Destroy(&node->key);
        opDelete(node);
        node = left;
    }
}

static G4RbStringBehaviorNode *FindBehaviorMapLowerBound(G4RbTreeRaw &tree, const G4CowStringRaw *key)
{
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&tree.m_headerColor);
    auto *curr = static_cast<G4RbStringBehaviorNode *>(tree.m_parent);
    G4RbStringBehaviorNode *result = header;
    while (curr != nullptr)
    {
        if (static_cast<int32_t>(g4_std::string::compare_str(&curr->key, key)) >= 0)
        {
            result = curr;
            curr = reinterpret_cast<G4RbStringBehaviorNode *>(curr->base.left);
        }
        else
        {
            curr = reinterpret_cast<G4RbStringBehaviorNode *>(curr->base.right);
        }
    }
    return result;
}

static BehaviorEntry *FindBehaviorByName(BehaviorManager *mgr, const G4CowStringRaw *name)
{
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&mgr->m_behaviors.m_headerColor);
    G4RbStringBehaviorNode *node = FindBehaviorMapLowerBound(mgr->m_behaviors, name);
    if (node != header && static_cast<int32_t>(g4_std::string::compare_str(name, &node->key)) >= 0)
        return node->behavior;
    return nullptr;
}

// ============================================================================
// FadeContext Helpers
// ============================================================================

static FadeContext *UninitializedCopyFadeContexts(const FadeContext *first,
                                                  const FadeContext *last,
                                                  FadeContext       *dst)
{
    for (const FadeContext *it = first; it != last; ++it, ++dst)
    {
        if (dst != nullptr)
            *dst = *it;
    }
    return dst;
}

static void CopyFadeContextFields(FadeContext &dst, const FadeContext &src)
{
    dst.m_field00           = src.m_field00;
    dst.m_currentState      = src.m_currentState;
    dst.m_targetState       = src.m_targetState;
    dst.m_elapsedMs         = src.m_elapsedMs;
    dst.m_field10           = src.m_field10;
    dst.m_fadeInDurationMs  = src.m_fadeInDurationMs;
    dst.m_fadeOutDurationMs = src.m_fadeOutDurationMs;
    dst.m_alpha             = src.m_alpha;
    dst.m_audioFlag         = src.m_audioFlag;
}

static FadeContext *FillInsertFadeContextVector(G4VectorRaw       &vec,
                                                FadeContext       *pos,
                                                uint32_t           count,
                                                const FadeContext *value)
{
    if (count == 0)
        return pos;

    auto *start = static_cast<FadeContext *>(vec.m_start);
    auto *finish = static_cast<FadeContext *>(vec.m_finish);
    auto *endOfStorage = static_cast<FadeContext *>(vec.m_endOfStorage);

    const uint32_t spare = static_cast<uint32_t>(endOfStorage - finish);
    if (count <= spare)
    {
        const FadeContext copyVal = *value;
        const uint32_t elemsAfter = static_cast<uint32_t>(finish - pos);

        if (count < elemsAfter)
        {
            FadeContext *split = finish - count;
            UninitializedCopyFadeContexts(split, finish, finish);
            vec.m_finish = finish + count;

            FadeContext *dst = finish;
            for (FadeContext *src = split; src != pos;)
            {
                --src;
                --dst;
                CopyFadeContextFields(*dst, *src);
            }
            for (FadeContext *it = pos; it != pos + count; ++it)
                CopyFadeContextFields(*it, copyVal);
        }
        else
        {
            const uint32_t extra = count - elemsAfter;
            FadeContext *fillDst = finish;
            for (uint32_t i = 0; i < extra; ++i, ++fillDst)
            {
                if (fillDst != nullptr)
                    *fillDst = copyVal;
            }
            vec.m_finish = finish + extra;
            UninitializedCopyFadeContexts(pos, finish, static_cast<FadeContext *>(vec.m_finish));
            vec.m_finish = static_cast<FadeContext *>(vec.m_finish) + elemsAfter;

            for (FadeContext *it = pos; it != finish; ++it)
                CopyFadeContextFields(*it, copyVal);
        }
        return finish;
    }

    const uint32_t oldSize = static_cast<uint32_t>(finish - start);
    if (count > kMaxFadeContexts - oldSize)
        sub_1900180(const_cast<char *>("vector::_M_fill_insert"));

    const uint32_t growth = (oldSize >= count) ? oldSize : count;
    const uint32_t newLen = oldSize + growth;
    const bool overflow = (newLen < oldSize) || (newLen > kMaxFadeContexts);

    const uint32_t elemsBefore = static_cast<uint32_t>(pos - start);
    size_t allocBytes = 0;
    FadeContext *newStart = nullptr;
    if (overflow)
    {
        allocBytes = 0xFFFFFFFCu;
        newStart = AllocRaw<FadeContext>(allocBytes);
    }
    else if (newLen != 0)
    {
        allocBytes = sizeof(FadeContext) * newLen;
        newStart = AllocRaw<FadeContext>(allocBytes);
    }

    FadeContext *insertDst = newStart + elemsBefore;
    for (uint32_t i = 0; i < count; ++i, ++insertDst)
    {
        if (insertDst != nullptr)
            *insertDst = *value;
    }

    FadeContext *afterPrefix = UninitializedCopyFadeContexts(start, pos, newStart);
    FadeContext *newFinish = UninitializedCopyFadeContexts(pos, finish, afterPrefix + count);

    if (start != nullptr)
        opDelete(start);

    vec.m_start = newStart;
    vec.m_finish = newFinish;
    vec.m_endOfStorage = reinterpret_cast<uint8_t *>(newStart) + allocBytes;
    return reinterpret_cast<FadeContext *>(vec.m_endOfStorage);
}

// ============================================================================
// Behavior & BehaviorManager Internal Helpers
// ============================================================================

static void DestroyActorInputEventVector(G4VectorRaw *vec)
{
    if (vec == nullptr)
        return;

    auto *begin = static_cast<grapher::ActorInputEvent *>(vec->m_start);
    auto *end = static_cast<grapher::ActorInputEvent *>(vec->m_finish);
    for (auto *it = begin; it != end; ++it)
        it->~ActorInputEvent();

    if (begin != nullptr)
        sub_4EB800(PtrToAddr(begin));
    opDelete(vec);
}

static void DestroyBehavior(BehaviorEntry *behavior)
{
    for (int listIdx = 0; listIdx < 2; ++listIdx)
    {
        G4VectorRaw *transVec = &behavior->m_transitionLists[listIdx];
        auto **entries = static_cast<BehaviorTransition **>(transVec->m_start);
        const size_t count = static_cast<size_t>(
            static_cast<BehaviorTransition **>(transVec->m_finish) - entries);
        for (size_t idx = 0; idx < count; ++idx)
        {
            BehaviorTransition *trans = entries[idx];
            if (trans != nullptr)
            {
                DestroyActorInputEventVector(trans->m_events);
                trans->m_events = nullptr;
                if (trans->m_conditionBuf != nullptr)
                    opDeleteArray(trans->m_conditionBuf);
                trans->m_conditionBuf = nullptr;
                opDelete(trans);
            }
            entries[idx] = nullptr;
            transVec = &behavior->m_transitionLists[listIdx];
            entries = static_cast<BehaviorTransition **>(transVec->m_start);
        }
        transVec->m_finish = transVec->m_start;
    }

    if (behavior->m_transitionLists != nullptr)
    {
        auto *cookiePtr = reinterpret_cast<uint32_t *>(behavior->m_transitionLists) - 1;
        const uint32_t arrayCount = *cookiePtr;
        for (uint32_t i = arrayCount; i > 0; --i)
        {
            G4VectorRaw &vec = behavior->m_transitionLists[i - 1];
            if (vec.m_start != nullptr)
                opDelete(vec.m_start);
        }
        opDeleteArray(cookiePtr);
    }
    behavior->m_transitionLists = nullptr;

    for (int slot = 0; slot < 3; ++slot)
    {
        DestroyActorInputEventVector(behavior->m_eventVectors[slot]);
        behavior->m_eventVectors[slot] = nullptr;
    }

    if (behavior->m_enterConditionBuf != nullptr)
        opDeleteArray(behavior->m_enterConditionBuf);
    behavior->m_enterConditionBuf = nullptr;

    if (behavior->m_exitConditionBuf != nullptr)
        opDeleteArray(behavior->m_exitConditionBuf);
    behavior->m_exitConditionBuf = nullptr;

    g4_std::string::Destroy(&behavior->m_name);
}

static void ClearBehaviorManagerMap(BehaviorManager *mgr)
{
    auto *header = reinterpret_cast<G4RbNodeBase *>(&mgr->m_behaviors.m_headerColor);
    for (auto *node = static_cast<G4RbNodeBase *>(mgr->m_behaviors.m_left);
         node != header;
         node = RbTreeIncrement(node))
    {
        auto *entry = reinterpret_cast<G4RbStringBehaviorNode *>(node);
        if (entry->behavior != nullptr)
        {
            DestroyBehavior(entry->behavior);
            opDelete(entry->behavior);
        }
    }

    g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(
        &mgr->m_behaviors,
        static_cast<uint32_t *>(mgr->m_behaviors.m_parent));
    mgr->m_behaviors.m_left = &mgr->m_behaviors.m_headerColor;
    mgr->m_behaviors.m_parent = nullptr;
    mgr->m_behaviors.m_right = &mgr->m_behaviors.m_headerColor;
    mgr->m_behaviors.m_nodeCount = 0;
}

static G4RbStringBehaviorNode *FindOrInsertBehaviorMapEntry(BehaviorManager *mgr,
                                                            const G4CowStringRaw *key)
{
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&mgr->m_behaviors.m_headerColor);
    G4RbStringBehaviorNode *lower = FindBehaviorMapLowerBound(mgr->m_behaviors, key);
    if (lower != header && static_cast<int32_t>(g4_std::string::compare_str(key, &lower->key)) >= 0)
        return lower;

    struct alignas(4) KeyValPair {
        G4CowStringRaw key;
        BehaviorEntry      *val;
    } pair;
    g4_std::string::construct_copy(&pair.key, const_cast<G4CowStringRaw *>(key));
    pair.val = nullptr;

    int32_t insertedNodeAddr = 0;
    sub_96B280(&insertedNodeAddr,
               reinterpret_cast<uint32_t *>(&mgr->m_behaviors),
               PtrToAddr(lower),
               PtrToAddr(&pair));
    g4_std::string::Destroy(&pair.key);
    return reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(insertedNodeAddr));
}

static void RegisterBehaviorInManager(BehaviorManager *mgr, BehaviorEntry *behavior)
{
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&mgr->m_behaviors.m_headerColor);
    G4RbStringBehaviorNode *existing = FindBehaviorMapLowerBound(mgr->m_behaviors, &behavior->m_name);
    if (existing != header &&
        static_cast<int32_t>(g4_std::string::compare_str(&behavior->m_name, &existing->key)) >= 0)
    {
        if (existing->behavior != nullptr)
        {
            DestroyBehavior(existing->behavior);
            opDelete(existing->behavior);
        }
    }

    G4RbStringBehaviorNode *slot = FindOrInsertBehaviorMapEntry(mgr, &behavior->m_name);
    slot->behavior = behavior;
    mgr->m_isEnabled = true;
}

static void ReadLengthPrefixedString(void *streamReader, G4CowStringRaw *outStr)
{
    uint32_t len = 0;
    G4_VCALL<void>(streamReader, 40, &len, 4);
    if (len == 0)
    {
        sub_1939D80(reinterpret_cast<size_t **>(outStr), 0, 0);
        return;
    }

    sub_1939D80(reinterpret_cast<size_t **>(outStr), len, 0);
    // Ensure unique COW buffer before reading raw bytes directly into it.
    if (*reinterpret_cast<int32_t *>(outStr->m_data - 4) >= 0)
        sub_19397C0(reinterpret_cast<const void **>(outStr));
    G4_VCALL<void>(streamReader, 40, outStr->m_data, len);
}

static void PushBackTransitionPtr(G4VectorRaw &vec, BehaviorTransition *item)
{
    auto **finish = static_cast<BehaviorTransition **>(vec.m_finish);
    auto **endOfStorage = static_cast<BehaviorTransition **>(vec.m_endOfStorage);
    if (finish != endOfStorage)
    {
        if (finish != nullptr)
            *finish = item;
        vec.m_finish = finish + 1;
        return;
    }

    auto **start = static_cast<BehaviorTransition **>(vec.m_start);
    const uint32_t oldSize = static_cast<uint32_t>(finish - start);
    uint32_t allocBytes = 4u;
    if (oldSize != 0)
    {
        const uint32_t doubled = oldSize * 2u;
        allocBytes = (oldSize > doubled || doubled > kMaxPtrVectorElements) ? 0xFFFFFFFCu : (doubled * 4u);
    }

    auto **newBuf = AllocRaw<BehaviorTransition *>(allocBytes);
    if (newBuf + oldSize != nullptr)
        newBuf[oldSize] = item;
    if (oldSize != 0)
        std::memmove(newBuf, start, oldSize * sizeof(BehaviorTransition *));

    if (start != nullptr)
        opDelete(start);
    vec.m_start = newBuf;
    vec.m_finish = newBuf + oldSize + 1;
    vec.m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
}

static void PushBackActorInputEvent(G4VectorRaw &vec, const grapher::ActorInputEvent &evt)
{
    auto *finish = static_cast<grapher::ActorInputEvent *>(vec.m_finish);
    auto *endOfStorage = static_cast<grapher::ActorInputEvent *>(vec.m_endOfStorage);
    if (finish != endOfStorage)
    {
        if (finish != nullptr)
        {
            auto *dstWords = reinterpret_cast<uint32_t *>(finish);
            dstWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20678D0));
            dstWords[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(evt.m_actor));
            dstWords[2] = static_cast<uint32_t>(evt.m_pinIndex);
        }
        vec.m_finish = finish + 1;
        return;
    }

    auto *start = static_cast<grapher::ActorInputEvent *>(vec.m_start);
    const uint32_t oldSize = static_cast<uint32_t>(finish - start);
    uint32_t allocBytes = sizeof(grapher::ActorInputEvent);
    if (oldSize != 0)
    {
        const uint32_t doubled = oldSize * 2u;
        allocBytes = (oldSize > doubled || doubled > kMaxActorInputEvents)
                         ? 0xFFFFFFFCu
                         : (doubled * sizeof(grapher::ActorInputEvent));
    }

    auto *newBuf = reinterpret_cast<grapher::ActorInputEvent *>(
        static_cast<uintptr_t>(gll_operator_new(allocBytes, kGrapherConfigPath, 146)));

    for (uint32_t i = 0; i < oldSize; ++i)
    {
        auto *dstWords = reinterpret_cast<uint32_t *>(&newBuf[i]);
        dstWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20678D0));
        dstWords[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(start[i].m_actor));
        dstWords[2] = static_cast<uint32_t>(start[i].m_pinIndex);
    }

    auto *tailWords = reinterpret_cast<uint32_t *>(&newBuf[oldSize]);
    tailWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20678D0));
    tailWords[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(evt.m_actor));
    tailWords[2] = static_cast<uint32_t>(evt.m_pinIndex);

    for (auto *it = start; it != finish; ++it)
        it->~ActorInputEvent();
    if (start != nullptr)
        sub_4EB800(PtrToAddr(start));

    vec.m_start = newBuf;
    vec.m_finish = newBuf + oldSize + 1;
    vec.m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
}

static void LoadBehaviorsFromFile(BehaviorManager *mgr, const G4CowStringRaw *filePath)
{
    alignas(4) uint32_t fileStreamBuf[16];
    alignas(4) uint32_t readerBuf[3];

    glf::FileStreamImpl::Construct(
        reinterpret_cast<glf::IOStream::Self *>(fileStreamBuf),
        filePath->m_data,
        reinterpret_cast<char *>(static_cast<uintptr_t>(1)));
    fileStreamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    sub_A46990(PtrToAddr(readerBuf), PtrToAddr(fileStreamBuf), 0, 0);

    if (static_cast<uint8_t>(glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(fileStreamBuf))) != 0)
    {
        int16_t behaviorCount = 0;
        G4_VCALL<void>(readerBuf, 40, &behaviorCount, 2);

        for (int32_t bIdx = 0; bIdx < behaviorCount; ++bIdx)
        {
            auto *behavior = AllocGameObject<BehaviorEntry>(sizeof(BehaviorEntry));
            behavior->m_enterConditionBuf = nullptr;
            behavior->m_exitConditionBuf = nullptr;
            behavior->m_parentBehavior = nullptr;
            behavior->m_transitionLists = nullptr;
            behavior->m_eventVectors[0] = nullptr;
            behavior->m_eventVectors[1] = nullptr;
            behavior->m_eventVectors[2] = nullptr;
            behavior->m_parentName = nullptr;
            behavior->m_name.m_data = reinterpret_cast<char *>(&dword_213B814);

            ReadLengthPrefixedString(readerBuf, &behavior->m_name);

            auto *parentName = AllocGameObject<G4CowStringRaw>(sizeof(G4CowStringRaw));
            parentName->m_data = reinterpret_cast<char *>(&dword_213B814);
            behavior->m_parentName = parentName;
            ReadLengthPrefixedString(readerBuf, parentName);

            uint8_t hasCond = 0;
            G4_VCALL<void>(readerBuf, 40, &hasCond, 1);
            if (hasCond != 0)
            {
                behavior->m_enterConditionBuf = AllocGameArray<uint8_t>(kConditionBufBytes);
                G4_VCALL<void>(readerBuf, 40, behavior->m_enterConditionBuf, kConditionBufBytes);
            }

            G4_VCALL<void>(readerBuf, 40, &hasCond, 1);
            if (hasCond != 0)
            {
                behavior->m_exitConditionBuf = AllocGameArray<uint8_t>(kConditionBufBytes);
                G4_VCALL<void>(readerBuf, 40, behavior->m_exitConditionBuf, kConditionBufBytes);
            }

            // Allocate new[2] array of G4VectorRaw with leading 4-byte array cookie (2).
            auto *rawTransArray = AllocGameArray<uint32_t>(sizeof(uint32_t) + 2 * sizeof(G4VectorRaw));
            rawTransArray[0] = 2u;
            std::memset(rawTransArray + 1, 0, 2 * sizeof(G4VectorRaw));
            behavior->m_transitionLists = reinterpret_cast<G4VectorRaw *>(rawTransArray + 1);

            for (int listIdx = 0; listIdx < 2; ++listIdx)
            {
                int16_t transitionCount = 0;
                G4_VCALL<void>(readerBuf, 40, &transitionCount, 2);

                for (int32_t tIdx = 0; tIdx < transitionCount; ++tIdx)
                {
                    auto *trans = AllocGameObject<BehaviorTransition>(sizeof(BehaviorTransition));
                    trans->m_targetName = nullptr;
                    trans->m_events = nullptr;
                    trans->m_targetBehavior = nullptr;
                    trans->m_conditionBuf = nullptr;

                    auto *targetName = AllocGameObject<G4CowStringRaw>(sizeof(G4CowStringRaw));
                    targetName->m_data = reinterpret_cast<char *>(&dword_213B814);
                    trans->m_targetName = targetName;
                    ReadLengthPrefixedString(readerBuf, targetName);

                    uint8_t hasTransCond = 0;
                    G4_VCALL<void>(readerBuf, 40, &hasTransCond, 1);
                    if (hasTransCond != 0)
                    {
                        trans->m_conditionBuf = AllocGameArray<uint8_t>(kConditionBufBytes);
                        G4_VCALL<void>(readerBuf, 40, trans->m_conditionBuf, kConditionBufBytes);
                    }

                    PushBackTransitionPtr(behavior->m_transitionLists[listIdx], trans);
                }
            }

            for (int slot = 0; slot < 3; ++slot)
            {
                auto *eventVec = AllocGameObject<G4VectorRaw>(sizeof(G4VectorRaw));
                eventVec->m_start = nullptr;
                eventVec->m_finish = nullptr;
                eventVec->m_endOfStorage = nullptr;
                behavior->m_eventVectors[slot] = eventVec;

                int16_t eventCount = 0;
                G4_VCALL<void>(readerBuf, 40, &eventCount, 2);

                for (int32_t eIdx = 0; eIdx < eventCount; ++eIdx)
                {
                    uint32_t actorId = 0;
                    int32_t pinIndex = 0;
                    G4_VCALL<void>(readerBuf, 40, &actorId, 4);
                    G4_VCALL<void>(readerBuf, 40, &pinIndex, 4);

                    grapher::ActorBase *actor = GetActorManagerSingleton()->GetActor(actorId);
                    grapher::ActorInputEvent evt(actor, pinIndex);
                    PushBackActorInputEvent(*eventVec, evt);
                }
            }

            if (g4_std::string::compare(&behavior->m_name, "Player") == 0)
                dword_20D76E0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(behavior));
            else if (g4_std::string::compare(&behavior->m_name, "Die") == 0)
                dword_20D76D0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(behavior));
            else if (g4_std::string::compare(&behavior->m_name, "Shutdown") == 0)
                dword_20D76C0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(behavior));
            else if (g4_std::string::compare(&behavior->m_name, "Character") == 0)
                dword_20D76B0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(behavior));

            RegisterBehaviorInManager(mgr, behavior);
        }

        glf::FileStreamImpl::Close(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStreamBuf));
    }

    sub_A188C0(PtrToAddr(readerBuf));
    fileStreamBuf[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStreamBuf));
}

// ============================================================================
// Cinematic Scene / Camera / Dialog Internal Helpers
// ============================================================================

static void ClearCinematicVfxImpl()
{
    uint32_t tagHash = kCinematicVfxTagHash;
    sub_78CBD0(
        PtrToAddr(GetVfxManagerSingleton()),
        reinterpret_cast<uint8_t (*)(int, int)>(&sub_78C5B0),
        PtrToAddr(&tagHash),
        reinterpret_cast<void (*)(int, int)>(&sub_7B19E0),
        0);
}

static void SyncEntityToCinematicNode(CinematicManager *self, uint32_t *sceneNode, void *entity)
{
    if (sceneNode == nullptr)
        return;

    const bool nodeVisible =
        (sceneNode[61] & 0x18u) == 0x18u &&
        (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneNode[52]) + 244u) & 0x18u) == 0x18u;

    if (nodeVisible)
    {
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode), false);
        sub_5B4BF0(PtrToAddr(GetWorldEntityManagerSingleton()), PtrToAddr(entity));
        G4_VCALL<void>(entity, 324, self->m_field88[0]);

        float pos[3];
        sub_5EBF20(pos, reinterpret_cast<int *>(sceneNode));
        G4_VCALL<void>(entity, 308, pos);

        auto *rotSrc = reinterpret_cast<float *>(static_cast<uintptr_t>(G4_VCALL<int>(sceneNode, 72)));
        float rotMat[11];
        sub_A041C0(rotMat, rotSrc);
        G4_VCALL<void>(entity, 316, rotMat);
    }
    else if (PointerListContains(self->m_listC8, entity))
    {
        sub_5D8870(PtrToAddr(GetWorldEntityManagerSingleton()),
                   static_cast<uint32_t *>(entity),
                   0);
    }

    RemoveFromPointerList(self->m_listC8, entity);
}

static void AssignIntrusiveSceneNode(uint32_t *&dst, uint32_t *src)
{
    if (src != nullptr)
    {
        const int32_t refOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*src) - 16u);
        __sync_add_and_fetch(
            reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(src) + refOffset + 4),
            1u);
    }
    uint32_t *old = dst;
    dst = src;
    sub_5EDFE0(&old);
}

static uint32_t *RestoreEntitiesAfterCinematic(CinematicManager *self)
{
    uint32_t *activeNode = nullptr;
    int *worldMgr = GetWorldEntityManagerSingleton();
    const uintptr_t listBase = static_cast<uintptr_t>(static_cast<uint32_t>(worldMgr[8]));

    for (uint32_t listOffset = 0; listOffset < 96u; listOffset += 24u)
    {
        auto *entity = *reinterpret_cast<uint32_t **>(listBase + listOffset + 16u);
        while (entity != nullptr)
        {
            auto *nextEntity = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entity[111]));
            const bool isEligible =
                static_cast<uint8_t>(sub_C16830(PtrToAddr(entity))) != 0 &&
                (sub_5ECA00(PtrToAddr(entity)) ||
                 (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entity[102]) - 12u) != 0 &&
                  entity[101] != 0 &&
                  G4_VCALL<uint8_t>(entity[101], 36) != 0));

            if (isEligible)
            {
                const int nodeNameAddr = G4_VCALL<int>(entity, 44);
                if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(nodeNameAddr))) != 0)
                {
                    uint32_t *foundNode = nullptr;
                    glitch::scene::ISceneNode::getSceneNodeFromName(
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&foundNode),
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(self->m_handle3C),
                        nodeNameAddr);
                    AssignIntrusiveSceneNode(activeNode, foundNode);
                    sub_5EDFE0(&foundNode);

                    uint32_t *nodeRef = nullptr;
                    AssignIntrusiveSceneNode(nodeRef, activeNode);
                    if (nodeRef != nullptr)
                        SyncEntityToCinematicNode(self, nodeRef, entity);
                    sub_5EDFE0(&nodeRef);
                }
            }
            entity = nextEntity;
        }
    }

    auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
    const int playerNameAddr = G4_VCALL<int>(player, 44);
    uint32_t *playerFoundNode = nullptr;
    glitch::scene::ISceneNode::getSceneNodeFromName(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&playerFoundNode),
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(self->m_handle3C),
        playerNameAddr);
    AssignIntrusiveSceneNode(activeNode, playerFoundNode);
    sub_5EDFE0(&playerFoundNode);

    if (activeNode != nullptr)
    {
        uint32_t *playerNodeRef = nullptr;
        AssignIntrusiveSceneNode(playerNodeRef, activeNode);
        SyncEntityToCinematicNode(self, playerNodeRef, player);
        sub_5EDFE0(&playerNodeRef);
    }

    auto *sentinel = reinterpret_cast<G4PtrListNode *>(&self->m_listC8);
    while (self->m_listC8.m_next != sentinel)
    {
        auto *node = static_cast<G4PtrListNode *>(self->m_listC8.m_next);
        G4_VCALL<void>(node->value, 112, 0);
        sub_1901940(node);
        opDelete(node);
    }

    const int playerVehicle = G4_VCALL<int>(player, 456);
    if (playerVehicle != 0)
        G4_VCALL<void>(playerVehicle, 416);

    return sub_5EDFE0(&activeNode);
}

static void ResetColladaDatabaseSlot(G4ColladaDatabaseRaw &db, void *&refA, void *&refB)
{
    uint32_t oldDb[5];
    oldDb[0] = db.m_field00;
    oldDb[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(db.m_name.data));
    oldDb[2] = 0;
    oldDb[3] = 0;
    oldDb[4] = 0;

    db.m_field00 = 0;
    db.m_name.data = reinterpret_cast<char *>(&glitch::collada::CColladaDatabase::DefaultFactory);
    glitch::collada::CColladaDatabase::Destroy(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(oldDb));

    if (refA != nullptr)
    {
        auto *oldRef = static_cast<volatile int32_t *>(refA);
        refA = nullptr;
        sub_5459C0(oldRef);
    }
    if (refB != nullptr)
    {
        auto *oldRef = static_cast<volatile int32_t *>(refB);
        refB = nullptr;
        sub_5459C0(oldRef);
    }
}

static void UpdateSceneNodeAncestorsToRoot(void *leafNode, void *rootNode)
{
    std::vector<glitch::scene::ISceneNode::Self *> chain;
    auto *curr = static_cast<glitch::scene::ISceneNode::Self *>(leafNode);
    auto *root = static_cast<glitch::scene::ISceneNode::Self *>(rootNode);
    for (;;)
    {
        chain.push_back(curr);
        if (curr == root)
            break;
        curr = *reinterpret_cast<glitch::scene::ISceneNode::Self **>(
            reinterpret_cast<uint8_t *>(curr) + 208);
    }
    for (auto it = chain.rbegin(); it != chain.rend(); ++it)
        glitch::scene::ISceneNode::updateAbsolutePosition(*it, false);
}

static void CaptureCameraKeyframe(CinematicManager *self, int32_t frameIndex)
{
    auto *camNode = reinterpret_cast<int *>(static_cast<uintptr_t>(self->m_fieldF0));
    UpdateSceneNodeAncestorsToRoot(camNode, self->m_handle3C);
    G4_VCALL<void>(camNode, 384);

    auto *keyframes = static_cast<CinematicCameraKeyframe *>(self->m_vecF4.m_start);
    CinematicCameraKeyframe &dst = keyframes[frameIndex];

    sub_5EBF20(dst.pos, camNode);

    const auto *target = reinterpret_cast<const float *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(G4_VCALL<int>(camNode, 300))));
    dst.target[0] = target[0];
    dst.target[1] = target[1];
    dst.target[2] = target[2];

    const auto *up = reinterpret_cast<const float *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(G4_VCALL<int>(camNode, 312))));
    dst.up[0] = up[0];
    dst.up[1] = up[1];
    dst.up[2] = up[2];
}

static void SetCinematicPlaybackState(CinematicManager *self, int32_t newState, int32_t flowParam)
{
    if (static_cast<int32_t>(self->m_field10) == newState)
        return;

    const uint32_t appPtr = dword_20DDDC0;

    if (newState == 0)
    {
        self->m_flagD0 = false;
        const uint8_t prevFlagD1 = self->m_flagD1 ? 1u : 0u;
        sub_82D450(PtrToAddr(GetGameFlowManagerSingleton()), prevFlagD1);
        self->m_flagD1 = true;
    }
    else if (newState == 3)
    {
        if (self->m_field1A)
        {
            if (self->m_frameCounter > 0)
            {
                if (self->m_frameCounter == 1)
                {
                    uintptr_t *hudMgr = sub_655F30();
                    sub_677E60(static_cast<int>(hudMgr[13]), 0);
                }
                --self->m_frameCounter;
            }
            self->m_field1A = false;
        }

        ClearCinematicVfxImpl();

        WantedLevelManager *wantedMgr = WantedLevelManager::GetInstance();
        wantedMgr->m_isLevelLocked = false;
        wantedMgr->m_crimeHeat = wantedMgr->m_savedCrimeHeat;
        if (wantedMgr->m_crimeHeat <= 0)
            wantedMgr->SetWantedLevel(0);

        for (int32_t level = static_cast<int32_t>(dword_20D94A0) - 1; level >= 0; --level)
        {
            int32_t minMayhem = 0;
            if (static_cast<uint32_t>(level) < dword_20D94A0)
            {
                minMayhem = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(dword_20D9490) + 60u * static_cast<uint32_t>(level) + 8u);
            }
            if (wantedMgr->m_crimeHeat >= minMayhem)
            {
                wantedMgr->SetWantedLevel(level);
                break;
            }
        }

        auto *playerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        playerBytes[5009] = 0;
        sub_7B8F10(PtrToAddr(GetUiDialogManagerSingleton()), 14, -1);
        unk_20DDDD1[0] = 0;
    }
    else if (newState == 1 || newState == 4)
    {
        self->m_isPlaying = false;

        auto *playerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        playerBytes[3905] = 0;
        if (playerBytes[2336] != 0)
        {
            auto *playerWords = reinterpret_cast<uint32_t *>(playerBytes);
            if (playerWords[731] == 0)
                playerWords[731] = dword_20DDD80;
            sub_9129C0(playerWords, 52, FloatToIntBits(-1.0f));
            sub_913030(PtrToAddr(playerBytes), 60, 1,
                       reinterpret_cast<int *>(static_cast<uintptr_t>(FloatToBits(-1.0f))));
            playerBytes[2338] = 0;
            playerBytes[2337] = playerBytes[2336];
            playerBytes[2336] = 0;
            playerWords[468] &= 0xFFE7FFFFu;
        }

        playerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        playerBytes[2338] = 0;
        playerBytes[2337] = playerBytes[2336];
        playerBytes[2336] = 0;
        *reinterpret_cast<uint32_t *>(playerBytes + 1872) &= 0xFFE7FFFFu;

        G4_VCALL<void>(sub_8F0680(), 76);
        sub_5BCA80(dword_20D42C0);
        sub_82DE90(PtrToAddr(GetGameFlowManagerSingleton()), flowParam);
        byte_20BADDC = 1;
        sub_B9D390(static_cast<int>(appPtr), 1);
        sub_8F1F90(sub_8F0680(), 0, 0, 1);

        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        if (static_cast<uint8_t>(sub_5EC9B0(player)) == 0)
        {
            const uint32_t flagsHi = player[469];
            const int32_t flagsLo = static_cast<int32_t>(player[468]);
            auto *pBytes = reinterpret_cast<uint8_t *>(player);
            if (flagsLo >= 0 && (flagsHi & 0xDu) == 0 && pBytes[1968] == 0 && player[169] != 156u)
            {
                const int animId = (pBytes[3195] != 0) ? 82 : 156;
                sub_9D4450(PtrToAddr(player), animId, FloatToIntBits(1.0f), 125, 0, 0);
            }
        }
        reinterpret_cast<uint8_t *>(player)[3195] = 0;

        G4_VCALL<void>(sub_8F0680(), 120, 69, 0);
        G4_VCALL<void>(sub_8F0680(), 464, 1);
        static_cast<uint32_t *>(sub_5F2A60())[106] = 0;

        WantedLevelManager *wantedMgr = WantedLevelManager::GetInstance();
        wantedMgr->m_savedCrimeHeat = wantedMgr->m_crimeHeat;
        wantedMgr->m_isLevelLocked = false;
        wantedMgr->SetWantedLevel(0);
        wantedMgr->m_previousStarLevel = 0;
        wantedMgr->m_activePursuerCount = 0;
        wantedMgr->m_escalationTimerMs = 0;
        wantedMgr->m_crimeHeat = 0;
        wantedMgr->m_hasActiveAlert = false;
        if (dword_20D94A0 != 0)
        {
            wantedMgr->m_previousStarLevel = wantedMgr->m_currentStarLevel;
            wantedMgr->m_isEvading = false;
            wantedMgr->m_crimeHeat =
                *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9490) + 8u);
            wantedMgr->SetWantedLevel(0);
            wantedMgr->m_isLevelLocked = true;
            wantedMgr->m_lockTimerMs = -1;
        }

        static constexpr int32_t kDisableUiModes[] = {4, 5, 6, 8, 17, 22};
        for (int32_t mode : kDisableUiModes)
            sub_62EC40(mode);

        int *worldMgr = GetWorldEntityManagerSingleton();
        auto *entity = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(static_cast<uint32_t>(worldMgr[8])) + 16u);
        while (entity != nullptr)
        {
            if (sub_5ECA00(PtrToAddr(entity)))
                entity[3376] = 0;
            entity = *reinterpret_cast<uint8_t **>(entity + 444);
        }

        sub_7B8F10(PtrToAddr(GetUiDialogManagerSingleton()), -1, -1);

        const int currentVehicle = sub_8F5BA0(sub_8F0680());
        if (currentVehicle != 0)
        {
            const int vehSceneNode = G4_VCALL<int>(currentVehicle, 168);
            if (vehSceneNode != 0 &&
                (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehSceneNode)) + 244u) &
                 0x18u) == 0x18u)
            {
                bool shouldCallSlot44 = true;
                const auto *vehWords =
                    reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(currentVehicle)));
                if (static_cast<int32_t>(vehWords[274]) > 0 &&
                    *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehWords[276])) != 0)
                {
                    int *hudMgr = GetHudManagerSingleton();
                    if (sub_669490(hudMgr[13]) == 5)
                        shouldCallSlot44 = false;
                }
                if (shouldCallSlot44 && G4_VCALL<int>(currentVehicle, 44) != 0)
                    G4_VCALL<void>(currentVehicle, 44);
            }
        }
    }

    self->m_field10 = static_cast<uint32_t>(newState);
    sub_5D6E20(PtrToAddr(GetSceneVisibilityManagerSingleton()));
}

static int32_t StopAndCleanupCinematic(CinematicManager *self)
{
    if (self->m_handle3C == nullptr)
        return 0;

    reinterpret_cast<uint8_t *>(GetCinematicStateFlagSingleton())[92] = 0;

    if (self->m_interface80 != nullptr)
    {
        // Original x86 calls vslot +0x34 and discards the x87 st(0) float return.
        (void)G4_VCALL<double>(self->m_interface80, 52);
    }

    if (!self->m_field2D && !sub_62ED90())
        sub_99C220(PtrToAddr(self));

    if (self->m_flagC0 && self->m_flagC1)
    {
        auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&self->m_soundEmitter);
        if (static_cast<uint8_t>(sub_AB0DA0(PtrToAddr(sub_5F28E0()), emitter)) != 0)
            sub_AB2470(PtrToAddr(sub_5F28E0()), emitter);
    }

    RestoreEntitiesAfterCinematic(self);

    self->m_field2C = true;
    if (self->m_frameCounter > 0)
    {
        if (self->m_frameCounter == 1)
        {
            int *hudMgr = GetHudManagerSingleton();
            sub_677E60(hudMgr[13], 0);
        }
        --self->m_frameCounter;
    }

    G4_VCALL<void>(sub_8F0680(), 40, 0x2000, 0);

    if (byte_20D186E == 0)
    {
        SetCinematicPlaybackState(self, 3, 0);
        sub_9CE430(sub_5F2A60());

        auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
        auto *camNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(camMgr[3]));
        if (camNode != nullptr)
        {
            const int32_t refOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*camNode) - 16u);
            __sync_add_and_fetch(
                reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(camNode) + refOffset + 4),
                1u);
        }

        auto *sceneMgr = *reinterpret_cast<uint32_t **>(
            *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u) + 16u);
        glitch::scene::CSceneManager::setActiveCamera(sceneMgr, &camNode);
        if (camNode != nullptr)
        {
            const int32_t refOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*camNode) - 16u);
            sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(camNode) + refOffset));
        }

        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(camMgr[12]) + 636u) = 0;
        G4_VCALL<void>(sub_8F0680(), 112, 0);
        sub_82D430(GetGameFlowManagerSingleton(), 0);
    }

    const int32_t result = sub_997620(reinterpret_cast<uint32_t *>(self));
    if (byte_20D186E != 0)
        self->m_flagD0 = false;
    return result;
}

static int32_t LookupDefaultAnimIdByName(const char *animName)
{
    auto *outerHeader = reinterpret_cast<G4RbAnimSetNode *>(&dword_20D7CC4);
    auto *curr = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(dword_20D7CC8));
    G4RbAnimSetNode *targetNode = outerHeader;

    while (curr != nullptr)
    {
        if (curr->setHash >= kDefaultAnimSetHash)
        {
            targetNode = curr;
            curr = reinterpret_cast<G4RbAnimSetNode *>(curr->base.left);
        }
        else
        {
            curr = reinterpret_cast<G4RbAnimSetNode *>(curr->base.right);
        }
    }

    if (targetNode == outerHeader || targetNode->setHash > kDefaultAnimSetHash)
    {
        // Insert an empty inner RB-tree under kDefaultAnimSetHash (matches std::map::operator[]).
        struct alignas(4) EmptyEntry {
            uint32_t    key;
            G4RbTreeRaw inner;
        } emptyEntry;
        static_assert(offsetof(EmptyEntry, inner) == 4 && sizeof(EmptyEntry) == 28,
                      "EmptyEntry layout must match AnimSetHashMap value_type");
        emptyEntry.key = kDefaultAnimSetHash;
        emptyEntry.inner.m_keyComparePad = 0;
        emptyEntry.inner.m_headerColor = 0;
        emptyEntry.inner.m_parent = nullptr;
        emptyEntry.inner.m_left = &emptyEntry.inner.m_headerColor;
        emptyEntry.inner.m_right = &emptyEntry.inner.m_headerColor;
        emptyEntry.inner.m_nodeCount = 0;

        uint32_t insertedAddr = 0;
        if (targetNode == outerHeader)
        {
            if (dword_20D7CD4 != 0 &&
                *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D7CD0) + 16u) < kDefaultAnimSetHash)
            {
                sub_9BC5D0(&insertedAddr, 0,
                           reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20D7CD0)),
                           reinterpret_cast<int *>(&emptyEntry));
                targetNode = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(insertedAddr));
            }
            else
            {
                uint32_t pairOut[2];
                sub_9BC6F0(PtrToAddr(pairOut), reinterpret_cast<int *>(&emptyEntry));
                targetNode = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(pairOut[0]));
            }
        }
        else if (targetNode == reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(dword_20D7CCC)))
        {
            sub_9BC5D0(&insertedAddr, PtrToAddr(targetNode),
                       reinterpret_cast<int *>(targetNode),
                       reinterpret_cast<int *>(&emptyEntry));
            targetNode = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(insertedAddr));
        }
        else
        {
            auto *prev = reinterpret_cast<G4RbAnimSetNode *>(
                static_cast<uintptr_t>(sub_1904940(targetNode)));
            if (prev->setHash < kDefaultAnimSetHash)
            {
                if (prev->base.right != nullptr)
                {
                    sub_9BC5D0(&insertedAddr, PtrToAddr(targetNode),
                               reinterpret_cast<int *>(targetNode),
                               reinterpret_cast<int *>(&emptyEntry));
                }
                else
                {
                    sub_9BC5D0(&insertedAddr, 0,
                               reinterpret_cast<int *>(prev),
                               reinterpret_cast<int *>(&emptyEntry));
                }
                targetNode = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(insertedAddr));
            }
            else
            {
                uint32_t pairOut[2];
                sub_9BC6F0(PtrToAddr(pairOut), reinterpret_cast<int *>(&emptyEntry));
                targetNode = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(pairOut[0]));
            }
        }
        EraseUintIntRbTree(static_cast<G4RbNodeBase *>(emptyEntry.inner.m_parent));
    }

    // Ground-truth x86 0x9bc931: `movsx ecx, byte ptr [esi]` — MUST sign-extend each byte as int8_t!
    const size_t len = std::strlen(animName);
    uint32_t hash = 0;
    for (size_t idx = 0; idx < len; ++idx)
    {
        const int32_t signedByte = static_cast<int32_t>(static_cast<int8_t>(animName[idx]));
        hash ^= (hash << 6) + (hash >> 2) + kBoostHashGoldenRatio + static_cast<uint32_t>(signedByte);
    }

    auto *innerHeader = reinterpret_cast<G4RbUintIntNode *>(&targetNode->innerMap.m_headerColor);
    auto *innerCurr = static_cast<G4RbUintIntNode *>(targetNode->innerMap.m_parent);
    G4RbUintIntNode *innerMatch = innerHeader;
    while (innerCurr != nullptr)
    {
        if (innerCurr->key >= hash)
        {
            innerMatch = innerCurr;
            innerCurr = reinterpret_cast<G4RbUintIntNode *>(innerCurr->base.left);
        }
        else
        {
            innerCurr = reinterpret_cast<G4RbUintIntNode *>(innerCurr->base.right);
        }
    }

    if (innerMatch != innerHeader && innerMatch->key <= hash)
        return innerMatch->value;
    return -1;
}

static void StopCinematicDialog(CinematicDialog *dialog)
{
    sub_AB2FA0(PtrToAddr(sub_5F28E0()), 2, reinterpret_cast<vox::EmitterHandle::Self *>(&dialog->m_emitter), 0);

    G4VoxEmitterHandleFull emptyHandle{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}};
    vox::EmitterHandle::opAssign(
        reinterpret_cast<vox::EmitterHandle::Self *>(&dialog->m_emitter),
        reinterpret_cast<const vox::EmitterHandle::Self *>(&emptyHandle));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&emptyHandle));

    dialog->m_isIdle = 1;
    char *typeStr = dialog->m_dialogTypeName.m_data;
    if (*reinterpret_cast<const uint32_t *>(typeStr - 12) != 0)
    {
        sub_7CCAF0(PtrToAddr(GetUiDialogManagerSingleton()), typeStr);
        g4_std_compat::string_assign(&dialog->m_dialogTypeName, "", 0);
    }
}

static const char *GetDialogTypeNameById(int32_t dialogType)
{
    static const char *const kDialogTypeNames[30] = {
        "DefaultDialog",
        "GameActionDialog",
        "ObjectiveDialog",
        "ObjectiveDialogTutorial",
        "SubObjectiveDialog_0",
        "SubObjectiveDialog_1",
        "SubObjectiveDialog_Stars",
        "SubObjectiveDialog_Progress",
        "TimerDialog",
        "TalkDialog",
        "CenteredDialog",
        "AchievementDialog",
        "TutorialDialog",
        "MissionStartDialog",
        "MissionZoneEnterDialog",
        "SubtitleDialog",
        "MissionIntroDialog",
        "EndScreenDialog",
        "MoneyDialog",
        "MissionEndDialog",
        "WarningDialog",
        "WaveCompleteDialog",
        "WastedUnskippableDialog",
        "WastedSkippableDialog",
        "MissionFailedDialog",
        "RewardDialog",
        "RacestartCountdownDialog",
        "RealEstateDialog",
        "CreditsDialog",
        "VehicleDialog",
    };
    if (dialogType >= 0 && dialogType < 30)
        return kDialogTypeNames[dialogType];
    return nullptr;
}

static void AssignDialogTypeName(CinematicDialog *dialog, int32_t dialogType)
{
    if (dialogType >= 0 && static_cast<uint32_t>(dialogType) < dword_20DA0A0)
    {
        const char *name = GetDialogTypeNameById(dialogType);
        g4_std_compat::string_assign(&dialog->m_dialogTypeName, name, std::strlen(name));
    }
    else
    {
        g4_std_compat::string_assign(&dialog->m_dialogTypeName, "", 0);
    }
}

static void PlayRandomVariantCharacterAnim(uint32_t *character, int32_t baseAnimId, int32_t negVariantCount)
{
    const int32_t variantCount = -negVariantCount;
    if (character[567] != static_cast<uint32_t>(-1))
        character[567] = static_cast<uint32_t>(-1);

    const int32_t prevAnim = static_cast<int32_t>(character[569]);
    int32_t chosenAnim = baseAnimId + static_cast<int32_t>(lrand48() % variantCount);
    character[569] = static_cast<uint32_t>(chosenAnim);
    if (chosenAnim == prevAnim)
    {
        chosenAnim = baseAnimId + static_cast<int32_t>(lrand48() % variantCount);
        character[569] = static_cast<uint32_t>(chosenAnim);
        if (chosenAnim == prevAnim)
        {
            chosenAnim = baseAnimId + static_cast<int32_t>(lrand48() % variantCount);
            character[569] = static_cast<uint32_t>(chosenAnim);
        }
    }
    sub_9D4450(PtrToAddr(character), chosenAnim, FloatToIntBits(1.0f), 300, 0, 0);
    character[567] = static_cast<uint32_t>(baseAnimId);
    character[568] = static_cast<uint32_t>(variantCount);
}

static void StartDialogVoiceAudio(CinematicDialog *dialog, char **textKeyStr)
{
    if (sub_AB0E80(PtrToAddr(sub_5F28E0()), reinterpret_cast<vox::EmitterHandle::Self *>(&dialog->m_emitter)))
        return;

    G4CowStringRaw soundName;
    g4_std::string::construct_copy(&soundName, textKeyStr);

    if (*reinterpret_cast<const int32_t *>(soundName.m_data - 4) >= 0)
        sub_19397C0(reinterpret_cast<const void **>(&soundName));

    const uint32_t len = *reinterpret_cast<const uint32_t *>(soundName.m_data - 12);
    for (uint32_t i = 0; i < len; ++i)
    {
        if (soundName.m_data[i] == '.')
            soundName.m_data[i] = '_';
    }

    VoxPlayParams params{};
    params.m_minDist = FloatToBits(0.05f);
    params.m_maxDist = FloatToBits(1.0f);
    params.m_volume = FloatToBits(1.0f);
    params.m_flag20 = 1;

    G4VoxEmitterHandleFull tempHandle;
    sub_AC3450(reinterpret_cast<vox::EmitterHandle::Self *>(&tempHandle),
               PtrToAddr(sub_5F28E0()),
               0,
               reinterpret_cast<glf::Self *>(soundName.m_data),
               reinterpret_cast<int *>(&params));
    vox::EmitterHandle::opAssign(
        reinterpret_cast<vox::EmitterHandle::Self *>(&dialog->m_emitter),
        reinterpret_cast<const vox::EmitterHandle::Self *>(&tempHandle));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&tempHandle));

    G4VoxEmitterHandleFull cbHandle;
    vox::EmitterHandle::Construct(
        reinterpret_cast<vox::EmitterHandle::Self *>(&cbHandle),
        reinterpret_cast<const vox::EmitterHandle::Self *>(&dialog->m_emitter));
    sub_AB0E30(PtrToAddr(sub_5F28E0()),
               PtrToAddr(&cbHandle),
               PtrToAddr(dialog),
               PtrToAddr(reinterpret_cast<const void *>(&sub_966250)));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&cbHandle));

    dialog->m_audioFinished =
        sub_AB0E80(PtrToAddr(sub_5F28E0()), reinterpret_cast<vox::EmitterHandle::Self *>(&dialog->m_emitter)) ? 0u : 1u;
    g4_std::string::Destroy(&soundName);
}

static void DispatchDialogToHud(CinematicDialog *dialog,
                                uint32_t        *locManager,
                                uint32_t         locId,
                                const char      *speakerPrefix)
{
    DialogAsValue asVal;
    asVal.tag[0] = 2;
    asVal.tag[1] = 0;
    asVal.lo = 0;
    asVal.hi = 0xBFF00000u; // -1.0 double

    G4VectorRaw extraArgs{nullptr, nullptr, nullptr};

    G4CowStringRaw bodyStr;
    G4CowStringRaw speakerStr;
    G4CowStringRaw emptyStr;
    g4_std::string::construct_from_cstr(&emptyStr, const_cast<char *>(""));
    g4_std::string::construct_from_cstr(&speakerStr, const_cast<char *>(speakerPrefix));
    g4_std::string::construct_from_cstr(&bodyStr, const_cast<char *>(sub_AC5E50(locManager, static_cast<int>(locId))));

    sub_7E2D40(
        GetUiDialogManagerSingleton(),
        reinterpret_cast<uint8_t *>(dialog->m_dialogTypeName.m_data),
        PtrToAddr(&bodyStr),
        PtrToAddr(&speakerStr),
        PtrToAddr(&emptyStr),
        0,
        reinterpret_cast<gameswf::ASValue::Self *>(asVal.tag),
        PtrToAddr(&extraArgs),
        0);

    g4_std::string::Destroy(&bodyStr);
    g4_std::string::Destroy(&speakerStr);
    g4_std::string::Destroy(&emptyStr);
    gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(asVal.tag));

    auto *argStart = static_cast<uint8_t *>(extraArgs.m_start);
    auto *argEnd = static_cast<uint8_t *>(extraArgs.m_finish);
    for (uint8_t *it = argStart; it != argEnd; it += 16)
    {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(it + 4));
        g4_std::string::Destroy(it);
    }
    if (argStart != nullptr)
        sub_4EB870(PtrToAddr(argStart));
}

// ============================================================================
// Virtual Pad / Touch Input Controller Helper (0xa6dca0)
// ============================================================================

static void ApplyOnFootMoveInput(int32_t selfAddr,
                                 int32_t stickX,
                                 int32_t stickY,
                                 int32_t isPressed,
                                 bool    isAnalogPad,
                                 uint8_t &dirFlag,
                                 bool    checkAllReleased)
{
    const int player = sub_8F0680();
    if (G4_VCALL<int>(player, 456) != 0 || static_cast<const uint8_t *>(sub_5F2A60())[73] != 0)
        return;

    if (isPressed != 0)
    {
        const float angleDeg = isAnalogPad
                                   ? static_cast<float>(sub_A6CD00(selfAddr, stickX, -stickY, 0) - 90)
                                   : static_cast<float>(sub_A6CD00(selfAddr, stickX, stickY, 1));
        const float angleRad = static_cast<float>(static_cast<double>(angleDeg) * kDegToRadDouble);
        G4_VCALL<void>(sub_8F0680(), 572, FloatToIntBits(angleRad), dword_20C1770);
        dirFlag = 1;
    }
    else
    {
        dirFlag = 0;
        if (checkAllReleased &&
            byte_20DCAAC == 0 && byte_20DCAAD == 0 && byte_20DCAAE == 0 && byte_20DCAAF == 0)
        {
            G4_VCALL<void>(sub_8F0680(), 572, 0, 0);
        }
    }
}

static void UpdateVirtualPadInput(uint8_t *self)
{
    if (self[144] == 0 || sub_8F0680() == 0 || byte_20D186E != 0)
        return;

    const auto *words = reinterpret_cast<const int32_t *>(self);
    auto *mutWords = reinterpret_cast<int32_t *>(self);

    const int32_t stickX = words[30];     // +120
    const int32_t stickY = words[31];     // +124
    const int32_t isPressed = words[34];  // +136
    const int32_t padMode = words[35];    // +140

    if (static_cast<uint32_t>(stickX - 361) > 0xF4u)
    {
        mutWords[38] = words[37]; // prevDir = curDir (+152 = +148)

        const int32_t vehicle = words[42]; // +168
        const char isBike = static_cast<char>(sub_5B5320(vehicle));
        const char isBoat = static_cast<char>(sub_5B5430(vehicle));
        bool isAtvOrType5 = false;
        bool isType6 = false;

        if (vehicle != 0)
        {
            const auto *vehWords =
                reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehicle)));
            const uint32_t namePtr = vehWords[102]; // +408
            if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u) != 0)
            {
                const uint32_t vehData = vehWords[101]; // +404
                if (vehData != 0)
                {
                    if (G4_VCALL<int>(vehData, 28) == 5)
                    {
                        isAtvOrType5 = true;
                    }
                    else
                    {
                        alignas(4) uint32_t atvTmp[3];
                        sub_AB7AC0(atvTmp, reinterpret_cast<glf::Self *>(const_cast<char *>("ATV")));
                        isAtvOrType5 = (glf::Stricmp(
                                            reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(namePtr)),
                                            reinterpret_cast<const char *>(static_cast<uintptr_t>(atvTmp[2]))) == 0);
                        g4_std::string::Destroy(&atvTmp[2]);
                    }
                }
                const int32_t vehAfter = words[42];
                if (vehAfter != 0)
                {
                    const auto *vehWords2 =
                        reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehAfter)));
                    if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehWords2[102]) - 12u) != 0 &&
                        vehWords2[101] != 0)
                    {
                        isType6 = (G4_VCALL<int>(vehWords2[101], 28) == 6);
                    }
                }
            }
        }

        int32_t dist = 0;
        int32_t direction = 0;
        if (padMode > 2)
        {
            const int32_t angle = sub_A6CD00(PtrToAddr(self), stickX, stickY, 0);
            if (angle < 0)
                return;

            if ((stickX | stickY) != 0)
            {
                const float mag = static_cast<float>(std::sqrt(
                    static_cast<double>(static_cast<float>(stickY)) * static_cast<float>(stickY) +
                    static_cast<double>(static_cast<float>(stickX)) * static_cast<float>(stickX)));
                dist = static_cast<int32_t>(mag);
            }

            if (padMode == 3)
            {
                if (dist <= 0)
                {
                    direction = 0;
                    mutWords[37] = 0;
                }
                else if (static_cast<uint32_t>(angle - 45) <= 0x59u)
                {
                    direction = 2;
                    mutWords[37] = 2;
                }
                else if (static_cast<uint32_t>(angle - 225) <= 0x59u)
                {
                    direction = 1;
                    mutWords[37] = 1;
                }
                else if (static_cast<uint32_t>(angle - 135) <= 0x59u)
                {
                    direction = 3;
                    mutWords[37] = 3;
                }
                else if (static_cast<uint32_t>(angle - 45) > 0x10Du)
                {
                    direction = 4;
                    mutWords[37] = 4;
                }

                if (self[116] != 0 && words[28] == 0)
                    direction = 0;
            }
        }
        else
        {
            int32_t angle = sub_A6CD00(PtrToAddr(self), stickX, stickY, 1);
            if (angle < 0)
                angle += 360;

            if ((stickX | stickY) != 0)
            {
                int32_t dx = stickX - 180;
                if (stickX > 360)
                    dx = stickX - 786;
                const int32_t dy = stickY - 180;
                const float mag = static_cast<float>(std::sqrt(
                    static_cast<double>(static_cast<float>(dy)) * static_cast<float>(dy) +
                    static_cast<double>(static_cast<float>(dx)) * static_cast<float>(dx)));
                dist = static_cast<int32_t>(mag);
            }

            if (isPressed != 0)
            {
                if (static_cast<uint32_t>(angle - 46) <= 0x58u)
                    direction = 1;
                else if (static_cast<uint32_t>(angle - 226) <= 0x58u)
                    direction = 2;
                else if (static_cast<uint32_t>(angle - 136) <= 0x58u)
                    direction = 3;
                else
                    direction = (static_cast<uint32_t>(angle - 45) < 0x10Fu) ? 2 : 4;
            }
        }

        if (static_cast<uint32_t>(dist - 1) <= 0x31u)
            dword_20C1770 = FloatToBits(0.5f);
        else if (dist <= 50)
            dword_20C1770 = 0u;
        else
            dword_20C1770 = FloatToBits(1.0f);

        const bool inverted = (self[103] != 0);
        const bool isAnalogPad = (self[104] != 0);

        if (words[20] == 3)
        {
            auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
            auto *camOffsets = reinterpret_cast<float *>(static_cast<uintptr_t>(camMgr[5]));
            switch (direction)
            {
            case 0:
                camOffsets[2] = 0.0f;
                camOffsets[1] = 0.0f;
                break;
            case 1:
                camOffsets[2] += 0.1f;
                break;
            case 2:
                camOffsets[2] -= 0.1f;
                break;
            case 3:
                camOffsets[1] += inverted ? 0.1f : -0.1f;
                break;
            case 4:
                camOffsets[1] += inverted ? -0.1f : 0.1f;
                break;
            default:
                break;
            }
            return;
        }

        if (isAnalogPad && words[38] == 0 && words[37] == 0)
            return;

        auto steerLeft = [&]() {
            const int32_t veh = words[42];
            if (veh == 0)
                return;
            if (isBike != 0)
            {
                sub_86FBD0(veh, kHalfPiFloat);
            }
            else
            {
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(veh)) + 500u) = 0;
                sub_86FB80(veh, -1.0f);
            }
        };
        auto steerRight = [&]() {
            const int32_t veh = words[42];
            if (veh == 0)
                return;
            if (isBike != 0)
            {
                sub_86FBD0(veh, -kHalfPiFloat);
            }
            else
            {
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(veh)) + 500u) = 0;
                sub_86FB80(veh, 1.0f);
            }
        };
        auto steerForward = [&]() {
            if (isBike != 0 || isBoat != 0 || isAtvOrType5 || isType6)
                sub_86FBD0(words[42], 0.0f);
        };
        auto steerReverse = [&]() {
            if (isBike != 0 || isBoat != 0 || isAtvOrType5 || isType6)
                sub_86FBD0(words[42], kPiFloat);
        };

        auto *playerPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        const bool inVehicle = (static_cast<uint8_t>(sub_5EC9B0(playerPtr)) != 0);

        switch (direction)
        {
        case 0:
            if (!inVehicle)
                G4_VCALL<void>(sub_8F0680(), 572, 0, 0);
            byte_20DCAAC = 0;
            byte_20DCAAD = 0;
            byte_20DCAAE = 0;
            byte_20DCAAF = 0;
            break;

        case 1:
            if (inVehicle)
            {
                if (inverted)
                    steerLeft();
                else
                    steerForward();
            }
            else if (sub_9742A0(static_cast<uint32_t *>(sub_5F2A60()), 5))
            {
                const float scale = *reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())) + 848u);
                const int activeCam = sub_974460(PtrToAddr(sub_5F2A60()));
                sub_989DA0(activeCam, static_cast<int>(10.0f * scale));
            }
            else
            {
                ApplyOnFootMoveInput(PtrToAddr(self), stickX, stickY, isPressed, isAnalogPad, byte_20DCAAC, true);
            }
            break;

        case 2:
            if (inVehicle)
            {
                if (inverted)
                    steerRight();
                else
                    steerReverse();
            }
            else if (sub_9742A0(static_cast<uint32_t *>(sub_5F2A60()), 5))
            {
                const float scale = *reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())) + 848u);
                const int activeCam = sub_974460(PtrToAddr(sub_5F2A60()));
                sub_989DA0(activeCam, static_cast<int>(-10.0f * scale));
            }
            else
            {
                ApplyOnFootMoveInput(PtrToAddr(self), stickX, stickY, isPressed, isAnalogPad, byte_20DCAAD, true);
            }
            break;

        case 3:
            if (inVehicle)
            {
                if (inverted)
                    steerReverse();
                else
                    steerLeft();
            }
            else if (sub_9742A0(static_cast<uint32_t *>(sub_5F2A60()), 5))
            {
                const float scale = *reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())) + 848u);
                const int activeCam = sub_974460(PtrToAddr(sub_5F2A60()));
                sub_9C9460(activeCam, static_cast<int>(-10.0f * scale));
            }
            else
            {
                ApplyOnFootMoveInput(PtrToAddr(self), stickX, stickY, isPressed, isAnalogPad, byte_20DCAAF, true);
            }
            break;

        case 4:
            if (inVehicle)
            {
                if (inverted)
                    steerForward();
                else
                    steerRight();
            }
            else if (sub_9742A0(static_cast<uint32_t *>(sub_5F2A60()), 5))
            {
                const float scale = *reinterpret_cast<const float *>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())) + 848u);
                const int activeCam = sub_974460(PtrToAddr(sub_5F2A60()));
                sub_9C9460(activeCam, static_cast<int>(10.0f * scale));
            }
            else
            {
                ApplyOnFootMoveInput(PtrToAddr(self), stickX, stickY, isPressed, isAnalogPad, byte_20DCAAE, true);
            }
            break;

        default:
            break;
        }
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
    FadeContext zeroCtx{};
    FillInsertFadeContextVector(m_contexts, nullptr, 2, &zeroCtx);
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
    const auto *ctx = static_cast<const FadeContext *>(m_activeContext);
    return ctx != nullptr && ctx->m_alpha == 255;
}

// Binary VA: 0x977ac0
void FadeManager::Draw()
{
    auto *ctx = static_cast<FadeContext *>(m_activeContext);
    if (ctx == nullptr)
        return;
    if (byte_20D186A != 0 && ctx->m_alpha == 255)
        return;

    if (ctx->m_targetState != 0 || ctx->m_currentState != 0)
    {
        ctx->m_currentState = ctx->m_targetState;
        sub_638290(ctx->m_alpha);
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
    ClearBehaviorManagerMap(this);
    g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(&m_behaviors, nullptr);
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
    sub_A6C280(PtrToAddr(GetEventManagerSingleton()), 13, this);
    dword_20C1800[0] = *reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 152u);
}

// Binary VA: 0x992de0 (D1) / 0x992fd0 (D0), Thn4: 0x992dd0 / 0x992fc0
CinematicManager::~CinematicManager()
{
    sub_A6C300(PtrToAddr(GetEventManagerSingleton()), 13, PtrToAddr(static_cast<IEventListener *>(this)));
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
    const auto *evWords = reinterpret_cast<const uint32_t *>(evt);
    if (G4_VCALL<int>(evWords, 8) != 13)
        return;

    const uint32_t btnId = evWords[3];
    if (btnId == 27 && evWords[2] == 2)
    {
        if (m_frameCounter <= 0)
            sub_99C580(this, 0.0L, evt);
        m_isPlaying = false;
    }
    else if (btnId == 17 && evWords[2] == 2)
    {
        (void)GetGameFlowManagerSingleton();
        sub_82AB40();
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
G4_BIND_VTABLE(off_2066908, _ZTV15BehaviorManager, 8);  // [ZTV] 0x2066908
G4_BIND_VTABLE(off_2067068, _ZTV16CinematicManager, 8); // [ZTV] 0x2067068
G4_BIND_VTABLE(off_206707C, _ZTV16CinematicManager, 28);// [ZTV] 0x206707c
G4_BIND_VTABLE(off_2067090, _ZTV11FadeManager, 8);      // [ZTV] 0x2067090
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Wave 3D-1 Option A/B Export Wrappers for sources/Recovered/*.c
// ============================================================================

// Binary VA: 0x96f440
extern "C" void g4w3d1_96f440(int32_t g4p_a1, int32_t *g4p_a2)
{
    LoadBehaviorsFromFile(static_cast<BehaviorManager *>(AddrToPtr(g4p_a1)),
                          reinterpret_cast<const G4CowStringRaw *>(g4p_a2));
}

// Binary VA: 0x9947e0
extern "C" uint32_t *g4w3d1_9947e0(int32_t g4p_arg0)
{
    return RestoreEntitiesAfterCinematic(static_cast<CinematicManager *>(AddrToPtr(g4p_arg0)));
}

// Binary VA: 0x9abfa0
extern "C" int32_t g4w3d1_9abfa0()
{
    ClearBehaviorManagerMap(BehaviorManager::GetInstance());
    return 0;
}

// Binary VA: 0x9b0ec0
extern "C" void g4w3d1_9b0ec0(int32_t **g4p_eax0, int32_t g4p_edx0, int32_t g4p_a3)
{
    (void)g4p_a3;
    CaptureCameraKeyframe(reinterpret_cast<CinematicManager *>(g4p_eax0), g4p_edx0);
}

// Binary VA: 0x9f3aa0
extern "C" void g4w3d1_9f3aa0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3)
{
    SetCinematicPlaybackState(static_cast<CinematicManager *>(AddrToPtr(g4p_a1)), g4p_a2, g4p_a3);
}

// Binary VA: 0x9f4720
extern "C" int32_t g4w3d1_9f4720(int32_t g4p_a1)
{
    return StopAndCleanupCinematic(static_cast<CinematicManager *>(AddrToPtr(g4p_a1)));
}

// ============================================================================
// Cleaned TU17 & TU18 Functions (Exported Link Signatures Preserved)
// ============================================================================

// Binary VA: 0x966250
// Vox sound completion callback for CinematicDialog (event 4).
void sub_966250(vox::Handle::Self *handle, vox::Handle::Self *userData, int eventType)
{
    if (eventType != 4)
        return;

    auto *dialog = reinterpret_cast<CinematicDialog *>(userData);
    int32_t scaledTailMs = static_cast<int32_t>(
        (static_cast<float>(dialog->m_audioTailPct) * 0.01f) * static_cast<float>(-dialog->m_audioTimerMs));
    if (std::abs(scaledTailMs) > 150)
        scaledTailMs = (scaledTailMs < 0) ? -150 : 150;
    dialog->m_audioTimerMs = scaledTailMs;

    if (static_cast<uint8_t>(vox::Handle::opEq(handle, userData)) != 0)
        dialog->m_audioFinished = 1;
}

// Binary VA: 0x9664e0
// std::uninitialized_copy<FadeContext*, FadeContext*>
unsigned int sub_9664E0(char *first, char *last, uint32_t *dst)
{
    FadeContext *end = UninitializedCopyFadeContexts(
        reinterpret_cast<const FadeContext *>(first),
        reinterpret_cast<const FadeContext *>(last),
        reinterpret_cast<FadeContext *>(dst));
    return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(end));
}

// Binary VA: 0x967150
// FadeManager::~FadeManager() [D0]
void sub_967150(void **selfPtr)
{
    auto *self = reinterpret_cast<FadeManager *>(selfPtr);
    self->FadeManager::~FadeManager();
    opDelete(self);
}

// Binary VA: 0x9672d0
// std::_Rb_tree<string, pair<const string, Behavior*>>::_M_insert_
int *sub_9672D0(int *outIter, int treeAddr, int leftHint, int parentAddr, int pairAddr)
{
    auto *tree = static_cast<G4RbTreeRaw *>(AddrToPtr(treeAddr));
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&tree->m_headerColor);
    auto *parent = static_cast<G4RbStringBehaviorNode *>(AddrToPtr(parentAddr));
    const auto *srcPair = static_cast<const uint32_t *>(AddrToPtr(pairAddr));

    bool insertLeft = true;
    if (leftHint == 0 && parent != header)
        insertLeft = (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &parent->key)) < 0);

    auto *newNode = AllocRaw<G4RbStringBehaviorNode>(sizeof(G4RbStringBehaviorNode));
    if (newNode != reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(-16)))
    {
        g4_std::string::construct_copy(&newNode->key, const_cast<uint32_t *>(srcPair));
        newNode->behavior = reinterpret_cast<BehaviorEntry *>(static_cast<uintptr_t>(srcPair[1]));
    }

    sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
    ++tree->m_nodeCount;
    *outIter = PtrToAddr(newNode);
    return outIter;
}

// Binary VA: 0x967b50
// std::_Rb_tree<uint32_t, pair<const uint32_t, int32_t>>::_M_erase
void sub_967B50(int, uint32_t *root)
{
    EraseUintIntRbTree(reinterpret_cast<G4RbNodeBase *>(root));
}

// Binary VA: 0x969dd0
// std::_Rb_tree<string, pair<const string, Behavior*>>::_M_insert_unique
int sub_969DD0(int outPairAddr, uint32_t *treeWords, int pairAddr)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(treeWords);
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&tree->m_headerColor);
    auto *outPair = static_cast<uint32_t *>(AddrToPtr(outPairAddr));
    const auto *srcPair = static_cast<const uint32_t *>(AddrToPtr(pairAddr));

    auto *curr = static_cast<G4RbStringBehaviorNode *>(tree->m_parent);
    G4RbStringBehaviorNode *parent = header;
    bool wentLeft = true;

    while (curr != nullptr)
    {
        parent = curr;
        wentLeft = (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &curr->key)) < 0);
        curr = reinterpret_cast<G4RbStringBehaviorNode *>(wentLeft ? curr->base.left : curr->base.right);
    }

    G4RbStringBehaviorNode *checkNode = parent;
    if (wentLeft)
    {
        if (parent == static_cast<G4RbStringBehaviorNode *>(tree->m_left))
        {
            int32_t inserted = 0;
            sub_9672D0(&inserted, PtrToAddr(tree), 0, PtrToAddr(parent), pairAddr);
            outPair[0] = static_cast<uint32_t>(inserted);
            reinterpret_cast<uint8_t *>(outPair)[4] = 1;
            return outPairAddr;
        }
        checkNode = reinterpret_cast<G4RbStringBehaviorNode *>(RbTreeDecrement(&parent->base));
    }

    if (static_cast<int32_t>(g4_std::string::compare_str(&checkNode->key, srcPair)) < 0)
    {
        const bool insertLeft =
            (parent == header) ||
            (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &parent->key)) < 0);

        auto *newNode = AllocRaw<G4RbStringBehaviorNode>(sizeof(G4RbStringBehaviorNode));
        if (newNode != reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(-16)))
        {
            g4_std::string::construct_copy(&newNode->key, const_cast<uint32_t *>(srcPair));
            newNode->behavior = reinterpret_cast<BehaviorEntry *>(static_cast<uintptr_t>(srcPair[1]));
        }
        sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
        ++tree->m_nodeCount;
        outPair[0] = static_cast<uint32_t>(PtrToAddr(newNode));
        reinterpret_cast<uint8_t *>(outPair)[4] = 1;
        return outPairAddr;
    }

    outPair[0] = static_cast<uint32_t>(PtrToAddr(checkNode));
    reinterpret_cast<uint8_t *>(outPair)[4] = 0;
    return outPairAddr;
}

// Binary VA: 0x96aa40
// FadeManager singleton m_contexts _M_fill_insert specialization
int sub_96AA40(int posAddr, unsigned int count, int *valueWords)
{
    auto *mgr = reinterpret_cast<FadeManager *>(&dword_20D5DA8);
    FadeContext *ret = FillInsertFadeContextVector(
        mgr->m_contexts,
        static_cast<FadeContext *>(AddrToPtr(posAddr)),
        count,
        reinterpret_cast<const FadeContext *>(valueWords));
    return PtrToAddr(ret);
}

// Binary VA: 0x96aec0
// FadeManager::FadeManager() [0-arg .bss clone]
int sub_96AEC0()
{
    new (&dword_20D5DA8) FadeManager();
    return 0;
}

// Binary VA: 0x96b280
// std::_Rb_tree<string, pair<const string, Behavior*>>::_M_insert_unique_ (hinted)
int *sub_96B280(int *outIter, uint32_t *treeWords, int hintAddr, int pairAddr)
{
    auto *tree = reinterpret_cast<G4RbTreeRaw *>(treeWords);
    auto *header = reinterpret_cast<G4RbStringBehaviorNode *>(&tree->m_headerColor);
    auto *hint = static_cast<G4RbStringBehaviorNode *>(AddrToPtr(hintAddr));
    const auto *srcPair = static_cast<const uint32_t *>(AddrToPtr(pairAddr));

    auto allocAndLink = [&](bool insertLeft, G4RbStringBehaviorNode *parent, G4RbStringBehaviorNode *hdr) -> int * {
        auto *newNode = AllocRaw<G4RbStringBehaviorNode>(sizeof(G4RbStringBehaviorNode));
        if (newNode != reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(-16)))
        {
            g4_std::string::construct_copy(&newNode->key, const_cast<uint32_t *>(srcPair));
            newNode->behavior = reinterpret_cast<BehaviorEntry *>(static_cast<uintptr_t>(srcPair[1]));
        }
        sub_1904970(insertLeft ? 1 : 0, newNode, parent, hdr);
        ++tree->m_nodeCount;
        *outIter = PtrToAddr(newNode);
        return outIter;
    };

    auto fallbackInsertUnique = [&]() -> int * {
        uint32_t pairOut[2];
        sub_969DD0(PtrToAddr(pairOut), treeWords, pairAddr);
        *outIter = static_cast<int>(pairOut[0]);
        return outIter;
    };

    if (hint == header)
    {
        if (tree->m_nodeCount != 0)
        {
            auto *rightmost = static_cast<G4RbStringBehaviorNode *>(tree->m_right);
            if (static_cast<int32_t>(g4_std::string::compare_str(&rightmost->key, srcPair)) < 0)
            {
                const bool insertLeft =
                    (hint == rightmost) ||
                    (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &rightmost->key)) < 0);
                return allocAndLink(insertLeft, rightmost, hint);
            }
        }
        return fallbackInsertUnique();
    }

    if (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &hint->key)) < 0)
    {
        if (hint == static_cast<G4RbStringBehaviorNode *>(tree->m_left))
            return sub_9672D0(outIter, PtrToAddr(tree), hintAddr, hintAddr, pairAddr);

        auto *prev = reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(sub_1904940(hint)));
        if (static_cast<int32_t>(g4_std::string::compare_str(&prev->key, srcPair)) < 0)
        {
            if (prev->base.right == nullptr)
                return sub_9672D0(outIter, PtrToAddr(tree), 0, PtrToAddr(prev), pairAddr);
            return allocAndLink(true, hint, header);
        }
        return fallbackInsertUnique();
    }

    if (static_cast<int32_t>(g4_std::string::compare_str(&hint->key, srcPair)) < 0)
    {
        if (hint == static_cast<G4RbStringBehaviorNode *>(tree->m_right))
            return sub_9672D0(outIter, PtrToAddr(tree), 0, hintAddr, pairAddr);

        auto *next = reinterpret_cast<G4RbStringBehaviorNode *>(static_cast<uintptr_t>(sub_19048E0(hintAddr)));
        if (static_cast<int32_t>(g4_std::string::compare_str(srcPair, &next->key)) < 0)
        {
            if (hint->base.right == nullptr)
                return sub_9672D0(outIter, PtrToAddr(tree), 0, hintAddr, pairAddr);
            return allocAndLink(true, next, header);
        }
        return fallbackInsertUnique();
    }

    *outIter = hintAddr;
    return outIter;
}

// Binary VA: 0x96c600
// CinematicManager::CinematicManager() [0-arg .bss clone]
uint32_t *sub_96C600()
{
    new (&dword_20D5240) CinematicManager();
    return dword_20C1800;
}

// Binary VA: 0x96c8e0
// CinematicManager::RegisterCinematicEntity
int sub_96C8E0(int entityAddr)
{
    G4_VCALL<void>(entityAddr, 108, 1);
    CinematicManager *mgr = CinematicManager::GetInstance();
    auto *node = AllocRaw<G4PtrListNode>(sizeof(G4PtrListNode));
    if (node != reinterpret_cast<G4PtrListNode *>(static_cast<uintptr_t>(-8)))
        node->value = AddrToPtr(entityAddr);
    return sub_1901920(node, &mgr->m_listC8);
}

// Binary VA: 0x96df10
// Behavior::~Behavior()
int sub_96DF10(void **behaviorPtr)
{
    DestroyBehavior(reinterpret_cast<BehaviorEntry *>(behaviorPtr));
    return 0;
}

// Binary VA: 0x96eaa0
// Behavior::ResolveLinks()
void sub_96EAA0(uint32_t *behaviorWords)
{
    BehaviorManager *mgr = BehaviorManager::GetInstance();
    auto *behavior = reinterpret_cast<BehaviorEntry *>(behaviorWords);

    for (int listIdx = 0; listIdx < 2; ++listIdx)
    {
        G4VectorRaw &transVec = behavior->m_transitionLists[listIdx];
        auto **entries = static_cast<BehaviorTransition **>(transVec.m_start);
        const size_t count = static_cast<size_t>(
            static_cast<BehaviorTransition **>(transVec.m_finish) - entries);

        for (size_t idx = 0; idx < count; ++idx)
        {
            BehaviorTransition *trans = entries[idx];
            trans->m_targetBehavior = FindBehaviorByName(mgr, trans->m_targetName);
            if (trans->m_targetName != nullptr)
            {
                g4_std::string::Destroy(trans->m_targetName);
                opDelete(trans->m_targetName);
                trans->m_targetName = nullptr;
            }
        }
    }

    if (g4_std::string::compare(behavior->m_parentName, "") != 0)
        behavior->m_parentBehavior = FindBehaviorByName(mgr, behavior->m_parentName);

    if (behavior->m_parentName != nullptr)
    {
        g4_std::string::Destroy(behavior->m_parentName);
        opDelete(behavior->m_parentName);
        behavior->m_parentName = nullptr;
    }
}

// Binary VA: 0x96f350
// BehaviorManager::ResolveAllBehaviorLinks()
void sub_96F350(int mgrAddr)
{
    auto *mgr = static_cast<BehaviorManager *>(AddrToPtr(mgrAddr));
    auto *header = reinterpret_cast<G4RbNodeBase *>(&mgr->m_behaviors.m_headerColor);
    for (auto *node = static_cast<G4RbNodeBase *>(mgr->m_behaviors.m_left);
         node != header;
         node = RbTreeIncrement(node))
    {
        auto *entry = reinterpret_cast<G4RbStringBehaviorNode *>(node);
        sub_96EAA0(reinterpret_cast<uint32_t *>(entry->behavior));
    }
}

// Binary VA: 0x96f3e0
// BehaviorManager::FinalizeLoadedBehaviors()
void sub_96F3E0(int mgrAddr)
{
    auto *mgr = static_cast<BehaviorManager *>(AddrToPtr(mgrAddr));
    mgr->m_isEnabled = false;
    sub_96F350(mgrAddr);
}

// Binary VA: 0x96f440
// BehaviorManager::LoadFromFile(const std::string &path)
void sub_96F440(int mgrAddr, int *filePath)
{
    LoadBehaviorsFromFile(static_cast<BehaviorManager *>(AddrToPtr(mgrAddr)),
                          reinterpret_cast<const G4CowStringRaw *>(filePath));
}

// Binary VA: 0x970860
// BehaviorManager::RegisterBehavior(Behavior *behavior)
int sub_970860(int mgrAddr, int behaviorAddr)
{
    RegisterBehaviorInManager(static_cast<BehaviorManager *>(AddrToPtr(mgrAddr)),
                              static_cast<BehaviorEntry *>(AddrToPtr(behaviorAddr)));
    return mgrAddr;
}

// Binary VA: 0x975e90
// Softfp ABI: KEEP long double return (G4C=4).
long double sub_975E90(int objAddr)
{
    return *reinterpret_cast<const float *>(static_cast<uintptr_t>(static_cast<uint32_t>(objAddr)) + 100u);
}

// Binary VA: 0x975ea0
// Softfp ABI: KEEP long double return (G4C=4).
long double sub_975EA0(int objAddr)
{
    return *reinterpret_cast<const float *>(static_cast<uintptr_t>(static_cast<uint32_t>(objAddr)) + 104u);
}

// Binary VA: 0x975f90
// Debug print scene node world position.
int *sub_975F90(int **nodePtr)
{
    int *node = *nodePtr;
    if (node == nullptr)
        return nullptr;

    float posZ[6];
    float posY[3];
    float posX[3];
    sub_5EBF20(posZ, node);
    sub_5EBF20(posY, node);
    sub_5EBF20(posX, node);
    const char *name = reinterpret_cast<const char *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(G4_VCALL<int>(node, 48))));
    return reinterpret_cast<int *>(static_cast<uintptr_t>(
        std::printf("Node '%s' is at position=<%f, %f, %f>\n",
                    name,
                    static_cast<double>(posX[0]),
                    static_cast<double>(posY[1]),
                    static_cast<double>(posZ[2]))));
}

// Binary VA: 0x976230
// CinematicManager::CinematicManager()
uint32_t *sub_976230(void *storage)
{
    new (storage) CinematicManager();
    return dword_20C1800;
}

// Binary VA: 0x976500
// Unregister listener from event 13.
int sub_976500(int listenerAddr)
{
    return sub_A6C300(PtrToAddr(GetEventManagerSingleton()), 13, listenerAddr);
}

// Binary VA: 0x9765c0
// CinematicManager::SetAnimControllersTime
int sub_9765C0(int selfAddr, int timeArg)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (self->m_interface80 != nullptr)
        G4_VCALL<void>(self->m_interface80, 16, timeArg);
    if (self->m_interface84 != nullptr)
        return G4_VCALL<int>(self->m_interface84, 16, timeArg);
    return 0;
}

// Binary VA: 0x976610
// CinematicManager::SetAnimControllersSpeed
int sub_976610(int selfAddr, int speedArg)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (self->m_interface80 != nullptr)
        G4_VCALL<void>(self->m_interface80, 80, speedArg);
    if (self->m_interface84 != nullptr)
        return G4_VCALL<int>(self->m_interface84, 80, speedArg);
    return 0;
}

// Binary VA: 0x976670
// CinematicManager::ClearPausedFlag
int sub_976670(int selfAddr)
{
    static_cast<CinematicManager *>(AddrToPtr(selfAddr))->m_field19 = false;
    return selfAddr;
}

// Binary VA: 0x976690
// CinematicManager::IncrementPlaybackLock
int sub_976690(int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    ++self->m_frameCounter;
    if (self->m_frameCounter == 1)
    {
        if (self->m_playActor != nullptr)
        {
            return sub_846AB0(
                static_cast<grapher::ActorBase::Self *>(self->m_playActor),
                static_cast<grapher::ActorContext::Self *>(self->m_actorContext));
        }
        if (self->m_stopActor != nullptr)
            return sub_845570(PtrToAddr(self->m_stopActor));
    }
    return selfAddr;
}

// Binary VA: 0x9767d0
// CinematicManager::HasActivePlaybackLock
bool sub_9767D0(int selfAddr)
{
    return static_cast<const CinematicManager *>(AddrToPtr(selfAddr))->m_frameCounter > 0;
}

// Binary VA: 0x976820
// CinematicManager::SetPlayActor
int sub_976820(int selfAddr, int actorAddr, int contextAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    self->m_playActor = AddrToPtr(actorAddr);
    self->m_actorContext = AddrToPtr(contextAddr);
    return selfAddr;
}

// Binary VA: 0x976840
// CinematicManager::SetStopActor
int sub_976840(int selfAddr, int actorAddr, int contextAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    self->m_stopActor = AddrToPtr(actorAddr);
    self->m_actorContext = AddrToPtr(contextAddr);
    return selfAddr;
}

// Binary VA: 0x976860
// CinematicManager::UpdateSkipTapHitTest
int sub_976860(int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    uint32_t width = 0;
    uint32_t height = 0;
    sub_B9D330(static_cast<int>(dword_20DDDC0), &width, &height);

    alignas(16) float hitRect[4] = {
        0.0f,
        0.0f,
        static_cast<float>(static_cast<int32_t>(width)),
        static_cast<float>(static_cast<int32_t>(height)),
    };
    self->m_isPlaying = (G4_VCALL<int>(dword_20D42C0, 44, hitRect) != 0);
    sub_5BCA80(dword_20D42C0);
    return self->m_isPlaying ? 1 : 0;
}

// Binary VA: 0x976930
// Set cinematic-active flag (+3376) on all characters in the world list.
char sub_976930(int, char enabled)
{
    int *worldMgr = GetWorldEntityManagerSingleton();
    auto *entity = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(static_cast<uint32_t>(worldMgr[8])) + 16u);
    char lastResult = static_cast<char>(worldMgr[8]);
    while (entity != nullptr)
    {
        const bool isChar = sub_5ECA00(PtrToAddr(entity));
        lastResult = isChar ? enabled : 0;
        if (isChar)
            entity[3376] = static_cast<uint8_t>(enabled);
        entity = *reinterpret_cast<uint8_t **>(entity + 444);
    }
    return lastResult;
}

// Binary VA: 0x9769f0
// CinematicManager::SetWaitingForFade
int sub_9769F0(int selfAddr, char waiting)
{
    static_cast<CinematicManager *>(AddrToPtr(selfAddr))->m_field2D = (waiting != 0);
    return sub_64C700();
}

// Binary VA: 0x976a20
// CinematicManager::SyncEntityToCinematicNode
void sub_976A20(int selfAddr, int **sceneNodePtr, uint32_t *entity)
{
    SyncEntityToCinematicNode(
        static_cast<CinematicManager *>(AddrToPtr(selfAddr)),
        reinterpret_cast<uint32_t *>(*sceneNodePtr),
        entity);
}

// Binary VA: 0x976d00
// CinematicManager::IsAnimationStillRunning
int sub_976D00(int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (self->m_interface80 == nullptr)
        return 0;

    const int nextFrame = G4_VCALL<int>(self->m_interface80, 60) + 1;
    if (nextFrame < G4_VCALL<int>(self->m_interface80, 32))
        return self->m_field1A ? 0 : 1;
    return 0;
}

// Binary VA: 0x976d60
// CinematicManager::ClearCinematicVfx
void sub_976D60()
{
    ClearCinematicVfxImpl();
}

// Binary VA: 0x9771b0
int sub_9771B0(int, int target, char flag)
{
    return static_cast<int>(sub_C182B0(target, flag));
}

// Binary VA: 0x977800
// CinematicManager::GetCurrentAnimTime — Softfp ABI: KEEP long double return (G4C=2).
long double sub_977800(int selfAddr)
{
    auto *self = static_cast<const CinematicManager *>(AddrToPtr(selfAddr));
    return *reinterpret_cast<const float *>(static_cast<const uint8_t *>(self->m_interface80) + 4);
}

// Binary VA: 0x977810
// CinematicManager::GetAnimDuration — Softfp ABI: KEEP long double return (G4C=2).
long double sub_977810(int selfAddr)
{
    auto *self = static_cast<const CinematicManager *>(AddrToPtr(selfAddr));
    const int frameCount = G4_VCALL<int>(self->m_interface80, 32);
    return G4_VCALL<long double>(self->m_interface80, 40, frameCount - 1);
}

// Binary VA: 0x977850
// CinematicManager::HasLoadedCinematicScene
bool sub_977850(int selfAddr)
{
    return static_cast<const CinematicManager *>(AddrToPtr(selfAddr))->m_handle3C != nullptr;
}

// Binary VA: 0x977870
// GetGlobalCinematicDialog
int sub_977870()
{
    return static_cast<int>(dword_20D7650);
}

// Binary VA: 0x977890
// CinematicDialog::CinematicDialog()
int sub_977890(int dialogAddr)
{
    auto *dialog = static_cast<CinematicDialog *>(AddrToPtr(dialogAddr));
    dialog->m_emitter = G4VoxEmitterHandleFull{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}};
    dialog->m_startAnimName.m_data = reinterpret_cast<char *>(&dword_213B814);
    dialog->m_endAnimName.m_data = reinterpret_cast<char *>(&dword_213B814);

    int ret = PtrToAddr(g4_std::string::construct_from_cstr(&dialog->m_dialogTypeName, const_cast<char *>("")));
    dialog->m_speakerCharacter = nullptr;
    dialog->m_animMode = 0;
    dialog->m_endAnimVariantNeg = 0;
    dialog->m_delayTimerMs = 0;
    dialog->m_displayTimerMs = 0;
    dialog->m_audioTimerMs = 0;
    dialog->m_endAnimPlayed = 0;
    dialog->m_audioFinished = 0;
    dialog->m_isIdle = 1;
    return ret;
}

// Binary VA: 0x977950
// CinematicDialog::~CinematicDialog()
void sub_977950(vox::EmitterHandle::Self *dialogPtr)
{
    auto *dialog = reinterpret_cast<CinematicDialog *>(dialogPtr);
    g4_std::string::Destroy(&dialog->m_dialogTypeName);
    g4_std::string::Destroy(&dialog->m_endAnimName);
    g4_std::string::Destroy(&dialog->m_startAnimName);
    vox::EmitterHandle::Destroy(dialogPtr);
}

// Binary VA: 0x9779c0
void sub_9779C0()
{
}

// Binary VA: 0x977a00
// FadeContext zero-initializer (clears 33 bytes; ARM32 alignment-safe via memset).
__m128i *sub_977A00(__m128i *ctxPtr)
{
    std::memset(ctxPtr, 0, 33);
    return ctxPtr;
}

// Binary VA: 0x977a40
// FadeContext::IsFullyOpaque
bool sub_977A40(int ctxAddr)
{
    const auto *ctx = static_cast<const FadeContext *>(AddrToPtr(ctxAddr));
    return ctx->m_targetState == 2 && ctx->m_currentState == 2;
}

// Binary VA: 0x977a60
// FadeContext::IsFullyTransparent
bool sub_977A60(int ctxAddr)
{
    const auto *ctx = static_cast<const FadeContext *>(AddrToPtr(ctxAddr));
    return ctx->m_targetState == 0 && ctx->m_currentState == 0;
}

// Binary VA: 0x977a80
// FadeContext::Draw
void sub_977A80(uint32_t *ctxWords)
{
    auto *ctx = reinterpret_cast<FadeContext *>(ctxWords);
    if (ctx->m_targetState != 0 || ctx->m_currentState != 0)
    {
        ctx->m_currentState = ctx->m_targetState;
        sub_638290(ctx->m_alpha);
    }
}

// Binary VA: 0x977ac0
// FadeManager::Draw()
void sub_977AC0(int selfAddr)
{
    static_cast<FadeManager *>(AddrToPtr(selfAddr))->Draw();
}

// Binary VA: 0x978620
int sub_978620(int listenerAddr)
{
    const int mgr = PtrToAddr(GetEventManagerSingleton());
    sub_A6C300(mgr, 7, listenerAddr);
    sub_A6C300(mgr, 9, listenerAddr);
    sub_A6C300(mgr, 11, listenerAddr);
    sub_A6C300(mgr, 14, listenerAddr);
    sub_A6C300(mgr, 13, listenerAddr);
    return sub_A6C300(mgr, 6, listenerAddr);
}

// Binary VA: 0x978d70
int sub_978D70(int listenerAddr)
{
    const int mgr = PtrToAddr(GetEventManagerSingleton());
    sub_A6C300(mgr, 7, listenerAddr);
    sub_A6C300(mgr, 8, listenerAddr);
    return sub_A6C300(mgr, 13, listenerAddr);
}

// Binary VA: 0x9798d0
int sub_9798D0(int listenerAddr)
{
    const int mgr = PtrToAddr(GetEventManagerSingleton());
    sub_A6C300(mgr, 7, listenerAddr);
    sub_A6C300(mgr, 8, listenerAddr);
    return sub_A6C300(mgr, 13, listenerAddr);
}

// Binary VA: 0x979a80
int sub_979A80(int listenerAddr)
{
    return sub_A6C300(PtrToAddr(GetEventManagerSingleton()), 13, listenerAddr);
}

// Binary VA: 0x985f80
int sub_985F80(int characterAddr)
{
    CinematicManager *cineMgr = CinematicManager::GetInstance();
    if (!IsCinematicPlaybackStateActive(cineMgr->m_field10))
    {
        const auto *words = static_cast<const uint32_t *>(AddrToPtr(characterAddr));
        return sub_C020A0(words[169], words[166], characterAddr + 464);
    }
    return 0;
}

// Binary VA: 0x987640
int sub_987640(uint32_t *characterWords)
{
    if (characterWords[42] == 22u)
    {
        const uint32_t cineState = CinematicManager::GetInstance()->m_field10;
        if (!IsCinematicPlaybackStateActive(cineState))
            return static_cast<int>(cineState);
    }

    uint32_t flags = characterWords[468];
    if ((flags & 0x100000u) != 0)
    {
        flags |= 0x40000u;
        characterWords[468] = flags;
    }
    return static_cast<int>(flags);
}

// Binary VA: 0x987730
unsigned int sub_987730(uint32_t *characterWords)
{
    if (characterWords[42] == 22u)
    {
        const uint32_t cineState = CinematicManager::GetInstance()->m_field10;
        if (!IsCinematicPlaybackStateActive(cineState))
            return cineState;
    }

    uint32_t flags = characterWords[468];
    if ((flags & 0x40000u) != 0)
    {
        flags = (flags & 0xFFEBFFFFu) | 0x100000u;
        characterWords[468] = flags;
    }
    return flags;
}

// Binary VA: 0x992fc0
// CinematicManager::~CinematicManager() [D0 non-virtual thunk -4]
int sub_992FC0(int subobjectAddr)
{
    sub_992FD0(AddrToPtr(subobjectAddr - 4));
    return 0;
}

// Binary VA: 0x992fd0
// CinematicManager::~CinematicManager() [D0]
void sub_992FD0(void *selfPtr)
{
    auto *self = static_cast<CinematicManager *>(selfPtr);
    self->CinematicManager::~CinematicManager();
    opDelete(self);
}

// Binary VA: 0x9947e0
// CinematicManager::RestoreEntitiesAfterCinematic
uint32_t *sub_9947E0(int selfAddr)
{
    return RestoreEntitiesAfterCinematic(static_cast<CinematicManager *>(AddrToPtr(selfAddr)));
}

// Binary VA: 0x997620
// CinematicManager::ReleaseCinematicResources
int sub_997620(uint32_t *selfWords)
{
    auto *self = reinterpret_cast<CinematicManager *>(selfWords);

    auto *begin = reinterpret_cast<CinematicSceneBinding *>(static_cast<uintptr_t>(dword_20D7670));
    auto *end = reinterpret_cast<CinematicSceneBinding *>(static_cast<uintptr_t>(dword_20D7674));
    const size_t count = static_cast<size_t>(end - begin);

    for (size_t idx = 0; idx < count; ++idx)
    {
        begin = reinterpret_cast<CinematicSceneBinding *>(static_cast<uintptr_t>(dword_20D7670));
        CinematicSceneBinding &binding = begin[idx];
        if (binding.m_nodeHandle != nullptr)
        {
            G4_VCALL<void>(binding.m_nodeHandle, 132);
            uint32_t *handleToRelease = binding.m_nodeHandle;
            binding.m_nodeHandle = nullptr;
            sub_5EDFE0(&handleToRelease);
        }
        if (binding.m_entity != nullptr)
        {
            void *owner = *reinterpret_cast<void **>(static_cast<uint8_t *>(binding.m_entity) + 40);
            G4_VCALL<void>(owner, 12, binding.m_entity);
            const int entityNode = G4_VCALL<int>(binding.m_entity, 168);
            G4_VCALL<void>(entityNode, 76, binding.m_savedFlag);
            G4_VCALL<void>(binding.m_ownerSlot, 8, binding.m_entity, 0);
        }
    }

    begin = reinterpret_cast<CinematicSceneBinding *>(static_cast<uintptr_t>(dword_20D7670));
    end = reinterpret_cast<CinematicSceneBinding *>(static_cast<uintptr_t>(dword_20D7674));
    if (begin != end)
    {
        for (CinematicSceneBinding *it = begin; it != end; ++it)
            sub_5EDFE0(&it->m_nodeHandle);
        dword_20D7674 = dword_20D7670;
    }

    uint32_t *nullHandle = nullptr;
    sub_5EDFE0(&nullHandle);

    if (self->m_handle5C != nullptr)
    {
        G4_VCALL<void>(self->m_handle5C, 132);
        auto *handle = static_cast<uint32_t *>(self->m_handle5C);
        self->m_handle5C = nullptr;
        sub_5EDFE0(&handle);
    }

    if (self->m_handle3C != nullptr)
    {
        if (dword_20D7660 != 0)
            G4_VCALL<void>(dword_20D7660, 132);

        auto *handle7C = static_cast<uint32_t *>(self->m_handle7C);
        self->m_handle7C = nullptr;
        sub_5EDFE0(&handle7C);

        self->m_interface80 = nullptr;
        self->m_interface84 = nullptr;
        self->m_fieldF0 = 0;

        G4_VCALL<void>(self->m_handle3C, 132);
        auto *handle3C = static_cast<uint32_t *>(self->m_handle3C);
        self->m_handle3C = nullptr;
        sub_5EDFE0(&handle3C);
    }

    ResetColladaDatabaseSlot(self->m_colladaDbA, self->m_ref54, self->m_ref58);
    ResetColladaDatabaseSlot(self->m_colladaDbB, self->m_ref74, self->m_ref78);

    return g4_std_compat::string_assign(&self->m_cinematicDialog, "", 0);
}

// Binary VA: 0x99b4d0
// FadeContext::SetState
int sub_99B4D0(int ctxAddr, int targetState)
{
    auto *ctx = static_cast<FadeContext *>(AddrToPtr(ctxAddr));
    int result = sub_AB1040(PtrToAddr(sub_5F28E0()), static_cast<char>(ctx->m_audioFlag));

    switch (targetState)
    {
    case 0:
        ctx->m_alpha = 0;
        break;
    case 1:
        result = (ctx->m_fadeInDurationMs > 0) ? 0 : 255;
        ctx->m_alpha = result;
        break;
    case 2:
        ctx->m_alpha = 255;
        break;
    case 3:
        result = (ctx->m_fadeOutDurationMs > 0) ? 255 : 0;
        ctx->m_alpha = result;
        break;
    default:
        break;
    }

    ctx->m_field10 = 0;
    ctx->m_elapsedMs = 0;
    ctx->m_targetState = targetState;
    return result;
}

// Binary VA: 0x99bc10
// CinematicDialog::Stop
void sub_99BC10(char **dialogPtr)
{
    StopCinematicDialog(reinterpret_cast<CinematicDialog *>(dialogPtr));
}

// Binary VA: 0x99c220
// CinematicManager::UpdatePlaybackAndDebugScrub
int sub_99C220(int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));

    auto updateNodeAnimatorMode = [](void *sceneNode) {
        auto *animList = reinterpret_cast<uint32_t *>(
            glitch::scene::ISceneNode::getAnimators(static_cast<glitch::scene::ISceneNode::Self *>(sceneNode)));
        if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*animList)) != animList)
        {
            const uint32_t mode = (byte_20C16EC == 0) ? 2u : 1u;
            const uint32_t firstNode = *animList;
            const uint32_t animator = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(firstNode) + 8u);
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(animator) + 20u) = mode;
        }
    };

    updateNodeAnimatorMode(self->m_handle3C);
    if (self->m_handle5C != nullptr)
        updateNodeAnimatorMode(self->m_handle5C);

    if (self->m_flagC0 && !self->m_flagC1)
    {
        VoxPlayParams params{};
        params.m_minDist = FloatToBits(0.05f);
        params.m_maxDist = FloatToBits(1.0f);
        params.m_volume = FloatToBits(1.0f);

        G4VoxEmitterHandleFull tempHandle;
        sub_AC3450(
            reinterpret_cast<vox::EmitterHandle::Self *>(&tempHandle),
            PtrToAddr(sub_5F28E0()),
            2,
            reinterpret_cast<glf::Self *>(self->m_cinematicDialog.data),
            reinterpret_cast<int *>(&params));
        vox::EmitterHandle::opAssign(
            reinterpret_cast<vox::EmitterHandle::Self *>(&self->m_soundEmitter),
            reinterpret_cast<const vox::EmitterHandle::Self *>(&tempHandle));
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&tempHandle));

        self->m_fieldBC = 0;
        self->m_flagC1 = true;
    }
    else
    {
        if (self->m_interface80 != nullptr)
            G4_VCALL<void>(self->m_interface80, 80, FloatToIntBits(1.0f));
        if (self->m_interface84 != nullptr)
            G4_VCALL<void>(self->m_interface84, 80, FloatToIntBits(1.0f));
    }

    if (!self->m_flagC2)
    {
        self->m_field88[2] =
            (self->m_interface80 != nullptr)
                ? *reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(self->m_interface80) + 4)
                : 0u;
    }

    auto *inputMgr = reinterpret_cast<glf::InputManager::Self *>(
        glf::App::GetInputMgr(reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(dword_20DDDC0))));
    const uintptr_t keyboard = static_cast<uintptr_t>(static_cast<uint32_t>(glf::InputManager::GetKeyboard(inputMgr)));
    const bool modifierDown =
        glf::SimpleButton::IsDown(reinterpret_cast<glf::SimpleButton::Self *>(keyboard + 476)) != 0;

    int32_t currentTimeInt =
        (self->m_interface80 != nullptr)
            ? static_cast<int32_t>(*reinterpret_cast<const float *>(static_cast<const uint8_t *>(self->m_interface80) + 4))
            : 0;

    auto *btnForward = reinterpret_cast<glf::App::Self *>(keyboard + 224);
    auto *btnStepUp = reinterpret_cast<glf::SimpleButton::Self *>(keyboard + 228);
    auto *btnBackward = reinterpret_cast<glf::SimpleButton::Self *>(keyboard + 232);
    auto *btnStepDown = reinterpret_cast<glf::SimpleButton::Self *>(keyboard + 236);

    bool scrubActive = (byte_20D7654 != 0);
    if (modifierDown)
    {
        if (static_cast<uint8_t>(glf::SimpleButton::IsDown(btnForward)) != 0)
        {
            currentTimeInt += static_cast<int32_t>(dword_20C1740);
            byte_20D7654 = 1;
            scrubActive = true;
        }
        else if (static_cast<uint8_t>(glf::SimpleButton::IsDown(btnBackward)) != 0)
        {
            currentTimeInt -= static_cast<int32_t>(dword_20C1740);
            byte_20D7654 = 1;
            scrubActive = true;
        }
        else if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btnStepUp)) != 0)
        {
            byte_20D7654 = 0;
            scrubActive = false;
        }
    }
    else
    {
        if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btnForward)) != 0)
        {
            currentTimeInt += static_cast<int32_t>(dword_20C1740);
            byte_20D7654 = 1;
            scrubActive = true;
        }
        else if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btnBackward)) != 0)
        {
            currentTimeInt -= static_cast<int32_t>(dword_20C1740);
            byte_20D7654 = 1;
            scrubActive = true;
        }
        else if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btnStepDown)) != 0)
        {
            const int32_t dec = static_cast<int32_t>(dword_20C1740) - 1;
            dword_20C1740 = (dec >= 0) ? static_cast<uint32_t>(dec) : 0u;
        }
        else if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btnStepUp)) != 0)
        {
            ++dword_20C1740;
        }
    }

    int32_t animTimeInt = 0;
    if (self->m_interface80 != nullptr)
        animTimeInt = static_cast<int32_t>(*reinterpret_cast<const float *>(static_cast<const uint8_t *>(self->m_interface80) + 4));

    if (!scrubActive || currentTimeInt != animTimeInt)
        SetCinematicScrubDirty(self, true);

    return PtrToAddr(self->m_interface80);
}

// Binary VA: 0x99c530
// CinematicManager::StepPlaybackIfReady
void sub_99C530(int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (!self->m_field2D && !sub_62ED90())
        sub_99C220(selfAddr);
}

// Binary VA: 0x99c580
// Unmigrated TU17-g4rOnly wrapper (keep intact).
int sub_99C580(const void *a1_ptr, long double a2, const void *a3_ptr)
{
    int a1 = PtrToAddr(a1_ptr);
    int a3 = PtrToAddr(a3_ptr);
    (void)a2;
    return reinterpret_cast<int32_t (*)(int32_t, int32_t)>(&g4w3d2_99c580)(a1, a3);
}

// Binary VA: 0x99c9a0
// CRITICAL ABI: g4pad_99c9a0 target — keep phantom long double parameter intact!
int sub_99C9A0(long double phantomPad, int selfAddr)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (self->m_frameCounter <= 0)
        return sub_99C580(self, phantomPad, self);
    return selfAddr;
}

// Binary VA: 0x99c9c0
// CinematicManager::onEvent(const IEvent *, const EventManager *)
void sub_99C9C0(long double, int selfAddr, uint32_t *evtWords)
{
    static_cast<CinematicManager *>(AddrToPtr(selfAddr))->CinematicManager::onEvent(
        reinterpret_cast<const IEvent *>(evtWords), nullptr);
}

// Binary VA: 0x9abf10
// BehaviorManager::ClearBehaviors()
int sub_9ABF10(int mgrAddr)
{
    ClearBehaviorManagerMap(static_cast<BehaviorManager *>(AddrToPtr(mgrAddr)));
    return 0;
}

// Binary VA: 0x9abfa0
// BehaviorManager::ClearSingletonBehaviors()
int sub_9ABFA0()
{
    ClearBehaviorManagerMap(BehaviorManager::GetInstance());
    return 0;
}

// Binary VA: 0x9ac180
// BehaviorManager::~BehaviorManager() [D0]
void sub_9AC180(char *selfPtr)
{
    auto *self = reinterpret_cast<BehaviorManager *>(selfPtr);
    self->BehaviorManager::~BehaviorManager();
    opDelete(self);
}

// Binary VA: 0x9b0ec0
// CinematicManager::CaptureCameraKeyframe
void sub_9B0EC0(int selfAddr, int frameIndex, int unusedArg)
{
    (void)unusedArg;
    CaptureCameraKeyframe(static_cast<CinematicManager *>(AddrToPtr(selfAddr)), frameIndex);
}

// Binary VA: 0x9b1190
// CinematicManager::SampleCameraAtTime
void sub_9B1190(int selfAddr, int sampleTime, int frameIndex, int animCtrl, int animator)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));
    if (self->m_handle3C == nullptr || animator == 0 || animCtrl == 0)
        return;

    G4_VCALL<void>(animCtrl, 16, sampleTime);
    G4_VCALL<void>(animator, 16, self->m_handle3C, 0);
    if (self->m_fieldF0 != 0)
        CaptureCameraKeyframe(self, frameIndex);
}

// Binary VA: 0x9bc5d0
// AnimSetHashMap::_M_insert_
uint32_t *sub_9BC5D0(uint32_t *outIter, int leftHint, int *parentPtr, int *entryWords)
{
    auto *header = reinterpret_cast<G4RbAnimSetNode *>(&dword_20D7CC4);
    auto *parent = reinterpret_cast<G4RbAnimSetNode *>(parentPtr);
    const auto newKey = static_cast<uint32_t>(entryWords[0]);

    bool insertLeft = true;
    if (leftHint == 0 && parent != header)
        insertLeft = (newKey < parent->setHash);

    auto *newNode = AllocRaw<G4RbAnimSetNode>(sizeof(G4RbAnimSetNode));
    if (newNode != reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(-16)))
    {
        newNode->setHash = newKey;
        newNode->innerMap.m_headerColor = 0;
        newNode->innerMap.m_parent = nullptr;
        newNode->innerMap.m_left = &newNode->innerMap.m_headerColor;
        newNode->innerMap.m_right = &newNode->innerMap.m_headerColor;
        newNode->innerMap.m_nodeCount = 0;

        auto *srcRoot = reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(entryWords[3])));
        if (srcRoot != nullptr)
        {
            uint32_t *copiedRoot = g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_copy(
                PtrToAddr(&newNode->innerMap),
                srcRoot,
                PtrToAddr(&newNode->innerMap.m_headerColor));
            newNode->innerMap.m_parent = copiedRoot;

            auto *leftmost = reinterpret_cast<G4RbNodeBase *>(copiedRoot);
            while (leftmost->left != nullptr)
                leftmost = leftmost->left;
            newNode->innerMap.m_left = leftmost;

            auto *rightmost = reinterpret_cast<G4RbNodeBase *>(copiedRoot);
            while (rightmost->right != nullptr)
                rightmost = rightmost->right;
            newNode->innerMap.m_right = rightmost;

            newNode->innerMap.m_nodeCount = static_cast<uint32_t>(entryWords[6]);
        }
    }

    sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
    ++dword_20D7CD4;
    *outIter = static_cast<uint32_t>(PtrToAddr(newNode));
    return outIter;
}

// Binary VA: 0x9bc6f0
// AnimSetHashMap::_M_insert_unique
int sub_9BC6F0(int outPairAddr, int *entryWords)
{
    auto *outPair = static_cast<uint32_t *>(AddrToPtr(outPairAddr));
    auto *header = reinterpret_cast<G4RbAnimSetNode *>(&dword_20D7CC4);
    auto *curr = reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(dword_20D7CC8));
    const auto key = static_cast<uint32_t>(entryWords[0]);

    G4RbAnimSetNode *parent = header;
    bool wentLeft = true;
    while (curr != nullptr)
    {
        parent = curr;
        wentLeft = (key < curr->setHash);
        curr = reinterpret_cast<G4RbAnimSetNode *>(wentLeft ? curr->base.left : curr->base.right);
    }

    G4RbAnimSetNode *checkNode = parent;
    if (wentLeft)
    {
        if (parent == reinterpret_cast<G4RbAnimSetNode *>(static_cast<uintptr_t>(dword_20D7CCC)))
        {
            uint32_t inserted = 0;
            sub_9BC5D0(&inserted, 0, reinterpret_cast<int *>(parent), entryWords);
            outPair[0] = inserted;
            reinterpret_cast<uint8_t *>(outPair)[4] = 1;
            return outPairAddr;
        }
        checkNode = reinterpret_cast<G4RbAnimSetNode *>(RbTreeDecrement(&parent->base));
    }

    if (checkNode->setHash < key)
    {
        uint32_t inserted = 0;
        sub_9BC5D0(&inserted, 0, reinterpret_cast<int *>(parent), entryWords);
        outPair[0] = inserted;
        reinterpret_cast<uint8_t *>(outPair)[4] = 1;
        return outPairAddr;
    }

    outPair[0] = static_cast<uint32_t>(PtrToAddr(checkNode));
    reinterpret_cast<uint8_t *>(outPair)[4] = 0;
    return outPairAddr;
}

// Binary VA: 0x9bc7d0
// LookupDefaultAnimIdByName (signed-char Boost hash_combine).
int sub_9BC7D0(const char *animName)
{
    return LookupDefaultAnimIdByName(animName);
}

// Binary VA: 0x9c74e0
// UpdateAccelerometerSteeringInput
char *sub_9C74E0(int ctrlAddr, float *accelInput)
{
    const uint32_t cineState = CinematicManager::GetInstance()->m_field10;
    if (IsCinematicPlaybackStateActive(cineState))
        return reinterpret_cast<char *>(static_cast<uintptr_t>(cineState));

    auto *ctrl = static_cast<uint8_t *>(AddrToPtr(ctrlAddr));
    auto *vehicle = *reinterpret_cast<uint8_t **>(ctrl + 4);
    if (vehicle == nullptr)
        return nullptr;

    G4_VCALL<void>(accelInput, 8);
    const float verticalAccel = accelInput[4];
    const float lateralAccel = accelInput[2];

    if (verticalAccel < 0.995f && verticalAccel > -0.995f &&
        GetGameFlowManagerSingleton()[14] == 0x8000)
    {
        const bool isLandscapeFlipped = sub_B9E840(static_cast<int>(dword_20DDDC0));
        const auto *gyro = *reinterpret_cast<const float *const *>(static_cast<uintptr_t>(dword_20DDDC0) + 856u);
        const float tiltX = gyro[18];
        const float tiltY = gyro[20];
        const float tiltZ = gyro[22];

        const float maxTiltThreshold = (*reinterpret_cast<const float *>(ctrl + 24)) * kDegToRadFloat;
        float steerInput = lateralAccel;
        if (std::fabs(tiltX) <= std::fabs(tiltY) || maxTiltThreshold <= std::fabs(tiltZ))
        {
            *reinterpret_cast<float *>(vehicle + 500) = tiltX;
            if (!isLandscapeFlipped)
                steerInput = -lateralAccel;
        }
        else if (isLandscapeFlipped)
        {
            *reinterpret_cast<float *>(vehicle + 500) = -tiltY;
        }
        else
        {
            *reinterpret_cast<float *>(vehicle + 500) = tiltY;
            steerInput = -lateralAccel;
        }

        int32_t sensitivitySetting = 0;
        std::memcpy(&sensitivitySetting, unk_20C15B8, sizeof(sensitivitySetting));
        const float deadzone = static_cast<float>(sensitivitySetting) * 0.011111111f;
        const float rawSteer = (steerInput <= deadzone)
                                   ? (steerInput / deadzone) - 1.0f
                                   : (steerInput - deadzone) / (1.0f - std::fminf(deadzone, 0.99f));
        const float clampedSteer = std::fminf(std::fmaxf(rawSteer, -1.0f), 1.0f);
        const uint32_t negatedSteerBits = FloatToBits(clampedSteer) ^ 0x80000000u;

        *reinterpret_cast<uint32_t *>(vehicle + 504) = negatedSteerBits;
        char *ret = reinterpret_cast<char *>(vehicle);
        if (*reinterpret_cast<const int32_t *>(vehicle + 1096) > 0)
        {
            auto *subComp = **reinterpret_cast<char ***>(vehicle + 1104);
            ret = subComp;
            if (subComp != nullptr)
                ret = reinterpret_cast<char *>(static_cast<uintptr_t>(
                    static_cast<uint32_t>(G4_VCALL<int>(subComp, 728, negatedSteerBits))));
        }

        const float smoothAlpha = *reinterpret_cast<const float *>(ctrl + 12);
        const float prevSmoothed = *reinterpret_cast<const float *>(ctrl + 28);
        float smoothed = (1.0f - smoothAlpha) * tiltX + smoothAlpha * prevSmoothed;
        const float minDeltaRad = kDegToRadFloat * (*reinterpret_cast<const float *>(ctrl + 20));
        if (std::fabs(smoothed - prevSmoothed) > minDeltaRad)
        {
            const float tiltZDeg = std::fabs(tiltZ) * kRadToDegFloat;
            const float upperDeg = *reinterpret_cast<const float *>(ctrl + 32);
            *reinterpret_cast<float *>(ctrl + 28) = smoothed;
            if (upperDeg > tiltZDeg)
            {
                const float lowerDeg = *reinterpret_cast<const float *>(ctrl + 36);
                if (tiltZDeg <= lowerDeg)
                    smoothed = 0.0f;
                else
                    smoothed *= (tiltZDeg - lowerDeg) / (upperDeg - lowerDeg);
            }
            const float camRoll = smoothed / (*reinterpret_cast<const float *>(ctrl + 16));
            ret = static_cast<char *>(sub_5F2A60());
            reinterpret_cast<float *>(ret)[106] = camRoll;
        }
        return ret;
    }

    *reinterpret_cast<uint32_t *>(vehicle + 500) = 0;
    *reinterpret_cast<uint32_t *>(vehicle + 504) = 0;
    if (*reinterpret_cast<const int32_t *>(vehicle + 1096) > 0)
    {
        auto *subComp = **reinterpret_cast<uint32_t ***>(vehicle + 1104);
        if (subComp != nullptr)
            G4_VCALL<void>(subComp, 728, 0);
    }
    auto *camMgr = static_cast<char *>(sub_5F2A60());
    reinterpret_cast<uint32_t *>(camMgr)[106] = 0;
    return camMgr;
}

// Binary VA: 0x9f3350
// CinematicDialog::PlayEndAnimation
int sub_9F3350(int dialogAddr)
{
    auto *dialog = static_cast<CinematicDialog *>(AddrToPtr(dialogAddr));
    auto *speaker = static_cast<uint32_t *>(dialog->m_speakerCharacter);
    if (speaker == nullptr || dialog->m_endAnimPlayed != 0)
        return PtrToAddr(speaker);

    if ((reinterpret_cast<const uint8_t *>(speaker)[1872] & 1u) != 0)
        return PtrToAddr(speaker);

    const int inVeh = sub_5EC9B0(speaker);
    if (static_cast<uint8_t>(inVeh) != 0)
        return inVeh;

    if (speaker[567] != static_cast<uint32_t>(-1))
        speaker[567] = static_cast<uint32_t>(-1);

    int result = LookupDefaultAnimIdByName(dialog->m_endAnimName.m_data);
    if (result != -1)
    {
        if (dialog->m_endAnimVariantNeg != 0)
        {
            PlayRandomVariantCharacterAnim(speaker, result, dialog->m_endAnimVariantNeg);
            result = -dialog->m_endAnimVariantNeg;
        }
        else
        {
            result = sub_9D4450(PtrToAddr(speaker), result, FloatToIntBits(1.0f), 600, 0, 0);
        }
    }
    dialog->m_endAnimPlayed = 1;
    return result;
}

// Binary VA: 0x9f34f0
// CinematicDialog::Update(int deltaMs)
void sub_9F34F0(vox::EmitterHandle::Self *dialogPtr, int deltaMs)
{
    auto *dialog = reinterpret_cast<CinematicDialog *>(dialogPtr);
    if (dialog->m_speakerCharacter != nullptr && G4_VCALL<uint8_t>(dialog->m_speakerCharacter, 208) != 0)
    {
        StopCinematicDialog(dialog);
        return;
    }

    const int animMgr = sub_A04BF0();
    EnsureDialogSystemInitialized();

    dialog->m_delayTimerMs -= deltaMs;
    dialog->m_displayTimerMs -= deltaMs;
    dialog->m_audioTimerMs -= deltaMs;

    CinematicManager *cineMgr = CinematicManager::GetInstance();
    if (cineMgr->m_isPlaying && cineMgr->m_handle3C == nullptr && cineMgr->m_field2C)
    {
        cineMgr->m_field2C = false;
        StopCinematicDialog(dialog);
        return;
    }

    if (dialog->m_speakerCharacter != nullptr)
    {
        const int startAnimId = LookupDefaultAnimIdByName(dialog->m_startAnimName.m_data);
        int animSlot = -1;
        if (startAnimId >= 0)
        {
            animSlot = sub_C01FB0(
                animMgr,
                reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(dialog->m_speakerCharacter) + 464),
                startAnimId);
        }

        if (dialog->m_animMode == 0)
        {
            bool triggerEndAnim = (animSlot < 0);
            if (!triggerEndAnim)
            {
                const auto *speakerBytes = static_cast<const uint8_t *>(dialog->m_speakerCharacter);
                const auto *speakerWords = static_cast<const uint32_t *>(dialog->m_speakerCharacter);
                if (sub_C019B0(animSlot))
                {
                    const bool idMatches =
                        (speakerWords[176] != static_cast<uint32_t>(-2)) &&
                        (static_cast<uint32_t>(startAnimId) == speakerWords[180]);
                    triggerEndAnim = idMatches && (speakerBytes[698] != 0);
                }
                else
                {
                    const uint32_t curId = (startAnimId < 0) ? speakerWords[165] : speakerWords[169];
                    triggerEndAnim = (static_cast<uint32_t>(startAnimId) == curId) && (speakerBytes[654] != 0);
                }
            }

            if (triggerEndAnim && dialog->m_endAnimPlayed == 0)
                sub_9F3350(PtrToAddr(dialog));
        }
    }

    const bool timersExpired =
        dialog->m_audioFinished != 0 &&
        dialog->m_audioTimerMs <= 0 &&
        dialog->m_displayTimerMs <= 0 &&
        dialog->m_delayTimerMs <= 0;

    cineMgr = CinematicManager::GetInstance();
    const bool interruptedBySkip = cineMgr->m_isPlaying && cineMgr->m_handle3C == nullptr && cineMgr->m_field2C;
    if (timersExpired || interruptedBySkip)
    {
        const bool needEndAnim = (dialog->m_endAnimPlayed == 0);
        dialog->m_delayTimerMs = -1;
        if (needEndAnim)
            sub_9F3350(PtrToAddr(dialog));
        StopCinematicDialog(dialog);
    }
}

// Binary VA: 0x9f3aa0
// CinematicManager::SetPlaybackState
void sub_9F3AA0(int selfAddr, int newState, int flowParam)
{
    SetCinematicPlaybackState(static_cast<CinematicManager *>(AddrToPtr(selfAddr)), newState, flowParam);
}

// Binary VA: 0x9f4720
// CinematicManager::StopAndCleanup
int sub_9F4720(int selfAddr)
{
    return StopAndCleanupCinematic(static_cast<CinematicManager *>(AddrToPtr(selfAddr)));
}

// Binary VA: 0x9f6de0
// CinematicManager::Update — CRITICAL ABI: g4pad_9f6de0 target, KEEP phantom long double a1!
void sub_9F6DE0(long double phantomPad, int selfAddr, int deltaMs)
{
    auto *self = static_cast<CinematicManager *>(AddrToPtr(selfAddr));

    // Advance camera animation streaming ring buffer when active and queue is empty.
    if (self->m_flagD0 && self->m_handle3C != nullptr && self->m_list100.m_next == &self->m_list100)
    {
        auto *animList = reinterpret_cast<uint32_t *>(
            glitch::scene::ISceneNode::getAnimators(static_cast<glitch::scene::ISceneNode::Self *>(self->m_handle3C)));
        auto *animator = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(*animList) + 8u);
        auto *animCtrl = *reinterpret_cast<float **>(static_cast<uintptr_t>(static_cast<uint32_t>(G4_VCALL<int>(animator, 68))));

        auto &ringSize = reinterpret_cast<int32_t &>(self->m_fieldD4[0]);
        auto &baseFrame = reinterpret_cast<int32_t &>(self->m_fieldD4[2]);
        auto &frameStep = reinterpret_cast<int32_t &>(self->m_fieldD4[3]);
        auto &writeIdx = reinterpret_cast<int32_t &>(self->m_fieldD4[4]);
        auto &sampleFrame = reinterpret_cast<int32_t &>(self->m_fieldD4[5]);
        auto &readIdx = reinterpret_cast<int32_t &>(self->m_fieldD4[6]);

        if (static_cast<float>(sampleFrame) < animCtrl[5])
        {
            const float currentTime = animCtrl[1];
            const int32_t framesToAdvance =
                static_cast<int32_t>((currentTime - static_cast<float>(baseFrame)) / static_cast<float>(frameStep));

            auto *refOwner = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(animator[4]));
            if (refOwner != nullptr)
                __sync_add_and_fetch(refOwner + 1, 1u);
            auto *savedStreamRef = *reinterpret_cast<volatile int32_t **>(
                reinterpret_cast<uint8_t *>(const_cast<int32_t *>(refOwner)) + 12);
            if (savedStreamRef != nullptr)
                __sync_add_and_fetch(savedStreamRef + 1, 1u);

            sub_A049D0(PtrToAddr(self->m_ref108));

            auto pushQueuedFrame = [&](int32_t slotIndex) {
                auto *node = AllocRaw<G4IntListNode>(sizeof(G4IntListNode));
                if (node != reinterpret_cast<G4IntListNode *>(static_cast<uintptr_t>(-8)))
                    node->value = slotIndex;
                sub_1901920(node, &self->m_list100);
            };

            if (framesToAdvance >= ringSize)
            {
                g4_std_compat::ostream_write(&unk_213A780, "Animation streaming reset", 25);
                sub_192CE40(&unk_213A780);

                readIdx = 0;
                writeIdx = 0;
                sampleFrame = static_cast<int32_t>(currentTime);
                baseFrame = static_cast<int32_t>(currentTime);

                for (int32_t slot = 0; slot < ringSize; ++slot)
                {
                    if (self->m_handle3C != nullptr)
                    {
                        G4_VCALL<void>(animCtrl, 16, std::fminf(static_cast<float>(sampleFrame), animCtrl[5]));
                        G4_VCALL<void>(animator, 16, self->m_handle3C, 0);
                        if (self->m_fieldF0 != 0)
                            CaptureCameraKeyframe(self, slot);
                    }
                    sampleFrame += frameStep;
                    pushQueuedFrame(slot);
                }
            }
            else
            {
                readIdx = writeIdx;
                for (int32_t step = 0; step < framesToAdvance; ++step)
                {
                    if (self->m_handle3C != nullptr)
                    {
                        G4_VCALL<void>(animCtrl, 16, std::fminf(static_cast<float>(sampleFrame), animCtrl[5]));
                        G4_VCALL<void>(animator, 16, self->m_handle3C, 0);
                        if (self->m_fieldF0 != 0)
                            CaptureCameraKeyframe(self, writeIdx);
                    }
                    sampleFrame += frameStep;
                    pushQueuedFrame(writeIdx);
                    baseFrame += frameStep;
                    writeIdx = (writeIdx + 1) % ringSize;
                }
            }

            if (framesToAdvance > 0)
            {
                G4_VCALL<void>(animCtrl, 16, currentTime);
                G4_VCALL<void>(animator, 16, self->m_handle3C, 0);
                if (self->m_fieldF0 != 0)
                {
                    void *camNode = reinterpret_cast<void *>(static_cast<uintptr_t>(self->m_fieldF0));
                    UpdateSceneNodeAncestorsToRoot(camNode, self->m_handle3C);
                    G4_VCALL<void>(camNode, 384);
                }
            }

            auto *streamHolder = *reinterpret_cast<uint32_t **>(static_cast<uint8_t *>(self->m_ref108) + 12);
            uint8_t *slotObj = nullptr;
            if (streamHolder != nullptr && streamHolder[2] != 0)
                slotObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(streamHolder[2]) - 8u);
            auto *prevBound = *reinterpret_cast<volatile int32_t **>(slotObj + 12);
            if (prevBound != nullptr)
            {
                slotObj[20] = 1;
                *reinterpret_cast<uint32_t *>(slotObj + 12) = 0;
                sub_5459C0(prevBound);
            }

            if (savedStreamRef != nullptr)
            {
                sub_A049D0(PtrToAddr(const_cast<int32_t *>(savedStreamRef)));
                sub_5459C0(savedStreamRef);
            }
            sub_5459C0(refOwner);
        }
    }

    if (self->m_field19)
        return;

    if (self->m_field2D)
    {
        self->m_field2D = sub_62ED90();
        return;
    }

    switch (self->m_field10)
    {
    case 1:
    {
        if (G4_VCALL<uint8_t>(sub_8F0680(), 568) != 0)
        {
            auto *ctrlObj = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
            if (ctrlObj[36] != 0 &&
                *reinterpret_cast<uint32_t *>(ctrlObj + 4) == *reinterpret_cast<uint32_t *>(ctrlObj + 20))
            {
                sub_9C7E90(PtrToAddr(ctrlObj), 1, 1, 0);
            }
        }
        SetCinematicPlaybackState(self, 2, 0);
        if (G4_VCALL<int>(sub_8F0680(), 456) != 0)
        {
            G4_VCALL<void>(sub_8F0680(), 456);
            if (byte_20C15B0 != 0)
                sub_AB5090(phantomPad, PtrToAddr(sub_5F28E0()));
        }
        break;
    }

    case 3:
    {
        SetCinematicPlaybackState(self, 0, 0);
        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_8F0680())));
        if (static_cast<uint8_t>(sub_5EC9B0(player)) != 0)
        {
            G4_VCALL<void>(player, 456);
            if (byte_20C15B0 != 0)
            {
                const int vehicle = G4_VCALL<int>(player, 456);
                if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(vehicle)) + 2073u) != 0)
                    sub_AC41A0(phantomPad, PtrToAddr(sub_5F28E0()), -1);
            }
        }
        (void)GetHudManagerSingleton();
        sub_633B20();
        break;
    }

    case 4:
        SetCinematicPlaybackState(self, 5, 0);
        break;

    case 6:
        SetCinematicPlaybackState(self, 0, 0);
        (void)GetHudManagerSingleton();
        sub_633B20();
        break;

    default:
        break;
    }

    if (self->m_handle3C != nullptr)
    {
        bool steppedOrStopped = false;
        if (!self->m_flagC2 || self->m_field1A)
        {
            if (byte_20D767C != 0 &&
                *reinterpret_cast<const float *>(static_cast<const uint8_t *>(self->m_interface80) + 4) > 8.0f)
            {
                byte_20D767C = static_cast<uint8_t>(sub_82AAE0(PtrToAddr(GetGameFlowManagerSingleton())));
            }
            if (!self->m_field2D && !sub_62ED90())
                sub_99C220(selfAddr);
            steppedOrStopped = true;
        }
        else
        {
            FadeManager *fadeMgr = FadeManager::GetInstance();
            bool fadeReady = true;
            if (dword_20D9E60 > 8u)
            {
                const int32_t fadeIdx =
                    *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9E50) + 200u);
                const auto *start = static_cast<const FadeContext *>(fadeMgr->m_contexts.m_start);
                const auto *finish = static_cast<const FadeContext *>(fadeMgr->m_contexts.m_finish);
                if (fadeIdx >= 0 && static_cast<size_t>(fadeIdx) < static_cast<size_t>(finish - start))
                {
                    const FadeContext &ctx = start[fadeIdx];
                    if (ctx.m_targetState == 0)
                        fadeReady = (ctx.m_currentState == 0);
                    else
                        fadeReady = (ctx.m_targetState == 2 && ctx.m_currentState == 2);
                }
            }
            if (fadeReady)
            {
                StopAndCleanupCinematic(self);
                steppedOrStopped = true;
            }
        }

        if (self->m_flagC2 && steppedOrStopped)
            self->m_field1A = false;
    }

    auto *globalDialog = reinterpret_cast<CinematicDialog *>(static_cast<uintptr_t>(dword_20D7650));
    if (globalDialog->m_isIdle == 0)
        sub_9F34F0(reinterpret_cast<vox::EmitterHandle::Self *>(globalDialog), deltaMs);

    self->m_field2C = true;
}

// Binary VA: 0x9fc980
// CinematicDialog::ShowSimpleDialog
int sub_9FC980(int dialogAddr, uint32_t *speakerNameStr, char **textKeyStr, int dialogType, const char **startAnimStr, int endAnimStrAddr)
{
    auto *dialog = static_cast<CinematicDialog *>(AddrToPtr(dialogAddr));
    StopCinematicDialog(dialog);
    EnsureDialogSystemInitialized();

    auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
    dialog->m_speakerCharacter = nullptr;
    const uint32_t locId = sub_AB6410(PtrToAddr(locMgr), *textKeyStr, 46);
    dialog->m_delayTimerMs = 0;

    const int32_t charCount = sub_AB72D0(PtrToAddr(locMgr), static_cast<uint16_t>(locId));
    const bool inCinematic = (CinematicManager::GetInstance()->m_handle3C != nullptr);
    dialog->m_audioTimerMs = 0;
    dialog->m_audioTailPct = 5;
    dialog->m_displayTimerMs = (inCinematic ? 150 : 40) * charCount;

    char speakerPrefix[256];
    std::sprintf(speakerPrefix, "<b>%s:</b> ",
                 reinterpret_cast<const char *>(static_cast<uintptr_t>(*speakerNameStr)));

    AssignDialogTypeName(dialog, dialogType);
    DispatchDialogToHud(dialog, locMgr, locId, speakerPrefix);

    if (dialog->m_speakerCharacter != nullptr)
    {
        auto *speaker = static_cast<uint32_t *>(dialog->m_speakerCharacter);
        if (speaker[567] != static_cast<uint32_t>(-1))
            speaker[567] = static_cast<uint32_t>(-1);
        g4_std::string::assign_str(&dialog->m_startAnimName, const_cast<char **>(startAnimStr));
        g4_std::string::assign_str(&dialog->m_endAnimName, AddrToPtr(endAnimStrAddr));
        const int animId = LookupDefaultAnimIdByName(*startAnimStr);
        if (animId != -1 &&
            (reinterpret_cast<const uint8_t *>(speaker)[1872] & 1u) == 0 &&
            static_cast<uint8_t>(sub_5EC9B0(speaker)) == 0)
        {
            sub_9D4450(PtrToAddr(speaker), animId, FloatToIntBits(1.0f), 600, 0, 0);
        }
    }

    StartDialogVoiceAudio(dialog, textKeyStr);
    dialog->m_endAnimPlayed = 0;
    dialog->m_isIdle = 0;
    return 1;
}

// Binary VA: 0x9fe1a0
// Unmigrated TU17-g4rOnly wrapper (keep intact).
int *sub_9FE1A0(int a1, int a2, int a3)
{
    (void)a2;
    (void)a3;
    return reinterpret_cast<int *>(reinterpret_cast<int32_t *(*)(int32_t)>(&g4w3d2_9fe1a0)(a1));
}

// Binary VA: 0x9fece0
// CinematicDialog::ShowCharacterDialog
int sub_9FECE0(int dialogAddr,
               int speakerAddr,
               uint32_t *speakerNameStr,
               char **textKeyStr,
               int dialogType,
               const char **startAnimStr,
               int startAnimVariantNeg,
               int endAnimStrAddr,
               int,
               int delayMs,
               void *audioTailPct)
{
    auto *dialog = static_cast<CinematicDialog *>(AddrToPtr(dialogAddr));
    StopCinematicDialog(dialog);
    EnsureDialogSystemInitialized();

    auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
    dialog->m_speakerCharacter = AddrToPtr(speakerAddr);
    if (speakerAddr != 0 && static_cast<uint8_t>(G4_VCALL<int>(speakerAddr, 208)) != 0)
        return 0;

    const uint32_t locId = sub_AB6410(PtrToAddr(locMgr), *textKeyStr, 46);
    dialog->m_delayTimerMs = delayMs;

    const int32_t charCount = sub_AB72D0(PtrToAddr(locMgr), static_cast<uint16_t>(locId));
    const bool inCinematic = (CinematicManager::GetInstance()->m_handle3C != nullptr);
    dialog->m_audioTimerMs = 0;
    dialog->m_displayTimerMs = charCount * (inCinematic ? 150 : 40);
    const int32_t tailPct = PtrToAddr(audioTailPct);
    dialog->m_audioTailPct = (tailPct >= 0) ? tailPct : 5;

    char speakerPrefix[256];
    std::sprintf(speakerPrefix, "<b>%s:</b> ",
                 reinterpret_cast<const char *>(static_cast<uintptr_t>(*speakerNameStr)));

    AssignDialogTypeName(dialog, dialogType);
    DispatchDialogToHud(dialog, locMgr, locId, speakerPrefix);

    if (dialog->m_speakerCharacter != nullptr)
    {
        auto *speaker = static_cast<uint32_t *>(dialog->m_speakerCharacter);
        if (speaker[567] != static_cast<uint32_t>(-1))
            speaker[567] = static_cast<uint32_t>(-1);

        g4_std::string::assign_str(&dialog->m_startAnimName, const_cast<char **>(startAnimStr));
        g4_std::string::assign_str(&dialog->m_endAnimName, AddrToPtr(endAnimStrAddr));

        const int animId = LookupDefaultAnimIdByName(*startAnimStr);
        if (animId != -1 &&
            (reinterpret_cast<const uint8_t *>(speaker)[1872] & 1u) == 0 &&
            static_cast<uint8_t>(sub_5EC9B0(speaker)) == 0)
        {
            if (startAnimVariantNeg != 0)
                PlayRandomVariantCharacterAnim(speaker, animId, startAnimVariantNeg);
            else
                sub_9D4450(PtrToAddr(speaker), animId, FloatToIntBits(1.0f), 600, 0, 0);
        }
    }

    StartDialogVoiceAudio(dialog, textKeyStr);
    dialog->m_endAnimPlayed = 0;
    dialog->m_isIdle = 0;
    return 1;
}

// Binary VA: 0xa049d0
// BindCinematicAnimationStreamHandle
int sub_A049D0(int streamHandleAddr)
{
    auto *streamHandle = static_cast<uint8_t *>(AddrToPtr(streamHandleAddr));
    if (streamHandle != nullptr)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(streamHandle + 4), 1u);

    auto *holder = *reinterpret_cast<uint32_t **>(streamHandle + 12);
    uint8_t *slotObj = nullptr;
    if (holder != nullptr && holder[2] != 0)
        slotObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(holder[2]) - 8u);

    if (streamHandle != *reinterpret_cast<uint8_t **>(slotObj + 12))
    {
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(streamHandle + 4), 1u);
        auto *prev = *reinterpret_cast<volatile int32_t **>(slotObj + 12);
        *reinterpret_cast<uint8_t **>(slotObj + 12) = streamHandle;
        if (prev != nullptr)
            sub_5459C0(prev);
        slotObj[20] = 1;
    }
    return sub_5459C0(reinterpret_cast<volatile int32_t *>(streamHandle));
}

// Binary VA: 0xa15160
// std::_Rb_tree<std::string, std::pair<const std::string, Behavior *>>::_M_erase
void g4_std::Rb_tree_string_pair_string_const_b47fdd::M_erase(const void *, uint32_t *root)
{
    EraseStringBehaviorRbTree(reinterpret_cast<G4RbStringBehaviorNode *>(root));
}

// Binary VA: 0xa153a0
// std::deque<glitch::scene::ISceneNode *>::push_back
glitch::scene::ISceneNode::Self **g4_std::deque_scene_ISceneNode_fbdf1e::push_back(
    std::deque<glitch::scene::ISceneNode::Self *> *self,
    glitch::scene::ISceneNode::Self              **value)
{
    auto *dq = reinterpret_cast<LocalDequeRaw *>(self);
    auto **cur = reinterpret_cast<glitch::scene::ISceneNode::Self **>(dq->m_finishCur);
    auto **lastSlot = reinterpret_cast<glitch::scene::ISceneNode::Self **>(dq->m_finishLast) - 1;

    if (cur != lastSlot)
    {
        if (cur != nullptr)
            *cur = *value;
        dq->m_finishCur = reinterpret_cast<uint32_t *>(cur + 1);
        return cur;
    }

    // Reserve one map node at the back if needed.
    const uint32_t usedTail = static_cast<uint32_t>(dq->m_finishNode - dq->m_map);
    if (dq->m_mapSize - usedTail <= 1u)
    {
        const uint32_t oldNumNodes = static_cast<uint32_t>(dq->m_finishNode - dq->m_startNode) + 1u;
        const uint32_t newNumNodes = oldNumNodes + 1u;
        uint32_t **newStartNode = nullptr;

        if (dq->m_mapSize > 2u * newNumNodes)
        {
            newStartNode = dq->m_map + ((dq->m_mapSize - newNumNodes) >> 1);
            if (newStartNode < dq->m_startNode)
                std::memmove(newStartNode, dq->m_startNode, oldNumNodes * sizeof(uint32_t *));
            else
                std::memmove(newStartNode, dq->m_startNode, oldNumNodes * sizeof(uint32_t *));
        }
        else
        {
            uint32_t newMapSize = 3u;
            if (dq->m_mapSize != 0)
            {
                newMapSize = 2u * dq->m_mapSize + 2u;
                if (newMapSize > kMaxPtrVectorElements)
                    sub_18FFEE0();
            }
            auto **newMap = AllocRaw<uint32_t *>(newMapSize * sizeof(uint32_t *));
            newStartNode = newMap + ((newMapSize - newNumNodes) >> 1);
            std::memmove(newStartNode, dq->m_startNode, oldNumNodes * sizeof(uint32_t *));
            opDelete(dq->m_map);
            dq->m_map = newMap;
            dq->m_mapSize = newMapSize;
        }

        dq->m_startNode = newStartNode;
        dq->m_startFirst = *newStartNode;
        dq->m_startLast = dq->m_startFirst + 128;

        dq->m_finishNode = newStartNode + (oldNumNodes - 1u);
        dq->m_finishFirst = *dq->m_finishNode;
        dq->m_finishLast = dq->m_finishFirst + 128;
    }

    dq->m_finishNode[1] = AllocRaw<uint32_t>(0x200u);
    if (dq->m_finishCur != nullptr)
        *reinterpret_cast<glitch::scene::ISceneNode::Self **>(dq->m_finishCur) = *value;

    ++dq->m_finishNode;
    uint32_t *newChunk = *dq->m_finishNode;
    dq->m_finishFirst = newChunk;
    dq->m_finishCur = newChunk;
    dq->m_finishLast = newChunk + 128;
    return reinterpret_cast<glitch::scene::ISceneNode::Self **>(newChunk);
}

// Binary VA: 0xa16ea0
// std::vector<FadeContext>::_M_fill_insert
void g4_std::vector_FadeContext_eec450::M_fill_insert(int *vecWords, char *pos, unsigned int count, int *valueWords)
{
    FillInsertFadeContextVector(
        *reinterpret_cast<G4VectorRaw *>(vecWords),
        reinterpret_cast<FadeContext *>(pos),
        count,
        reinterpret_cast<const FadeContext *>(valueWords));
}

// Binary VA: 0xa6bf60
// EventManager placement-new wrapper
int sub_A6BF60(int storageAddr)
{
    new (AddrToPtr(storageAddr)) EventManager();
    return storageAddr;
}

// Binary VA: 0xa6c280
// EventManager::QueueAddListener
int sub_A6C280(int mgrAddr, int eventType, const void *listenerPtr)
{
    auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(0x14u)));
    if (node != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(-8)))
    {
        node[4] = 0;
        node[2] = static_cast<uint32_t>(eventType);
        node[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(listenerPtr));
        reinterpret_cast<uint8_t *>(node)[16] = 1;
    }
    sub_1901920(node, static_cast<uint8_t *>(AddrToPtr(mgrAddr)) + 44);
    return 1;
}

// Binary VA: 0xa6c300
// EventManager::QueueRemoveListener
int sub_A6C300(int mgrAddr, int eventType, int listenerAddr)
{
    auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(0x14u)));
    if (node != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(-8)))
    {
        node[4] = 0;
        node[2] = static_cast<uint32_t>(eventType);
        node[3] = static_cast<uint32_t>(listenerAddr);
        reinterpret_cast<uint8_t *>(node)[16] = 0;
    }
    sub_1901920(node, static_cast<uint8_t *>(AddrToPtr(mgrAddr)) + 44);
    return 1;
}

// Binary VA: 0xa6cc70
// VirtualPadController::SetMode
int sub_A6CC70(int selfAddr, uint8_t mode)
{
    auto *self = static_cast<uint8_t *>(AddrToPtr(selfAddr));
    *reinterpret_cast<uint32_t *>(self + 80) = mode;
    self[84] = 1;
    return selfAddr;
}

// Binary VA: 0xa6cd00
// VirtualPadController::ComputeStickAngleDeg
int sub_A6CD00(int, int x, int y, char screenSpaceOrigin)
{
    if (screenSpaceOrigin == 0)
    {
        float deg = static_cast<float>(std::atan(static_cast<float>(y) / static_cast<float>(x)) * kRadToDegDouble);
        if (x < 0)
            deg += 180.0f;
        if (deg < 0.0f)
            deg += 360.0f;
        return static_cast<int>(deg);
    }

    const int dy = y - 180;
    const int dx = (x > 360) ? (x - 786) : (x - 180);
    if (dx == 0)
        return (dy > 0) ? 90 : 270;

    float deg = static_cast<float>(std::atan(static_cast<float>(dy) / static_cast<float>(dx)) * kRadToDegDouble);
    if (dx < 0)
        deg += 180.0f;
    if (deg < 0.0f)
        deg += 360.0f;
    return static_cast<int>(deg) - 90;
}

// Binary VA: 0xa6ce50
// VirtualPadController::ComputeStickDistance — KEEP long double & int64_t signature!
long double sub_A6CE50(int, int64_t packedXY, char screenSpaceOrigin)
{
    if (packedXY == 0)
        return 0.0f;

    int32_t x = static_cast<int32_t>(static_cast<uint64_t>(packedXY) & 0xFFFFFFFFu);
    int32_t y = static_cast<int32_t>(static_cast<uint64_t>(packedXY) >> 32);
    if (screenSpaceOrigin != 0)
    {
        y -= 180;
        x = (x > 360) ? (x - 786) : (x - 180);
    }
    const float fx = static_cast<float>(x);
    const float fy = static_cast<float>(y);
    return static_cast<float>(std::sqrt(static_cast<double>(fy) * fy + static_cast<double>(fx) * fx));
}

// Binary VA: 0xa6d180
// AIController::AIController(owner)
int sub_A6D180(int *selfWords, int owner)
{
    auto *self = reinterpret_cast<AIControllerLayout *>(selfWords);
    self->m_owner = owner;
    self->m_actorContext = nullptr;
    self->m_rootBehavior = nullptr;

    for (int layer = 0; layer < kBehaviorStackLayers; ++layer)
    {
        for (int s = 0; s < kMaxBehaviorDepth; ++s)
            sub_970AF0(reinterpret_cast<uint32_t *>(&self->m_frontBuffers[layer].m_slots[s]));
        self->m_frontBuffers[layer].m_depth = 0;
    }
    self->m_activeStackCount = 0;

    for (int layer = 0; layer < kBehaviorStackLayers; ++layer)
    {
        for (int s = 0; s < kMaxBehaviorDepth; ++s)
            sub_970AF0(reinterpret_cast<uint32_t *>(&self->m_backBuffers[layer].m_slots[s]));
        self->m_backBuffers[layer].m_depth = 0;
    }
    self->m_nextStackCount = 0;
    self->m_activeStacks = self->m_backBuffers;
    self->m_nextStacks = self->m_frontBuffers;

    auto *ctx = AllocGameObject<grapher::ActorContext::Self>(0x38u);
    grapher::ActorContext::Construct(ctx, "AIController");
    self->m_actorContext = ctx;

    // Insert/update mapping: g_aiContextToOwnerMap[ctx] = owner.
    const auto ctxKey = reinterpret_cast<uintptr_t>(ctx);
    auto *header = reinterpret_cast<G4RbPtrPairNode *>(&dword_20D7784);
    auto *curr = reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(dword_20D7788));
    G4RbPtrPairNode *lower = header;
    while (curr != nullptr)
    {
        if (ctxKey <= curr->key)
        {
            lower = curr;
            curr = reinterpret_cast<G4RbPtrPairNode *>(curr->base.left);
        }
        else
        {
            curr = reinterpret_cast<G4RbPtrPairNode *>(curr->base.right);
        }
    }

    if (lower != header && ctxKey >= lower->key)
    {
        lower->value = owner;
        return owner;
    }

    struct alignas(4) ContextOwnerEntry {
        grapher::ActorContext::Self *ctx;
        int32_t                      ownerVal;
    } entry{ctx, 0};

    G4RbPtrPairNode *targetSlot = nullptr;
    if (lower == header)
    {
        if (dword_20D7794 != 0 &&
            ctxKey > *reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(dword_20D7790) + 16u))
        {
            auto *rightmost = reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(dword_20D7790));
            targetSlot = AllocRaw<G4RbPtrPairNode>(sizeof(G4RbPtrPairNode));
            if (targetSlot != reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(-16)))
            {
                targetSlot->key = ctxKey;
                targetSlot->value = 0;
            }
            sub_1904970(rightmost == header ? 1 : 0, targetSlot, rightmost, header);
            ++dword_20D7794;
        }
        else
        {
            int *pairOut[2];
            sub_A3AD50(PtrToAddr(pairOut), reinterpret_cast<int *>(&entry));
            targetSlot = reinterpret_cast<G4RbPtrPairNode *>(pairOut[0]);
        }
    }
    else if (lower == reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(dword_20D778C)))
    {
        int *inserted = nullptr;
        sub_A38510(reinterpret_cast<int *>(&inserted), PtrToAddr(lower),
                   reinterpret_cast<int *>(lower), reinterpret_cast<int *>(&entry));
        targetSlot = reinterpret_cast<G4RbPtrPairNode *>(inserted);
    }
    else
    {
        auto *prev = reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(sub_1904940(lower)));
        if (ctxKey <= prev->key)
        {
            int *pairOut[2];
            sub_A3AD50(PtrToAddr(pairOut), reinterpret_cast<int *>(&entry));
            targetSlot = reinterpret_cast<G4RbPtrPairNode *>(pairOut[0]);
        }
        else if (prev->base.right == nullptr)
        {
            targetSlot = AllocRaw<G4RbPtrPairNode>(sizeof(G4RbPtrPairNode));
            if (targetSlot != reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(-16)))
            {
                targetSlot->key = ctxKey;
                targetSlot->value = 0;
            }
            sub_1904970(prev == header ? 1 : 0, targetSlot, prev, header);
            ++dword_20D7794;
        }
        else
        {
            targetSlot = AllocRaw<G4RbPtrPairNode>(sizeof(G4RbPtrPairNode));
            if (targetSlot != reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(-16)))
            {
                targetSlot->key = ctxKey;
                targetSlot->value = 0;
            }
            sub_1904970(1, targetSlot, lower, header);
            ++dword_20D7794;
        }
    }

    targetSlot->value = owner;
    return owner;
}

// Binary VA: 0xa6d490
// AIController::~AIController()
void sub_A6D490(int selfAddr)
{
    auto *self = static_cast<AIControllerLayout *>(AddrToPtr(selfAddr));
    const auto ctxKey = reinterpret_cast<uintptr_t>(self->m_actorContext);
    auto *header = reinterpret_cast<G4RbPtrPairNode *>(&dword_20D7784);
    auto *curr = reinterpret_cast<G4RbPtrPairNode *>(static_cast<uintptr_t>(dword_20D7788));
    G4RbPtrPairNode *match = header;

    while (curr != nullptr)
    {
        if (ctxKey <= curr->key)
        {
            match = curr;
            curr = reinterpret_cast<G4RbPtrPairNode *>(curr->base.left);
        }
        else
        {
            curr = reinterpret_cast<G4RbPtrPairNode *>(curr->base.right);
        }
    }

    if (match != header && ctxKey >= match->key)
    {
        void *unlinked = AddrToPtr(sub_1904AE0(match, header));
        opDelete(unlinked);
        --dword_20D7794;
    }

    if (self->m_actorContext != nullptr)
    {
        G4_VCALL<void>(self->m_actorContext, 4);
        self->m_actorContext = nullptr;
    }

    for (int layer = kBehaviorStackLayers - 1; layer >= 0; --layer)
    {
        for (int s = kMaxBehaviorDepth - 1; s >= 0; --s)
            sub_970B10();
    }
    for (int layer = kBehaviorStackLayers - 1; layer >= 0; --layer)
    {
        for (int s = kMaxBehaviorDepth - 1; s >= 0; --s)
            sub_970B10();
    }
}

// Binary VA: 0xa6d590
// AIController::Update(int deltaMs, bool evaluateTransitions)
void sub_A6D590(int selfAddr, int, char evaluateTransitions)
{
    auto *self = static_cast<AIControllerLayout *>(AddrToPtr(selfAddr));

    auto popAndExitStackToDepth = [&](BehaviorStack &stack, int32_t targetDepth) {
        while (targetDepth < stack.m_depth)
        {
            BehaviorStackSlot &top = stack.m_slots[stack.m_depth - 1];
            sub_96F1A0(PtrToAddr(top.m_behavior), selfAddr);
            sub_970B20(reinterpret_cast<uint32_t *>(&stack.m_slots[stack.m_depth - 1]), 0);
            --stack.m_depth;
        }
    };

    if (evaluateTransitions != 0)
    {
        auto **selfWordsPtr = reinterpret_cast<uint32_t **>(self);
        if (self->m_rootBehavior != nullptr &&
            static_cast<uint8_t>(sub_971390(PtrToAddr(self->m_rootBehavior), selfWordsPtr)) != 0)
        {
            BehaviorEntry *candidate = self->m_rootBehavior;
            while (candidate != nullptr && self->m_nextStackCount <= 1)
            {
                const int32_t layer = self->m_nextStackCount;
                BehaviorStack &nextStack = self->m_nextStacks[layer];
                int32_t depth = 0;
                int32_t pendingTransition = 0;
                bool keepWalking = true;

                if (self->m_activeStackCount > layer &&
                    self->m_activeStacks[layer].m_slots[0].m_behavior == candidate)
                {
                    std::memcpy(&nextStack, &self->m_activeStacks[layer], sizeof(BehaviorStack));
                    depth = nextStack.m_depth;

                    BehaviorEntry *surviving = nullptr;
                    while (depth > 0)
                    {
                        BehaviorEntry *topBehav = nextStack.m_slots[depth - 1].m_behavior;
                        if (static_cast<uint8_t>(sub_971120(PtrToAddr(topBehav), selfWordsPtr)) == 0)
                        {
                            surviving = topBehav;
                            break;
                        }
                        --depth;
                    }

                    if (depth != 0)
                    {
                        pendingTransition = sub_9715F0(PtrToAddr(surviving), selfWordsPtr, 0);
                        if (pendingTransition == 0)
                        {
                            keepWalking = false;
                        }
                        else
                        {
                            candidate = static_cast<BehaviorTransition *>(AddrToPtr(pendingTransition))->m_targetBehavior;
                            keepWalking = (depth <= 10);
                        }
                    }
                    else
                    {
                        pendingTransition = 0;
                    }
                }

                if (keepWalking && candidate != nullptr)
                {
                    while (depth <= 10 && candidate != nullptr)
                    {
                        BehaviorStack &curNext = self->m_nextStacks[self->m_nextStackCount];
                        if (curNext.m_slots[depth].m_behavior != candidate)
                        {
                            popAndExitStackToDepth(curNext, depth);
                            if (pendingTransition != 0)
                                sub_96DCF0(pendingTransition, selfAddr);
                            sub_96EEC0(PtrToAddr(candidate), selfAddr);
                            BehaviorStack &updatedNext = self->m_nextStacks[self->m_nextStackCount];
                            if (updatedNext.m_depth <= 10)
                            {
                                const int32_t slotIdx = updatedNext.m_depth++;
                                sub_970B20(reinterpret_cast<uint32_t *>(&updatedNext.m_slots[slotIdx]),
                                           PtrToAddr(candidate));
                            }
                        }

                        pendingTransition = sub_9715F0(PtrToAddr(candidate), selfWordsPtr, 0);
                        ++depth;
                        if (pendingTransition == 0)
                            break;
                        candidate = static_cast<BehaviorTransition *>(AddrToPtr(pendingTransition))->m_targetBehavior;
                    }
                }

                BehaviorStack &finalNext = self->m_nextStacks[self->m_nextStackCount];
                popAndExitStackToDepth(finalNext, depth);

                int32_t parallelTrans = 0;
                for (int32_t idx = finalNext.m_depth - 1; idx > 0; --idx)
                {
                    parallelTrans = sub_9715F0(PtrToAddr(finalNext.m_slots[idx].m_behavior), selfWordsPtr, 1);
                    if (parallelTrans != 0)
                        break;
                }

                ++self->m_nextStackCount;
                candidate = (parallelTrans != 0)
                                ? static_cast<BehaviorTransition *>(AddrToPtr(parallelTrans))->m_targetBehavior
                                : nullptr;
            }
        }

        // Exit any leftover active layers beyond m_nextStackCount.
        while (self->m_nextStackCount < self->m_activeStackCount)
        {
            --self->m_activeStackCount;
            BehaviorStack &oldStack = self->m_activeStacks[self->m_activeStackCount];
            popAndExitStackToDepth(oldStack, 0);
        }

        // Clear remaining active stack slots without invoking exit callbacks.
        while (self->m_activeStackCount > 0)
        {
            --self->m_activeStackCount;
            BehaviorStack &oldStack = self->m_activeStacks[self->m_activeStackCount];
            while (oldStack.m_depth > 0)
            {
                sub_970B20(reinterpret_cast<uint32_t *>(&oldStack.m_slots[oldStack.m_depth - 1]), 0);
                --oldStack.m_depth;
            }
        }

        // Swap active and next stack buffers.
        BehaviorStack *prevActive = self->m_activeStacks;
        self->m_activeStacks = self->m_nextStacks;
        self->m_nextStacks = prevActive;
        self->m_activeStackCount = self->m_nextStackCount;
        self->m_nextStackCount = 0;
    }

    // Tick all behaviors on all active stack layers.
    for (int32_t layer = 0; layer < self->m_activeStackCount; ++layer)
    {
        for (int32_t idx = 0; idx < self->m_activeStacks[layer].m_depth; ++idx)
        {
            BehaviorEntry *behav = self->m_activeStacks[layer].m_slots[idx].m_behavior;
            sub_96F030(PtrToAddr(behav), selfAddr);
        }
    }
}

// Binary VA: 0xa6db00
// AIController::SetRootBehavior
int sub_A6DB00(int selfAddr, int behaviorAddr)
{
    static_cast<AIControllerLayout *>(AddrToPtr(selfAddr))->m_rootBehavior =
        static_cast<BehaviorEntry *>(AddrToPtr(behaviorAddr));
    return selfAddr;
}

// Binary VA: 0xa6db10
// AIController::GetRootBehavior
int sub_A6DB10(int selfAddr)
{
    return PtrToAddr(static_cast<const AIControllerLayout *>(AddrToPtr(selfAddr))->m_rootBehavior);
}

// Binary VA: 0xa6db30
// AIController::ClearActiveStacks
int sub_A6DB30(uint32_t *selfWords)
{
    auto *self = reinterpret_cast<AIControllerLayout *>(selfWords);
    while (self->m_activeStackCount > 0)
    {
        --self->m_activeStackCount;
        BehaviorStack &stack = self->m_activeStacks[self->m_activeStackCount];
        while (stack.m_depth > 0)
        {
            sub_970B20(reinterpret_cast<uint32_t *>(&stack.m_slots[stack.m_depth - 1]), 0);
            --stack.m_depth;
        }
    }

    BehaviorStack &nextStack = self->m_nextStacks[self->m_nextStackCount];
    while (nextStack.m_depth > 0)
    {
        sub_970B20(reinterpret_cast<uint32_t *>(&nextStack.m_slots[nextStack.m_depth - 1]), 0);
        --nextStack.m_depth;
    }
    self->m_nextStackCount = 0;
    return 0;
}

// Binary VA: 0xa6dbf0
// AIController::GetActiveStackPath — CRITICAL ABI: KEEP explicit 4-byte G4CowStringRaw out* sret!
uint32_t *sub_A6DBF0(uint32_t *outString, int selfAddr, int layerIndex)
{
    *outString = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
    const auto *self = static_cast<const AIControllerLayout *>(AddrToPtr(selfAddr));
    const BehaviorStack &stack = self->m_activeStacks[layerIndex];

    for (int32_t idx = 0; idx < stack.m_depth; ++idx)
    {
        if (idx > 0)
            g4_std::string::append(PtrToAddr(outString), ".", 1u);
        g4_std::string::append_str(outString, &stack.m_slots[idx].m_behavior->m_name);
    }
    return outString;
}

// Binary VA: 0xa6dca0
// VirtualPadController::UpdateInput
void sub_A6DCA0(int selfAddr)
{
    UpdateVirtualPadInput(static_cast<uint8_t *>(AddrToPtr(selfAddr)));
}
