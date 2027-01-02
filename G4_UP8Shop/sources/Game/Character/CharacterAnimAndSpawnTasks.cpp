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
#include "Game/CoreStates/Wave24GameManagers.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

extern "C" {
extern uint8_t  byte_20D7730;
extern uint32_t dword_20D7738;
int32_t g4r_e62c70(int32_t g4p_a1, int32_t g4p_a2, uint32_t g4p_a3, uint32_t *g4p_a4);
}

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

char *emptyCowRep()
{
    return reinterpret_cast<char *>(&dword_213B814);
}

} // namespace

// ============================================================================
// 1. InteractionFunctor & InteractionFunctorCharacterSetBool
// ============================================================================

void InteractionFunctor::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctor) == 0x04, "InteractionFunctor size mismatch");
    static_assert(alignof(InteractionFunctor) == 4, "InteractionFunctor align mismatch");
}

// Binary VA: 0xa03770 (D1) / 0xa03df0 (D0)
InteractionFunctor::~InteractionFunctor() = default;

// [2] Binary VA: 0xa03790 (concrete NOP)
void InteractionFunctor::operator()(Character *ch, bool value)
{
    (void)ch;
    (void)value;
}

void InteractionFunctorCharacterSetBool::VerifyLayout()
{
    static_assert(sizeof(InteractionFunctorCharacterSetBool) == 0x0c, "InteractionFunctorCharacterSetBool size mismatch");
    static_assert(alignof(InteractionFunctorCharacterSetBool) == 4, "InteractionFunctorCharacterSetBool align mismatch");
    static_assert(offsetof(TailProbe<InteractionFunctorCharacterSetBool>, m_tailByte) == 0x0c, "dsize mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_fnPtr) == 0x04, "m_fnPtr mismatch");
    static_assert(offsetof(InteractionFunctorCharacterSetBool, m_thisAdj) == 0x08, "m_thisAdj mismatch");
}

InteractionFunctorCharacterSetBool::InteractionFunctorCharacterSetBool(void *fnPtr, int32_t thisAdj)
    : m_fnPtr(fnPtr)
    , m_thisAdj(thisAdj)
{
}

// Binary VA: 0xa037a0 (D1) / 0xa03dc0 (D0)
InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool() = default;

// [2] Binary VA: 0xa037c0 (Thumb-safe G4_PMF_IS_VIRTUAL dispatch)
void InteractionFunctorCharacterSetBool::operator()(Character *ch, bool value)
{
    if (ch != nullptr)
    {
        auto *adjThis = reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(ch) + m_thisAdj);
        char *fn = reinterpret_cast<char *>(m_fnPtr);
        if (G4_PMF_IS_VIRTUAL(fn))
            fn = *reinterpret_cast<char **>(&fn[*adjThis - 1]);
        reinterpret_cast<void (*)(uint32_t *, uint32_t)>(fn)(adjThis, value ? 1u : 0u);
    }
}

// ============================================================================
// 2. SpawnTaskImpl
// ============================================================================

void SpawnTaskImpl::VerifyLayout()
{
    static_assert(sizeof(SpawnParams) == 48, "SpawnParams size mismatch");
    static_assert(sizeof(SpawnTaskImpl) == 0x7c, "SpawnTaskImpl size mismatch");
    static_assert(alignof(SpawnTaskImpl) == 4, "SpawnTaskImpl align mismatch");
    static_assert(offsetof(TailProbe<SpawnTaskImpl>, m_tailByte) == 0x7c, "SpawnTaskImpl dsize mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_params) == 0x04, "m_params mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_flag34) == 0x34, "m_flag34 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str40) == 0x40, "m_str40 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_str44) == 0x44, "m_str44 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_handles68) == 0x68, "m_handles68 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref74) == 0x74, "m_ref74 mismatch");
    static_assert(offsetof(SpawnTaskImpl, m_ref78) == 0x78, "m_ref78 mismatch");
}

// Binary VA: 0x766900
SpawnTaskImpl::SpawnTaskImpl()
{
    m_params.m_handle = 0;
    sub_5F76C0(&m_params.m_handle, 0);
    m_params.m_field18 = 0;
    m_params.m_flag2C = false;
    m_params.m_str1C.data = emptyCowRep();
    m_str40.data = emptyCowRep();
    m_str44.data = emptyCowRep();
    m_flag34 = false;
    m_field3C = 0;
    std::memset(m_fields48, 0, sizeof(m_fields48));
    m_handles68.m_start = nullptr;
    m_handles68.m_finish = nullptr;
    m_handles68.m_endOfStorage = nullptr;
    m_ref74 = 0;
    m_ref78 = 0;
}

// Binary VA: 0x766c60 (D1) / 0x766d40 (D0)
SpawnTaskImpl::~SpawnTaskImpl()
{
    if (m_ref78 != 0)
        sub_5459F0(&m_ref78, static_cast<int>(m_ref78 + 16));
    m_ref78 = 0;
    if (m_ref74 != 0)
        sub_5459F0(&m_ref74, static_cast<int>(m_ref74 + 16));
    m_ref74 = 0;

    auto *endPtr = reinterpret_cast<uint32_t *>(m_handles68.m_finish);
    auto *curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    if (endPtr != curPtr)
    {
        do
        {
            uint32_t *elem = curPtr++;
            sub_5F76C0(elem, 0);
        } while (endPtr != curPtr);
        curPtr = reinterpret_cast<uint32_t *>(m_handles68.m_start);
    }
    if (curPtr != nullptr)
        opDelete(curPtr);

    g4_std::string::Destroy(&m_str44);
    g4_std::string::Destroy(&m_str40);
    g4_std::string::Destroy(&m_params.m_str1C);
    sub_5F76C0(&m_params.m_handle, 0);
}

// ============================================================================
// 3. CharacterAnimSet
// ============================================================================

void CharacterAnimSet::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimSet) == 0x48, "CharacterAnimSet size mismatch");
    static_assert(alignof(CharacterAnimSet) == 4, "CharacterAnimSet align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimSet>, m_tailByte) == 0x48, "CharacterAnimSet dsize mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animPackage) == 0x04, "m_animPackage mismatch");
    static_assert(offsetof(CharacterAnimSet, m_vecs) == 0x08, "m_vecs mismatch");
    static_assert(offsetof(CharacterAnimSet, m_animSetId) == 0x44, "m_animSetId mismatch");
}

// Binary VA: 0x8f6f50
CharacterAnimSet::CharacterAnimSet()
    : m_animPackage(nullptr)
    , m_animSetId(-1)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
}

// Binary VA: 0x8f6fb0
CharacterAnimSet::CharacterAnimSet(int32_t animSetId)
    : m_animPackage(nullptr)
    , m_animSetId(animSetId)
{
    std::memset(m_vecs, 0, sizeof(m_vecs));
    uint32_t pkgAddr = static_cast<uint32_t>((&dword_20D7000)[animSetId]);
    if (pkgAddr != 0)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr + 4)), 1u);
    volatile int32_t *prev = m_animPackage;
    m_animPackage = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(pkgAddr));
    if (prev != nullptr)
        sub_5459C0(prev);
}

// Binary VA: 0x8e8770 (D1) / 0x8e8850 (D0)
// CRITICAL: frees the 5 vector buffers via gll_operator_delete_arr (0x4ebe40), NOT opDelete!
CharacterAnimSet::~CharacterAnimSet()
{
    for (int i = 4; i >= 0; --i)
    {
        if (m_vecs[i].m_start != nullptr)
            opDeleteArray(m_vecs[i].m_start);
    }
    if (m_animPackage != nullptr)
        sub_5459C0(m_animPackage);
}

// ============================================================================
// 4. CharacterAnimBlender
// ============================================================================

void CharacterAnimBlender::VerifyLayout()
{
    static_assert(sizeof(CharacterAnimBlender) == 0x70, "CharacterAnimBlender size mismatch");
    static_assert(alignof(CharacterAnimBlender) == 4, "CharacterAnimBlender align mismatch");
    static_assert(offsetof(TailProbe<CharacterAnimBlender>, m_tailByte) == 0x70, "CharacterAnimBlender dsize mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_fields1C) == 0x1c, "m_fields1C mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_layerPtrs) == 0x38, "m_layerPtrs mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_ref64) == 0x64, "m_ref64 mismatch");
    static_assert(offsetof(CharacterAnimBlender, m_refs68) == 0x68, "m_refs68 mismatch");
}

// Binary VA: 0x97b570
CharacterAnimBlender::CharacterAnimBlender()
    : m_field04(0)
    , m_field08(1)
    , m_field0C(0)
    , m_field10(1)
    , m_field14(0)
    , m_field18(1)
    , m_ref64(nullptr)
    , m_refs68{ nullptr, nullptr }
{
    std::memset(m_fields1C, 0, sizeof(m_fields1C));
    std::memset(m_layerPtrs, 0, sizeof(m_layerPtrs));
}

// Binary VA: 0x96c190 (D1) / 0x96c9b0 (D0)
CharacterAnimBlender::~CharacterAnimBlender()
{
    if (m_refs68[1] != nullptr)
        sub_5459C0(m_refs68[1]);
    if (m_refs68[0] != nullptr)
        sub_5459C0(m_refs68[0]);
    if (m_ref64 != nullptr)
        sub_5459C0(m_ref64);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059790, _ZTV13SpawnTaskImpl, 8); // [ZTV] 0x2059790
G4_BIND_VTABLE(off_2064DF0, _ZTV16CharacterAnimSet, 8); // [ZTV] 0x2064df0
G4_BIND_VTABLE(off_2067210, _ZTV20CharacterAnimBlender, 8); // [ZTV] 0x2067210
G4_BIND_VTABLE(off_2067A80, _ZTV18InteractionFunctor, 8); // [ZTV] 0x2067a80
G4_BIND_VTABLE(off_2067A98, _ZTV34InteractionFunctorCharacterSetBool, 8); // [ZTV] 0x2067a98
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Character Animation, Blender & Cutscene Attachment Helpers (TU17)
// ============================================================================

namespace {

constexpr uint32_t kGlitchCowStringMaxLen   = 0x3FFFFFFCu;
constexpr uint32_t kFourCcStaticMesh        = 1835360612u; // 'mesh'
constexpr uint32_t kFourCcSkinnedMesh       = 1936023908u; // 'sknd'
constexpr uint32_t kFourCcModularSkinMesh   = 1298489700u; // 'Mskd'
constexpr uint32_t kFourCcSkeletonRoot      = 1919246692u; // 'root'
constexpr uint32_t kDefaultAnimNotFoundHash = 0x72852A4Eu;
constexpr float    kTurnBlendSpeedScale     = 0.00625f;

struct GlitchCowRep {
    uint32_t         length;
    uint32_t         capacity;
    volatile int32_t refCount;
};
static_assert(sizeof(GlitchCowRep) == 12, "GlitchCowRep size mismatch");

struct CutsceneAttachmentEntry {
    uint32_t *loadedNode;      // +0x00 (intrusive refcounted ISceneNode*)
    uint32_t *targetBoneNode;  // +0x04
    uint32_t *sourceBoneNode;  // +0x08
    uint32_t *markerNode;      // +0x0c
    uint32_t *gameObject;      // +0x10
    int32_t   field14;         // +0x14
    uint8_t   flag18;          // +0x18
    uint8_t   isMainCharacter; // +0x19
    uint8_t   pad1A[2];        // +0x1a..+0x1b
};
static_assert(sizeof(CutsceneAttachmentEntry) == 28, "CutsceneAttachmentEntry size mismatch");

struct CutsceneAttachmentVector {
    CutsceneAttachmentEntry *start;
    CutsceneAttachmentEntry *finish;
    CutsceneAttachmentEntry *endOfStorage;
};

inline int32_t FloatBits(float value)
{
    int32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

inline GlitchCowRep *EmptyGlitchCowRep()
{
    return reinterpret_cast<GlitchCowRep *>(&unk_20D3E6C);
}

inline GlitchCowRep *GlitchCowRepFromData(void *strData)
{
    return reinterpret_cast<GlitchCowRep *>(static_cast<uint8_t *>(strData) - sizeof(GlitchCowRep));
}

inline void *GlitchCowDataFromRep(GlitchCowRep *rep)
{
    return reinterpret_cast<uint8_t *>(rep) + sizeof(GlitchCowRep);
}

inline void ReleaseGlitchCowData(void *strData)
{
    GlitchCowRep *rep = GlitchCowRepFromData(strData);
    if (rep != EmptyGlitchCowRep() && __sync_fetch_and_add(&rep->refCount, -1) <= 0)
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(rep)));
}

inline uint32_t ComputeGlitchCowCapacity(uint32_t requestedCap, uint32_t oldCap)
{
    if (requestedCap > kGlitchCowStringMaxLen)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    uint32_t cap = requestedCap;
    if (oldCap < cap)
    {
        if (cap < 2u * oldCap)
            cap = 2u * oldCap;
        if (cap + 29u > 0x1000u && cap > oldCap)
        {
            const uint32_t rounded = cap + 4096u - ((static_cast<uint16_t>(cap) + 29u) & 0xFFFu);
            cap = (rounded <= kGlitchCowStringMaxLen) ? rounded : kGlitchCowStringMaxLen;
        }
    }
    return cap;
}

inline GlitchCowRep *AllocGlitchCowRep(uint32_t capacity)
{
    auto *rep = reinterpret_cast<GlitchCowRep *>(static_cast<uintptr_t>(sub_4EBDC0(capacity + 13u)));
    rep->capacity = capacity;
    rep->refCount = 0;
    return rep;
}

inline volatile int32_t *CloneOrAddRefGlitchCowData(volatile int32_t *strData)
{
    GlitchCowRep *rep = GlitchCowRepFromData(const_cast<int32_t *>(strData));
    if (rep->refCount < 0)
        return reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(
            sub_9680C0(static_cast<int>(reinterpret_cast<uintptr_t>(rep)))));
    if (rep != EmptyGlitchCowRep())
        __sync_add_and_fetch(&rep->refCount, 1);
    return strData;
}

inline void SceneNodeAddRef(uint32_t *node)
{
    if (node != nullptr)
    {
        const int32_t refBaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*node) - 16u);
        auto *refCount = reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(node) + refBaseOff + 4);
        __sync_add_and_fetch(refCount, 1);
    }
}

inline void SceneNodeReleaseVirtualBase(uint32_t *node)
{
    if (node != nullptr)
    {
        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*node) - 12u);
        sub_5459C0(reinterpret_cast<uint8_t *>(node) + vbaseOff);
    }
}

template <typename... Args>
inline void VcallSret(void *sretOut, void *obj, std::size_t byteOffset32, Args... args)
{
    const std::size_t slotIndex = byteOffset32 / 4u;
    void *const *vptr = *reinterpret_cast<void *const *const *>(obj);
    using FnPtr = void (*)(void *, void *, Args...);
    reinterpret_cast<FnPtr>(vptr[slotIndex])(sretOut, obj, args...);
}

inline void CopyConstructAttachment(CutsceneAttachmentEntry *dst, const CutsceneAttachmentEntry *src)
{
    if (dst == nullptr)
        return;

    dst->loadedNode = src->loadedNode;
    SceneNodeAddRef(dst->loadedNode);
    dst->targetBoneNode = src->targetBoneNode;
    dst->sourceBoneNode = src->sourceBoneNode;
    dst->markerNode = src->markerNode;
    dst->gameObject = src->gameObject;
    dst->field14 = src->field14;
    dst->flag18 = src->flag18;
    dst->isMainCharacter = src->isMainCharacter;
}

inline void CopyAssignAttachment(CutsceneAttachmentEntry *dst, const CutsceneAttachmentEntry *src)
{
    uint32_t *newNode = src->loadedNode;
    SceneNodeAddRef(newNode);
    uint32_t *oldNode = dst->loadedNode;
    dst->loadedNode = newNode;
    sub_5EDFE0(&oldNode);
    dst->targetBoneNode = src->targetBoneNode;
    dst->sourceBoneNode = src->sourceBoneNode;
    dst->markerNode = src->markerNode;
    dst->gameObject = src->gameObject;
    dst->field14 = src->field14;
    dst->flag18 = src->flag18;
    dst->isMainCharacter = src->isMainCharacter;
}

inline int CountSceneNodeChildren(glitch::scene::ISceneNode::Self *node)
{
    auto *head = reinterpret_cast<uint32_t *>(glitch::scene::ISceneNode::getChildren(node));
    uint32_t *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*head));
    int count = 0;
    while (cur != head)
    {
        ++count;
        cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*cur));
    }
    return count;
}

inline bool IsMeshSceneNodeType(uint32_t nodeType)
{
    return nodeType == kFourCcStaticMesh
        || nodeType == kFourCcSkinnedMesh
        || nodeType == kFourCcModularSkinMesh;
}

inline uint32_t LookupGraphNodeId(CharacterAnimBlender *blender, const char *nodeName)
{
    uint32_t strData = 0;
    sub_9681D0(&strData, nodeName);
    using GlitchString = std::basic_string<
        char,
        std::char_traits<char>,
        glitch::core::SAllocator<char, static_cast<glitch::memory::E_MEMORY_HINT>(0)>>;
    const uint32_t nodeId = glitch::collada::CAnimationGraph::getGraphNodeId(
        reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(const_cast<int32_t *>(blender->m_ref64)),
        reinterpret_cast<const GlitchString *>(&strData));
    ReleaseGlitchCowData(reinterpret_cast<void *>(static_cast<uintptr_t>(strData)));
    return nodeId;
}

inline uint32_t *GetBlenderAnimatorNode(CharacterAnimBlender *blender, int32_t graphNodeId)
{
    uint32_t *node = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
        reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&node),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blender->m_ref64)),
        graphNodeId);
    SceneNodeReleaseVirtualBase(node);
    return node;
}

inline uint32_t *GetBlenderRootAnimatorNode(CharacterAnimBlender *blender)
{
    const int32_t rootId = static_cast<int32_t>(blender->m_fields1C[0]);
    if (rootId < 0)
        return nullptr;
    return GetBlenderAnimatorNode(blender, rootId);
}

inline void SetBlenderChannelWeight(CharacterAnimBlender *blender, int32_t channelIdx, int32_t weightSlot, float weight)
{
    uint32_t *channelNode = sub_97C4D0(static_cast<int>(reinterpret_cast<uintptr_t>(blender)), channelIdx);
    sub_A04A90(channelNode + 10, weightSlot, FloatBits(weight));
}

inline void SetBlenderChannelWeightOnNode(uint32_t *channelNode, int32_t weightSlot, float weight)
{
    sub_A04A90(channelNode + 10, weightSlot, FloatBits(weight));
}

inline int ResolveAnimIndexOrDefault(const uint32_t *animIdVec, int32_t animIdx)
{
    const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(animIdVec[1] - animIdVec[0]) >> 2);
    for (;;)
    {
        if (animIdx >= 0 && static_cast<uint32_t>(animIdx) < count)
        {
            const int32_t resolved = *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(animIdVec[0]) + 4u * static_cast<uint32_t>(animIdx));
            if (resolved >= 0)
                return resolved;
        }
        animIdx = sub_5A5890("__default_anim_not_found", kDefaultAnimNotFoundHash);
    }
}

void *GetCutsceneColladaFactory()
{
    if (byte_20D7730 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7730)) != 0)
    {
        dword_20D7738 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048708));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7730));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_5420E0),
            &dword_20D7738,
            unk_20D1280);
    }
    return &dword_20D7738;
}

char GetCutsceneMeshVisibilityFlag()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(unk_20D5038);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(
            reinterpret_cast<void (*)(void *)>(&sub_8136E0),
            unk_20D5038,
            unk_20D1280);
    }
    void *mgr = (byte_20D503C == 0) ? static_cast<void *>(unk_20D5038) : nullptr;
    return static_cast<char>(sub_804A50(mgr));
}

uint32_t *FindFirstModularSkinnedMeshNode(uint32_t *rootNode)
{
    G4VectorRaw matchedNodes{};
    uint32_t *sceneMgr = *reinterpret_cast<uint32_t **>(sub_B97E00() + 16);
    uint32_t *rootRef = rootNode;
    SceneNodeAddRef(rootRef);
    G4_VCALL<void>(sceneMgr, 36, kFourCcModularSkinMesh, &matchedNodes, &rootRef);
    sub_5EDFE0(&rootRef);

    auto **begin = static_cast<uint32_t **>(matchedNodes.m_start);
    auto **end = static_cast<uint32_t **>(matchedNodes.m_finish);
    uint32_t *firstMatch = (end != begin) ? *begin : nullptr;
    for (uint32_t **it = begin; it != end; ++it)
        sub_5EDFE0(it);
    if (begin != nullptr)
        opDeleteArray(begin);
    return firstMatch;
}

void ReleaseGlitchMaterial(uint32_t *material)
{
    if (material == nullptr)
        return;

    const bool isLastActiveRef = (*material == 2u);
    __sync_synchronize();
    if (isLastActiveRef)
        glitch::video::CMaterial::removeFromRootSceneNode(
            reinterpret_cast<glitch::video::CMaterial::Self *>(material));

    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
    {
        glitch::video::CMaterial::Destroy(reinterpret_cast<glitch::video::CMaterial::Self *>(material));
        opDeleteArray(material);
    }
}

void LoadSceneNodeIntoSlot(uint32_t *&dstSlot, char *bdaePath, void *colladaFactory)
{
    uint32_t *loaded = nullptr;
    sub_87F170(
        reinterpret_cast<glitch::scene::ISceneNode::Self **>(&loaded),
        reinterpret_cast<glf::Self *>(bdaePath),
        reinterpret_cast<glitch::collada::CColladaFactory::Self *>(colladaFactory),
        1,
        0);
    uint32_t *retained = loaded;
    SceneNodeAddRef(retained);
    uint32_t *prev = dstSlot;
    dstSlot = retained;
    sub_5EDFE0(&prev);
    sub_5EDFE0(&loaded);
}

uint32_t *AttachCutsceneMarkersRecursive(uint32_t *rootSceneNode, uint32_t *curSceneNode, int *outAttachmentsVec)
{
    uint32_t *const childListHead = curSceneNode + 53; // ISceneNode child list at +0xd4 (212)
    uint32_t *curLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*childListHead));
    while (curLink != childListHead)
    {
        uint32_t *nextLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*curLink));
        AttachCutsceneMarkersRecursive(rootSceneNode, curLink - 1, outAttachmentsVec);
        curLink = nextLink;
    }

    char *nodeName = const_cast<char *>(G4_VCALL<const char *>(curSceneNode, 48));
    if (glf::Stristr(reinterpret_cast<glf::Self *>(nodeName), const_cast<char *>("marker_")) != nullptr)
    {
        char *firstUnderscore = std::strchr(nodeName, '_');
        const char *suffix = (firstUnderscore != nullptr) ? (firstUnderscore + 1) : nullptr;
        const size_t suffixLen = std::strlen(suffix);

        char bdaePath[256];
        std::sprintf(bdaePath, "%s.bdae", suffix);

        uint32_t *loadedNode = nullptr;
        LoadSceneNodeIntoSlot(loadedNode, bdaePath, GetCutsceneColladaFactory());

        if (loadedNode == nullptr)
        {
            bdaePath[0] = '\0';
            std::strncat(bdaePath, suffix, suffixLen - 2u);
            std::strcat(bdaePath, ".bdae");
            LoadSceneNodeIntoSlot(loadedNode, bdaePath, nullptr);
        }

        if (loadedNode == nullptr && std::strstr(nodeName, "_char_") != nullptr)
        {
            std::sprintf(bdaePath, "%s.bdae", "char_cutscene_maincharacter");
            LoadSceneNodeIntoSlot(loadedNode, bdaePath, nullptr);
        }

        if (loadedNode != nullptr)
        {
            uint32_t *bipNode = loadedNode;
            const char *loadedName = G4_VCALL<const char *>(bipNode, 48);
            if (std::strstr(loadedName, "Bip01_") == nullptr)
                bipNode = sub_968330(static_cast<int>(reinterpret_cast<uintptr_t>(bipNode)), "Bip01_");

            if (bipNode != nullptr)
            {
                const char *lastUnderscore = std::strrchr(nodeName, '_');
                const char *boneSuffix =
                    (lastUnderscore != nullptr) ? (lastUnderscore + 1) : G4_VCALL<const char *>(bipNode, 48);
                char targetBoneName[256];
                std::sprintf(targetBoneName, "Bip01_%s", boneSuffix);

                uint32_t *boneMatch = nullptr;
                glitch::scene::ISceneNode::getSceneNodeFromName(
                    reinterpret_cast<glitch::scene::ISceneNode::Self *>(&boneMatch),
                    reinterpret_cast<glitch::scene::ISceneNode::Self *>(rootSceneNode),
                    static_cast<int>(reinterpret_cast<uintptr_t>(targetBoneName)));
                uint32_t *bonePtr = boneMatch;
                sub_5EDFE0(&boneMatch);

                if (bonePtr != nullptr)
                {
                    CutsceneAttachmentEntry entry{};
                    entry.loadedNode = loadedNode;
                    SceneNodeAddRef(entry.loadedNode);
                    entry.targetBoneNode = bonePtr;
                    entry.sourceBoneNode = bipNode;
                    entry.markerNode = curSceneNode;
                    if (std::strstr(nodeName, "maincharacter") != nullptr)
                    {
                        sub_998200(sub_8F0680(), static_cast<int>(reinterpret_cast<uintptr_t>(loadedNode)));
                        entry.isMainCharacter = 1;
                    }
                    sub_995450(outAttachmentsVec, static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));
                    sub_5EDFE0(&entry.loadedNode);
                }
            }
            else
            {
                uint32_t *srcRoot = loadedNode;
                if (std::strstr(G4_VCALL<const char *>(srcRoot, 48), "root") == nullptr)
                    srcRoot = sub_968330(static_cast<int>(reinterpret_cast<uintptr_t>(srcRoot)), "root");

                uint32_t *dstRoot = rootSceneNode;
                if (std::strstr(G4_VCALL<const char *>(dstRoot, 48), "root") == nullptr)
                    dstRoot = sub_968330(static_cast<int>(reinterpret_cast<uintptr_t>(dstRoot)), "root");

                if (dstRoot != nullptr && srcRoot != nullptr)
                {
                    CutsceneAttachmentEntry entry{};
                    entry.loadedNode = loadedNode;
                    SceneNodeAddRef(entry.loadedNode);
                    entry.targetBoneNode = dstRoot;
                    entry.sourceBoneNode = srcRoot;
                    entry.markerNode = curSceneNode;
                    sub_995450(outAttachmentsVec, static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));
                    sub_5EDFE0(&entry.loadedNode);
                }
            }
        }

        uint8_t shadowCasterTraversal = 1;
        uint32_t *shadowTargetRef = loadedNode;
        SceneNodeAddRef(shadowTargetRef);
        glitch::scene::SSetAsShadowCasterTraversal::traverse(
            reinterpret_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(&shadowCasterTraversal),
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(shadowTargetRef));
        sub_5EDFE0(&shadowTargetRef);
        return sub_5EDFE0(&loadedNode);
    }

    if (glf::Stristr(reinterpret_cast<glf::Self *>(nodeName), const_cast<char *>("go_")) != nullptr)
    {
        auto *objMgr = reinterpret_cast<uint32_t *>(GameObjectManager::GetInstance());
        auto *gameObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_5C8D90(objMgr, nodeName + 3, 0)));
        if (gameObj != nullptr)
        {
            const auto *objSceneBytes = G4_VCALL<const uint8_t *>(gameObj, 168);
            const uint32_t sceneFlags = *reinterpret_cast<const uint32_t *>(objSceneBytes + 244u);

            CutsceneAttachmentEntry entry{};
            entry.gameObject = gameObj;
            entry.flag18 = ((sceneFlags & 0x18u) == 0x18u) ? 1u : 0u;
            sub_995450(outAttachmentsVec, static_cast<int>(reinterpret_cast<uintptr_t>(&entry)));

            void *objOwner = reinterpret_cast<void *>(static_cast<uintptr_t>(gameObj[10]));
            G4_VCALL<void>(objOwner, 12, gameObj);
            sub_5B4460(GameObjectManager::GetInstance(), gameObj, 3);

            void *objSceneNode = G4_VCALL<void *>(gameObj, 168);
            if (objSceneNode != nullptr)
            {
                uint8_t shadowCasterTraversal = 1;
                glitch::scene::SSetAsShadowCasterTraversal::traverse(
                    reinterpret_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(&shadowCasterTraversal),
                    reinterpret_cast<glitch::scene::ISceneNode::Self *>(objSceneNode));
            }
            return sub_5EDFE0(&entry.loadedNode);
        }
    }

    return nullptr;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_967F60  (binary VA: 0x967f60)
// Glitch COW string reserve/reallocate
// ----------------------------------------------------------------------------
void * sub_967F60(uint32_t *a1, unsigned int a2)
{
    auto *srcData = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(*a1));
    GlitchCowRep *srcRep = GlitchCowRepFromData(srcData);
    const uint32_t desiredCap = (a2 >= srcRep->length) ? a2 : srcRep->length;
    const uint32_t newCap = ComputeGlitchCowCapacity(desiredCap, srcRep->capacity);

    GlitchCowRep *newRep = AllocGlitchCowRep(newCap);
    auto *newData = static_cast<uint8_t *>(GlitchCowDataFromRep(newRep));
    const uint32_t copyLen = srcRep->length;
    if (copyLen != 0)
    {
        if (copyLen == 1)
            newData[0] = srcData[0];
        else
            std::memcpy(newData, srcData, copyLen);
    }

    void *result = EmptyGlitchCowRep();
    if (newRep != EmptyGlitchCowRep())
    {
        newRep->refCount = 0;
        newRep->length = copyLen;
        newData[copyLen] = 0;
    }

    GlitchCowRep *oldRep = GlitchCowRepFromData(reinterpret_cast<void *>(static_cast<uintptr_t>(*a1)));
    if (oldRep != EmptyGlitchCowRep())
    {
        const int32_t prevRef = __sync_fetch_and_add(&oldRep->refCount, -1);
        result = reinterpret_cast<void *>(static_cast<intptr_t>(prevRef));
        if (prevRef <= 0)
            result = reinterpret_cast<void *>(static_cast<uintptr_t>(
                gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(oldRep)))));
    }

    *a1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newData));
    return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9680C0  (binary VA: 0x9680c0)
// Glitch COW string clone rep
// ----------------------------------------------------------------------------
int sub_9680C0(int a1)
{
    auto *srcRep = reinterpret_cast<GlitchCowRep *>(static_cast<uintptr_t>(a1));
    const uint32_t newCap = ComputeGlitchCowCapacity(srcRep->length, srcRep->capacity);
    GlitchCowRep *newRep = AllocGlitchCowRep(newCap);
    auto *newData = static_cast<uint8_t *>(GlitchCowDataFromRep(newRep));
    const auto *srcData = static_cast<const uint8_t *>(GlitchCowDataFromRep(srcRep));

    const uint32_t copyLen = srcRep->length;
    if (copyLen != 0)
    {
        if (copyLen == 1)
            newData[0] = srcData[0];
        else
            std::memcpy(newData, srcData, copyLen);
    }

    if (newRep != EmptyGlitchCowRep())
    {
        newRep->refCount = 0;
        newRep->length = copyLen;
        newData[copyLen] = 0;
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(newData));
}

// ----------------------------------------------------------------------------
// Function: sub_9681D0  (binary VA: 0x9681d0)
// Glitch COW string construct from C-string
// ----------------------------------------------------------------------------
uint32_t * sub_9681D0(uint32_t *a1, const char *s)
{
    if (s == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    const size_t len = std::strlen(s);
    if (len == 0)
    {
        *a1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_20D3E78));
        return a1;
    }

    const uint32_t cap = ComputeGlitchCowCapacity(static_cast<uint32_t>(len), 0u);
    GlitchCowRep *rep = AllocGlitchCowRep(cap);
    auto *dst = static_cast<uint8_t *>(GlitchCowDataFromRep(rep));
    if (len == 1)
        dst[0] = static_cast<uint8_t>(s[0]);
    else
        std::memcpy(dst, s, len);

    if (rep != EmptyGlitchCowRep())
    {
        rep->refCount = 0;
        rep->length = static_cast<uint32_t>(len);
        dst[len] = 0;
    }

    *a1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst));
    return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_968330  (binary VA: 0x968330)
// Recursive DFS search in ISceneNode children for name containing substring
// ----------------------------------------------------------------------------
uint32_t * sub_968330(int a1, const char *a2)
{
    auto *rootWords = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
    uint32_t *const listHead = rootWords + 53; // ISceneNode child intrusive list at +0xd4 (212)
    uint32_t *curLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*listHead));

    while (curLink != listHead)
    {
        uint32_t *childNode = (curLink != nullptr) ? (curLink - 1) : nullptr;
        const char *childName = G4_VCALL<const char *>(childNode, 48);
        if (std::strstr(childName, a2) != nullptr)
        {
            if (childNode != nullptr)
                return childNode;
        }
        else
        {
            uint32_t *nested = sub_968330(static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), a2);
            if (nested != nullptr)
                return nested;
        }

        curLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*curLink));
    }

    return nullptr;
}

// Wave 3D-1 Option-A export for unmigrated sources/Recovered/*.c callers of g4r_968330.
extern "C" uint32_t *g4w3d1_968330(int32_t rootNode, char *needle)
{
    return sub_968330(rootNode, needle);
}

// ----------------------------------------------------------------------------
// Function: sub_969A10  (binary VA: 0x969a10)
// Uninitialized copy of CutsceneAttachmentEntry range
// ----------------------------------------------------------------------------
int sub_969A10(int a1, int a2, int a3)
{
    const auto *src = reinterpret_cast<const CutsceneAttachmentEntry *>(static_cast<uintptr_t>(a1));
    const auto *srcEnd = reinterpret_cast<const CutsceneAttachmentEntry *>(static_cast<uintptr_t>(a2));
    auto *dst = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(a3));

    while (src != srcEnd)
    {
        CopyConstructAttachment(dst, src);
        ++src;
        ++dst;
    }
    return static_cast<int>(reinterpret_cast<uintptr_t>(dst));
}

// ----------------------------------------------------------------------------
// Function: sub_96B5A0  (binary VA: 0x96b5a0)
// std::vector<GlitchCowString>::_M_insert_aux
// ----------------------------------------------------------------------------
volatile int32_t * sub_96B5A0(volatile int32_t ***a1, volatile int32_t **a2, int *a3)
{
    volatile int32_t **begin = a1[0];
    volatile int32_t **finish = a1[1];
    volatile int32_t **endOfStorage = a1[2];

    if (finish != endOfStorage)
    {
        if (finish != nullptr)
            *finish = CloneOrAddRefGlitchCowData(*(finish - 1));
        a1[1] = finish + 1;

        volatile int32_t *valCopy = CloneOrAddRefGlitchCowData(
            reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(*a3)));

        volatile int32_t **dst = a1[1] - 2;
        const ptrdiff_t shiftCount = dst - a2;
        for (ptrdiff_t k = 0; k < shiftCount; ++k)
        {
            volatile int32_t *srcStr = *(dst - 1);
            volatile int32_t *dstStr = *dst;
            if (GlitchCowRepFromData(const_cast<int32_t *>(srcStr))
                != GlitchCowRepFromData(const_cast<int32_t *>(dstStr)))
            {
                volatile int32_t *assigned = CloneOrAddRefGlitchCowData(srcStr);
                ReleaseGlitchCowData(const_cast<int32_t *>(dstStr));
                *dst = assigned;
            }
            --dst;
        }

        volatile int32_t *oldTarget = *a2;
        if (GlitchCowRepFromData(const_cast<int32_t *>(valCopy))
            != GlitchCowRepFromData(const_cast<int32_t *>(oldTarget)))
        {
            volatile int32_t *assigned = CloneOrAddRefGlitchCowData(valCopy);
            ReleaseGlitchCowData(const_cast<int32_t *>(oldTarget));
            *a2 = assigned;
        }

        GlitchCowRep *copyRep = GlitchCowRepFromData(const_cast<int32_t *>(valCopy));
        volatile int32_t *retVal = reinterpret_cast<volatile int32_t *>(copyRep);
        if (copyRep != EmptyGlitchCowRep())
        {
            const int32_t prevRef = __sync_fetch_and_add(&copyRep->refCount, -1);
            retVal = reinterpret_cast<volatile int32_t *>(static_cast<intptr_t>(prevRef));
            if (prevRef <= 0)
                return reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(
                    gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(copyRep)))));
        }
        return retVal;
    }

    const size_t oldSize = static_cast<size_t>(finish - begin);
    const size_t insertIdx = static_cast<size_t>(a2 - begin);
    size_t newCap = 1u;
    if (oldSize != 0)
        newCap = (oldSize <= 2u * oldSize && 2u * oldSize <= 0x3FFFFFFFu) ? (2u * oldSize) : 0x3FFFFFFFu;

    volatile int32_t **newBuf = nullptr;
    if (newCap != 0)
        newBuf = reinterpret_cast<volatile int32_t **>(static_cast<uintptr_t>(opNew(4u * newCap)));

    if (newBuf != nullptr)
        newBuf[insertIdx] = CloneOrAddRefGlitchCowData(
            reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(*a3)));

    volatile int32_t **outIt = newBuf;
    for (volatile int32_t **it = begin; it != a2; ++it, ++outIt)
    {
        if (outIt != nullptr)
            *outIt = CloneOrAddRefGlitchCowData(*it);
    }
    ++outIt;
    for (volatile int32_t **it = a2; it != finish; ++it, ++outIt)
    {
        if (outIt != nullptr)
            *outIt = CloneOrAddRefGlitchCowData(*it);
    }

    for (volatile int32_t **it = begin; it != finish; ++it)
        ReleaseGlitchCowData(const_cast<int32_t *>(*it));
    if (begin != nullptr)
        opDelete(begin);

    a1[0] = newBuf;
    a1[1] = outIt;
    a1[2] = newBuf + newCap;
    return reinterpret_cast<volatile int32_t *>(a1[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_96C190  (binary VA: 0x96c190)
// CharacterAnimBlender::~CharacterAnimBlender (D1 bridge)
// ----------------------------------------------------------------------------
int sub_96C190(uint32_t *a1)
{
    reinterpret_cast<CharacterAnimBlender *>(a1)->CharacterAnimBlender::~CharacterAnimBlender();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_96C9B0  (binary VA: 0x96c9b0)
// CharacterAnimBlender::~CharacterAnimBlender (D0 bridge)
// ----------------------------------------------------------------------------
void sub_96C9B0(volatile int32_t **a1)
{
    reinterpret_cast<CharacterAnimBlender *>(a1)->CharacterAnimBlender::~CharacterAnimBlender();
    opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_976070  (binary VA: 0x976070)
// Copy local transform and matching child hierarchy relative matrices
// ----------------------------------------------------------------------------
uint32_t * sub_976070(int a1, int a2, glitch::scene::ISceneNode::Self **a3, glitch::scene::ISceneNode::Self *a4)
{
    auto *dstNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(a3);
    G4_VCALL<void>(dstNode, 184, G4_VCALL<int>(a4, 180));
    G4_VCALL<void>(dstNode, 176, G4_VCALL<int>(a4, 172));
    G4_VCALL<void>(dstNode, 168, G4_VCALL<int>(a4, 164));

    const int dstCount = CountSceneNodeChildren(dstNode);
    auto *srcChildrenHead = reinterpret_cast<uint32_t *>(glitch::scene::ISceneNode::getChildren(a4));
    const int srcCount = CountSceneNodeChildren(a4);
    uint32_t *result = srcChildrenHead;

    auto *dstListHead = reinterpret_cast<glitch::scene::ISceneNode::Self *>(a3 + 53);
    glitch::scene::ISceneNode::Self *dstLink = a3[53];
    uint32_t *srcLink = reinterpret_cast<uint32_t **>(a4)[53];

    if (srcCount == dstCount && dstLink != dstListHead)
    {
        do
        {
            auto *dstChild = (dstLink != nullptr)
                ? reinterpret_cast<glitch::scene::ISceneNode::Self *>(reinterpret_cast<char *>(dstLink) - 4)
                : nullptr;
            auto *srcChild = (srcLink != nullptr)
                ? reinterpret_cast<glitch::scene::ISceneNode::Self *>(srcLink - 1)
                : nullptr;

            const auto *relMat = reinterpret_cast<const glitch::core::CMatrix4<float> *>(
                glitch::scene::ISceneNode::getRelativeTransformation(srcChild));
            glitch::scene::ISceneNode::setRelativeTransformation(dstChild, relMat);

            const int dstChildCount = CountSceneNodeChildren(dstChild);
            result = reinterpret_cast<uint32_t *>(glitch::scene::ISceneNode::getChildren(srcChild));
            const int srcChildCount = CountSceneNodeChildren(srcChild);
            if (srcChildCount == dstChildCount)
                result = sub_976070(a1, a2, reinterpret_cast<glitch::scene::ISceneNode::Self **>(dstChild), srcChild);

            dstLink = *reinterpret_cast<glitch::scene::ISceneNode::Self **>(dstLink);
            srcLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*srcLink));
        } while (dstLink != dstListHead);
    }

    return result;
}

// ----------------------------------------------------------------------------
// Function: sub_977140  (binary VA: 0x977140)
// Find scene node or descendant matching name substring
// ----------------------------------------------------------------------------
uint32_t * sub_977140(int a1, char *needle)
{
    const char *nodeName = G4_VCALL<const char *>(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), 48);
    if (std::strstr(nodeName, needle) != nullptr)
        return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1));
    return sub_968330(a1, needle);
}

// ----------------------------------------------------------------------------
// Function: sub_9771E0  (binary VA: 0x9771e0)
// Recursively apply mesh visibility/render flag to descendant mesh nodes
// ----------------------------------------------------------------------------
int sub_9771E0(int a1, int a2, char a3)
{
    auto *const listHead = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2) + 212u);
    uint32_t *curLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*listHead));

    while (curLink != listHead)
    {
        uint32_t *childNode = (curLink != nullptr) ? (curLink - 1) : nullptr;
        if (IsMeshSceneNodeType(G4_VCALL<uint32_t>(childNode, 212)))
            sub_C182B0(static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), a3);
        else
            sub_9771E0(a1, static_cast<int>(reinterpret_cast<uintptr_t>(childNode)), a3);
        curLink = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*curLink));
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(listHead));
}

// ----------------------------------------------------------------------------
// Function: sub_9777D0  (binary VA: 0x9777d0)
// Apply mesh flag to scene node stored at owner+0x3c
// ----------------------------------------------------------------------------
int sub_9777D0(int a1, char a2)
{
    const uint32_t sceneNode = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(a1) + 60u);
    if (sceneNode != 0)
        return sub_9771E0(a1, static_cast<int>(sceneNode), a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_97B6C0  (binary VA: 0x97b6c0)
// CharacterAnimBlender::InitChannels
// ----------------------------------------------------------------------------
uint32_t * sub_97B6C0(int a1, uint32_t *a2, int a3)
{
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(a1));
    uint32_t *skeletonNode = sub_628040(a2, static_cast<int>(kFourCcSkeletonRoot));
    if (skeletonNode == nullptr)
        return nullptr;

    SceneNodeAddRef(skeletonNode);

    volatile int32_t *rootGraph = nullptr;
    sub_8F6350(reinterpret_cast<glitch::collada::CAnimationPackage *>(&rootGraph), a3, "root");
    if (rootGraph != nullptr)
        __sync_add_and_fetch(rootGraph + 1, 1);
    volatile int32_t *prevGraph = blender->m_ref64;
    blender->m_ref64 = rootGraph;
    if (prevGraph != nullptr)
        sub_5459C0(prevGraph);
    if (rootGraph != nullptr)
        sub_5459C0(rootGraph);

    glitch::collada::CAnimationGraph::bind(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blender->m_ref64)),
        &skeletonNode,
        -1);

    // Resolve animator layer & blender channel graph node IDs.
    blender->m_layerPtrs[0]  = LookupGraphNodeId(blender, "Main0");
    blender->m_layerPtrs[1]  = LookupGraphNodeId(blender, "Sub0");
    blender->m_layerPtrs[2]  = LookupGraphNodeId(blender, "Sub1");
    blender->m_layerPtrs[3]  = LookupGraphNodeId(blender, "Sub2");
    blender->m_layerPtrs[4]  = LookupGraphNodeId(blender, "Main1");
    blender->m_layerPtrs[6]  = LookupGraphNodeId(blender, "Snapshot");
    blender->m_layerPtrs[7]  = LookupGraphNodeId(blender, "Ragdoll");
    blender->m_layerPtrs[8]  = LookupGraphNodeId(blender, "Param0");
    blender->m_layerPtrs[9]  = LookupGraphNodeId(blender, "Param1");
    blender->m_layerPtrs[10] = LookupGraphNodeId(blender, "Param2");
    blender->m_layerPtrs[5]  = LookupGraphNodeId(blender, "Main2");

    blender->m_fields1C[0] = LookupGraphNodeId(blender, "Root");
    blender->m_fields1C[1] = LookupGraphNodeId(blender, "Sub");
    blender->m_fields1C[2] = LookupGraphNodeId(blender, "SubAim");
    blender->m_fields1C[3] = LookupGraphNodeId(blender, "Main");
    blender->m_fields1C[4] = LookupGraphNodeId(blender, "Transition");
    blender->m_fields1C[6] = LookupGraphNodeId(blender, "RagdollTransition");
    blender->m_fields1C[5] = LookupGraphNodeId(blender, "Additive");

    auto loadMaskTracks = [&](const char *maskName, volatile int32_t *&dstSlot) {
        auto *rootNode = reinterpret_cast<char *>(GetBlenderRootAnimatorNode(blender));
        volatile int32_t *tracks = nullptr;
        sub_8F63B0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&tracks)),
            a3,
            maskName,
            &skeletonNode,
            rootNode + 16);
        if (tracks != nullptr)
            __sync_add_and_fetch(tracks + 1, 1);
        volatile int32_t *prev = dstSlot;
        dstSlot = tracks;
        if (prev != nullptr)
            sub_5459C0(prev);
        if (tracks != nullptr)
            sub_5459C0(tracks);
    };

    loadMaskTracks("upper", blender->m_refs68[0]);
    loadMaskTracks("flinch", blender->m_refs68[1]);

    if (skeletonNode != nullptr)
    {
        const int32_t refBaseOff = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*skeletonNode) - 16u);
        return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
            sub_5459C0(reinterpret_cast<uint8_t *>(skeletonNode) + refBaseOff)));
    }
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_995110  (binary VA: 0x995110)
// std::vector<CutsceneAttachmentEntry>::_M_insert_aux(end(), value)
// ----------------------------------------------------------------------------
uint32_t * sub_995110(int *a1, int a2)
{
    auto *vec = reinterpret_cast<CutsceneAttachmentVector *>(a1);
    const auto *value = reinterpret_cast<const CutsceneAttachmentEntry *>(static_cast<uintptr_t>(a2));
    CutsceneAttachmentEntry *insertPos = vec->finish;

    if (insertPos == vec->endOfStorage)
    {
        const size_t oldCount = static_cast<size_t>(insertPos - vec->start);
        size_t allocBytes = sizeof(CutsceneAttachmentEntry);
        if (oldCount != 0)
        {
            const size_t doubled = 2u * oldCount;
            allocBytes = (doubled < oldCount || doubled > 0x9249249u)
                ? 0xFFFFFFFCu
                : (doubled * sizeof(CutsceneAttachmentEntry));
        }

        const int rawBuf = sub_4EB830(allocBytes);
        auto *newStart = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(rawBuf));
        CopyConstructAttachment(newStart + oldCount, value);

        const int afterFirst = sub_969A10(
            static_cast<int>(reinterpret_cast<uintptr_t>(vec->start)),
            static_cast<int>(reinterpret_cast<uintptr_t>(insertPos)),
            rawBuf);
        const int newFinishAddr = sub_969A10(
            static_cast<int>(reinterpret_cast<uintptr_t>(insertPos)),
            static_cast<int>(reinterpret_cast<uintptr_t>(vec->finish)),
            afterFirst + static_cast<int>(sizeof(CutsceneAttachmentEntry)));

        for (CutsceneAttachmentEntry *it = vec->start; it != vec->finish; ++it)
            sub_5EDFE0(&it->loadedNode);
        if (vec->start != nullptr)
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(vec->start)));

        vec->start = newStart;
        vec->finish = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(newFinishAddr));
        vec->endOfStorage = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(rawBuf) + allocBytes);
        return reinterpret_cast<uint32_t *>(vec->endOfStorage);
    }

    if (insertPos != nullptr)
        CopyConstructAttachment(insertPos, insertPos - 1);
    vec->finish = insertPos + 1;

    CutsceneAttachmentEntry valCopy{};
    CopyConstructAttachment(&valCopy, value);

    CutsceneAttachmentEntry *dst = vec->finish - 2;
    const ptrdiff_t shiftCount = dst - insertPos;
    for (ptrdiff_t k = 0; k < shiftCount; ++k)
    {
        CopyAssignAttachment(dst, dst - 1);
        --dst;
    }

    CopyAssignAttachment(insertPos, &valCopy);
    return sub_5EDFE0(&valCopy.loadedNode);
}

// ----------------------------------------------------------------------------
// Function: sub_995450  (binary VA: 0x995450)
// std::vector<CutsceneAttachmentEntry>::push_back
// ----------------------------------------------------------------------------
int * sub_995450(int *result, int a2)
{
    auto *vec = reinterpret_cast<CutsceneAttachmentVector *>(result);
    const auto *value = reinterpret_cast<const CutsceneAttachmentEntry *>(static_cast<uintptr_t>(a2));
    if (vec->finish == vec->endOfStorage)
        return reinterpret_cast<int *>(sub_995110(result, a2));

    if (vec->finish != nullptr)
        CopyConstructAttachment(vec->finish, value);
    vec->finish += 1;
    return reinterpret_cast<int *>(static_cast<uintptr_t>(value->flag18));
}

// ----------------------------------------------------------------------------
// Function: sub_998200  (binary VA: 0x998200)
// Sync modular skinned mesh modules & ColorVar1..4 material params to hi-res node
// ----------------------------------------------------------------------------
void sub_998200(int a1, int a2)
{
    auto *sourceCharNode = G4_VCALL<uint32_t *>(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), 168);
    auto *targetNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2));

    uint32_t *srcSkinNode = FindFirstModularSkinnedMeshNode(sourceCharNode);
    uint32_t *dstSkinNode = FindFirstModularSkinnedMeshNode(targetNode);

    auto **srcMeshSlot = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(srcSkinNode);
    auto **dstMeshSlot = reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self **>(dstSkinNode);

    const uint32_t categoryCount =
        static_cast<uint32_t>(glitch::collada::CModularSkinnedMeshSceneNode::getCategoryCount(srcMeshSlot));
    for (uint32_t catIdx = 0; catIdx < categoryCount; ++catIdx)
    {
        char *catName = reinterpret_cast<char *>(static_cast<uintptr_t>(
            glitch::collada::CModularSkinnedMeshSceneNode::getCategoryName(srcMeshSlot, static_cast<int>(catIdx))));
        const int srcCatId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(srcMeshSlot, catName);
        const int dstCatId = glitch::collada::CModularSkinnedMeshSceneNode::getCategoryId(dstMeshSlot, catName);
        if (dstCatId < 0 || srcCatId < 0)
            continue;

        const int curModId = glitch::collada::CModularSkinnedMeshSceneNode::getCurrentModuleId(srcMeshSlot, srcCatId);
        if (curModId < 0)
            continue;

        char *modName = reinterpret_cast<char *>(static_cast<uintptr_t>(
            glitch::collada::CModularSkinnedMeshSceneNode::getModuleName(srcMeshSlot, srcCatId, curModId)));
        const int dstModId = glitch::collada::CModularSkinnedMeshSceneNode::getModuleId(dstMeshSlot, dstCatId, modName);
        if (dstModId >= 0)
            glitch::collada::CModularSkinnedMeshSceneNode::setCategoryModule(dstMeshSlot, dstCatId, dstModId, true);
        // Original v1.8.2f behavior: else branch constructed a debug error string whose log call was stripped in release.
    }

    uint32_t *srcMesh = nullptr;
    VcallSret(&srcMesh, srcSkinNode, 288u);
    if (srcMesh != nullptr)
        sub_5459C0(srcMesh);

    uint32_t *dstMesh = nullptr;
    VcallSret(&dstMesh, dstSkinNode, 288u);
    if (dstMesh == nullptr)
        return;
    sub_5459C0(dstMesh);
    if (srcMesh == nullptr)
        return;

    static constexpr const char *const kColorVarParamNames[4] = {
        "ColorVar1", "ColorVar2", "ColorVar3", "ColorVar4"
    };
    uint32_t colorParamStrings[4] = {};
    for (int i = 0; i < 4; ++i)
        sub_9681D0(&colorParamStrings[i], kColorVarParamNames[i]);

    const int srcMatCount = glitch::collada::CModularSkinnedMesh::getCategoryCount(
        reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self *>(srcMesh));
    const int dstMatCount = glitch::collada::CModularSkinnedMesh::getCategoryCount(
        reinterpret_cast<glitch::collada::CModularSkinnedMesh::Self *>(dstMesh));

    if (srcMatCount == dstMatCount && srcMatCount > 0)
    {
        for (int matIdx = 0; matIdx < srcMatCount; ++matIdx)
        {
            uint32_t *srcMatBuf[4] = {};
            uint32_t *dstMatBuf[4] = {};
            VcallSret(srcMatBuf, srcMesh, 148u, matIdx);
            VcallSret(dstMatBuf, dstMesh, 148u, matIdx);
            uint32_t *srcMat = srcMatBuf[0];
            uint32_t *dstMat = dstMatBuf[0];

            for (int p = 0; p < 4; ++p)
            {
                auto *paramNameData = reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                    static_cast<uintptr_t>(colorParamStrings[p]));
                const uint16_t srcParamId = static_cast<uint16_t>(glitch::video::CMaterialRenderer::getParameterID(
                    reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(static_cast<uintptr_t>(srcMat[1])),
                    paramNameData,
                    0u));
                if (srcParamId != 0xFFFFu)
                {
                    float colorVec[3] = {};
                    g4r_e62c70(
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(srcMat)),
                        static_cast<int32_t>(srcParamId),
                        0u,
                        reinterpret_cast<uint32_t *>(colorVec));

                    const uint16_t dstParamId = static_cast<uint16_t>(glitch::video::CMaterialRenderer::getParameterID(
                        reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(static_cast<uintptr_t>(dstMat[1])),
                        paramNameData,
                        0u));
                    if (dstParamId != 0xFFFFu)
                    {
                        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                            setParameter_vector3d_float_99bb32(dstMat, dstParamId, 0u, colorVec);
                    }
                }
            }

            ReleaseGlitchMaterial(dstMat);
            ReleaseGlitchMaterial(srcMat);
        }
    }

    for (int i = 0; i < 4; ++i)
        ReleaseGlitchCowData(reinterpret_cast<void *>(static_cast<uintptr_t>(colorParamStrings[i])));
}

// Wave 3D-1 Option-A export for unmigrated sources/Recovered/*.c callers of g4r_998200.
extern "C" void g4w3d1_998200(int32_t sourceChar, char *targetSceneNode)
{
    sub_998200(sourceChar, static_cast<int>(reinterpret_cast<uintptr_t>(targetSceneNode)));
}

// ----------------------------------------------------------------------------
// Function: sub_998DC0  (binary VA: 0x998dc0)
// Sync active cutscene attachment transforms and main-character modular skins
// ----------------------------------------------------------------------------
glitch::scene::ISceneNode::Self * sub_998DC0(int a1)
{
    auto *ownerBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a1));
    auto *rootScene = *reinterpret_cast<glitch::scene::ISceneNode::Self **>(ownerBytes + 60u);
    if (rootScene != nullptr)
        glitch::scene::ISceneNode::updateAbsolutePosition(rootScene, true);

    for (size_t idx = 0; ; ++idx)
    {
        auto *entries = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(dword_20D7670));
        auto *entriesEnd = reinterpret_cast<CutsceneAttachmentEntry *>(static_cast<uintptr_t>(dword_20D7674));
        if (idx >= static_cast<size_t>(entriesEnd - entries))
            break;

        CutsceneAttachmentEntry &entry = entries[idx];

        if (entry.loadedNode != nullptr)
        {
            const int ownerSceneAddr = *reinterpret_cast<const int *>(ownerBytes + 60u);
            sub_976070(
                static_cast<int>(reinterpret_cast<uintptr_t>(entry.loadedNode)),
                ownerSceneAddr,
                reinterpret_cast<glitch::scene::ISceneNode::Self **>(entry.sourceBoneNode),
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(entry.targetBoneNode));
        }

        if (entry.sourceBoneNode != nullptr && entry.isMainCharacter != 0)
        {
            const int loadedAddr = static_cast<int>(reinterpret_cast<uintptr_t>(entry.loadedNode));
            sub_998200(sub_8F0680(), loadedAddr);
            sub_9771E0(a1, loadedAddr, GetCutsceneMeshVisibilityFlag());
        }
    }

    auto *finalScene = *reinterpret_cast<glitch::scene::ISceneNode::Self **>(ownerBytes + 60u);
    if (finalScene != nullptr)
        finalScene = glitch::scene::ISceneNode::updateAbsolutePosition(finalScene, true);
    ownerBytes[27] = 0;
    return finalScene;
}

// ----------------------------------------------------------------------------
// Function: sub_999100  (binary VA: 0x999100)
// Recursively resolve cutscene marker_ / go_ attachments into caller vector
// ----------------------------------------------------------------------------
uint32_t * sub_999100(char *a1, int a2, int *a3)
{
    return AttachCutsceneMarkersRecursive(
        reinterpret_cast<uint32_t *>(a1),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a2)),
        a3);
}

// Wave 3D-1 Option-A export for unmigrated sources/Recovered/*.c callers of g4r_999100.
extern "C" uint32_t *g4w3d1_999100(char *rootSceneNode, int32_t curSceneNode, int32_t *outAttachments)
{
    return sub_999100(rootSceneNode, curSceneNode, reinterpret_cast<int *>(outAttachments));
}

// ----------------------------------------------------------------------------
// Function: sub_999B20  (binary VA: 0x999b20)
// Recursively resolve cutscene marker_ / go_ attachments into global vector
// ----------------------------------------------------------------------------
uint32_t * sub_999B20(const char *a1, char *a2, int a3)
{
    (void)a3; // Phantom stack arg in original regparm(eax, edx) function.
    return AttachCutsceneMarkersRecursive(
        reinterpret_cast<uint32_t *>(const_cast<char *>(a1)),
        reinterpret_cast<uint32_t *>(a2),
        reinterpret_cast<int *>(&dword_20D7670));
}

// Wave 3D-1 Option-A export for unmigrated sources/Recovered/*.c callers of g4r_999b20.
extern "C" int32_t *g4w3d1_999b20(uint32_t *rootSceneNode, char *curSceneNode, int32_t unusedArg)
{
    return reinterpret_cast<int32_t *>(sub_999B20(
        reinterpret_cast<const char *>(rootSceneNode),
        curSceneNode,
        unusedArg));
}

// ----------------------------------------------------------------------------
// Function: sub_9C08C0  (binary VA: 0x9c08c0)
// Resolve animation index or fall back to __default_anim_not_found
// ----------------------------------------------------------------------------
int sub_9C08C0(int a1, uint32_t *a2, int a3)
{
    (void)a1;
    return ResolveAnimIndexOrDefault(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9D1AA0  (binary VA: 0x9d1aa0)
// Bind animation ID onto a CharacterAnimBlender layer
// ----------------------------------------------------------------------------
int sub_9D1AA0(int a1, int a2, int a3, uint32_t *a4)
{
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(a1));
    const int resolvedAnimId = ResolveAnimIndexOrDefault(a4, a3);
    const int32_t graphNodeId = static_cast<int32_t>(blender->m_layerPtrs[a2]);
    uint32_t *animNode = GetBlenderAnimatorNode(blender, graphNodeId);
    return G4_VCALL<int>(animNode, 52, resolvedAnimId, graphNodeId);
}

// ----------------------------------------------------------------------------
// Function: sub_9D1B50  (binary VA: 0x9d1b50)
// Blend straight + left/right turn animations on Main channel
// ----------------------------------------------------------------------------
int sub_9D1B50(int a1, int a2, float a3, float a4, uint32_t *a5)
{
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(a1));
    sub_9D1AA0(a1, 0, a2, a5);
    if (a4 > 0.0f)
        sub_9D1AA0(a1, 4, a2 + 1, a5);
    else if (a4 < 0.0f)
        sub_9D1AA0(a1, 4, a2 + 2, a5);

    const float turnWeight = std::fminf(std::fmaxf(std::fabs(a3) * kTurnBlendSpeedScale, 0.0f), 1.0f);
    SetBlenderChannelWeight(blender, 3, 0, 1.0f - turnWeight);
    uint32_t *mainChannel = sub_97C4D0(a1, 3);
    return static_cast<int>(sub_A04A90(mainChannel + 10, 1, FloatBits(turnWeight)));
}

// ----------------------------------------------------------------------------
// Function: sub_9D23B0  (binary VA: 0x9d23b0)
// Blend 8-way directional locomotion animations across Sub1/Sub2 layers
// ----------------------------------------------------------------------------
int sub_9D23B0(int a1, int a2, float a3, float a4, uint32_t *a5)
{
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(static_cast<uintptr_t>(a1));
    const float signX = (a3 < 0.0f) ? -1.0f : 1.0f;
    const float signY = (a4 < 0.0f) ? -1.0f : 1.0f;
    const float diagDelta = signX * a4 - signY * a3;

    float termA = 0.0f;
    float termB = a4;
    float termC = 0.0f;
    float denom = 1.0f;
    float scaleX = 1.0f;

    if (a3 < 0.0f)
    {
        if (a4 < 0.0f)
        {
            if (diagDelta < 0.0f)
            {
                sub_9D1AA0(a1, 2, a2 + 1, a5);
                sub_9D1AA0(a1, 3, a2 + 2, a5);
                termC = -a4;
                termB = -a4;
                termA = -0.0f;
            }
            else
            {
                sub_9D1AA0(a1, 2, a2 + 2, a5);
                sub_9D1AA0(a1, 3, a2 - 1, a5);
                termB = -a4;
                termA = a3;
                termC = 0.0f;
            }
            denom = 1.0f;
            scaleX = -1.0f;
        }
        else
        {
            if (diagDelta < 0.0f)
            {
                sub_9D1AA0(a1, 2, a2 + 3, a5);
                sub_9D1AA0(a1, 3, a2 + 7, a5);
                termA = -a3;
                termB = -a4;
                termC = 0.0f;
            }
            else
            {
                sub_9D1AA0(a1, 2, a2 + 1, a5);
                sub_9D1AA0(a1, 3, a2 + 3, a5);
                termC = -a4;
                termB = -a4;
                termA = -0.0f;
            }
            denom = -1.0f;
            scaleX = 1.0f;
        }
    }
    else
    {
        if (a4 < 0.0f)
        {
            if (diagDelta < 0.0f)
            {
                sub_9D1AA0(a1, 2, a2 + 5, a5);
                sub_9D1AA0(a1, 3, a2 - 1, a5);
                termA = a3;
                termC = 0.0f;
            }
            else
            {
                sub_9D1AA0(a1, 2, a2 + 4, a5);
                sub_9D1AA0(a1, 3, a2 + 5, a5);
                termC = a4;
                termA = -0.0f;
            }
            denom = -1.0f;
            scaleX = -1.0f;
        }
        else
        {
            if (diagDelta < 0.0f)
            {
                sub_9D1AA0(a1, 2, a2 + 4, a5);
                sub_9D1AA0(a1, 3, a2 + 6, a5);
                termC = a4;
                termA = -0.0f;
            }
            else
            {
                sub_9D1AA0(a1, 2, a2 + 6, a5);
                sub_9D1AA0(a1, 3, a2 + 7, a5);
                termA = -a3;
                termC = 0.0f;
            }
            denom = 1.0f;
            scaleX = 1.0f;
        }
    }

    const float secondaryBlend = (a3 * scaleX - termC) / denom;
    const float primaryBlend = (termA + termB) / denom + secondaryBlend;

    SetBlenderChannelWeight(blender, 1, 0, std::fabs(primaryBlend));
    SetBlenderChannelWeight(blender, 1, 1, std::fabs(1.0f - primaryBlend));

    const float clampedSecondary = std::fminf(std::fmaxf(0.0f, secondaryBlend), 1.0f);
    SetBlenderChannelWeight(blender, 2, 0, clampedSecondary);
    uint32_t *subAimChannel = sub_97C4D0(a1, 2);
    return static_cast<int>(sub_A04A90(subAimChannel + 10, 1, FloatBits(1.0f - clampedSecondary)));
}

// ----------------------------------------------------------------------------
// Function: sub_9D2D10  (binary VA: 0x9d2d10)
// Start a Main1 transition animation on CharacterAnimBlender
// ----------------------------------------------------------------------------
int sub_9D2D10(uint32_t *a1, int a2, uint32_t *a3, int a4)
{
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(a1);
    const int blenderAddr = static_cast<int>(reinterpret_cast<uintptr_t>(blender));

    blender->m_field14 = static_cast<uint32_t>(a4);
    blender->m_field18 = static_cast<uint32_t>(a4);
    sub_9D1AA0(blenderAddr, 4, a2, a3);

    const int32_t main1NodeId = static_cast<int32_t>(blender->m_layerPtrs[4]);
    uint32_t *main1Node = GetBlenderAnimatorNode(blender, main1NodeId);
    auto *animTrack = reinterpret_cast<uint32_t *>(G4_VCALL<uintptr_t>(main1Node, 68));
    G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*animTrack)), 72, 0, main1NodeId);

    main1Node = GetBlenderAnimatorNode(blender, main1NodeId);
    animTrack = reinterpret_cast<uint32_t *>(G4_VCALL<uintptr_t>(main1Node, 68));
    G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*animTrack)), 80, FloatBits(1.0f), main1NodeId);

    SetBlenderChannelWeight(blender, 4, 0, 1.0f);
    SetBlenderChannelWeight(blender, 4, 1, 0.0f);
    SetBlenderChannelWeight(blender, 3, 0, 0.0f);
    SetBlenderChannelWeight(blender, 3, 1, 1.0f);
    uint32_t *mainChannel = sub_97C4D0(blenderAddr, 3);
    return static_cast<int>(sub_A04A90(mainChannel + 10, 2, 0));
}

// ----------------------------------------------------------------------------
// Function: sub_9D30B0  (binary VA: 0x9d30b0)
// Apply primary/secondary CharacterAnimRequest pair to CharacterAnimBlender
// ----------------------------------------------------------------------------
int sub_9D30B0(uint32_t *a1, int a2, int a3, unsigned int a4, uint8_t *a5, uint8_t *a6, uint32_t *a7, char a8)
{
    (void)a2;
    (void)a3;
    auto *blender = reinterpret_cast<CharacterAnimBlender *>(a1);
    auto *primaryReq = reinterpret_cast<CharacterAnimRequest *>(a5);
    auto *secondaryReq = reinterpret_cast<CharacterAnimRequest *>(a6);
    const int blenderAddr = static_cast<int>(reinterpret_cast<uintptr_t>(blender));

    const int primaryAnimId = ResolveAnimIndexOrDefault(a7, primaryReq->m_slot);

    auto configureLayerNode = [&](int32_t layerNodeId, int animId, const CharacterAnimRequest *req, bool setAdditiveMode, bool setField04) {
        uint32_t *node = GetBlenderAnimatorNode(blender, layerNodeId);
        G4_VCALL<void>(node, 52, animId, layerNodeId);
        if (setAdditiveMode)
        {
            node = GetBlenderAnimatorNode(blender, layerNodeId);
            glitch::collada::CSceneNodeAnimatorSet::setMode(
                static_cast<int>(reinterpret_cast<uintptr_t>(node)),
                1);
        }
        node = GetBlenderAnimatorNode(blender, layerNodeId);
        auto *track = reinterpret_cast<uint32_t *>(G4_VCALL<uintptr_t>(node, 68));
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*track)), 72, req->m_flag00 ? 1 : 0, layerNodeId);
        node = GetBlenderAnimatorNode(blender, layerNodeId);
        track = reinterpret_cast<uint32_t *>(G4_VCALL<uintptr_t>(node, 68));
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(*track)), 80, FloatBits(req->m_playbackSpeed), layerNodeId);
        if (setField04)
        {
            node = GetBlenderAnimatorNode(blender, layerNodeId);
            node[5] = static_cast<uint32_t>(req->m_field04);
        }
    };

    if (!primaryReq->m_flag01)
    {
        configureLayerNode(static_cast<int32_t>(blender->m_layerPtrs[0]), primaryAnimId, primaryReq, false, true);
        SetBlenderChannelWeight(blender, 3, 0, 1.0f);
        SetBlenderChannelWeight(blender, 3, 1, 0.0f);
        SetBlenderChannelWeight(blender, 3, 2, 0.0f);

        primaryReq->m_flag01 = true;
        primaryReq->m_flag28 = true;
        blender->m_field14 = 0;
        blender->m_field18 = 0;

        if (sub_C01940(primaryReq->m_animId))
        {
            configureLayerNode(static_cast<int32_t>(blender->m_layerPtrs[5]), primaryAnimId, primaryReq, true, false);
            SetBlenderChannelWeight(blender, 5, 3, 1.0f);
        }
    }

    bool resetAdditiveSlots = (a8 == 0);
    if (secondaryReq == nullptr || secondaryReq->m_slot < 0 || secondaryReq->m_flag01)
    {
        if (sub_C01840(primaryReq->m_animId)
            && (secondaryReq == nullptr || !secondaryReq->m_flag01 || secondaryReq->m_flag02))
        {
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 0, 1.0f);
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 1, 0.0f);
            if (secondaryReq != nullptr)
            {
                secondaryReq->m_flag01 = false;
                secondaryReq->m_flag02 = true;
            }
        }
    }
    else
    {
        const int secondaryAnimId = ResolveAnimIndexOrDefault(a7, secondaryReq->m_slot);
        secondaryReq->m_flag28 = true;
        secondaryReq->m_flag01 = true;

        if (!sub_C01940(secondaryReq->m_animId) || a8 == 0)
        {
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 0, 0.0f);
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 1, 1.0f);

            if (a4 <= 1u && blender->m_refs68[a4] != nullptr)
            {
                glitch::collada::CSceneNodeAnimatorTrackBlender::setTrackWeights(
                    static_cast<int>(reinterpret_cast<uintptr_t>(GetBlenderRootAnimatorNode(blender))),
                    reinterpret_cast<int *>(&blender->m_refs68[a4]));
            }

            configureLayerNode(static_cast<int32_t>(blender->m_layerPtrs[1]), secondaryAnimId, secondaryReq, false, true);
            SetBlenderChannelWeight(blender, 1, 0, 0.0f);
            SetBlenderChannelWeight(blender, 1, 1, 1.0f);
        }
        else
        {
            configureLayerNode(static_cast<int32_t>(blender->m_layerPtrs[5]), secondaryAnimId, secondaryReq, true, true);
            SetBlenderChannelWeight(blender, 5, 3, 1.0f);
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 0, 1.0f);
            SetBlenderChannelWeightOnNode(GetBlenderRootAnimatorNode(blender), 1, 0.0f);
            if (primaryReq->m_blendOutTimeMs == 0)
                primaryReq->m_blendOutTimeMs = -1;
            resetAdditiveSlots = false;
        }
    }

    if (!resetAdditiveSlots && sub_C018D0(primaryReq->m_animId))
    {
        SetBlenderChannelWeight(blender, 5, 1, 1.0f);
    }
    else
    {
        SetBlenderChannelWeight(blender, 5, 1, 0.0f);
        SetBlenderChannelWeight(blender, 5, 2, 0.0f);
    }

    SetBlenderChannelWeight(blender, 4, 0, 1.0f);
    uint32_t *transitionChannel = sub_97C4D0(blenderAddr, 4);
    int result = static_cast<int>(sub_A04A90(transitionChannel + 10, 1, 0));

    if (primaryReq->m_blendOutTimeMs > 0)
    {
        auto *snapshotNode = reinterpret_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(
            GetBlenderAnimatorNode(blender, static_cast<int32_t>(blender->m_layerPtrs[6])));
        glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(snapshotNode);
        blender->m_field0C = static_cast<uint32_t>(primaryReq->m_blendOutTimeMs);
        blender->m_field10 = static_cast<uint32_t>(primaryReq->m_blendOutTimeMs);
        SetBlenderChannelWeight(blender, 4, 0, 0.0f);
        transitionChannel = sub_97C4D0(blenderAddr, 4);
        return static_cast<int>(sub_A04A90(transitionChannel + 10, 1, FloatBits(1.0f)));
    }

    if (primaryReq->m_blendOutTimeMs == 0)
        blender->m_field0C = 0;

    return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A037A0  (binary VA: 0xa037a0)
// InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool (D1 bridge)
// ----------------------------------------------------------------------------
uint32_t * sub_A037A0(uint32_t *a1)
{
    reinterpret_cast<InteractionFunctorCharacterSetBool *>(a1)->InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool();
    return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A037C0  (binary VA: 0xa037c0)
// InteractionFunctorCharacterSetBool::operator() bridge
// ----------------------------------------------------------------------------
void sub_A037C0(int a1, int a2, uint8_t a3)
{
    reinterpret_cast<InteractionFunctorCharacterSetBool *>(static_cast<uintptr_t>(a1))->InteractionFunctorCharacterSetBool::operator()(
        reinterpret_cast<Character *>(static_cast<uintptr_t>(a2)), a3 != 0);
}

// ----------------------------------------------------------------------------
// Function: sub_A03DC0  (binary VA: 0xa03dc0)
// InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool (D0 bridge)
// ----------------------------------------------------------------------------
void sub_A03DC0(uint32_t *a1)
{
    reinterpret_cast<InteractionFunctorCharacterSetBool *>(a1)->InteractionFunctorCharacterSetBool::~InteractionFunctorCharacterSetBool();
    opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A05720  (binary VA: 0xa05720)
// CharacterAnimSet::GetAnimSlotName (2,529 contiguous animation slot names)
// ----------------------------------------------------------------------------
const char * sub_A05720(int a1)
{
    static constexpr const char *const kAnimSlotNames[2529] = {
        "__default_anim_not_found",
        "bo__player__atv_handgun9pts_front",
        "bo__player__atv_idle",
        "bo__player__atv_turn_left",
        "bo__player__atv_turn_right",
        "bo__player__bike_dirt_handgun9pts_front",
        "bo__player__bike_dirt_idle",
        "bo__player__bike_dirt_turn_left",
        "bo__player__bike_dirt_turn_right",
        "bo__player__bike_dirt_wheelie_back",
        "bo__player__bike_dirt_wheelie_front",
        "bo__player__bike_handgun9pts_front",
        "bo__player__bike_harley_handgun9pts_front",
        "bo__player__bike_harley_idle",
        "bo__player__bike_harley_turn_left",
        "bo__player__bike_harley_turn_right",
        "bo__player__bike_harley_wheelie_back",
        "bo__player__bike_harley_wheelie_front",
        "bo__player__bike_idle",
        "bo__player__bike_turn_left",
        "bo__player__bike_turn_right",
        "bo__player__bike_wheelie_back",
        "bo__player__bike_wheelie_front",
        "bo__player__boat_handgun9pts_front",
        "bo__player__scooter_handgun9pts_front",
        "bo__player__scooter_idle",
        "bo__player__scooter_turn_left",
        "bo__player__scooter_turn_right",
        "bo__player__scooter_wheelie_back",
        "bo__player__scooter_wheelie_front",
        "bo__player__seadoo_handgun9pts_front",
        "bo__player__seadoo_idle",
        "bo__player__seadoo_moving",
        "bo__player__seadoo_reverse",
        "bo__player__seadoo_turn_left",
        "bo__player__seadoo_turn_right",
        "bo__player__seadoo_wheelie_back",
        "bo__player__seadoo_wheelie_front",
        "bouncer__idle_breathing",
        "bouncer__idle_observing",
        "casino_dealer_give_cards",
        "deviless_finger_call",
        "deviless_finger_order",
        "fl__civilian_all__cut_begging_money_idle",
        "fl__civilian_all__cut_begging_money_receive",
        "fl__civilian_all__cut_begging_money_sitting_idle",
        "fl__civilian_all__cut_begging_money_sitting_receive",
        "fl__civilian_all__cut_prisonner_dead_idle",
        "fl__civilian_all__cut_prisonner_idle",
        "fl__civilian_all__drunk_walk",
        "fl__civilian_all__jogging",
        "fl__civilian_all__jogging_in_place",
        "fl__civilian_all__prostrate",
        "fl__civilian_male__sprint",
        "fl__civilian_male_couple_beach_idle",
        "fl__civilian_male_couple_beach_kiss",
        "fl__cop__crouch_idle",
        "fl__cop__crouch_walk",
        "fl__female__sprint",
        "fl__female__sprint_armed2handed",
        "fl__npc__wavehand",
        "fl__player__arrested_knees_idle",
        "fl__player__back_run_cycle_bazooka_front_aiming",
        "fl__player__back_run_cycle_dw_front_aiming",
        "fl__player__back_run_cycle_guard_handgun_front_aiming",
        "fl__player__back_run_cycle_handgun_front_aiming",
        "fl__player__back_run_cycle_rifle_front_aiming",
        "fl__player__back_run_cycle_rifle_sniper_front_aiming",
        "fl__player__back_run_cycle_soccer_ball_front_aiming",
        "fl__player__back_walk_cycle_guard_handgun_front_aiming",
        "fl__player__back_walk_cycle_handgun_front_aiming",
        "fl__player__back_walk_cycle_rifle_sniper_front_aiming",
        "fl__player__bike_dirt_reverse",
        "fl__player__bike_dirt_stand_idle",
        "fl__player__bike_harley_reverse",
        "fl__player__bike_harley_stand_idle",
        "fl__player__bike_reverse",
        "fl__player__boat_seated_idle",
        "fl__player__car_backing_hi",
        "fl__player__car_backing_low",
        "fl__player__car_passenger_idle",
        "fl__player__car_seated_idle_hi",
        "fl__player__car_seated_idle_low",
        "fl__player__car_try_open_door_left",
        "fl__player__car_turn_left_hi",
        "fl__player__car_turn_left_low",
        "fl__player__car_turn_right_hi",
        "fl__player__car_turn_right_low",
        "fl__player__cover_1handed_idle_left",
        "fl__player__cover_1handed_idle_right",
        "fl__player__cover_1handed_shoot_idle",
        "fl__player__cover_1handed_uzi_shoot_idle",
        "fl__player__cover_1handed_walk_left",
        "fl__player__cover_1handed_walk_right",
        "fl__player__cover_duals_shoot_idle",
        "fl__player__cover_flame_thrower_idle_left",
        "fl__player__cover_flame_thrower_idle_right",
        "fl__player__cover_flame_thrower_shoot_idle",
        "fl__player__cover_flame_thrower_walk_left",
        "fl__player__cover_flame_thrower_walk_right",
        "fl__player__cover_rifle_idle_left",
        "fl__player__cover_rifle_idle_right",
        "fl__player__cover_rifle_shoot_idle",
        "fl__player__cover_rifle_walk_left",
        "fl__player__cover_rifle_walk_right",
        "fl__player__cover_rpg_idle_left",
        "fl__player__cover_rpg_idle_right",
        "fl__player__cover_rpg_shoot_idle",
        "fl__player__cover_rpg_walk_left",
        "fl__player__cover_rpg_walk_right",
        "fl__player__cut_cellphonetalk_female_idle_00",
        "fl__player__cut_cellphonetalk_female_idle_01",
        "fl__player__cut_cellphonetalk_female_idle_02",
        "fl__player__cut_cellphonetalk_male_idle_00",
        "fl__player__cut_cellphonetalk_male_idle_01",
        "fl__player__cut_cellphonetalk_male_idle_02",
        "fl__player__cut_dancing_female_bootyshake",
        "fl__player__cut_dancing_female_strip",
        "fl__player__cut_dancing_male_breakdance",
        "fl__player__cut_dancing_male_capoeira",
        "fl__player__cut_dancing_male_michaeljackson",
        "fl__player__cut_dancing_male_robot",
        "fl__player__cut_makeout_female_01",
        "fl__player__cut_makeout_male_01",
        "fl__player__cut_pose_bomb",
        "fl__player__cut_sitting_male_01",
        "fl__player__cut_talk_angry_01",
        "fl__player__cut_talk_angry_02",
        "fl__player__cut_taunt_01",
        "fl__player__cut_taunt_01_idle",
        "fl__player__dead_idle",
        "fl__player__down_idle",
        "fl__player__idle_armed2handed",
        "fl__player__idle_bazooka",
        "fl__player__idle_bazooka_front_aiming",
        "fl__player__idle_camera_front_aiming",
        "fl__player__idle_dw_front_aiming",
        "fl__player__idle_flame_thrower",
        "fl__player__idle_flame_thrower_front_aiming",
        "fl__player__idle_guard_handgun_front_aiming",
        "fl__player__idle_handgun_front_aiming",
        "fl__player__idle_machete_front_aiming",
        "fl__player__idle_rifle_front_aiming",
        "fl__player__idle_rifle_sniper_front_aiming",
        "fl__player__idle_soccer_ball_front_aiming",
        "fl__player__jumpdown_idle",
        "fl__player__melee_idle",
        "fl__player__outofbreath",
        "fl__player__run_armed2handed",
        "fl__player__run_back_cycle_flamethrower_front_aiming",
        "fl__player__run_cycle_bazooka",
        "fl__player__run_cycle_bazooka_front_aiming",
        "fl__player__run_cycle_camera_front_aiming",
        "fl__player__run_cycle_dw_front_aiming",
        "fl__player__run_cycle_flamethrower",
        "fl__player__run_cycle_flamethrower_front_aiming",
        "fl__player__run_cycle_guard_handgun_front_aiming",
        "fl__player__run_cycle_handgun_front_aiming",
        "fl__player__run_cycle_machete_front_aiming",
        "fl__player__run_cycle_rifle_front_aiming",
        "fl__player__run_cycle_rifle_sniper_front_aiming",
        "fl__player__run_cycle_soccer_ball_front_aiming",
        "fl__player__scooter_reverse",
        "fl__player__scooter_stand_idle",
        "fl__player__sprint",
        "fl__player__sprint_armed2handed",
        "fl__player__sprint_armedflamethrower",
        "fl__player__sprint_armedrpg",
        "fl__player__swat_truck_passenger_seated_idle",
        "fl__player__swat_truck_seated_idle",
        "fl__player__swim_brass",
        "fl__player__swim_crawl",
        "fl__player__swim_dead_idle",
        "fl__player__swim_idle",
        "fl__player__tank_seated_idle_driver",
        "fl__player__tank_seated_idle_passenger",
        "fl__player__walk_armed2handed",
        "fl__player__walk_back_cycle_bazooka_front_aiming",
        "fl__player__walk_back_cycle_dw_front_aiming",
        "fl__player__walk_back_cycle_flame_thrower_front_aiming",
        "fl__player__walk_back_cycle_rifle_front_aiming",
        "fl__player__walk_back_cycle_soccer_ball_front_aiming",
        "fl__player__walk_cycle_bazooka",
        "fl__player__walk_cycle_bazooka_front_aiming",
        "fl__player__walk_cycle_camera_front_aiming",
        "fl__player__walk_cycle_dw_front_aiming",
        "fl__player__walk_cycle_flame_thrower",
        "fl__player__walk_cycle_flame_thrower_front_aiming",
        "fl__player__walk_cycle_guard",
        "fl__player__walk_cycle_guard_handgun_front_aiming",
        "fl__player__walk_cycle_handgun_front_aiming",
        "fl__player__walk_cycle_machete_front_aiming",
        "fl__player__walk_cycle_rifle_front_aiming",
        "fl__player__walk_cycle_rifle_sniper_front_aiming",
        "fl__player__walk_cycle_soccer_ball_front_aiming",
        "fl__roscoe__idle_sit",
        "fo__civilian_all__car_hit_back_01",
        "fo__civilian_all__car_hit_back_01_dead_idle",
        "fo__civilian_all__car_hit_back_01_getup",
        "fo__civilian_all__car_hit_back_02",
        "fo__civilian_all__car_hit_back_02_dead_idle",
        "fo__civilian_all__car_hit_back_02_getup",
        "fo__civilian_all__car_hit_front",
        "fo__civilian_all__car_hit_front_dead_idle",
        "fo__civilian_all__car_hit_front_getup",
        "fo__civilian_all__car_hit_left",
        "fo__civilian_all__car_hit_left_dead_idle",
        "fo__civilian_all__car_hit_left_getup",
        "fo__civilian_all__car_hit_right",
        "fo__civilian_all__car_hit_right_dead_idle",
        "fo__civilian_all__car_hit_right_getup",
        "fo__civilian_all__cut_prisonner_hurt",
        "fo__civilian_all__cut_prisonner_shot",
        "fo__civilian_all__drunk_walk_trip",
        "fo__civilian_all__run_fall",
        "fo__civilian_all__walk_in_da_shit",
        "fo__player__1m_wall_climbing_climb_30cm_start",
        "fo__player__1m_wall_climbing_climb_to_idle_30cm_start",
        "fo__player__1m_wall_climbing_run_to_climb_30cm_start",
        "fo__player__3m_gap_jumping",
        "fo__player__3m_gap_jumping_fail_to_grab_idle_p1",
        "fo__player__3m_gap_jumping_fail_to_grab_idle_p2",
        "fo__player__3m_gap_jumping_grab_idle_to_run",
        "fo__player__3m_gap_jumping_to_run",
        "fo__player__3m_wall_climbing_climb_30cm_start",
        "fo__player__3m_wall_climbing_climb_to_hurdle_30cm_start",
        "fo__player__3m_wall_climbing_climb_to_idle_30cm_start",
        "fo__player__3m_wall_climbing_idle_to_climb_30cm_start",
        "fo__player__50cm_wall_climbing_climb_30cm_start",
        "fo__player__50cm_wall_climbing_climb_to_idle_30cm_start",
        "fo__player__50cm_wall_climbing_run_to_climb_30cm_start",
        "fo__player__arrested_get_up",
        "fo__player__arrested_to_knees",
        "fo__player__atv_eject_left",
        "fo__player__atv_eject_right",
        "fo__player__atv_enter_left",
        "fo__player__atv_enter_right",
        "fo__player__atv_exit_left",
        "fo__player__atv_exit_right",
        "fo__player__bazooka_flinch_01",
        "fo__player__bazooka_flinch_01_return",
        "fo__player__bazooka_flinch_02",
        "fo__player__bazooka_flinch_02_return",
        "fo__player__bazooka_flinch_03",
        "fo__player__bazooka_flinch_03_dead_idle",
        "fo__player__bazooka_hit_01",
        "fo__player__bazooka_hit_01_return",
        "fo__player__bazooka_hit_02",
        "fo__player__bazooka_hit_02_return",
        "fo__player__bazooka_hit_03",
        "fo__player__bike_dirt_mount_left",
        "fo__player__bike_dirt_mount_right",
        "fo__player__bike_dirt_unmount_left",
        "fo__player__bike_dirt_unmount_right",
        "fo__player__bike_eject",
        "fo__player__bike_harley_eject",
        "fo__player__bike_harley_mount_left",
        "fo__player__bike_harley_mount_right",
        "fo__player__bike_harley_unmount_left",
        "fo__player__bike_harley_unmount_right",
        "fo__player__bike_mount_left",
        "fo__player__bike_mount_right",
        "fo__player__bike_stand_idle",
        "fo__player__bike_throw_driver_out_low_left",
        "fo__player__bike_throw_driver_out_low_right",
        "fo__player__bike_thrown_out_low_left",
        "fo__player__bike_thrown_out_low_right",
        "fo__player__bike_unmount_left",
        "fo__player__bike_unmount_right",
        "fo__player__bump_back",
        "fo__player__bump_front",
        "fo__player__bump_left",
        "fo__player__bump_right",
        "fo__player__bus_close_door_right",
        "fo__player__bus_enter_right",
        "fo__player__bus_exit_right",
        "fo__player__bus_open_door_right",
        "fo__player__bus_throw_driver_out_right",
        "fo__player__bus_thrown_out_right",
        "fo__player__car_buggy_enter_car_low_left",
        "fo__player__car_buggy_enter_car_low_right",
        "fo__player__car_buggy_exit_low_left",
        "fo__player__car_buggy_exit_low_right",
        "fo__player__car_close_door_from_inside_hi_left",
        "fo__player__car_close_door_from_inside_hi_right",
        "fo__player__car_close_door_from_inside_low_left",
        "fo__player__car_close_door_from_inside_low_right",
        "fo__player__car_close_door_left",
        "fo__player__car_close_door_right",
        "fo__player__car_driver_thrown_out_low_from_passenger",
        "fo__player__car_eject_hi_left",
        "fo__player__car_eject_low_left",
        "fo__player__car_enter_car_hi_left",
        "fo__player__car_enter_car_hi_right",
        "fo__player__car_enter_car_low_left",
        "fo__player__car_enter_car_low_right",
        "fo__player__car_enter_car_ultralow_left",
        "fo__player__car_enter_car_ultralow_right",
        "fo__player__car_exit_hi_left",
        "fo__player__car_exit_hi_right",
        "fo__player__car_exit_laufer_right",
        "fo__player__car_exit_low_left",
        "fo__player__car_exit_low_right",
        "fo__player__car_exit_ultralow_left",
        "fo__player__car_exit_ultralow_right",
        "fo__player__car_handgun_front",
        "fo__player__car_hi_driver_thrown_out_low_from_passenger",
        "fo__player__car_open_door_left",
        "fo__player__car_open_door_right",
        "fo__player__car_open_door_right_vamp",
        "fo__player__car_passenger_handgun_front",
        "fo__player__car_throw_driver_out_hi_left",
        "fo__player__car_throw_driver_out_hi_right",
        "fo__player__car_throw_driver_out_low_from_passenger",
        "fo__player__car_throw_driver_out_low_left",
        "fo__player__car_throw_driver_out_low_right",
        "fo__player__car_thrown_out_hi_left",
        "fo__player__car_thrown_out_hi_right",
        "fo__player__car_thrown_out_low_left",
        "fo__player__car_thrown_out_low_right",
        "fo__player__car_truck_enter_car_hi_left",
        "fo__player__car_truck_enter_car_hi_right",
        "fo__player__car_truck_exit_hi_left",
        "fo__player__car_truck_exit_hi_right",
        "fo__player__car_ultralow_driver_thrown_out_low_from_passenger",
        "fo__player__cesnaplane_close_door_from_inside_left",
        "fo__player__cesnaplane_close_door_from_inside_right",
        "fo__player__cesnaplane_close_door_left",
        "fo__player__cesnaplane_enter_left",
        "fo__player__cesnaplane_enter_right",
        "fo__player__cesnaplane_exit_hi_left",
        "fo__player__cesnaplane_exit_hi_right",
        "fo__player__cesnaplane_open_door_left",
        "fo__player__cesnaplane_open_door_right",
        "fo__player__climb50cm",
        "fo__player__climb_from_water",
        "fo__player__combat_hand_block_01",
        "fo__player__combat_hand_kick_01",
        "fo__player__combat_hand_kick_02",
        "fo__player__cover_1handed_idle_left_to_1handed_shoot",
        "fo__player__cover_1handed_idle_left_to_duals_shoot",
        "fo__player__cover_1handed_idle_right_to_1handed_shoot",
        "fo__player__cover_1handed_idle_right_to_duals_shoot",
        "fo__player__cover_1handed_reload",
        "fo__player__cover_1handed_shoot",
        "fo__player__cover_1handed_shoot_to_1handed_idle_left",
        "fo__player__cover_1handed_shoot_to_1handed_idle_right",
        "fo__player__cover_1handed_uzi_shoot",
        "fo__player__cover_duals_reload",
        "fo__player__cover_duals_shoot",
        "fo__player__cover_duals_shoot_to_1handed_idle_left",
        "fo__player__cover_duals_shoot_to_1handed_idle_right",
        "fo__player__cover_duals_uzi_shoot",
        "fo__player__cover_flame_thrower_idle_left_to_flame_thrower_shoot",
        "fo__player__cover_flame_thrower_idle_right_to_flame_thrower_shoot",
        "fo__player__cover_flame_thrower_reload",
        "fo__player__cover_flame_thrower_shoot",
        "fo__player__cover_flame_thrower_shoot_to_flame_thrower_idle_left",
        "fo__player__cover_flame_thrower_shoot_to_flame_thrower_idle_right",
        "fo__player__cover_grenade_throw",
        "fo__player__cover_rifle_idle_left_to_rifle_shoot",
        "fo__player__cover_rifle_idle_left_to_rpg_shoot",
        "fo__player__cover_rifle_idle_right_to_rifle_shoot",
        "fo__player__cover_rifle_idle_right_to_rpg_shoot",
        "fo__player__cover_rifle_reload",
        "fo__player__cover_rifle_shoot",
        "fo__player__cover_rifle_shoot_to_rifle_idle_left",
        "fo__player__cover_rifle_shoot_to_rifle_idle_right",
        "fo__player__cover_rpg_shoot",
        "fo__player__cover_rpg_shoot_to_rifle_idle_left",
        "fo__player__cover_rpg_shoot_to_rifle_idle_right",
        "fo__player__cust_select_head_01",
        "fo__player__cust_select_legs_01",
        "fo__player__cust_select_torso_01",
        "fo__player__cut_cellphonetalk_female_answer",
        "fo__player__cut_cellphonetalk_female_hangup",
        "fo__player__cut_cellphonetalk_male_answer",
        "fo__player__cut_cellphonetalk_male_hangup",
        "fo__player__down_kicked",
        "fo__player__down_to_idle",
        "fo__player__duals9pts_flinch_01",
        "fo__player__duals9pts_flinch_01_return",
        "fo__player__duals9pts_flinch_02",
        "fo__player__duals9pts_flinch_02_return",
        "fo__player__duals9pts_flinch_03",
        "fo__player__duals9pts_flinch_03_dead_idle",
        "fo__player__duals9pts_hit_01",
        "fo__player__duals9pts_hit_01_return",
        "fo__player__duals9pts_hit_02",
        "fo__player__duals9pts_hit_02_return",
        "fo__player__duals9pts_hit_03",
        "fo__player__fire_roll",
        "fo__player__flame_thrower_flinch_01",
        "fo__player__flame_thrower_flinch_01_return",
        "fo__player__flame_thrower_flinch_02",
        "fo__player__flame_thrower_flinch_02_return",
        "fo__player__flame_thrower_flinch_03",
        "fo__player__flame_thrower_flinch_03_dead_idle",
        "fo__player__flame_thrower_hit_01",
        "fo__player__flame_thrower_hit_01_return",
        "fo__player__flame_thrower_hit_02",
        "fo__player__flame_thrower_hit_02_return",
        "fo__player__flame_thrower_hit_03",
        "fo__player__grenade_throw_flinch_01",
        "fo__player__grenade_throw_flinch_01_return",
        "fo__player__grenade_throw_flinch_02",
        "fo__player__grenade_throw_flinch_02_return",
        "fo__player__grenade_throw_flinch_03",
        "fo__player__grenade_throw_flinch_03_dead_idle",
        "fo__player__grenade_throw_hit_01",
        "fo__player__grenade_throw_hit_01_return",
        "fo__player__grenade_throw_hit_02",
        "fo__player__grenade_throw_hit_02_return",
        "fo__player__grenade_throw_hit_03",
        "fo__player__handgun_flinch_01",
        "fo__player__handgun_flinch_01_return",
        "fo__player__handgun_flinch_02",
        "fo__player__handgun_flinch_02_return",
        "fo__player__handgun_flinch_03",
        "fo__player__handgun_flinch_03_dead_idle",
        "fo__player__handgun_hit_01",
        "fo__player__handgun_hit_01_return",
        "fo__player__handgun_hit_02",
        "fo__player__handgun_hit_02_return",
        "fo__player__handgun_hit_03",
        "fo__player__helico_eject",
        "fo__player__helicopter_close_door_from_inside_left",
        "fo__player__helicopter_close_door_from_inside_right",
        "fo__player__helicopter_close_door_left",
        "fo__player__helicopter_close_door_right",
        "fo__player__helicopter_enter_left",
        "fo__player__helicopter_enter_right",
        "fo__player__helicopter_exit_left",
        "fo__player__helicopter_exit_right",
        "fo__player__helicopter_open_door_from_inside_left",
        "fo__player__helicopter_open_door_left",
        "fo__player__helicopter_open_door_right",
        "fo__player__hurdle",
        "fo__player__idle_to_dead_01",
        "fo__player__idle_to_dead_02",
        "fo__player__idle_to_dead_handgun_01",
        "fo__player__idle_to_dead_handgun_02",
        "fo__player__idle_to_dead_handgun_03",
        "fo__player__idle_to_dead_rifle_01",
        "fo__player__idle_to_dead_shotgun_01",
        "fo__player__idle_to_dead_shotgun_02",
        "fo__player__idle_to_dead_shotgun_back_01",
        "fo__player__jump_walk",
        "fo__player__jumpdown_land",
        "fo__player__jumpdown_land_crash",
        "fo__player__jumpdown_land_roll",
        "fo__player__machete_flinch_01",
        "fo__player__machete_flinch_02",
        "fo__player__machete_flinch_03",
        "fo__player__machete_flinch_03_dead_idle",
        "fo__player__machete_hit_01",
        "fo__player__machete_hit_01_return",
        "fo__player__machete_hit_02",
        "fo__player__machete_hit_02_return",
        "fo__player__machete_hit_03",
        "fo__player__melee_flinch_01",
        "fo__player__melee_flinch_01_return",
        "fo__player__melee_flinch_02",
        "fo__player__melee_flinch_02_return",
        "fo__player__melee_flinch_03",
        "fo__player__melee_flinch_03_dead_idle",
        "fo__player__melee_hit_01",
        "fo__player__melee_hit_01_return",
        "fo__player__melee_hit_02",
        "fo__player__melee_hit_02_return",
        "fo__player__melee_hit_03",
        "fo__player__rifle9pts_flinch_01",
        "fo__player__rifle9pts_flinch_01_return",
        "fo__player__rifle9pts_flinch_02",
        "fo__player__rifle9pts_flinch_02_return",
        "fo__player__rifle9pts_flinch_03",
        "fo__player__rifle9pts_flinch_03_dead_idle",
        "fo__player__rifle9pts_hit_01",
        "fo__player__rifle9pts_hit_01_return",
        "fo__player__rifle9pts_hit_02",
        "fo__player__rifle9pts_hit_02_return",
        "fo__player__rifle9pts_hit_03",
        "fo__player__rifle_hi_9pts_flinch_01",
        "fo__player__rifle_hi_9pts_flinch_01_return",
        "fo__player__rifle_hi_9pts_flinch_02",
        "fo__player__rifle_hi_9pts_flinch_02_return",
        "fo__player__rifle_hi_9pts_flinch_03",
        "fo__player__rifle_hi_9pts_flinch_03_dead_idle",
        "fo__player__rifle_hi_9pts_hit_01",
        "fo__player__rifle_hi_9pts_hit_01_return",
        "fo__player__rifle_hi_9pts_hit_02",
        "fo__player__rifle_hi_9pts_hit_02_return",
        "fo__player__rifle_hi_9pts_hit_03",
        "fo__player__run_stop",
        "fo__player__scooter_eject",
        "fo__player__scooter_mount_left",
        "fo__player__scooter_mount_right",
        "fo__player__scooter_unmount_left",
        "fo__player__scooter_unmount_right",
        "fo__player__seaplane_close_door_from_inside_left",
        "fo__player__seaplane_close_door_from_inside_right",
        "fo__player__seaplane_close_door_left",
        "fo__player__seaplane_close_door_right",
        "fo__player__seaplane_eject",
        "fo__player__seaplane_eject_hi_left",
        "fo__player__seaplane_eject_hi_right",
        "fo__player__seaplane_enter_hi_left",
        "fo__player__seaplane_enter_hi_right",
        "fo__player__seaplane_enter_left",
        "fo__player__seaplane_enter_right",
        "fo__player__seaplane_exit_hi_left",
        "fo__player__seaplane_exit_hi_right",
        "fo__player__seaplane_open_door_from_inside_left",
        "fo__player__seaplane_open_door_from_inside_right",
        "fo__player__seaplane_open_door_left",
        "fo__player__seaplane_open_door_right",
        "fo__player__shotgun_flinch_01",
        "fo__player__shotgun_flinch_01_return",
        "fo__player__shotgun_flinch_02",
        "fo__player__shotgun_flinch_02_return",
        "fo__player__shotgun_flinch_03",
        "fo__player__shotgun_flinch_03_dead_idle",
        "fo__player__shotgun_hit_01",
        "fo__player__shotgun_hit_01_return",
        "fo__player__shotgun_hit_02",
        "fo__player__shotgun_hit_02_return",
        "fo__player__shotgun_hit_03",
        "fo__player__small_heli_exit_hi_left",
        "fo__player__small_heli_exit_hi_right",
        "fo__player__swat_truck_close_door_from_inside_left",
        "fo__player__swat_truck_close_door_from_inside_right",
        "fo__player__swat_truck_enter_hi_left",
        "fo__player__swat_truck_enter_hi_right",
        "fo__player__swat_truck_exit_hi_left",
        "fo__player__swat_truck_exit_hi_right",
        "fo__player__swim_hurt",
        "fo__player__tank_close_door_from_inside_left",
        "fo__player__tank_close_door_from_inside_right",
        "fo__player__tank_close_door_left",
        "fo__player__tank_close_door_right",
        "fo__player__tank_enter_left",
        "fo__player__tank_enter_right",
        "fo__player__tank_open_door_left",
        "fo__player__tank_open_door_right",
        "fo__player__zombie_flinch_01",
        "fo__player__zombie_flinch_01_return",
        "fo__player__zombie_flinch_02",
        "fo__player__zombie_flinch_02_return",
        "fo__player__zombie_flinch_03",
        "look_around",
        "ml__civilian_male__idle",
        "ml__civilian_male__run",
        "ml__civilian_male__walk",
        "ml__player__backrun",
        "ml__player__backwalk",
        "ml__player__idle",
        "ml__player__idle_01",
        "ml__player__run",
        "ml__player__walk",
        "mo__player__turn",
        "npc__flinch_back",
        "npc__flinch_front_left",
        "npc__flinch_front_right",
        "npc__flinch_left",
        "npc__flinch_right",
        "player__2handed_sprint",
        "player__2m_sprint_wall_climbing_climb_150cm_start",
        "player__2m_sprint_wall_climbing_climb_to_hurdle_150cm_start",
        "player__2m_sprint_wall_climbing_climb_to_hurdle_land_150cm_start",
        "player__2m_sprint_wall_climbing_climb_to_sprint_150cm_start",
        "player__2m_sprint_wall_climbing_sprint_to_climb_150cm_start",
        "player__2m_wall_climbing_climb_30cm_start",
        "player__2m_wall_climbing_climb_to_hurdle_30cm_start",
        "player__2m_wall_climbing_climb_to_hurdle_land_30cm_start",
        "player__2m_wall_climbing_climb_to_idle_30cm_start",
        "player__2m_wall_climbing_idle_to_climb_30cm_start",
        "player__3m_gap_jumping_lf",
        "player__3m_gap_jumping_lf_fail_to_grab_idle_p1",
        "player__3m_gap_jumping_lf_fail_to_grab_idle_p2",
        "player__3m_gap_jumping_lf_grab_idle_to_sprint",
        "player__3m_gap_jumping_lf_to_sprint",
        "player__3m_gap_jumping_rf",
        "player__3m_gap_jumping_rf_fail_to_grab_idle_p1",
        "player__3m_gap_jumping_rf_fail_to_grab_idle_p2",
        "player__3m_gap_jumping_rf_grab_idle_to_sprint",
        "player__3m_gap_jumping_rf_to_sprint",
        "player__angry_talk_01",
        "player__angry_talk_02",
        "player__angry_walk_01",
        "player__answer_cellphone",
        "player__avoid_car_jump_roll_left",
        "player__avoid_car_jump_roll_right",
        "player__avoid_car_left",
        "player__avoid_car_right",
        "player__bar_sitting_position_01",
        "player__bar_sitting_position_01_a",
        "player__bar_sitting_position_01_b",
        "player__bar_sitting_position_02",
        "player__bar_sitting_position_02_a",
        "player__bar_sitting_position_02_b",
        "player__bar_sitting_position_03",
        "player__bar_sitting_position_03_a",
        "player__bar_sitting_position_03_b",
        "player__bar_sitting_position_04",
        "player__bar_sitting_position_04_a",
        "player__bar_sitting_position_04_b",
        "player__bike_pimp_enter_left",
        "player__bike_pimp_enter_right",
        "player__bike_pimp_exit_left",
        "player__bike_pimp_exit_right",
        "player__bluetooth",
        "player__bluetooth_2handed",
        "player__booth_babe_idle",
        "player__booth_babe_idle_on_vehicle_1",
        "player__booth_babe_idle_on_vehicle_2",
        "player__booth_babe_idle_on_vehicle_3",
        "player__booth_babe_idle_on_vehicle_4",
        "player__both_arms_waving",
        "player__both_arms_waving_b",
        "player__car_break_window",
        "player__car_eject_high_left",
        "player__car_eject_indy_left",
        "player__car_enter_car_high_left",
        "player__car_enter_car_high_left_acmat",
        "player__car_enter_car_high_right",
        "player__car_enter_car_high_right_acmat",
        "player__car_enter_car_indy_left",
        "player__car_enter_car_indy_right",
        "player__car_exit_acmat_left",
        "player__car_exit_acmat_right",
        "player__car_exit_flip_180_left",
        "player__car_exit_flip_180_right",
        "player__car_exit_flip_90_left",
        "player__car_exit_flip_90_right",
        "player__car_exit_high_left",
        "player__car_exit_high_right",
        "player__car_exit_indy_left",
        "player__car_exit_indy_right",
        "player__car_exit_tractor_left",
        "player__car_hit",
        "player__car_indy_poses",
        "player__car_indy_poses_player__car_indy_aim_back_backright",
        "player__car_indy_poses_player__car_indy_aim_back_left",
        "player__car_indy_poses_player__car_indy_aim_back_right",
        "player__car_indy_poses_player__car_indy_aim_front",
        "player__car_indy_poses_player__car_indy_aim_front_left",
        "player__car_indy_poses_player__car_indy_aim_front_right",
        "player__car_indy_poses_player__car_indy_aim_left",
        "player__car_indy_poses_player__car_indy_aim_right",
        "player__car_indy_poses_player__car_indy_base_pose",
        "player__car_indy_poses_player__car_indy_reverse",
        "player__car_indy_poses_player__car_indy_turn_left",
        "player__car_indy_poses_player__car_indy_turn_right",
        "player__car_indy_recoil_handgun",
        "player__car_indy_recoil_pistol",
        "player__car_indy_recoil_revolver",
        "player__car_indy_recoil_smg",
        "player__car_passenger_break_window",
        "player__car_passenger_dual_recoil_handgun",
        "player__car_passenger_dual_recoil_pistol",
        "player__car_passenger_dual_recoil_revolver",
        "player__car_passenger_dual_recoil_smg",
        "player__car_passenger_hit",
        "player__car_passenger_poses",
        "player__car_passenger_poses_2handed",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_back_backleft_right",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_back_left",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_back_right",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_front",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_front_left",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_front_right",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_left",
        "player__car_passenger_poses_2handed_player__car_aim_2handed_right",
        "player__car_passenger_poses_2handed_player__car_passenger_2handed_base_pose",
        "player__car_passenger_poses_dual",
        "player__car_passenger_poses_dual_player__car_aim_back_backleft_right",
        "player__car_passenger_poses_dual_player__car_aim_back_backright",
        "player__car_passenger_poses_dual_player__car_aim_back_left",
        "player__car_passenger_poses_dual_player__car_aim_back_right",
        "player__car_passenger_poses_dual_player__car_aim_dual_back_backleft_right",
        "player__car_passenger_poses_dual_player__car_aim_dual_back_backright",
        "player__car_passenger_poses_dual_player__car_aim_dual_back_left",
        "player__car_passenger_poses_dual_player__car_aim_dual_back_right",
        "player__car_passenger_poses_dual_player__car_aim_dual_front",
        "player__car_passenger_poses_dual_player__car_aim_dual_front_left",
        "player__car_passenger_poses_dual_player__car_aim_dual_front_right",
        "player__car_passenger_poses_dual_player__car_aim_dual_left",
        "player__car_passenger_poses_dual_player__car_aim_dual_right",
        "player__car_passenger_poses_dual_player__car_aim_front",
        "player__car_passenger_poses_dual_player__car_aim_front_left",
        "player__car_passenger_poses_dual_player__car_aim_front_right",
        "player__car_passenger_poses_dual_player__car_aim_left",
        "player__car_passenger_poses_dual_player__car_aim_right",
        "player__car_passenger_poses_dual_player__car_passenger_base_pose",
        "player__car_passenger_poses_dual_player__car_passenger_dual_base_pose",
        "player__car_passenger_poses_player__car_aim_back_backleft_right",
        "player__car_passenger_poses_player__car_aim_back_backright",
        "player__car_passenger_poses_player__car_aim_back_left",
        "player__car_passenger_poses_player__car_aim_back_right",
        "player__car_passenger_poses_player__car_aim_front",
        "player__car_passenger_poses_player__car_aim_front_left",
        "player__car_passenger_poses_player__car_aim_front_right",
        "player__car_passenger_poses_player__car_aim_left",
        "player__car_passenger_poses_player__car_aim_right",
        "player__car_passenger_poses_player__car_passenger_base_pose",
        "player__car_passenger_recoil",
        "player__car_passenger_recoil_2handed",
        "player__car_passenger_recoil_handgun",
        "player__car_passenger_recoil_pistol",
        "player__car_passenger_recoil_revolver",
        "player__car_passenger_recoil_smg",
        "player__car_poses",
        "player__car_poses_player__car_aim_back_backright",
        "player__car_poses_player__car_aim_back_left",
        "player__car_poses_player__car_aim_back_right",
        "player__car_poses_player__car_aim_front",
        "player__car_poses_player__car_aim_front_left",
        "player__car_poses_player__car_aim_front_right",
        "player__car_poses_player__car_aim_left",
        "player__car_poses_player__car_aim_right",
        "player__car_poses_player__car_base_pose",
        "player__car_poses_player__car_reverse",
        "player__car_poses_player__car_turn_left",
        "player__car_poses_player__car_turn_right",
        "player__car_recoil",
        "player__car_recoil_handgun",
        "player__car_recoil_pistol",
        "player__car_recoil_revolver",
        "player__car_recoil_smg",
        "player__car_reverse",
        "player__car_reverse_without_hand",
        "player__car_throw_driver_out_high_left",
        "player__car_throw_driver_out_high_right",
        "player__car_throw_driver_out_indy_left",
        "player__car_throw_driver_out_indy_right",
        "player__car_thrown_out_high_left",
        "player__car_thrown_out_high_right",
        "player__car_thrown_out_indy_left",
        "player__car_thrown_out_indy_right",
        "player__car_turn_left",
        "player__car_turn_right",
        "player__cheering_idle_01",
        "player__cheering_idle_02",
        "player__cheering_walk_cycle_01",
        "player__cheering_walk_cycle_02",
        "player__choose_1handed",
        "player__choose_1handed_02",
        "player__choose_2handed",
        "player__choose_2handed_02",
        "player__choose_aim_sniper",
        "player__choose_dual",
        "player__choose_dual_02",
        "player__choose_flexing",
        "player__choose_flexing_armor",
        "player__choose_head",
        "player__choose_head_02",
        "player__choose_juggling_grenade",
        "player__choose_legs",
        "player__choose_legs_02",
        "player__choose_pickpocket",
        "player__choose_polishes_2handed",
        "player__choose_running_breath",
        "player__choose_standing_holding_grenade",
        "player__choose_takes_aim_1handed",
        "player__choose_takes_aim_2handed",
        "player__choose_throw_grenade",
        "player__choose_torso",
        "player__choose_torso_02",
        "player__chuckle",
        "player__chuckle_b",
        "player__cover_crouch_1handed_left_aim",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180_down",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_180_up",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_225",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270_down",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_270_up",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_315",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_360",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_45",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90_down",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_90_up",
        "player__cover_crouch_1handed_left_aim_player__cover_crouch_1handed_left_aim_base_pose",
        "player__cover_crouch_1handed_left_death",
        "player__cover_crouch_1handed_left_death_v1",
        "player__cover_crouch_1handed_left_exit_to_run_1handed",
        "player__cover_crouch_1handed_left_peak_left",
        "player__cover_crouch_1handed_left_peak_up",
        "player__cover_crouch_1handed_left_reload",
        "player__cover_crouch_1handed_left_reload_handgun",
        "player__cover_crouch_1handed_left_reload_pistol",
        "player__cover_crouch_1handed_left_reload_revolver",
        "player__cover_crouch_1handed_left_reload_smg",
        "player__cover_crouch_1handed_left_shoot_death",
        "player__cover_crouch_1handed_left_shoot_left",
        "player__cover_crouch_1handed_left_shoot_left_aim",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180_down",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_180_up",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_45",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90_down",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_90_up",
        "player__cover_crouch_1handed_left_shoot_left_aim_player__cover_crouch_1handed_left_shoot_left_aim_base_pose",
        "player__cover_crouch_1handed_left_shoot_left_handgun",
        "player__cover_crouch_1handed_left_shoot_left_idle",
        "player__cover_crouch_1handed_left_shoot_left_pistol",
        "player__cover_crouch_1handed_left_shoot_left_return",
        "player__cover_crouch_1handed_left_shoot_left_revolver",
        "player__cover_crouch_1handed_left_shoot_left_smg",
        "player__cover_crouch_1handed_left_shoot_up",
        "player__cover_crouch_1handed_left_shoot_up_aim",
        "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_down",
        "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_left",
        "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_right",
        "player__cover_crouch_1handed_left_shoot_up_aim_player__cover_crouch_1handed_left_shoot_up_aim_up",
        "player__cover_crouch_1handed_left_shoot_up_handgun",
        "player__cover_crouch_1handed_left_shoot_up_idle",
        "player__cover_crouch_1handed_left_shoot_up_pistol",
        "player__cover_crouch_1handed_left_shoot_up_return",
        "player__cover_crouch_1handed_left_shoot_up_revolver",
        "player__cover_crouch_1handed_left_shoot_up_smg",
        "player__cover_crouch_1handed_left_to_shoot_left",
        "player__cover_crouch_1handed_left_to_shoot_up",
        "player__cover_crouch_1handed_right_aim",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180_down",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_180_up",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_225",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270_down",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_270_up",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_315",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_360",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_45",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90_down",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_90_up",
        "player__cover_crouch_1handed_right_aim_player__cover_crouch_1handed_right_aim_base_pose",
        "player__cover_crouch_1handed_right_death",
        "player__cover_crouch_1handed_right_death_v1",
        "player__cover_crouch_1handed_right_exit_to_run_1handed",
        "player__cover_crouch_1handed_right_peak_right",
        "player__cover_crouch_1handed_right_peak_up",
        "player__cover_crouch_1handed_right_reload",
        "player__cover_crouch_1handed_right_reload_handgun",
        "player__cover_crouch_1handed_right_reload_pistol",
        "player__cover_crouch_1handed_right_reload_revolver",
        "player__cover_crouch_1handed_right_reload_smg",
        "player__cover_crouch_1handed_right_shoot_death",
        "player__cover_crouch_1handed_right_shoot_right",
        "player__cover_crouch_1handed_right_shoot_right_aim",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180_down",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_180_up",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_45",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90_down",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_90_up",
        "player__cover_crouch_1handed_right_shoot_right_aim_player__cover_crouch_1handed_right_shoot_right_aim_base_pose",
        "player__cover_crouch_1handed_right_shoot_right_handgun",
        "player__cover_crouch_1handed_right_shoot_right_idle",
        "player__cover_crouch_1handed_right_shoot_right_pistol",
        "player__cover_crouch_1handed_right_shoot_right_return",
        "player__cover_crouch_1handed_right_shoot_right_revolver",
        "player__cover_crouch_1handed_right_shoot_right_smg",
        "player__cover_crouch_1handed_right_shoot_up",
        "player__cover_crouch_1handed_right_shoot_up_aim",
        "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_down",
        "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_left",
        "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_right",
        "player__cover_crouch_1handed_right_shoot_up_aim_player__cover_crouch_1handed_right_shoot_up_aim_up",
        "player__cover_crouch_1handed_right_shoot_up_handgun",
        "player__cover_crouch_1handed_right_shoot_up_idle",
        "player__cover_crouch_1handed_right_shoot_up_pistol",
        "player__cover_crouch_1handed_right_shoot_up_return",
        "player__cover_crouch_1handed_right_shoot_up_revolver",
        "player__cover_crouch_1handed_right_shoot_up_smg",
        "player__cover_crouch_1handed_right_to_shoot_right",
        "player__cover_crouch_1handed_right_to_shoot_up",
        "player__cover_crouch_1handed_strafe_left",
        "player__cover_crouch_1handed_strafe_right",
        "player__cover_crouch_2handed_left_aim",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180_down",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_180_up",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_225",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270_down",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_270_up",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_315",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_360",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_45",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90_down",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_90_up",
        "player__cover_crouch_2handed_left_aim_player__cover_crouch_2handed_left_aim_base_pose",
        "player__cover_crouch_2handed_left_aim_reload",
        "player__cover_crouch_2handed_left_auto_shotgun_reload",
        "player__cover_crouch_2handed_left_death",
        "player__cover_crouch_2handed_left_death_v1",
        "player__cover_crouch_2handed_left_exit_to_run_2handed",
        "player__cover_crouch_2handed_left_peak_left",
        "player__cover_crouch_2handed_left_peak_up",
        "player__cover_crouch_2handed_left_shoot_left",
        "player__cover_crouch_2handed_left_shoot_left_aim",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180_down",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_180_up",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_45",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90_down",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_90_up",
        "player__cover_crouch_2handed_left_shoot_left_aim_player__cover_crouch_2handed_left_shoot_left_aim_base_pose",
        "player__cover_crouch_2handed_left_shoot_left_auto_shotgun",
        "player__cover_crouch_2handed_left_shoot_left_idle",
        "player__cover_crouch_2handed_left_shoot_left_return",
        "player__cover_crouch_2handed_left_shoot_up_aim_auto_shotgun_recoil",
        "player__cover_crouch_2handed_left_shoot_up_aim_recoil",
        "player__cover_crouch_2handed_left_shoot_up_idle",
        "player__cover_crouch_2handed_left_shoot_up_return",
        "player__cover_crouch_2handed_left_to_shoot_left",
        "player__cover_crouch_2handed_left_to_shoot_up",
        "player__cover_crouch_2handed_right_aim",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180_down",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_180_up",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_225",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270_down",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_270_up",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_315",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_360",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_45",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90_down",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_90_up",
        "player__cover_crouch_2handed_right_aim_player__cover_crouch_2handed_right_aim_base_pose",
        "player__cover_crouch_2handed_right_aim_reload",
        "player__cover_crouch_2handed_right_auto_shotgun_reload",
        "player__cover_crouch_2handed_right_death",
        "player__cover_crouch_2handed_right_death_v1",
        "player__cover_crouch_2handed_right_exit_to_run_2handed",
        "player__cover_crouch_2handed_right_peak_right",
        "player__cover_crouch_2handed_right_peak_up",
        "player__cover_crouch_2handed_right_shoot_right",
        "player__cover_crouch_2handed_right_shoot_right_aim",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180_down",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_180_up",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_45",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90_down",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_90_up",
        "player__cover_crouch_2handed_right_shoot_right_aim_player__cover_crouch_2handed_right_shoot_right_aim_base_pose",
        "player__cover_crouch_2handed_right_shoot_right_auto_shotgun",
        "player__cover_crouch_2handed_right_shoot_right_idle",
        "player__cover_crouch_2handed_right_shoot_right_return",
        "player__cover_crouch_2handed_right_shoot_up_aim_auto_shotgun_recoil",
        "player__cover_crouch_2handed_right_shoot_up_aim_recoil",
        "player__cover_crouch_2handed_right_shoot_up_idle",
        "player__cover_crouch_2handed_right_shoot_up_return",
        "player__cover_crouch_2handed_right_to_shoot_right",
        "player__cover_crouch_2handed_right_to_shoot_up",
        "player__cover_crouch_2handed_strafe_left",
        "player__cover_crouch_2handed_strafe_right",
        "player__cover_crouch_dual_left_aim",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180_down",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_180_up",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_225",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270_down",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_270_up",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_315",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_360",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_45",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90_down",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_90_up",
        "player__cover_crouch_dual_left_aim_player__cover_crouch_dual_left_aim_base_pose",
        "player__cover_crouch_dual_left_death",
        "player__cover_crouch_dual_left_death_v1",
        "player__cover_crouch_dual_left_exit_to_run_dual",
        "player__cover_crouch_dual_left_peak_left",
        "player__cover_crouch_dual_left_peak_up",
        "player__cover_crouch_dual_left_reload",
        "player__cover_crouch_dual_left_reload_handgun",
        "player__cover_crouch_dual_left_reload_pistol",
        "player__cover_crouch_dual_left_reload_revolver",
        "player__cover_crouch_dual_left_reload_smg",
        "player__cover_crouch_dual_left_shoot_death",
        "player__cover_crouch_dual_left_shoot_left",
        "player__cover_crouch_dual_left_shoot_left_aim",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180_down",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_180_up",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_45",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90_down",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_90_up",
        "player__cover_crouch_dual_left_shoot_left_aim_player__cover_crouch_dual_left_shoot_left_aim_base_pose",
        "player__cover_crouch_dual_left_shoot_left_handgun",
        "player__cover_crouch_dual_left_shoot_left_idle",
        "player__cover_crouch_dual_left_shoot_left_pistol",
        "player__cover_crouch_dual_left_shoot_left_return",
        "player__cover_crouch_dual_left_shoot_left_revolver",
        "player__cover_crouch_dual_left_shoot_left_smg",
        "player__cover_crouch_dual_left_shoot_up",
        "player__cover_crouch_dual_left_shoot_up_aim",
        "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_down",
        "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_left",
        "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_right",
        "player__cover_crouch_dual_left_shoot_up_aim_player__cover_crouch_dual_left_shoot_up_aim_up",
        "player__cover_crouch_dual_left_shoot_up_handgun",
        "player__cover_crouch_dual_left_shoot_up_idle",
        "player__cover_crouch_dual_left_shoot_up_pistol",
        "player__cover_crouch_dual_left_shoot_up_return",
        "player__cover_crouch_dual_left_shoot_up_revolver",
        "player__cover_crouch_dual_left_shoot_up_smg",
        "player__cover_crouch_dual_left_to_shoot_left",
        "player__cover_crouch_dual_left_to_shoot_up",
        "player__cover_crouch_dual_right_aim",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180_down",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_180_up",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_225",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270_down",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_270_up",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_315",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_360",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_45",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90_down",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_90_up",
        "player__cover_crouch_dual_right_aim_player__cover_crouch_dual_right_aim_base_pose",
        "player__cover_crouch_dual_right_death",
        "player__cover_crouch_dual_right_death_v1",
        "player__cover_crouch_dual_right_exit_to_run_dual",
        "player__cover_crouch_dual_right_peak_right",
        "player__cover_crouch_dual_right_peak_up",
        "player__cover_crouch_dual_right_reload",
        "player__cover_crouch_dual_right_reload_handgun",
        "player__cover_crouch_dual_right_reload_pistol",
        "player__cover_crouch_dual_right_reload_revolver",
        "player__cover_crouch_dual_right_reload_smg",
        "player__cover_crouch_dual_right_shoot_death",
        "player__cover_crouch_dual_right_shoot_right",
        "player__cover_crouch_dual_right_shoot_right_aim",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180_down",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_180_up",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_45",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90_down",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_90_up",
        "player__cover_crouch_dual_right_shoot_right_aim_player__cover_crouch_dual_right_shoot_right_aim_base_pose",
        "player__cover_crouch_dual_right_shoot_right_handgun",
        "player__cover_crouch_dual_right_shoot_right_idle",
        "player__cover_crouch_dual_right_shoot_right_pistol",
        "player__cover_crouch_dual_right_shoot_right_return",
        "player__cover_crouch_dual_right_shoot_right_revolver",
        "player__cover_crouch_dual_right_shoot_right_smg",
        "player__cover_crouch_dual_right_shoot_up",
        "player__cover_crouch_dual_right_shoot_up_aim",
        "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_down",
        "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_left",
        "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_right",
        "player__cover_crouch_dual_right_shoot_up_aim_player__cover_crouch_dual_right_shoot_up_aim_up",
        "player__cover_crouch_dual_right_shoot_up_handgun",
        "player__cover_crouch_dual_right_shoot_up_idle",
        "player__cover_crouch_dual_right_shoot_up_pistol",
        "player__cover_crouch_dual_right_shoot_up_return",
        "player__cover_crouch_dual_right_shoot_up_revolver",
        "player__cover_crouch_dual_right_shoot_up_smg",
        "player__cover_crouch_dual_right_to_shoot_right",
        "player__cover_crouch_dual_right_to_shoot_up",
        "player__cover_crouch_dual_strafe_left",
        "player__cover_crouch_dual_strafe_right",
        "player__cover_crouch_flamethrower_left_shoot_left",
        "player__cover_crouch_flamethrower_left_shoot_up_aim_recoil",
        "player__cover_crouch_flamethrower_right_shoot_right",
        "player__cover_crouch_flamethrower_right_shoot_up_aim_recoil",
        "player__cover_go_to_stand_up_1handed_left",
        "player__cover_go_to_stand_up_1handed_right",
        "player__cover_go_to_stand_up_2handed_left",
        "player__cover_go_to_stand_up_2handed_right",
        "player__cover_go_to_stand_up_dual_left",
        "player__cover_go_to_stand_up_dual_right",
        "player__cover_idle_crouch_1handed_left",
        "player__cover_idle_crouch_1handed_left_hurdle_idle_slide",
        "player__cover_idle_crouch_1handed_left_hurdle_return",
        "player__cover_idle_crouch_1handed_left_hurdle_slide_to_idle_1handed",
        "player__cover_idle_crouch_1handed_left_to_hurdle",
        "player__cover_idle_crouch_1handed_left_to_right",
        "player__cover_idle_crouch_1handed_right",
        "player__cover_idle_crouch_1handed_right_hurdle_idle_slide",
        "player__cover_idle_crouch_1handed_right_hurdle_return",
        "player__cover_idle_crouch_1handed_right_hurdle_slide_to_idle_1handed",
        "player__cover_idle_crouch_1handed_right_to_hurdle",
        "player__cover_idle_crouch_1handed_right_to_left",
        "player__cover_idle_crouch_2handed_left",
        "player__cover_idle_crouch_2handed_left_hurdle_idle_slide",
        "player__cover_idle_crouch_2handed_left_hurdle_return",
        "player__cover_idle_crouch_2handed_left_hurdle_slide_to_idle_2handed",
        "player__cover_idle_crouch_2handed_left_to_hurdle",
        "player__cover_idle_crouch_2handed_left_to_right",
        "player__cover_idle_crouch_2handed_right",
        "player__cover_idle_crouch_2handed_right_hurdle_idle_slide",
        "player__cover_idle_crouch_2handed_right_hurdle_return",
        "player__cover_idle_crouch_2handed_right_hurdle_slide_to_idle_2handed",
        "player__cover_idle_crouch_2handed_right_to_hurdle",
        "player__cover_idle_crouch_2handed_right_to_left",
        "player__cover_idle_crouch_dual_left",
        "player__cover_idle_crouch_dual_left_hurdle_idle_slide",
        "player__cover_idle_crouch_dual_left_hurdle_return",
        "player__cover_idle_crouch_dual_left_hurdle_slide_to_idle_dual",
        "player__cover_idle_crouch_dual_left_to_hurdle",
        "player__cover_idle_crouch_dual_left_to_right",
        "player__cover_idle_crouch_dual_right",
        "player__cover_idle_crouch_dual_right_hurdle_idle_slide",
        "player__cover_idle_crouch_dual_right_hurdle_return",
        "player__cover_idle_crouch_dual_right_hurdle_slide_to_idle_dual",
        "player__cover_idle_crouch_dual_right_to_hurdle",
        "player__cover_idle_crouch_dual_right_to_left",
        "player__cover_idle_crouch_left",
        "player__cover_idle_crouch_left_grenade",
        "player__cover_idle_crouch_right",
        "player__cover_idle_crouch_right_grenade",
        "player__cover_idle_crouch_top_left_grenade",
        "player__cover_idle_crouch_top_right_grenade",
        "player__cover_idle_stand_up_1handed_left",
        "player__cover_idle_stand_up_1handed_left_death",
        "player__cover_idle_stand_up_1handed_left_grenade",
        "player__cover_idle_stand_up_1handed_left_to_right",
        "player__cover_idle_stand_up_1handed_left_to_run_1handed",
        "player__cover_idle_stand_up_1handed_right",
        "player__cover_idle_stand_up_1handed_right_death",
        "player__cover_idle_stand_up_1handed_right_grenade",
        "player__cover_idle_stand_up_1handed_right_to_left",
        "player__cover_idle_stand_up_1handed_right_to_run_1handed",
        "player__cover_idle_stand_up_2handed_left",
        "player__cover_idle_stand_up_2handed_left_death",
        "player__cover_idle_stand_up_2handed_left_grenade",
        "player__cover_idle_stand_up_2handed_left_to_right",
        "player__cover_idle_stand_up_2handed_right",
        "player__cover_idle_stand_up_2handed_right_death",
        "player__cover_idle_stand_up_2handed_right_grenade",
        "player__cover_idle_stand_up_2handed_right_to_left",
        "player__cover_idle_stand_up_dual_left",
        "player__cover_idle_stand_up_dual_left_death",
        "player__cover_idle_stand_up_dual_left_grenade",
        "player__cover_idle_stand_up_dual_left_to_right",
        "player__cover_idle_stand_up_dual_left_to_run_dual",
        "player__cover_idle_stand_up_dual_right",
        "player__cover_idle_stand_up_dual_right_death",
        "player__cover_idle_stand_up_dual_right_grenade",
        "player__cover_idle_stand_up_dual_right_to_left",
        "player__cover_idle_stand_up_dual_right_to_run_dual",
        "player__cover_idle_stand_up_left",
        "player__cover_idle_stand_up_right",
        "player__cover_peak_stand_up_1handed_left",
        "player__cover_peak_stand_up_1handed_right",
        "player__cover_peak_stand_up_2handed_left",
        "player__cover_peak_stand_up_2handed_right",
        "player__cover_peak_stand_up_dual_left",
        "player__cover_peak_stand_up_dual_right",
        "player__cover_run_1handed_enter_to_crouch_1handed_left",
        "player__cover_run_1handed_enter_to_crouch_1handed_right",
        "player__cover_run_2handed_enter_to_crouch_2handed_left",
        "player__cover_run_2handed_enter_to_crouch_2handed_right",
        "player__cover_run_dual_enter_to_crouch_dual_left",
        "player__cover_run_dual_enter_to_crouch_dual_right",
        "player__cover_shoot_left_to_crouch_1handed_left",
        "player__cover_shoot_left_to_crouch_dual_left",
        "player__cover_shoot_right_to_crouch_1handed_right",
        "player__cover_shoot_right_to_crouch_dual_right",
        "player__cover_shoot_to_stand_up_1handed_left",
        "player__cover_shoot_to_stand_up_1handed_right",
        "player__cover_shoot_to_stand_up_dual_left",
        "player__cover_shoot_to_stand_up_dual_right",
        "player__cover_shoot_up_to_crouch_1handed_left",
        "player__cover_shoot_up_to_crouch_1handed_right",
        "player__cover_shoot_up_to_crouch_dual_left",
        "player__cover_shoot_up_to_crouch_dual_right",
        "player__cover_stand_up_1handed_left_aim",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_0_down",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_0_up",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_135",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180_down",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_180_up",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_45",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90_down",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_90_up",
        "player__cover_stand_up_1handed_left_aim_player__cover_stand_up_1handed_left_aim_base_pose",
        "player__cover_stand_up_1handed_left_exit_to_run_1handed",
        "player__cover_stand_up_1handed_left_reload",
        "player__cover_stand_up_1handed_left_reload_handgun",
        "player__cover_stand_up_1handed_left_reload_pistol",
        "player__cover_stand_up_1handed_left_reload_revolver",
        "player__cover_stand_up_1handed_left_reload_smg",
        "player__cover_stand_up_1handed_left_shoot",
        "player__cover_stand_up_1handed_left_shoot_aim",
        "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_down",
        "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_left",
        "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_right",
        "player__cover_stand_up_1handed_left_shoot_aim_player__cover_stand_up_1handed_left_shoot_aim_up",
        "player__cover_stand_up_1handed_left_shoot_death",
        "player__cover_stand_up_1handed_left_shoot_handgun",
        "player__cover_stand_up_1handed_left_shoot_idle",
        "player__cover_stand_up_1handed_left_shoot_pistol",
        "player__cover_stand_up_1handed_left_shoot_return",
        "player__cover_stand_up_1handed_left_shoot_revolver",
        "player__cover_stand_up_1handed_left_shoot_smg",
        "player__cover_stand_up_1handed_left_shoot_up_smg",
        "player__cover_stand_up_1handed_left_to_shoot",
        "player__cover_stand_up_1handed_right_aim",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_0_down",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_0_up",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_135",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180_down",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_180_up",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_45",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90_down",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_90_up",
        "player__cover_stand_up_1handed_right_aim_player__cover_stand_up_1handed_right_aim_base_pose",
        "player__cover_stand_up_1handed_right_exit_to_run_1handed",
        "player__cover_stand_up_1handed_right_reload",
        "player__cover_stand_up_1handed_right_reload_handgun",
        "player__cover_stand_up_1handed_right_reload_pistol",
        "player__cover_stand_up_1handed_right_reload_revolver",
        "player__cover_stand_up_1handed_right_reload_smg",
        "player__cover_stand_up_1handed_right_shoot",
        "player__cover_stand_up_1handed_right_shoot_aim",
        "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_down",
        "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_left",
        "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_right",
        "player__cover_stand_up_1handed_right_shoot_aim_player__cover_stand_up_1handed_right_shoot_aim_up",
        "player__cover_stand_up_1handed_right_shoot_death",
        "player__cover_stand_up_1handed_right_shoot_handgun",
        "player__cover_stand_up_1handed_right_shoot_idle",
        "player__cover_stand_up_1handed_right_shoot_pistol",
        "player__cover_stand_up_1handed_right_shoot_return",
        "player__cover_stand_up_1handed_right_shoot_revolver",
        "player__cover_stand_up_1handed_right_shoot_smg",
        "player__cover_stand_up_1handed_right_shoot_up_smg",
        "player__cover_stand_up_1handed_right_to_shoot",
        "player__cover_stand_up_2handed_left_aim",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180_down",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_180_up",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_45",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90_down",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_90_up",
        "player__cover_stand_up_2handed_left_aim_player__cover_stand_up_2handed_left_aim_base_pose",
        "player__cover_stand_up_2handed_left_aim_reload",
        "player__cover_stand_up_2handed_left_auto_shotgun_reload",
        "player__cover_stand_up_2handed_left_exit_to_run_2handed",
        "player__cover_stand_up_2handed_left_shoot_auto_shotgun_recoil",
        "player__cover_stand_up_2handed_left_shoot_death",
        "player__cover_stand_up_2handed_left_shoot_recoil",
        "player__cover_stand_up_2handed_right_aim",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180_down",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_180_up",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_45",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90_down",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_90_up",
        "player__cover_stand_up_2handed_right_aim_player__cover_stand_up_2handed_right_aim_base_pose",
        "player__cover_stand_up_2handed_right_aim_reload",
        "player__cover_stand_up_2handed_right_auto_shotgun_reload",
        "player__cover_stand_up_2handed_right_shoot_auto_shotgun_recoil",
        "player__cover_stand_up_2handed_right_shoot_death",
        "player__cover_stand_up_2handed_right_shoot_recoil",
        "player__cover_stand_up_dual_left_aim",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180_down",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_180_up",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_45",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90_down",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_90_up",
        "player__cover_stand_up_dual_left_aim_player__cover_stand_up_dual_left_aim_base_pose",
        "player__cover_stand_up_dual_left_reload",
        "player__cover_stand_up_dual_left_reload_handgun",
        "player__cover_stand_up_dual_left_reload_pistol",
        "player__cover_stand_up_dual_left_reload_revolver",
        "player__cover_stand_up_dual_left_reload_smg",
        "player__cover_stand_up_dual_left_shoot",
        "player__cover_stand_up_dual_left_shoot_aim",
        "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_down",
        "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_left",
        "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_right",
        "player__cover_stand_up_dual_left_shoot_aim_player__cover_stand_up_dual_left_shoot_aim_up",
        "player__cover_stand_up_dual_left_shoot_death",
        "player__cover_stand_up_dual_left_shoot_handgun",
        "player__cover_stand_up_dual_left_shoot_idle",
        "player__cover_stand_up_dual_left_shoot_pistol",
        "player__cover_stand_up_dual_left_shoot_return",
        "player__cover_stand_up_dual_left_shoot_revolver",
        "player__cover_stand_up_dual_left_shoot_smg",
        "player__cover_stand_up_dual_left_to_shoot",
        "player__cover_stand_up_dual_right_aim",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180_down",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_180_up",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_45",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90_down",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_90_up",
        "player__cover_stand_up_dual_right_aim_player__cover_stand_up_dual_right_aim_base_pose",
        "player__cover_stand_up_dual_right_reload",
        "player__cover_stand_up_dual_right_reload_handgun",
        "player__cover_stand_up_dual_right_reload_pistol",
        "player__cover_stand_up_dual_right_reload_revolver",
        "player__cover_stand_up_dual_right_reload_smg",
        "player__cover_stand_up_dual_right_shoot",
        "player__cover_stand_up_dual_right_shoot_aim",
        "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_down",
        "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_left",
        "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_right",
        "player__cover_stand_up_dual_right_shoot_aim_player__cover_stand_up_dual_right_shoot_aim_up",
        "player__cover_stand_up_dual_right_shoot_death",
        "player__cover_stand_up_dual_right_shoot_handgun",
        "player__cover_stand_up_dual_right_shoot_idle",
        "player__cover_stand_up_dual_right_shoot_pistol",
        "player__cover_stand_up_dual_right_shoot_return",
        "player__cover_stand_up_dual_right_shoot_revolver",
        "player__cover_stand_up_dual_right_shoot_smg",
        "player__cover_stand_up_dual_right_to_shoot",
        "player__cover_stand_up_flamethrower_left_shoot_recoil",
        "player__cover_stand_up_flamethrower_right_shoot_recoil",
        "player__cover_strafe_left_stand_up_1handed",
        "player__cover_strafe_left_stand_up_2handed",
        "player__cover_strafe_left_stand_up_dual",
        "player__cover_strafe_right_stand_up_1handed",
        "player__cover_strafe_right_stand_up_2handed",
        "player__cover_strafe_right_stand_up_dual",
        "player__crowd_beingpush_left",
        "player__crowd_beingpush_right",
        "player__crowd_push_left",
        "player__crowd_push_right",
        "player__cutscene_cellphonetalk_answer",
        "player__cutscene_cellphonetalk_hangup",
        "player__cutscene_cellphonetalk_idle_00",
        "player__cutscene_cellphonetalk_idle_01",
        "player__cutscene_cellphonetalk_idle_02",
        "player__cutscene_listen_angry_01",
        "player__cutscene_listen_angry_02",
        "player__cutscene_listen_angry_03",
        "player__cutscene_listen_happy_01",
        "player__cutscene_listen_happy_02",
        "player__cutscene_listen_happy_03",
        "player__cutscene_listen_normal_01",
        "player__cutscene_listen_normal_02",
        "player__cutscene_listen_normal_03",
        "player__cutscene_listen_stressed_01",
        "player__cutscene_listen_stressed_02",
        "player__cutscene_talk_angry_01",
        "player__cutscene_talk_angry_02",
        "player__cutscene_talk_angry_03",
        "player__cutscene_talk_happy_01",
        "player__cutscene_talk_happy_02",
        "player__cutscene_talk_happy_03",
        "player__cutscene_talk_normal_01",
        "player__cutscene_talk_normal_02",
        "player__cutscene_talk_normal_03",
        "player__cutscene_talk_stressed_01",
        "player__cutscene_talk_stressed_02",
        "player__cutscene_use_computer",
        "player__danse_01",
        "player__danse_02",
        "player__danse_03",
        "player__danse_04",
        "player__dealer_dealing",
        "player__dealer_idle",
        "player__flinch_back",
        "player__flinch_front_left",
        "player__flinch_front_right",
        "player__flinch_left",
        "player__flinch_right",
        "player__flip_the_bird",
        "player__freefall_brake",
        "player__freefall_brake_turn_left",
        "player__freefall_brake_turn_right",
        "player__freefall_dive",
        "player__freefall_dive_turn_left",
        "player__freefall_dive_turn_right",
        "player__freefall_idle",
        "player__freefall_idle_move_back",
        "player__freefall_idle_move_front",
        "player__freefall_idle_move_left",
        "player__freefall_idle_move_right",
        "player__freefall_idle_turn_left",
        "player__freefall_idle_turn_right",
        "player__freefall_jump_idle",
        "player__freefall_parachute_idle",
        "player__freefall_parachute_idle_fast",
        "player__freefall_parachute_idle_slow",
        "player__freefall_parachute_landing_to_idle",
        "player__freefall_parachute_open",
        "player__freefall_parachute_turn_left",
        "player__freefall_parachute_turn_right",
        "player__gambler_check",
        "player__gambler_idle",
        "player__gambler_lose",
        "player__gambler_win",
        "player__giving_object_in_hand",
        "player__hangup_cellphone",
        "player__happy_talk_01",
        "player__happy_talk_02",
        "player__happy_walk_01",
        "player__happy_walk_02",
        "player__idle",
        "player__idle_02",
        "player__idle_03",
        "player__idle_1handed",
        "player__idle_1handed_aim",
        "player__idle_1handed_aim_crowd_push_front",
        "player__idle_1handed_aim_player__idle_1handed_aim_down",
        "player__idle_1handed_aim_player__idle_1handed_aim_left",
        "player__idle_1handed_aim_player__idle_1handed_aim_right",
        "player__idle_1handed_aim_player__idle_1handed_aim_up",
        "player__idle_1handed_aim_recoil",
        "player__idle_1handed_aim_recoil_handgun",
        "player__idle_1handed_aim_recoil_pistol",
        "player__idle_1handed_aim_recoil_revolver",
        "player__idle_1handed_aim_recoil_smg",
        "player__idle_1handed_aim_reload",
        "player__idle_1handed_aim_reload_handgun",
        "player__idle_1handed_aim_reload_left",
        "player__idle_1handed_aim_reload_pistol",
        "player__idle_1handed_aim_reload_revolver",
        "player__idle_1handed_aim_reload_right",
        "player__idle_1handed_aim_reload_smg",
        "player__idle_1handed_flinch",
        "player__idle_1handed_grenade",
        "player__idle_1handed_grenade_down",
        "player__idle_1handed_grenade_left",
        "player__idle_1handed_grenade_right",
        "player__idle_1handed_grenade_up",
        "player__idle_1handed_raiseweapon",
        "player__idle_1handed_raiseweapondown",
        "player__idle_1handed_turn0",
        "player__idle_1handed_turn_180_left",
        "player__idle_1handed_turn_180_left_to_run",
        "player__idle_1handed_turn_180_left_to_walk",
        "player__idle_1handed_turn_180_right",
        "player__idle_1handed_turn_180_right_to_run",
        "player__idle_1handed_turn_180_right_to_walk",
        "player__idle_1handed_turn_90_left",
        "player__idle_1handed_turn_90_left_to_run",
        "player__idle_1handed_turn_90_left_to_walk",
        "player__idle_1handed_turn_90_right",
        "player__idle_1handed_turn_90_right_to_run",
        "player__idle_1handed_turn_90_right_to_walk",
        "player__idle_2handed",
        "player__idle_2handed_02",
        "player__idle_2handed_aim",
        "player__idle_2handed_aim_crowd_push_front",
        "player__idle_2handed_aim_player__idle_2handed_aim_down",
        "player__idle_2handed_aim_player__idle_2handed_aim_left",
        "player__idle_2handed_aim_player__idle_2handed_aim_pose",
        "player__idle_2handed_aim_player__idle_2handed_aim_right",
        "player__idle_2handed_aim_player__idle_2handed_aim_up",
        "player__idle_2handed_aim_recoil",
        "player__idle_2handed_aim_reload",
        "player__idle_2handed_auto_shotgun_recoil",
        "player__idle_2handed_auto_shotgun_reload",
        "player__idle_2handed_grenade",
        "player__idle_2handed_grenade_down",
        "player__idle_2handed_grenade_left",
        "player__idle_2handed_grenade_right",
        "player__idle_2handed_grenade_up",
        "player__idle_2handed_noaim_crowd_push_front",
        "player__idle_2handed_noaim_turn0",
        "player__idle_2handed_noaim_turn_180_left",
        "player__idle_2handed_noaim_turn_180_right",
        "player__idle_2handed_noaim_turn_90_left",
        "player__idle_2handed_noaim_turn_90_right",
        "player__idle_2handed_raiseweapon",
        "player__idle_2handed_raiseweapondown",
        "player__idle_2handed_strafe",
        "player__idle_2handed_strafe_player__idle_2handed_aim_down",
        "player__idle_2handed_strafe_player__idle_2handed_aim_left",
        "player__idle_2handed_strafe_player__idle_2handed_aim_right",
        "player__idle_2handed_strafe_player__idle_2handed_aim_up",
        "player__idle_2handed_turn0",
        "player__idle_2handed_turn_180_left",
        "player__idle_2handed_turn_180_right",
        "player__idle_2handed_turn_90_left",
        "player__idle_2handed_turn_90_right",
        "player__idle_2m_fall_down",
        "player__idle_2m_fall_down_Idle",
        "player__idle_2m_fall_down_idle_30cm_start",
        "player__idle_2m_fall_down_land",
        "player__idle_alivefaceground_to_getup",
        "player__idle_alivefaceground_to_getup_fast",
        "player__idle_alivefacesky_to_getup",
        "player__idle_alivefacesky_to_getup_180",
        "player__idle_alivefacesky_to_getup_fast",
        "player__idle_alivefacesky_to_getup_fast_180",
        "player__idle_cellphone",
        "player__idle_crowd_push_front",
        "player__idle_dual",
        "player__idle_dual_aim",
        "player__idle_dual_aim_crowd_push_front",
        "player__idle_dual_aim_player__idle_dual_aim_down",
        "player__idle_dual_aim_player__idle_dual_aim_left",
        "player__idle_dual_aim_player__idle_dual_aim_right",
        "player__idle_dual_aim_player__idle_dual_aim_up",
        "player__idle_dual_aim_recoil",
        "player__idle_dual_aim_recoil_handgun",
        "player__idle_dual_aim_recoil_pistol",
        "player__idle_dual_aim_recoil_revolver",
        "player__idle_dual_aim_recoil_smg",
        "player__idle_dual_aim_reload",
        "player__idle_dual_aim_reload_handgun",
        "player__idle_dual_aim_reload_pistol",
        "player__idle_dual_aim_reload_revolver",
        "player__idle_dual_aim_reload_smg",
        "player__idle_dual_flinch",
        "player__idle_dual_grenade",
        "player__idle_dual_grenade_down",
        "player__idle_dual_grenade_left",
        "player__idle_dual_grenade_right",
        "player__idle_dual_grenade_up",
        "player__idle_dual_raiseweapon",
        "player__idle_dual_raiseweapondown",
        "player__idle_dual_turn0",
        "player__idle_dual_turn_180_left",
        "player__idle_dual_turn_180_right",
        "player__idle_dual_turn_90_left",
        "player__idle_dual_turn_90_right",
        "player__idle_flamethrower_aim_recoil",
        "player__idle_flinch_down_to_deathfaceground",
        "player__idle_flinch_down_to_deathfaceground_02",
        "player__idle_flinch_down_to_deathfacesky",
        "player__idle_flinch_down_to_deathfacesky_02",
        "player__idle_grenade",
        "player__idle_noaim_1handed_grenade",
        "player__idle_noaim_1handed_grenade_down",
        "player__idle_noaim_1handed_grenade_left",
        "player__idle_noaim_1handed_grenade_right",
        "player__idle_noaim_1handed_grenade_up",
        "player__idle_noaim_2handed_grenade_down",
        "player__idle_noaim_2handed_grenade_front",
        "player__idle_noaim_2handed_grenade_left",
        "player__idle_noaim_2handed_grenade_right",
        "player__idle_noaim_2handed_grenade_up",
        "player__idle_to_run",
        "player__idle_to_run_1handed",
        "player__idle_to_run_1handed_strafe_back",
        "player__idle_to_run_1handed_strafe_back_left",
        "player__idle_to_run_1handed_strafe_back_right",
        "player__idle_to_run_1handed_strafe_left",
        "player__idle_to_run_1handed_strafe_right",
        "player__idle_to_run_2handed",
        "player__idle_to_run_dual",
        "player__idle_to_run_dual_strafe_back",
        "player__idle_to_run_dual_strafe_back_left",
        "player__idle_to_run_dual_strafe_back_right",
        "player__idle_to_run_dual_strafe_left",
        "player__idle_to_run_dual_strafe_right",
        "player__idle_to_walk",
        "player__idle_to_walk_1handed",
        "player__idle_to_walk_1handed_strafe_back",
        "player__idle_to_walk_1handed_strafe_left",
        "player__idle_to_walk_1handed_strafe_right",
        "player__idle_to_walk_2handed",
        "player__idle_to_walk_dual",
        "player__idle_to_walk_dual_strafe_back",
        "player__idle_to_walk_dual_strafe_left",
        "player__idle_to_walk_dual_strafe_right",
        "player__idle_turn0",
        "player__idle_turn180_left_to_run",
        "player__idle_turn180_left_to_run_2handed",
        "player__idle_turn180_left_to_walk",
        "player__idle_turn180_left_to_walk_2handed",
        "player__idle_turn180_right_to_run",
        "player__idle_turn180_right_to_run_2handed",
        "player__idle_turn180_right_to_walk",
        "player__idle_turn180_right_to_walk_2handed",
        "player__idle_turn90_left_to_run",
        "player__idle_turn90_left_to_run_2handed",
        "player__idle_turn90_left_to_walk",
        "player__idle_turn90_left_to_walk_2handed",
        "player__idle_turn90_right_to_run",
        "player__idle_turn90_right_to_run_2handed",
        "player__idle_turn90_right_to_walk",
        "player__idle_turn90_right_to_walk_2handed",
        "player__idle_turn_180_left",
        "player__idle_turn_180_right",
        "player__idle_turn_90_left",
        "player__idle_turn_90_right",
        "player__jetpack_1handed_aim",
        "player__jetpack_1handed_aim_player__jetpack_1handed_aim_down",
        "player__jetpack_1handed_aim_player__jetpack_1handed_aim_left",
        "player__jetpack_1handed_aim_player__jetpack_1handed_aim_right",
        "player__jetpack_1handed_aim_player__jetpack_1handed_aim_up",
        "player__jetpack_1handed_aim_recoil_handgun",
        "player__jetpack_1handed_aim_recoil_pistol",
        "player__jetpack_1handed_aim_recoil_revolver",
        "player__jetpack_1handed_aim_recoil_smg",
        "player__jetpack_back",
        "player__jetpack_dive_front",
        "player__jetpack_dive_left",
        "player__jetpack_dive_right",
        "player__jetpack_down",
        "player__jetpack_dual_aim",
        "player__jetpack_dual_aim_player__jetpack_1handed_aim_down",
        "player__jetpack_dual_aim_player__jetpack_1handed_aim_left",
        "player__jetpack_dual_aim_player__jetpack_1handed_aim_right",
        "player__jetpack_dual_aim_player__jetpack_1handed_aim_up",
        "player__jetpack_dual_aim_recoil",
        "player__jetpack_dual_aim_recoil_handgun",
        "player__jetpack_dual_aim_recoil_pistol",
        "player__jetpack_dual_aim_recoil_revolver",
        "player__jetpack_dual_aim_recoil_smg",
        "player__jetpack_fast",
        "player__jetpack_front",
        "player__jetpack_idle",
        "player__jetpack_landing",
        "player__jetpack_left",
        "player__jetpack_right",
        "player__jetpack_slow",
        "player__jetpack_takeoff",
        "player__jetpack_turn_left",
        "player__jetpack_turn_right",
        "player__jetpack_up",
        "player__jogger_idle",
        "player__jogger_run",
        "player__melee_alivefaceground_to_getup",
        "player__melee_alivefaceground_to_getup_fast",
        "player__melee_alivefacesky_to_getup",
        "player__melee_alivefacesky_to_getup_fast",
        "player__melee_attack01_bat",
        "player__melee_attack01_return_bat",
        "player__melee_attack02_bat",
        "player__melee_attack_01_bat",
        "player__melee_attack_01_return_bat",
        "player__melee_attack_02_bat",
        "player__melee_attack_flyingroundkick",
        "player__melee_attack_hook_down_left",
        "player__melee_attack_hook_down_right",
        "player__melee_attack_hook_up_left",
        "player__melee_attack_hook_up_right",
        "player__melee_attack_jab_down_left",
        "player__melee_attack_jab_down_right",
        "player__melee_attack_jab_up_left",
        "player__melee_attack_jab_up_right",
        "player__melee_attack_kick_left",
        "player__melee_attack_kick_right",
        "player__melee_attack_kneekick_left",
        "player__melee_attack_kneekick_left_run",
        "player__melee_attack_kneekick_right",
        "player__melee_attack_roundhookpunch",
        "player__melee_attack_roundkick_left",
        "player__melee_attack_sidekick_right",
        "player__melee_attack_supermanjab",
        "player__melee_attack_supermanpunch",
        "player__melee_attack_supermanpunch_run",
        "player__melee_attack_uppercut_down",
        "player__melee_attack_uppercut_up",
        "player__melee_block",
        "player__melee_block_down_left",
        "player__melee_block_down_right",
        "player__melee_block_legkick",
        "player__melee_block_player__melee_block_down_left",
        "player__melee_block_player__melee_block_down_left_right",
        "player__melee_block_player__melee_block_down_right",
        "player__melee_block_player__melee_block_up_left",
        "player__melee_block_player__melee_block_up_left_right",
        "player__melee_block_player__melee_block_up_right",
        "player__melee_block_up_left",
        "player__melee_block_up_right",
        "player__melee_deathfaceground_flinch_back",
        "player__melee_deathfaceground_flinch_front",
        "player__melee_deathfaceground_flinch_left",
        "player__melee_deathfaceground_flinch_right",
        "player__melee_deathfaceground_idle",
        "player__melee_deathfacesky_flinch_back",
        "player__melee_deathfacesky_flinch_front",
        "player__melee_deathfacesky_flinch_left",
        "player__melee_deathfacesky_flinch_right",
        "player__melee_deathfacesky_idle",
        "player__melee_deathfacesky_idle_02",
        "player__melee_downattack_bat",
        "player__melee_flinch_down_to_deathfaceground",
        "player__melee_flinch_down_to_deathfaceground_02",
        "player__melee_flinch_down_to_deathfacesky",
        "player__melee_flinch_down_to_deathfacesky_02",
        "player__melee_flinch_flyingroundkick",
        "player__melee_flinch_hook_down_left",
        "player__melee_flinch_hook_down_right",
        "player__melee_flinch_hook_up_left",
        "player__melee_flinch_hook_up_right",
        "player__melee_flinch_jab_down_left",
        "player__melee_flinch_jab_down_right",
        "player__melee_flinch_jab_up_left",
        "player__melee_flinch_jab_up_right",
        "player__melee_flinch_kick_left",
        "player__melee_flinch_kick_right",
        "player__melee_flinch_kneekick_left",
        "player__melee_flinch_kneekick_right",
        "player__melee_flinch_roundhookpunch",
        "player__melee_flinch_roundkick_left",
        "player__melee_flinch_sidekick_right",
        "player__melee_flinch_superman_jab",
        "player__melee_flinch_supermanpunch",
        "player__melee_flinch_up_to_deathfaceground",
        "player__melee_flinch_up_to_deathfacesky",
        "player__melee_flinch_uppercut_down",
        "player__melee_flinch_uppercut_up",
        "player__melee_ground_attack_ground_pounch",
        "player__melee_ground_attack_kick_stump_head",
        "player__melee_ground_attack_soccer_kick",
        "player__melee_heavyattack_bat",
        "player__melee_idle",
        "player__melee_idle_bat",
        "player__melee_idle_bat_grenade",
        "player__melee_idle_grenade",
        "player__melee_idle_to_stunt",
        "player__melee_idle_to_stunt_high",
        "player__melee_idle_turn_180_left",
        "player__melee_idle_turn_180_right",
        "player__melee_idle_turn_90_left",
        "player__melee_idle_turn_90_right",
        "player__melee_stunt_flinch",
        "player__melee_stunt_high_flinch",
        "player__melee_stunt_high_idle",
        "player__melee_stunt_high_to_melee_idle",
        "player__melee_stunt_idle",
        "player__melee_stunt_to_deathfaceground",
        "player__melee_stunt_to_deathfacesky",
        "player__melee_stunt_to_melee_idle",
        "player__melee_stunt_walk",
        "player__melee_walk_strafe_back",
        "player__melee_walk_strafe_back_bat",
        "player__melee_walk_strafe_back_left",
        "player__melee_walk_strafe_back_left_bat",
        "player__melee_walk_strafe_back_right",
        "player__melee_walk_strafe_back_right_bat",
        "player__melee_walk_strafe_bat_grenade",
        "player__melee_walk_strafe_front",
        "player__melee_walk_strafe_front_bat",
        "player__melee_walk_strafe_front_left",
        "player__melee_walk_strafe_front_left_bat",
        "player__melee_walk_strafe_front_right",
        "player__melee_walk_strafe_front_right_bat",
        "player__melee_walk_strafe_grenade",
        "player__melee_walk_strafe_left",
        "player__melee_walk_strafe_left_bat",
        "player__melee_walk_strafe_right",
        "player__melee_walk_strafe_right_bat",
        "player__moto_aim",
        "player__moto_aim_player__moto_aim_back_backright",
        "player__moto_aim_player__moto_aim_back_left",
        "player__moto_aim_player__moto_aim_back_right",
        "player__moto_aim_player__moto_aim_front",
        "player__moto_aim_player__moto_aim_front_left",
        "player__moto_aim_player__moto_aim_front_right",
        "player__moto_aim_player__moto_aim_left",
        "player__moto_aim_player__moto_aim_right",
        "player__moto_atv_aim",
        "player__moto_atv_aim_player__moto_atv_aim_back_backright",
        "player__moto_atv_aim_player__moto_atv_aim_back_left",
        "player__moto_atv_aim_player__moto_atv_aim_back_right",
        "player__moto_atv_aim_player__moto_atv_aim_front",
        "player__moto_atv_aim_player__moto_atv_aim_front_left",
        "player__moto_atv_aim_player__moto_atv_aim_front_right",
        "player__moto_atv_aim_player__moto_atv_aim_left",
        "player__moto_atv_aim_player__moto_atv_aim_right",
        "player__moto_atv_fast",
        "player__moto_atv_left",
        "player__moto_atv_recoil",
        "player__moto_atv_reverse",
        "player__moto_atv_right",
        "player__moto_atv_seated_idle",
        "player__moto_atv_stand_idle",
        "player__moto_atv_wheelie_back",
        "player__moto_atv_wheelie_front",
        "player__moto_chooper_aim",
        "player__moto_chooper_aim_player__moto_chooper_aim_back_backright",
        "player__moto_chooper_aim_player__moto_chooper_aim_back_left",
        "player__moto_chooper_aim_player__moto_chooper_aim_back_right",
        "player__moto_chooper_aim_player__moto_chooper_aim_front",
        "player__moto_chooper_aim_player__moto_chooper_aim_front_left",
        "player__moto_chooper_aim_player__moto_chooper_aim_front_right",
        "player__moto_chooper_aim_player__moto_chooper_aim_left",
        "player__moto_chooper_aim_player__moto_chooper_aim_right",
        "player__moto_chooper_eject",
        "player__moto_chooper_fast",
        "player__moto_chooper_left",
        "player__moto_chooper_mount_left",
        "player__moto_chooper_mount_right",
        "player__moto_chooper_recoil",
        "player__moto_chooper_recoil_handgun",
        "player__moto_chooper_recoil_pistol",
        "player__moto_chooper_recoil_revolver",
        "player__moto_chooper_recoil_smg",
        "player__moto_chooper_reverse",
        "player__moto_chooper_right",
        "player__moto_chooper_seated_idle",
        "player__moto_chooper_stand_idle",
        "player__moto_chooper_stand_idle_poses",
        "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_front",
        "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_left",
        "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_neutral",
        "player__moto_chooper_stand_idle_poses_player__moto_chooper_stand_idle_right",
        "player__moto_chooper_throw_driver_out_left",
        "player__moto_chooper_throw_driver_out_right",
        "player__moto_chooper_thrown_out_left",
        "player__moto_chooper_thrown_out_right",
        "player__moto_chooper_unmount_left",
        "player__moto_chooper_unmount_right",
        "player__moto_chooper_wheelie_back",
        "player__moto_chooper_wheelie_front",
        "player__moto_collision",
        "player__moto_dirtbike_aim",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_back_backright",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_back_left",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_back_right",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_front",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_front_left",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_front_right",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_left",
        "player__moto_dirtbike_aim_player__moto_dirt_aim_right",
        "player__moto_dirtbike_eject",
        "player__moto_dirtbike_fast",
        "player__moto_dirtbike_left",
        "player__moto_dirtbike_left_half",
        "player__moto_dirtbike_mount_left",
        "player__moto_dirtbike_mount_right",
        "player__moto_dirtbike_recoil",
        "player__moto_dirtbike_recoil_handgun",
        "player__moto_dirtbike_recoil_pistol",
        "player__moto_dirtbike_recoil_revolver",
        "player__moto_dirtbike_recoil_smg",
        "player__moto_dirtbike_reverse",
        "player__moto_dirtbike_right",
        "player__moto_dirtbike_right_half",
        "player__moto_dirtbike_seated_idle",
        "player__moto_dirtbike_stand_idle",
        "player__moto_dirtbike_throw_driver_out_left",
        "player__moto_dirtbike_throw_driver_out_right",
        "player__moto_dirtbike_thrown_out_left",
        "player__moto_dirtbike_thrown_out_right",
        "player__moto_dirtbike_unmount_left",
        "player__moto_dirtbike_unmount_right",
        "player__moto_dirtbike_wheelie_back",
        "player__moto_dirtbike_wheelie_front",
        "player__moto_eject",
        "player__moto_fast",
        "player__moto_idle",
        "player__moto_left",
        "player__moto_monster_aim",
        "player__moto_monster_aim_player__moto_chooper_aim_back_backright",
        "player__moto_monster_aim_player__moto_chooper_aim_back_left",
        "player__moto_monster_aim_player__moto_chooper_aim_back_right",
        "player__moto_monster_aim_player__moto_chooper_aim_front",
        "player__moto_monster_aim_player__moto_chooper_aim_front_left",
        "player__moto_monster_aim_player__moto_chooper_aim_front_right",
        "player__moto_monster_aim_player__moto_chooper_aim_left",
        "player__moto_monster_aim_player__moto_chooper_aim_right",
        "player__moto_monster_fast",
        "player__moto_monster_left",
        "player__moto_monster_recoil",
        "player__moto_monster_reverse",
        "player__moto_monster_right",
        "player__moto_monster_seated_idle",
        "player__moto_monster_stand_idle",
        "player__moto_monster_wheelie_back",
        "player__moto_monster_wheelie_front",
        "player__moto_mount_left",
        "player__moto_mount_right",
        "player__moto_passenger_aim",
        "player__moto_passenger_aim_player__moto_passenger_aim_back_backright",
        "player__moto_passenger_aim_player__moto_passenger_aim_back_left",
        "player__moto_passenger_aim_player__moto_passenger_aim_back_right",
        "player__moto_passenger_aim_player__moto_passenger_aim_front",
        "player__moto_passenger_aim_player__moto_passenger_aim_front_left",
        "player__moto_passenger_aim_player__moto_passenger_aim_front_right",
        "player__moto_passenger_aim_player__moto_passenger_aim_left",
        "player__moto_passenger_aim_player__moto_passenger_aim_right",
        "player__moto_passenger_fast",
        "player__moto_passenger_left",
        "player__moto_passenger_poses",
        "player__moto_passenger_poses_player__moto_passenger_aim_back_backright",
        "player__moto_passenger_poses_player__moto_passenger_aim_back_left",
        "player__moto_passenger_poses_player__moto_passenger_aim_back_right",
        "player__moto_passenger_poses_player__moto_passenger_aim_front",
        "player__moto_passenger_poses_player__moto_passenger_aim_front_left",
        "player__moto_passenger_poses_player__moto_passenger_aim_front_right",
        "player__moto_passenger_poses_player__moto_passenger_aim_left",
        "player__moto_passenger_poses_player__moto_passenger_aim_right",
        "player__moto_passenger_poses_player__moto_passenger_base_pose",
        "player__moto_passenger_poses_player__moto_passenger_fast",
        "player__moto_passenger_poses_player__moto_passenger_left",
        "player__moto_passenger_poses_player__moto_passenger_right",
        "player__moto_passenger_poses_player__moto_passenger_seated_idle",
        "player__moto_passenger_poses_player__moto_passenger_wheelie",
        "player__moto_passenger_poses_player__moto_passenger_wheelie_back",
        "player__moto_passenger_poses_player__moto_passenger_wheelie_front",
        "player__moto_passenger_recoil",
        "player__moto_passenger_right",
        "player__moto_passenger_seated_idle",
        "player__moto_passenger_wheelie_back",
        "player__moto_passenger_wheelie_front",
        "player__moto_pickup",
        "player__moto_poses",
        "player__moto_poses_player__moto_aim_back_backright",
        "player__moto_poses_player__moto_aim_back_left",
        "player__moto_poses_player__moto_aim_back_right",
        "player__moto_poses_player__moto_aim_front",
        "player__moto_poses_player__moto_aim_front_left",
        "player__moto_poses_player__moto_aim_front_right",
        "player__moto_poses_player__moto_aim_left",
        "player__moto_poses_player__moto_aim_right",
        "player__moto_poses_player__moto_base_pose",
        "player__moto_poses_player__moto_fast",
        "player__moto_poses_player__moto_left",
        "player__moto_poses_player__moto_right",
        "player__moto_poses_player__moto_wheelie",
        "player__moto_poses_player__moto_wheelie_back",
        "player__moto_poses_player__moto_wheelie_front",
        "player__moto_racer_aim",
        "player__moto_racer_aim_player__moto_racer_aim_back_backright",
        "player__moto_racer_aim_player__moto_racer_aim_back_left",
        "player__moto_racer_aim_player__moto_racer_aim_back_right",
        "player__moto_racer_aim_player__moto_racer_aim_front",
        "player__moto_racer_aim_player__moto_racer_aim_front_left",
        "player__moto_racer_aim_player__moto_racer_aim_front_right",
        "player__moto_racer_aim_player__moto_racer_aim_left",
        "player__moto_racer_aim_player__moto_racer_aim_right",
        "player__moto_racer_eject",
        "player__moto_racer_fast",
        "player__moto_racer_left",
        "player__moto_racer_mount_left",
        "player__moto_racer_mount_right",
        "player__moto_racer_recoil",
        "player__moto_racer_recoil_handgun",
        "player__moto_racer_recoil_pistol",
        "player__moto_racer_recoil_revolver",
        "player__moto_racer_recoil_smg",
        "player__moto_racer_reverse",
        "player__moto_racer_right",
        "player__moto_racer_seated_idle",
        "player__moto_racer_stand_idle",
        "player__moto_racer_stand_idle_poses",
        "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_front",
        "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_left",
        "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_neutral",
        "player__moto_racer_stand_idle_poses_player__moto_racer_stand_idle_right",
        "player__moto_racer_throw_driver_out_left",
        "player__moto_racer_throw_driver_out_right",
        "player__moto_racer_thrown_out_left",
        "player__moto_racer_thrown_out_right",
        "player__moto_racer_unmount_left",
        "player__moto_racer_unmount_right",
        "player__moto_racer_wheelie_back",
        "player__moto_racer_wheelie_front",
        "player__moto_recoil",
        "player__moto_reverse",
        "player__moto_right",
        "player__moto_scooter_aim",
        "player__moto_scooter_aim_player__moto_scooter_aim_back_backright",
        "player__moto_scooter_aim_player__moto_scooter_aim_back_left",
        "player__moto_scooter_aim_player__moto_scooter_aim_back_right",
        "player__moto_scooter_aim_player__moto_scooter_aim_front",
        "player__moto_scooter_aim_player__moto_scooter_aim_front_left",
        "player__moto_scooter_aim_player__moto_scooter_aim_front_right",
        "player__moto_scooter_aim_player__moto_scooter_aim_left",
        "player__moto_scooter_aim_player__moto_scooter_aim_right",
        "player__moto_scooter_eject",
        "player__moto_scooter_fast",
        "player__moto_scooter_left",
        "player__moto_scooter_mount_left",
        "player__moto_scooter_mount_right",
        "player__moto_scooter_recoil",
        "player__moto_scooter_recoil_handgun",
        "player__moto_scooter_recoil_pistol",
        "player__moto_scooter_recoil_revolver",
        "player__moto_scooter_recoil_smg",
        "player__moto_scooter_reverse",
        "player__moto_scooter_right",
        "player__moto_scooter_seated_idle",
        "player__moto_scooter_stand_idle",
        "player__moto_scooter_stand_idle_poses",
        "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_front",
        "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_left",
        "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_neutral",
        "player__moto_scooter_stand_idle_poses_player__moto_scooter_stand_idle_right",
        "player__moto_scooter_throw_driver_out_left",
        "player__moto_scooter_throw_driver_out_right",
        "player__moto_scooter_thrown_out_left",
        "player__moto_scooter_thrown_out_right",
        "player__moto_scooter_unmount_left",
        "player__moto_scooter_unmount_right",
        "player__moto_scooter_wheelie_back",
        "player__moto_scooter_wheelie_front",
        "player__moto_seated_idle",
        "player__moto_stand_idle",
        "player__moto_throw_driver_out_left",
        "player__moto_throw_driver_out_right",
        "player__moto_thrown_out_left",
        "player__moto_thrown_out_right",
        "player__moto_unmount_left",
        "player__moto_unmount_right",
        "player__moto_wheelie_back",
        "player__moto_wheelie_front",
        "player__neutral_cellphone_talk_01",
        "player__neutral_cellphone_talk_02",
        "player__neutral_cellphone_walk_01",
        "player__neutral_talk_01",
        "player__neutral_talk_02",
        "player__neutral_walk_01",
        "player__neutral_walk_02",
        "player__panic_run",
        "player__panic_run_b",
        "player__panic_run_c",
        "player__pole_danse_01",
        "player__pole_danse_02",
        "player__pole_danse_03",
        "player__pole_danse_04",
        "player__prone_flinch_01",
        "player__prone_flinch_02",
        "player__prone_from_idle",
        "player__prone_idle_01",
        "player__prone_idle_02",
        "player__prone_to_deathfaceground",
        "player__prone_to_deathfacesky",
        "player__prone_to_idle",
        "player__racer_girl_starts_race",
        "player__run_1handed",
        "player__run_1handed_aim",
        "player__run_1handed_aim_crowd_push_left",
        "player__run_1handed_aim_crowd_push_right",
        "player__run_1handed_aim_player__run_1handed_aim_down",
        "player__run_1handed_aim_player__run_1handed_aim_left",
        "player__run_1handed_aim_player__run_1handed_aim_right",
        "player__run_1handed_aim_player__run_1handed_aim_up",
        "player__run_1handed_aim_player__run_1handed_strafe_aim_down",
        "player__run_1handed_aim_player__run_1handed_strafe_aim_left",
        "player__run_1handed_aim_player__run_1handed_strafe_aim_right",
        "player__run_1handed_aim_player__run_1handed_strafe_aim_up",
        "player__run_1handed_aim_recoil",
        "player__run_1handed_aim_recoil_handgun",
        "player__run_1handed_aim_recoil_pistol",
        "player__run_1handed_aim_recoil_revolver",
        "player__run_1handed_aim_recoil_smg",
        "player__run_1handed_aim_reload",
        "player__run_1handed_aim_reload_handgun",
        "player__run_1handed_aim_reload_left",
        "player__run_1handed_aim_reload_pistol",
        "player__run_1handed_aim_reload_revolver",
        "player__run_1handed_aim_reload_right",
        "player__run_1handed_aim_reload_smg",
        "player__run_1handed_crowd_push_left",
        "player__run_1handed_crowd_push_right",
        "player__run_1handed_flinch",
        "player__run_1handed_grenade",
        "player__run_1handed_grenade_down",
        "player__run_1handed_grenade_left",
        "player__run_1handed_grenade_right",
        "player__run_1handed_grenade_up",
        "player__run_1handed_recoil",
        "player__run_1handed_stop_l_foot_down_to_idle",
        "player__run_1handed_stop_r_foot_down_to_idle",
        "player__run_1handed_strafe_back",
        "player__run_1handed_strafe_back_left",
        "player__run_1handed_strafe_back_left_stop_l_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_back_left_stop_r_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_back_left_to_front",
        "player__run_1handed_strafe_back_right",
        "player__run_1handed_strafe_back_right_stop_l_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_back_right_stop_r_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_back_right_to_front",
        "player__run_1handed_strafe_back_to_front",
        "player__run_1handed_strafe_front",
        "player__run_1handed_strafe_front_left",
        "player__run_1handed_strafe_front_right",
        "player__run_1handed_strafe_front_stop_l_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_front_stop_r_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_front_to_back",
        "player__run_1handed_strafe_front_to_back_left",
        "player__run_1handed_strafe_front_to_back_right",
        "player__run_1handed_strafe_left",
        "player__run_1handed_strafe_left_stop_l_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_left_stop_r_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_left_to_right",
        "player__run_1handed_strafe_raiseweapon",
        "player__run_1handed_strafe_raiseweapondown",
        "player__run_1handed_strafe_right",
        "player__run_1handed_strafe_right_stop_l_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_right_stop_r_foot_down_to_idle_1handed",
        "player__run_1handed_strafe_right_to_left",
        "player__run_1handed_turn_0_to_run",
        "player__run_1handed_turn_180_left_to_run",
        "player__run_1handed_turn_180_right_to_run",
        "player__run_1handed_turn_90_left_to_run",
        "player__run_1handed_turn_90_right_to_run",
        "player__run_2handed",
        "player__run_2handed_aim",
        "player__run_2handed_aim_crowd_push_left",
        "player__run_2handed_aim_crowd_push_right",
        "player__run_2handed_aim_player__run_2handed_strafe_aim_down",
        "player__run_2handed_aim_player__run_2handed_strafe_aim_left",
        "player__run_2handed_aim_player__run_2handed_strafe_aim_right",
        "player__run_2handed_aim_player__run_2handed_strafe_aim_up",
        "player__run_2handed_aim_recoil",
        "player__run_2handed_aim_reload",
        "player__run_2handed_grenade",
        "player__run_2handed_grenade_down",
        "player__run_2handed_grenade_front",
        "player__run_2handed_grenade_left",
        "player__run_2handed_grenade_right",
        "player__run_2handed_grenade_up",
        "player__run_2handed_noaim_crowd_push_left",
        "player__run_2handed_noaim_crowd_push_right",
        "player__run_2handed_strafe_auto_shotgun_recoil",
        "player__run_2handed_strafe_auto_shotgun_reload",
        "player__run_2handed_strafe_auto_speargun_reload",
        "player__run_2handed_strafe_back",
        "player__run_2handed_strafe_back_left",
        "player__run_2handed_strafe_back_right",
        "player__run_2handed_strafe_front",
        "player__run_2handed_strafe_front_left",
        "player__run_2handed_strafe_front_right",
        "player__run_2handed_strafe_front_stop_l_foot_down_to_idle_2handed",
        "player__run_2handed_strafe_front_stop_r_foot_down_to_idle_2handed",
        "player__run_2handed_strafe_left",
        "player__run_2handed_strafe_raiseweapon",
        "player__run_2handed_strafe_raiseweapondown",
        "player__run_2handed_strafe_recoil",
        "player__run_2handed_strafe_reload",
        "player__run_2handed_strafe_right",
        "player__run_crowd_push_left",
        "player__run_crowd_push_right",
        "player__run_dual",
        "player__run_dual_aim",
        "player__run_dual_aim_crowd_push_left",
        "player__run_dual_aim_crowd_push_right",
        "player__run_dual_aim_player__run_dual_aim_down",
        "player__run_dual_aim_player__run_dual_aim_left",
        "player__run_dual_aim_player__run_dual_aim_right",
        "player__run_dual_aim_player__run_dual_aim_up",
        "player__run_dual_aim_recoil",
        "player__run_dual_aim_recoil_handgun",
        "player__run_dual_aim_recoil_pistol",
        "player__run_dual_aim_recoil_revolver",
        "player__run_dual_aim_recoil_smg",
        "player__run_dual_aim_reload",
        "player__run_dual_aim_reload_handgun",
        "player__run_dual_aim_reload_pistol",
        "player__run_dual_aim_reload_revolver",
        "player__run_dual_aim_reload_smg",
        "player__run_dual_crowd_push_left",
        "player__run_dual_crowd_push_right",
        "player__run_dual_flinch",
        "player__run_dual_grenade",
        "player__run_dual_grenade_down",
        "player__run_dual_grenade_left",
        "player__run_dual_grenade_right",
        "player__run_dual_grenade_up",
        "player__run_dual_recoil",
        "player__run_dual_strafe_back",
        "player__run_dual_strafe_back_left",
        "player__run_dual_strafe_back_left_stop_l_foot_down_to_idle_dual",
        "player__run_dual_strafe_back_left_stop_r_foot_down_to_idle_dual",
        "player__run_dual_strafe_back_left_to_front",
        "player__run_dual_strafe_back_right",
        "player__run_dual_strafe_back_right_stop_l_foot_down_to_idle_dual",
        "player__run_dual_strafe_back_right_stop_r_foot_down_to_idle_dual",
        "player__run_dual_strafe_back_right_to_front",
        "player__run_dual_strafe_back_to_front",
        "player__run_dual_strafe_front",
        "player__run_dual_strafe_front_left",
        "player__run_dual_strafe_front_right",
        "player__run_dual_strafe_front_stop_l_foot_down_to_idle_dual",
        "player__run_dual_strafe_front_stop_r_foot_down_to_idle_dual",
        "player__run_dual_strafe_front_to_back",
        "player__run_dual_strafe_front_to_back_left",
        "player__run_dual_strafe_front_to_back_right",
        "player__run_dual_strafe_left",
        "player__run_dual_strafe_left_stop_l_foot_down_to_idle_dual",
        "player__run_dual_strafe_left_stop_r_foot_down_to_idle_dual",
        "player__run_dual_strafe_left_to_right",
        "player__run_dual_strafe_raiseweapon",
        "player__run_dual_strafe_raiseweapondown",
        "player__run_dual_strafe_right",
        "player__run_dual_strafe_right_stop_l_foot_down_to_idle_dual",
        "player__run_dual_strafe_right_stop_r_foot_down_to_idle_dual",
        "player__run_dual_strafe_right_to_left",
        "player__run_dual_turn_0_to_run",
        "player__run_dual_turn_180_left_to_run",
        "player__run_dual_turn_180_right_to_run",
        "player__run_dual_turn_90_left_to_run",
        "player__run_dual_turn_90_right_to_run",
        "player__run_flamethrower_strafe_recoil",
        "player__run_noaim_2handed_grenade_down",
        "player__run_noaim_2handed_grenade_front",
        "player__run_noaim_2handed_grenade_left",
        "player__run_noaim_2handed_grenade_right",
        "player__run_noaim_2handed_grenade_up",
        "player__run_noaim_grenade",
        "player__run_noaim_grenade_down",
        "player__run_noaim_grenade_left",
        "player__run_noaim_grenade_right",
        "player__run_noaim_grenade_up",
        "player__run_stop_l_foot_down_to_idle",
        "player__run_stop_l_foot_down_to_idle_2handed",
        "player__run_stop_noaim_l_foot_down_to_idle_2handed",
        "player__run_stop_noaim_r_foot_down_to_idle_2handed",
        "player__run_stop_r_foot_down_to_idle",
        "player__run_stop_r_foot_down_to_idle_2handed",
        "player__run_turn0",
        "player__run_turn0_grenade",
        "player__run_turn180_left_to_run",
        "player__run_turn180_left_to_run_2handed",
        "player__run_turn180_left_to_run_back",
        "player__run_turn180_left_to_run_back_2handed",
        "player__run_turn180_right_to_run",
        "player__run_turn180_right_to_run_2handed",
        "player__run_turn180_right_to_run_back",
        "player__run_turn180_right_to_run_back_2handed",
        "player__run_turn90_left",
        "player__run_turn90_left_2handed",
        "player__run_turn90_right",
        "player__run_turn90_right_2handed",
        "player__shake_fist",
        "player__shootintheair",
        "player__sitting_position_01_anchor_front",
        "player__sitting_position_01_anchor_left",
        "player__sitting_position_01_anchor_right",
        "player__sitting_position_02_anchor_front",
        "player__sitting_position_02_anchor_left",
        "player__sitting_position_02_anchor_right",
        "player__slot",
        "player__slot_02",
        "player__smoking_idle",
        "player__sprint_2handed",
        "player__sprint_2m_fall_down",
        "player__sprint_2m_fall_down_150cm_start",
        "player__sprint_2m_fall_down_land",
        "player__sprint_go_on_top_idle",
        "player__sprint_stop_l_foot_down_to_idle",
        "player__sprint_stop_l_foot_down_to_idle_2handed",
        "player__sprint_stop_r_foot_down_to_idle",
        "player__sprint_stop_r_foot_down_to_idle_2handed",
        "player__sprint_turn0",
        "player__sprint_turn90_left",
        "player__sprint_turn90_right",
        "player__strip_danse01",
        "player__strip_danse02",
        "player__strip_danse03",
        "player__strip_danse04",
        "player__strip_danse_01",
        "player__walk_1handed",
        "player__walk_1handed_aim",
        "player__walk_1handed_aim_player__walk_1handed_aim_down",
        "player__walk_1handed_aim_player__walk_1handed_aim_left",
        "player__walk_1handed_aim_player__walk_1handed_aim_right",
        "player__walk_1handed_aim_player__walk_1handed_aim_up",
        "player__walk_1handed_aim_player__walk_1handed_strafe_aim_down",
        "player__walk_1handed_aim_player__walk_1handed_strafe_aim_left",
        "player__walk_1handed_aim_player__walk_1handed_strafe_aim_right",
        "player__walk_1handed_aim_player__walk_1handed_strafe_aim_up",
        "player__walk_1handed_aim_recoil",
        "player__walk_1handed_aim_recoil_handgun",
        "player__walk_1handed_aim_recoil_pistol",
        "player__walk_1handed_aim_recoil_revolver",
        "player__walk_1handed_aim_recoil_smg",
        "player__walk_1handed_aim_reload_handgun",
        "player__walk_1handed_aim_reload_pistol",
        "player__walk_1handed_aim_reload_revolver",
        "player__walk_1handed_aim_reload_smg",
        "player__walk_1handed_flinch",
        "player__walk_1handed_grenade",
        "player__walk_1handed_grenade_down",
        "player__walk_1handed_grenade_left",
        "player__walk_1handed_grenade_right",
        "player__walk_1handed_grenade_up",
        "player__walk_1handed_raiseweapon",
        "player__walk_1handed_raiseweapondown",
        "player__walk_1handed_strafe_aim",
        "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_down",
        "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_left",
        "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_pose",
        "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_right",
        "player__walk_1handed_strafe_aim_player__walk_1handed_strafe_aim_up",
        "player__walk_1handed_strafe_back",
        "player__walk_1handed_strafe_back_left",
        "player__walk_1handed_strafe_back_right",
        "player__walk_1handed_strafe_front",
        "player__walk_1handed_strafe_front_left",
        "player__walk_1handed_strafe_front_right",
        "player__walk_1handed_strafe_left",
        "player__walk_1handed_strafe_recoil",
        "player__walk_1handed_strafe_reload",
        "player__walk_1handed_strafe_right",
        "player__walk_1handed_turn_0",
        "player__walk_1handed_turn_180_left_to_walk",
        "player__walk_1handed_turn_180_right_to_walk",
        "player__walk_1handed_turn_90_left",
        "player__walk_1handed_turn_90_right",
        "player__walk_2handed_grenade_down",
        "player__walk_2handed_grenade_front",
        "player__walk_2handed_grenade_left",
        "player__walk_2handed_grenade_right",
        "player__walk_2handed_grenade_up",
        "player__walk_2handed_raiseweapon",
        "player__walk_2handed_raiseweapondown",
        "player__walk_2handed_strafe_aim",
        "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_down",
        "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_left",
        "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_right",
        "player__walk_2handed_strafe_aim_player__walk_2handed_strafe_aim_up",
        "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_down",
        "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_left",
        "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_right",
        "player__walk_2handed_strafe_aim_player_walk_2handed_strafe_aim_up",
        "player__walk_2handed_strafe_aim_recoil",
        "player__walk_2handed_strafe_aim_reload",
        "player__walk_2handed_strafe_auto_shotgun_recoil",
        "player__walk_2handed_strafe_auto_shotgun_reload",
        "player__walk_2handed_strafe_back",
        "player__walk_2handed_strafe_back_left",
        "player__walk_2handed_strafe_back_right",
        "player__walk_2handed_strafe_front",
        "player__walk_2handed_strafe_front_left",
        "player__walk_2handed_strafe_front_right",
        "player__walk_2handed_strafe_left",
        "player__walk_2handed_strafe_right",
        "player__walk_2handed_turn0",
        "player__walk_2handed_turn0_grenade",
        "player__walk_2handed_turn_180_left_to_walk",
        "player__walk_2handed_turn_180_right_to_walk",
        "player__walk_2handed_turn_90_left",
        "player__walk_2handed_turn_90_right",
        "player__walk_cellphone",
        "player__walk_dual",
        "player__walk_dual_aim",
        "player__walk_dual_aim_player__walk_dual_aim_down",
        "player__walk_dual_aim_player__walk_dual_aim_left",
        "player__walk_dual_aim_player__walk_dual_aim_right",
        "player__walk_dual_aim_player__walk_dual_aim_up",
        "player__walk_dual_aim_recoil",
        "player__walk_dual_aim_recoil_handgun",
        "player__walk_dual_aim_recoil_pistol",
        "player__walk_dual_aim_recoil_revolver",
        "player__walk_dual_aim_recoil_smg",
        "player__walk_dual_aim_reload",
        "player__walk_dual_aim_reload_handgun",
        "player__walk_dual_aim_reload_pistol",
        "player__walk_dual_aim_reload_revolver",
        "player__walk_dual_aim_reload_smg",
        "player__walk_dual_flinch",
        "player__walk_dual_grenade",
        "player__walk_dual_grenade_down",
        "player__walk_dual_grenade_left",
        "player__walk_dual_grenade_right",
        "player__walk_dual_grenade_up",
        "player__walk_dual_raiseweapon",
        "player__walk_dual_raiseweapondown",
        "player__walk_dual_strafe_aim",
        "player__walk_dual_strafe_aim_player__walk_dual_aim_down",
        "player__walk_dual_strafe_aim_player__walk_dual_aim_left",
        "player__walk_dual_strafe_aim_player__walk_dual_aim_right",
        "player__walk_dual_strafe_aim_player__walk_dual_aim_up",
        "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_down",
        "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_left",
        "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_right",
        "player__walk_dual_strafe_aim_player__walk_dual_strafe_aim_up",
        "player__walk_dual_strafe_back",
        "player__walk_dual_strafe_back_left",
        "player__walk_dual_strafe_back_right",
        "player__walk_dual_strafe_front",
        "player__walk_dual_strafe_front_left",
        "player__walk_dual_strafe_front_right",
        "player__walk_dual_strafe_left",
        "player__walk_dual_strafe_recoil",
        "player__walk_dual_strafe_reload",
        "player__walk_dual_strafe_right",
        "player__walk_dual_turn_0",
        "player__walk_dual_turn_180_left_to_walk",
        "player__walk_dual_turn_180_right_to_walk",
        "player__walk_dual_turn_90_left",
        "player__walk_dual_turn_90_right",
        "player__walk_flamethrower_strafe_aim_recoil",
        "player__walk_noaim_2handed_grenade_down",
        "player__walk_noaim_2handed_grenade_front",
        "player__walk_noaim_2handed_grenade_left",
        "player__walk_noaim_2handed_grenade_right",
        "player__walk_noaim_2handed_grenade_up",
        "player__walk_noaim_grenade",
        "player__walk_noaim_grenade_down",
        "player__walk_noaim_grenade_left",
        "player__walk_noaim_grenade_right",
        "player__walk_noaim_grenade_up",
        "player__walk_turn0",
        "player__walk_turn0_grenade",
        "player__walk_turn0_npc",
        "player__walk_turn180_left_to_walk",
        "player__walk_turn180_right_to_walk",
        "player__walk_turn90_left",
        "player__walk_turn90_right",
        "player_bump_left_01",
        "player_bump_left_02",
        "player_bump_right_01",
        "player_bump_right_02",
        "player_dodge_car_left_01",
        "player_dodge_car_left_02",
        "player_dodge_car_right_01",
        "player_dodge_car_right_02",
        "player_dodge_car_to_ground_left_01",
        "player_dodge_car_to_ground_left_02",
        "player_dodge_car_to_ground_right_01",
        "player_dodge_car_to_ground_right_02",
        "player_idle_1m_fall_down",
        "player_idle_1m_fall_down_2handed",
        "player_idle_1m_fall_down_2handed_to_land",
        "player_idle_1m_fall_down_to_land",
        "player_idle_1m_go_on_top_climb",
        "player_idle_1m_go_on_top_climb_2handed",
        "player_idle_1m_go_on_top_climb_to_idle",
        "player_idle_1m_go_on_top_climb_to_idle_2handed",
        "player_idle_1m_go_on_top_start_climb",
        "player_idle_1m_go_on_top_start_climb_2handed",
        "player_idle_1m_go_over",
        "player_idle_1m_go_over_2handed",
        "player_sprint_1m_fall_down_2handed_lf_to_rf",
        "player_sprint_1m_fall_down_2handed_lf_to_rf_land",
        "player_sprint_1m_fall_down_2handed_rf_to_lf",
        "player_sprint_1m_fall_down_2handed_rf_to_lf_land",
        "player_sprint_1m_fall_down_lf_to_rf",
        "player_sprint_1m_fall_down_lf_to_rf_land",
        "player_sprint_1m_fall_down_rf_to_lf",
        "player_sprint_1m_fall_down_rf_to_lf_land",
        "player_sprint_1m_go_on_top_2handed_crouch_exit_lf_to_lf",
        "player_sprint_1m_go_on_top_2handed_crouch_exit_rf_to_lf",
        "player_sprint_1m_go_on_top_2handed_crouch_lf_to_crouch_rf",
        "player_sprint_1m_go_on_top_2handed_crouch_rf_to_crouch_lf",
        "player_sprint_1m_go_on_top_2handed_enter_lf_to_crouch_rf",
        "player_sprint_1m_go_on_top_crouch_exit_lf_to_lf",
        "player_sprint_1m_go_on_top_crouch_exit_rf_to_lf",
        "player_sprint_1m_go_on_top_crouch_lf_to_crouch_rf",
        "player_sprint_1m_go_on_top_crouch_rf_to_crouch_lf",
        "player_sprint_1m_go_on_top_enter_lf_to_crouch_rf",
        "player_sprint_1m_go_over",
        "player_sprint_1m_go_over_2handed",
        "player_sprint_30cm_stair_climb_down_2handed_L",
        "player_sprint_30cm_stair_climb_down_2handed_R",
        "player_sprint_30cm_stair_climb_down_2handed_r",
        "player_sprint_30cm_stair_climb_down_L",
        "player_sprint_30cm_stair_climb_down_R",
        "player_sprint_30cm_stair_climb_down_r",
        "player_sprint_30cm_stair_climb_up_2handed_L",
        "player_sprint_30cm_stair_climb_up_2handed_R",
        "player_sprint_30cm_stair_climb_up_2handed_r",
        "player_sprint_30cm_stair_climb_up_L",
        "player_sprint_30cm_stair_climb_up_R",
        "sl__civilian_male__hands_up_idle",
        "sl__civilian_male__idle",
        "sl__civilian_male__run",
        "sl__civilian_male__walk",
        "sl__player__backrun",
        "sl__player__backwalk",
        "sl__player__idle",
        "sl__player__idle_01",
        "sl__player__run",
        "sl__player__walk",
        "so__civilian_all__sneeze",
        "so__player__ak47_recoil",
        "so__player__camera_front",
        "so__player__dual_handgun_recoil",
        "so__player__dual_revolver_recoil",
        "so__player__dual_uzi_recoil",
        "so__player__fire_try_extinguish",
        "so__player__flame_thrower_recoil",
        "so__player__guard_handgun_recoil",
        "so__player__gun_1handed_reload",
        "so__player__gun_bazooka_reload",
        "so__player__gun_duals_reload",
        "so__player__gun_flame_thrower_reload",
        "so__player__gun_rifle_hi_reload",
        "so__player__gun_rifle_reload",
        "so__player__handgun_recoil",
        "so__player__revolver_recoil",
        "so__player__run_ak47_recoil",
        "so__player__run_dual_handgun_recoil",
        "so__player__run_dual_revolver_recoil",
        "so__player__run_dual_uzi_recoil",
        "so__player__run_flame_thrower_recoil",
        "so__player__run_handgun_recoil",
        "so__player__run_revolver_recoil",
        "so__player__run_shotgun_recoil",
        "so__player__run_uzi_recoil",
        "so__player__shotgun_recoil",
        "so__player__uzi_recoil",
        "so__player__weapon_grenade_reload",
        "so__player__weapon_grenade_throw",
        "so__player__weapon_soccer_ball_reload",
        "so__player__weapon_soccer_ball_throw",
        "stripper__breathing",
        "stripper__dance_sitting_1",
        "stripper__dance_sitting_2",
        "stripper__dance_sitting_3",
        "stripper__dance_standing_1",
        "stripper__dance_standing_2",
        "stripper__dance_standing_3",
        "stripper__dance_with_pole_1",
        "stripper__dance_with_pole_2",
        "stripper__dance_with_pole_3",
        "stripper__dance_with_pole_4",
        "stripper__death",
        "stripper__run_scared",
        "stripper__scared_idle",
        "stripper__walk_01",
        "stripper__walk_02"
    };
    if (a1 < 0 || a1 >= static_cast<int>(sizeof(kAnimSlotNames) / sizeof(kAnimSlotNames[0])))
        return nullptr;
    return kAnimSlotNames[a1];
}

// ----------------------------------------------------------------------------
// Function: sub_A0A910  (binary VA: 0xa0a910)
// CharacterAnimSet::InitAnimSetHierarchy (167 animation set names)
// ----------------------------------------------------------------------------
int sub_A0A910(int *a1)
{
    static constexpr const char *const kAnimSetNames[167] = {
        "AnimationSetDefault",
        "NPCAnimationSet",
        "NPCMoodAnimationSet",
        "CivilianSprinterAnimationSet",
        "CivilianFemaleAnimationSet",
        "CivilianFemaleVariationAnimationSet",
        "CivilianMaleAnimationSet",
        "CivilianMaleVariationAnimationSet",
        "CivilianMaleDrunkAnimationSet",
        "CopAnimationSet",
        "ZombieAnimationSet",
        "MalePhoneAnimationSet",
        "FemalePhoneAnimationSet",
        "NormalMale",
        "AngryMale",
        "HappyMale",
        "StressedMale",
        "NormalFemale",
        "AngryFemale",
        "HappyFemale",
        "StressedFemale",
        "SniperCopAnimationSet",
        "AssaultCopAnimationSet",
        "CoverCopAnimationSet",
        "Kneeling",
        "Executed",
        "ClimbingSniperAnimationSet",
        "JoggingAnimationSet",
        "DanceStrip",
        "DanceMichaeljackson",
        "DanceRobot",
        "DanceBreakdance",
        "DanceCapoiera",
        "VehicleAnimationSet",
        "FemaleVehicleAnimationSet",
        "VehicleBuggyAnimationSet",
        "VehicleHiAnimationSet",
        "VehicleTruckAnimationSet",
        "VehicleTractorAnimationSet",
        "VehicleACMATAnimationSet",
        "VehicleLightAnimationSet",
        "VehicleLightAnimationSetReverseFixed",
        "VehicleVampAnimationSet",
        "VehicleLauferAnimationSet",
        "VehicleIndyCarAnimationSet",
        "VehicleBuggyCarAnimationSet",
        "JetpackAnimationSet",
        "PimpTankAnimationSet",
        "BikeAnimationSet",
        "BikeHarleyAnimationSet",
        "BikeDirtAnimationSet",
        "BikeRacerAnimationSet",
        "BikeMonsterAnimationSet",
        "BikeATVAnimationSet",
        "PimpBikeAnimationSet",
        "BikeScooterAnimationSet",
        "SeadooAnimationSet",
        "FemaleBikedirtbikeAnimationSet",
        "FemaleBikeHarleyAnimationSet",
        "FemaleBikeRacerAnimationSet",
        "FemaleBikeMonsterAnimationSet",
        "FemaleBikeATVAnimationSet",
        "FemaleBikeScooterAnimationSet",
        "FemaleSeadooAnimationSet",
        "BoatAnimationSet",
        "HelicopterAnimationSet",
        "SmallHeliAnimationSet",
        "SeaplaneAnimationSet",
        "CesnaPlaneAnimationSet",
        "AirplaneAnimationSet",
        "TankAnimationSet",
        "VehicleSwatTruckAnimationSet",
        "AtvAnimationSet",
        "AutobusAnimationSet",
        "WeaponDefaultAnimationSet",
        "FistsAnimationSet",
        "FistsCoverAnimationSet",
        "BaseBallBatAnimationSet",
        "FemaleBaseBallBatAnimationSet",
        "BaseBallBatCoverAnimationSet",
        "BarbedBatAnimationSet",
        "MacheteAnimationSet",
        "BatonAnimationSet",
        "OneHandGunAnimationSet",
        "OneHandGunCoverAnimationSet",
        "PlayerOneHandGunAnimationSet",
        "PlayerOneHandGunCoverAnimationSet",
        "FemaleOneHandGunAnimationSet",
        "CopOneHandGunAnimationSet",
        "UziCoverAnimationSet",
        "RevolverCoverAnimationSet",
        "FemaleRevolverAnimationSet",
        "PistolCoverAnimationSet",
        "UziAnimationSet",
        "RevolverAnimationSet",
        "FemaleUziAnimationSet",
        "PistolAnimationSet",
        "DualGunsAnimationSet",
        "FemaleDualGunsAnimationSet",
        "DualGunsCoverAnimationSet",
        "PlayerDualGunsAnimationSet",
        "PlayerDualGunsCoverAnimationSet",
        "DualRevolverAnimationSet",
        "FemaleDualRevolverAnimationSet",
        "DualRevolverCoverAnimationSet",
        "DualPistolAnimationSet",
        "DualPistolCoverAnimationSet",
        "DualUziAnimationSet",
        "FemaleDualUziAnimationSet",
        "DualUziCoverAnimationSet",
        "RifleAnimationSet",
        "RifleCoverAnimationSet",
        "PlayerRifleCoverAnimationSet",
        "FemaleRifleAnimationSet",
        "ShotgunAnimationSet",
        "ShotgunCoverAnimationSet",
        "PlayerShotgunCoverAnimationSet",
        "FemaleShotgunAnimationSet",
        "FlameThrowerAnimationSet",
        "FlameThrowerCoverAnimationSet",
        "MinigunAnimationSet",
        "RPGAnimationSet",
        "RPGCoverAnimationSet",
        "SniperAnimationSet",
        "SniperCoverAnimationSet",
        "FemaleSniperAnimationSet",
        "GrenadeAnimationSet",
        "GrenadeCoverAnimationSet",
        "FemaleGrenadeAnimationSet",
        "FootballAnimationSet",
        "CameraAnimationSet",
        "CameraCoverAnimationSet",
        "FemaleCameraAnimationSet",
        "FistsFlinchesAnimationSet",
        "BaseBallBatFlinchesAnimationSet",
        "BarbedBatFlinchesAnimationSet",
        "MacheteFlinchesAnimationSet",
        "BatonFlinchesAnimationSet",
        "OneHandGunFlinchesAnimationSet",
        "DualGunsFlinchesAnimationSet",
        "RifleFlinchesAnimationSet",
        "ShotgunFlinchesAnimationSet",
        "SniperFlinchesAnimationSet",
        "FlameThrowerFlinchesAnimationSet",
        "RPGFlinchesAnimationSet",
        "GrenadeFlinchesAnimationSet",
        "ZombieFlinchesAnimationSet",
        "BaseBallBatBlocksAnimationSet",
        "StriperPole_01",
        "Bouncer_Idle",
        "BarSitting_01",
        "BarSitting_01_a",
        "BarSitting_01_b",
        "BarSitting_02",
        "BarSitting_02_a",
        "BarSitting_02_b",
        "BarSitting_03",
        "BarSitting_03_a",
        "BarSitting_03_b",
        "BarSitting_04",
        "BarSitting_04_a",
        "BarSitting_04_b",
        "AbilityAnimationSet",
        "Sitting_NPC",
        "AnimationSetPanic",
        "BikeJetAnimationSet",
        "SpeargunAnimationSet"
    };
    for (const char *name : kAnimSetNames)
    {
        G4CowStringRaw entry{};
        g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&entry), const_cast<char *>(name));
        g4_std::vector_string_86c307::push_back(a1, &entry);
        g4_std::string::Destroy(&entry);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_A0CCA0  (binary VA: 0xa0cca0)
// CharacterAnimSet::InitGameAnimIdTable (571 game animation ID names)
// ----------------------------------------------------------------------------
int sub_A0CCA0(int *a1)
{
    static constexpr const char *const kGameAnimIdNames[571] = {
        "AaGameFirstAnimation",
        "Aim",
        "Shoot",
        "Throw",
        "Melee",
        "Flinch",
        "FallDown",
        "GetUp",
        "TakeCover",
        "LeaveCover",
        "Climb",
        "Die",
        "VehicleDriverAim",
        "VehicleRightPassengerAim",
        "VehicleDriverRecoil",
        "VehicleDriverLowerWeapon",
        "VehicleRightPassengerLowerWeapon",
        "VehicleRightPassengerRecoil",
        "VehicleMotoRecoil",
        "VehicleJetpackRecoil",
        "VehicleTurnLeft",
        "VehicleTurnRight",
        "VehicleReverse",
        "VehicleLeanBack",
        "VehicleLeanForward",
        "VehicleIdle",
        "VehicleDriver",
        "VehiclePassenger",
        "VehicleMovingIdle",
        "VehicleFix",
        "VehicleEjectLeft",
        "VehicleEjectRight",
        "VehicleEnterLeft",
        "VehicleEnterRight",
        "VehicleExitLeft",
        "VehicleExitRight",
        "VehicleExitLeftRoof",
        "VehicleExitRightRoof",
        "VehicleEnter",
        "VehicleExit",
        "VehicleEject",
        "VehicleUseDoor",
        "VehicleThrowDriverOut",
        "VehicleCloseDoorFromInside",
        "VehicleThrowDriverOutLeft",
        "VehicleDriverThrownOutLeft",
        "VehicleThrowDriverOutRight",
        "VehicleDriverThrownOutRight",
        "VehiclePushOutLeft",
        "VehiclePushedOutLeft",
        "VehiclePushOutRight",
        "VehiclePushedOutRight",
        "VehicleCloseDoorFromInsideLeft",
        "VehicleCloseDoorFromInsideRight",
        "VehicleOpenDoorFromInsideLeft",
        "VehicleOpenDoorFromInsideRight",
        "BikeHarleyStandIdle",
        "Burnout",
        "AimSub",
        "AimIdle",
        "AimRun",
        "AimWalk",
        "AimBackRun",
        "AimBackWalk",
        "KneelingBegin",
        "KneelingEnd",
        "ShootIdle",
        "ShootRun",
        "ShootWalk",
        "ShootBackRun",
        "ShootBackWalk",
        "Bumped",
        "BumpedFront",
        "BumpedBack",
        "BumpedLeft",
        "BumpedRight",
        "Backrun",
        "Backwalk_Sub",
        "Backrun_Sub",
        "Reload",
        "Prostrate",
        "IdleToProne",
        "ProneToIdle",
        "ProneIdle01",
        "ProneIdle02",
        "ProneFlinch01",
        "ProneFlinch02",
        "ProneDeathFaceGround",
        "ProneDeathFaceSky",
        "PhoneTalkListen",
        "PhoneTalk",
        "PhoneTalk01",
        "PhoneTalk02",
        "PhoneTalk03",
        "PhoneAnswer",
        "PhoneHangup",
        "BeggingSit",
        "BeggingSitReceive",
        "BeggingStand",
        "BeggingStandReceive",
        "Kneeling",
        "CoupleSit",
        "CoupleSit01",
        "DeadIdle",
        "DeadIdleWater",
        "Outofbreath",
        "Swim",
        "SwimIdle",
        "SwimSprint",
        "Sprint",
        "JumpWalk",
        "JumpRun",
        "JumpRunLand",
        "JumpRunGrabPart1",
        "JumpRunGrabPart2",
        "JumpRunGrabClimb",
        "Jogging",
        "JoggingIdle",
        "Fall",
        "Land01",
        "Land02",
        "Land03",
        "LandHit",
        "CarHitBack01",
        "CarHitBack02",
        "CarHitFront",
        "CarHitLeft",
        "CarHitRight",
        "CarHitBackIdle01",
        "CarHitBackIdle02",
        "CarHitFrontIdle",
        "CarHitLeftIdle",
        "CarHitRightIdle",
        "CarHitBackGetUp01",
        "CarHitBackGetUp02",
        "CarHitFrontGetUp",
        "CarHitLeftGetUp",
        "CarHitRightGetUp",
        "RunPanic",
        "RunFall",
        "RollDown",
        "ExtinguishFire",
        "WalkInDaShit",
        "BikeMountLeft",
        "BikeMountRight",
        "BikeStandIdle",
        "VehicleCloseDoorLeft",
        "VehicleCloseDoorRight",
        "VehicleOpenDoorLeft",
        "VehicleOpenDoorRight",
        "DownIdle",
        "DownKicked",
        "DownToIdle",
        "IdleToDead01",
        "IdleToDead02",
        "Backwalk",
        "Idle",
        "Idle_Sub",
        "Idle2",
        "Idle2_Sub",
        "Run",
        "SprintToIdle",
        "Walk",
        "Walk_Sub",
        "ForceDoor",
        "Turn",
        "Taunt",
        "TauntIdle",
        "Hurdle",
        "HurdleIdle",
        "HurdleSprint",
        "Hurdle2m",
        "Hurdle2mLand",
        "ClimbWater",
        "Climb30cmL",
        "Climb30cmR",
        "Climb100cmPart1L",
        "Climb100cmPart2L",
        "Climb100cmPart1R",
        "Climb100cmPart2R",
        "Climb200cmPart1",
        "Climb200cmPart2",
        "Climb200cmPart3",
        "FreefallIdle",
        "ParachuteOpen",
        "ParachuteIdle",
        "ParachuteIdleForward",
        "ParachuteIdleBackward",
        "ParachuteLanding",
        "ParachuteTurnLeft",
        "ParachuteTurnRight",
        "JetpackLanding",
        "JetpackTakeOff",
        "HandsUp",
        "Talk",
        "Talk01",
        "Talk02",
        "Listen",
        "Listen01",
        "Listen02",
        "Run_Sub",
        "Sneeze",
        "WalkPutHairInPlace",
        "WalkDrunkMale",
        "WalkDrunkTripMale",
        "Pose",
        "GunFlinch",
        "WaterFlinch",
        "IdleSit",
        "WaveHand",
        "CheckHead",
        "CheckTorso",
        "CheckLegs",
        "MakeOutMale",
        "MakeOutFemale",
        "PlantBomb",
        "MaleSit",
        "WeaponDeathHeavy01",
        "WeaponDeathHeavy02",
        "WeaponDeathHeavy03",
        "WeaponDeathLight01",
        "WeaponDeathLight02",
        "WeaponDeathLight03",
        "WeaponDeathSniper01",
        "WeaponDeathSniper02",
        "WeaponDeathSniper03",
        "WeaponDeathExplosive01",
        "WeaponDeathExplosive02",
        "WeaponDeathExplosive03",
        "WeaponDeathShotgunBack",
        "DanceCapoeira",
        "DanceBreakdance",
        "DanceMichaeljackson",
        "DanceRobot",
        "DanceStrip",
        "DanceBootyshake",
        "Dance01",
        "Dance02",
        "Dance03",
        "Dance04",
        "HandgunFront",
        "GrenadeFront",
        "IdleToWalk",
        "RunToIdleR",
        "RunToIdleL",
        "SprintToIdleR",
        "SprintToIdleL",
        "AimRunToIdleR",
        "AimRunToIdleL",
        "IdleToIdleTurn",
        "IdleToRunTurn",
        "IdleToWalkTurn",
        "WalkToWalkTurn",
        "RunToRunTurn",
        "IdleToIdleStrafeTurn",
        "IdleToRunStrafeTurn",
        "IdleToWalkStrafeTurn",
        "WalkToWalkStrafeTurn",
        "RunToRunStrafeTurn",
        "RaiseWeaponIdle",
        "RaiseWeaponWalk",
        "RaiseWeaponRun",
        "MeleeSupermanPunchRun",
        "MeleeKneeKickRun",
        "MeleeAliveFaceGroundToGetUp",
        "MeleeAlivefaceSkyToGetup",
        "MeleeAttackFlyinGroundKick",
        "MeleeAttackHookDownLeft",
        "MeleeAttackHookDownRight",
        "MeleeAttackHookUpLeft",
        "MeleeAttackHookUpRight",
        "MeleeAttackJabDownLeft",
        "MeleeAttackJabDownRight",
        "MeleeAttackJabUpLeft",
        "MeleeAttackJabUpRight",
        "MeleeAttackKickLeft",
        "MeleeAttackKickRight",
        "MeleeAttackKneeKickLeft",
        "MeleeAttackKneeKickRight",
        "MeleeAttackRoundHookPunch",
        "MeleeAttackRoundKickLeft",
        "MeleeAttackSideKickRight",
        "MeleeAttackSupermanPunch",
        "MeleeAttackUppercutDown",
        "MeleeAttackUppercutUp",
        "MeleeAttackSupermanjab",
        "MeleeDeathFaceGroundFlinchBack",
        "MeleeDeathFaceGroundFlinchFront",
        "MeleeDeathFaceGroundFlinchLeft",
        "MeleeDeathFaceGroundFlinchRight",
        "MeleeDeathFaceGroundIdle",
        "MeleeDeathFaceSkyFlinchBack",
        "MeleeDeathFaceSkyFlinchFront",
        "MeleeDeathFaceSkyFlinchLeft",
        "MeleeDeathFaceSkyFlinchRight",
        "MeleeDeathFaceSkyIdle01",
        "MeleeDeathFaceSkyIdle02",
        "MeleeFlinchDownToDeathFaceGround01",
        "MeleeFlinchDownToDeathFaceGround02",
        "MeleeFlinchDownToDeathFaceSky01",
        "MeleeFlinchDownToDeathFaceSky02",
        "MeleeFlinchFlyinGroundKick",
        "MeleeFlinchHookDownLeft",
        "MeleeFlinchHookDownRight",
        "MeleeFlinchHookUpLeft",
        "MeleeFlinchHookUpRight",
        "MeleeFlinchJabDownLeft",
        "MeleeFlinchJabDownRight",
        "MeleeFlinchJabUpLeft",
        "MeleeFlinchJabUpRight",
        "MeleeFlinchKickLeft",
        "MeleeFlinchKickRight",
        "MeleeFlinchKneeKickLeft",
        "MeleeFlinchKneeKickRight",
        "MeleeFlinchRoundHookPunch",
        "MeleeFlinchRoundKickLeft",
        "MeleeFlinchSideKickRight",
        "MeleeFlinchSupermanPunch",
        "MeleeFlinchUppercutDown",
        "MeleeFlinchUppercutUp",
        "MeleeFlinchSupermanJab",
        "MeleeFlinchUpToDeathFaceground",
        "MeleeFlinchUpToDeathFacesky",
        "MeleeBlockUpRight",
        "MeleeBlockUpLeft",
        "MeleeBlockDownRight",
        "MeleeBlockDownLeft",
        "MeleeBlockLegKick",
        "MeleeGroundAttackGroundPounch",
        "MeleeGroundAttackKickStumpHead",
        "MeleeGroundAttackSoccerKick",
        "MeleeIdle",
        "MeleeIdleToStunt",
        "MeleeIdleToStuntHigh",
        "MeleeStuntHighIdle",
        "MeleeStuntHighToMeleeIdle",
        "MeleeStuntIdle",
        "MeleeStuntToDeathFaceGround",
        "MeleeStuntToDeathFaceSky",
        "MeleeStuntToMeleeIdle",
        "MeleeStuntWalk",
        "MeleeWalkStrafeBack",
        "MeleeWalkStrafeFront",
        "MeleeWalkStrafeLeft",
        "MeleeWalkStrafeRight",
        "MeleeWeaponGroundAttack",
        "MeleeWeaponAttack",
        "MeleeWeaponAttackReturn",
        "MeleeWeaponComboAttack",
        "MeleeWeaponFierceAttack",
        "MeleeWeaponFlinchGroundAttack",
        "MeleeWeaponFlinchAttack",
        "MeleeWeaponFlinchComboAttack",
        "MeleeWeaponFlinchFierceAttack",
        "MeleeWeaponBlockAttack",
        "MeleeWeaponBlockComboAttack",
        "MeleeWeaponBlockFierceAttack",
        "CrowdPushFront",
        "CrowdPushLeft",
        "CrowdPushRight",
        "CrowdAimPushLeft",
        "CrowdAimPushRight",
        "BeingPushedLeft",
        "BeingPushedRight",
        "StriperPole_01",
        "StriperPole_02",
        "StriperPole_03",
        "StriperDance",
        "StriperSitting_01",
        "StriperSitting_02",
        "StriperSitting_03",
        "StriperStanding_01",
        "StriperStanding_02",
        "StriperStanding_03",
        "Bouncer_Idle",
        "Bouncer_Observing",
        "BarSitting_01",
        "BarSitting_01_a",
        "BarSitting_01_b",
        "BarSitting_02",
        "BarSitting_02_a",
        "BarSitting_02_b",
        "BarSitting_03",
        "BarSitting_03_a",
        "BarSitting_03_b",
        "BarSitting_04",
        "BarSitting_04_a",
        "BarSitting_04_b",
        "WalkLeft",
        "WalkRight",
        "IdleLeft",
        "IdleRight",
        "ReloadLeft",
        "ReloadRight",
        "IdleLeftToShoot",
        "IdleRightToShoot",
        "LeaveCoverLeft",
        "LeaveCoverRight",
        "TakeCoverLeft",
        "TakeCoverRight",
        "ShootLeft",
        "ShootRight",
        "ShootLeftStandUp",
        "ShootRightStandUp",
        "ShootUpLeft",
        "ShootUpRight",
        "IdleLeftToShootUp",
        "IdleRightToShootUp",
        "WalkLeftStandUp",
        "WalkRightStandUp",
        "IdleLeftStandUp",
        "IdleRightStandUp",
        "ReloadLeftStandUp",
        "ReloadRightStandUp",
        "IdleLeftToShootStandUp",
        "IdleRightToShootStandUp",
        "LeaveCoverLeftStandUp",
        "LeaveCoverRightStandUp",
        "TakeCoverLeftStandUp",
        "TakeCoverRightStandUp",
        "AngryTalk_menu",
        "AngryTalk",
        "AngryTalk01",
        "AngryTalk02",
        "AngryListen",
        "AngryListen01",
        "AngryListen02",
        "HappyTalk",
        "HappyTalk01",
        "HappyTalk02",
        "HappyListen",
        "HappyListen01",
        "HappyListen02",
        "StressedTalk",
        "StressedTalk01",
        "StressedListen",
        "StressedListen01",
        "CoverCrouchThrowGrenadeOverRight",
        "CoverCrouchThrowGrenadeOverLeft",
        "CoverStandUpThrowGrenadeRight",
        "CoverStandUpThrowGrenadeLeft",
        "CoverCrouchThrowGrenadeRight",
        "CoverCrouchThrowGrenadeLeft",
        "CoverHurdleLeft",
        "HurdleLeftToIdle",
        "CoverHurdleRight",
        "HurdleRightToIdle",
        "ClimbFromHurdleLeftToIdle",
        "ClimbFromHurdleRightToIdle",
        "LeftToRight",
        "RightToLeft",
        "LeftToRightStandUp",
        "RightToLeftStandUp",
        "FlinchLeft",
        "FlinchRight",
        "FlinchFrontLeft",
        "FlinchFrontRight",
        "FlinchBack",
        "FallDownFaceGround01",
        "FallDownFaceGround02",
        "FallDownFaceSky01",
        "FallDownFaceSky02",
        "GetUpFaceGround",
        "GetUpFaceSky",
        "GetUpFaceSkyRagdoll",
        "UseComputer",
        "AvoidCar",
        "AvoidCarLeft01",
        "AvoidCarLeft02",
        "AvoidCarLeft03",
        "AvoidCarLeft04",
        "AvoidCarRight01",
        "AvoidCarRight02",
        "AvoidCarRight03",
        "AvoidCarRight04",
        "AvoidCarJumpLeft01",
        "AvoidCarJumpLeft02",
        "AvoidCarJumpRight01",
        "AvoidCarJumpRight02",
        "Choose_FistsWeakStriking",
        "Choose_FistsStrongStriking",
        "Choose_MeleeWeakCombo",
        "Choose_MeleeWeakStriking",
        "Choose_MeleeWeakReturn",
        "Choose_MeleeStrongStriking",
        "Choose_MeleeIdle",
        "Choose_Run",
        "Choose_Reload",
        "Choose_Walk",
        "Choose_1handed",
        "Choose_1handed_02",
        "Choose_2handed",
        "Choose_2handed_02",
        "Choose_dual_02",
        "Choose_head",
        "Choose_head_02",
        "Choose_leg",
        "Choose_leg_02",
        "Choose_torso",
        "Choose_torso_02",
        "Choose_polishes_2handed",
        "Choose_aim_Sniper",
        "Choose_flexing",
        "Choose_flexing_armor",
        "Choose_juggling_grenade",
        "Choose_pickpocket",
        "Choose_running_breath",
        "Choose_standing_holding_grenade",
        "Choose_takes_aim_1handed",
        "Choose_takes_aim_2handed",
        "Choose_throw_grenade",
        "Choose_cover_crouch",
        "Choose_1handedRecoil",
        "Choose_1handedReload",
        "Choose_1handedRecoilRevolver",
        "Choose_1handedReloadRevolver",
        "Choose_1handedRecoilSMG",
        "Choose_1handedReloadSMG",
        "Choose_2handedRecoil",
        "Choose_2handedReload",
        "Choose_2handedRecoilShotgun",
        "Choose_2handedReloadShotgun",
        "Choose_sprint",
        "Choose_freerun",
        "CheeringIdle01",
        "CheeringIdle02",
        "CheeringWalk01",
        "CheeringWalk02",
        "PhoneWalk",
        "Walk01",
        "Walk02",
        "AngryWalk01",
        "HappyWalk01",
        "HappyWalk02",
        "FlipBird",
        "GiveObject",
        "WavingArms01",
        "WavingArms02",
        "Chuckle01",
        "Chuckle02",
        "JogIdle",
        "JogRun",
        "ShakeFist",
        "SmokingIdle",
        "Cine_turn90Left",
        "Cine_turn90Right",
        "Cine_turn180Left",
        "Cine_turn180Right",
        "BluetoothCompose",
        "BluetoothAnswer",
        "BluetoothHangUp",
        "RacerChickStart",
        "SitAnchored_front_01",
        "SitAnchored_left_01",
        "SitAnchored_right_01",
        "SitAnchored_front_02",
        "SitAnchored_left_02",
        "SitAnchored_right_02",
        "CasinoDealerIdle",
        "CasinoDealerGiveCards",
        "CasinoGamblerIdle",
        "CasinoGamblerLose",
        "CasinoGamblerWin",
        "CasinoGamblerCheck",
        "CasinoSlotIdle",
        "CasinoSlotIdle2",
        "casino_dealer_give_cards",
        "deviless_finger_call",
        "deviless_finger_order",
        "look_around",
        "ZzGameLastAnimation"
    };
    for (const char *name : kGameAnimIdNames)
    {
        G4CowStringRaw entry{};
        g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&entry), const_cast<char *>(name));
        g4_std::vector_string_86c307::push_back(a1, &entry);
        g4_std::string::Destroy(&entry);
    }
    return 0;
}
