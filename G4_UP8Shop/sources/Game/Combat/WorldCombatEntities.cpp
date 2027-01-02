#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GlfLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"
#include "Game/Physics/PhysicsBodyCharacter.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>

extern "C" {
float *g4r_8e48e0(float *g4p_a1, const void *g4p_a2);
float *g4r_8e47e0(float *g4p_a1, const void *g4p_a2);
}

namespace {

static uint32_t *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4A60) : nullptr;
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

static void ResolveStrafePoint(const G4CowStringSlot &nameSlot, G4VectorRaw &outVec)
{
    char *str = nameSlot.data;
    if (reinterpret_cast<const uint32_t *>(str)[-3] == 0)
        return;

    uint32_t *gom = GetGameObjectManagerSingleton();
    uint32_t found = static_cast<uint32_t>(sub_5C8D90(gom, str, 0));
    if (found == 0)
        return;

    uint32_t *finish = static_cast<uint32_t *>(outVec.m_finish);
    if (finish == static_cast<uint32_t *>(outVec.m_endOfStorage))
    {
        sub_8DF400(&outVec, &found);
    }
    else
    {
        if (finish != nullptr)
            *finish = found;
        outVec.m_finish = finish + 1;
    }
}

} // namespace

// ============================================================================
// CoverObject
// ============================================================================

void CoverObject::VerifyLayout()
{
    static_assert(sizeof(CoverObject) == 0x21c, "CoverObject size mismatch");
    static_assert(alignof(CoverObject) == 4, "CoverObject align mismatch");
    static_assert(offsetof(CoverObject, m_coverType) == 0x1e8, "CoverObject::m_coverType");
    static_assert(offsetof(CoverObject, m_user) == 0x1ec, "CoverObject::m_user");
    static_assert(offsetof(CoverObject, m_strafePoint1) == 0x1f0, "CoverObject::m_strafePoint1");
    static_assert(offsetof(CoverObject, m_strafePoint2) == 0x1f4, "CoverObject::m_strafePoint2");
    static_assert(offsetof(CoverObject, m_strafePoints) == 0x1f8, "CoverObject::m_strafePoints");
    static_assert(offsetof(CoverObject, m_eligibleList) == 0x204, "CoverObject::m_eligibleList");
    static_assert(offsetof(CoverObject, m_ineligibleList) == 0x20c, "CoverObject::m_ineligibleList");
    static_assert(offsetof(CoverObject, m_coverVehicle) == 0x214, "CoverObject::m_coverVehicle");
    static_assert(offsetof(CoverObject, m_attachNode) == 0x218, "CoverObject::m_attachNode");
}

// Binary VA: 0x923f90
CoverObject::CoverObject(const char *className)
    : RioTransformation(className)
    , m_coverType(-1)
    , m_user(nullptr)
    , m_strafePoint1{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoint2{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoints{nullptr, nullptr, nullptr}
    , m_eligibleList()
    , m_ineligibleList()
    , m_coverVehicle{nullptr}
    , m_attachNode(nullptr)
{
    sub_8E1420(reinterpret_cast<uint32_t *>(&m_attachNode), nullptr);
}

// Binary VA: 0x8e58e0 (non-circular forwarder to TU16)
void CoverObject::DeclareProperties()
{
    sub_8E58E0(this);
}

// Binary VA: 0x8dd1c0
void CoverObject::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
}

// Binary VA: 0x923e80 (D1) / 0x927ce0 (D0), -12: 0x923e70 / 0x927cd0
CoverObject::~CoverObject()
{
    m_strafePoints.m_finish = m_strafePoints.m_start;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_attachNode));

    if (m_coverVehicle.ptr != nullptr)
    {
        sub_5459F0(
            &m_coverVehicle,
            reinterpret_cast<uint8_t *>(m_coverVehicle.ptr) + 16);
    }
    m_coverVehicle.ptr = nullptr;

    DestroyRawListNodes(m_ineligibleList);
    DestroyRawListNodes(m_eligibleList);
    if (m_strafePoints.m_start != nullptr)
        opDelete(m_strafePoints.m_start);
    g4_std::string::Destroy(&m_strafePoint2);
    g4_std::string::Destroy(&m_strafePoint1);
}

// Binary VA: 0x95ecc0
const void *CoverObject::GetRtti() const
{
    return GetRttiStatic();
}

const void *CoverObject::GetRttiStatic()
{
    return &dword_20D70F4;
}

// Binary VA: 0x8db660
void CoverObject::DBG_Draw()
{
}

// Binary VA: 0x8e2b00
void CoverObject::PostLoad()
{
    ResolveStrafePoint(m_strafePoint1, m_strafePoints);
    ResolveStrafePoint(m_strafePoint2, m_strafePoints);
}

// Binary VA: 0x8e5a00 (sret)
G4Vec3f CoverObject::GetPosition() const
{
    if (m_attachNode != nullptr)
    {
        const uint8_t flags = reinterpret_cast<const uint8_t *>(m_attachNode)[245];
        if ((flags & 8) != 0)
        {
            const float *bbox = G4_VCALL<const float *>(m_attachNode, 64);
            return G4Vec3f{
                (bbox[3] + bbox[0]) * 0.5f,
                (bbox[4] + bbox[1]) * 0.5f,
                (bbox[5] + bbox[2]) * 0.5f,
            };
        }
        const float *mat = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{mat[12], mat[13], mat[14]};
    }
    return m_rioPosition;
}

// Binary VA: 0x8ddf30
const G4Quatf &CoverObject::GetRotation() const
{
    if (m_attachNode != nullptr)
        return *G4_VCALL<const G4Quatf *>(m_attachNode, 172);
    return m_rioRotation;
}

// Binary VA: 0x8e48e0 (sret, g4r)
G4Vec3f CoverObject::GetRight() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    g4r_8e48e0(&out.x, this);
    return out;
}

// Binary VA: 0x8e47e0 (sret, g4r)
G4Vec3f CoverObject::GetFront() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    g4r_8e47e0(&out.x, this);
    return out;
}

// ============================================================================
// Exoskeleton
// ============================================================================

void Exoskeleton::VerifyLayout()
{
    static_assert(sizeof(Exoskeleton) == 0x90, "Exoskeleton size mismatch");
    static_assert(alignof(Exoskeleton) == 4, "Exoskeleton align mismatch");
    static_assert(offsetof(Exoskeleton, m_module) == 0x3c, "Exoskeleton::m_module");
    static_assert(offsetof(Exoskeleton, m_templateName) == 0x40, "Exoskeleton::m_templateName");
    static_assert(offsetof(Exoskeleton, m_stockItem) == 0x44, "Exoskeleton::m_stockItem");
    static_assert(offsetof(Exoskeleton, m_owner) == 0x48, "Exoskeleton::m_owner");
    static_assert(offsetof(Exoskeleton, m_weapon) == 0x4c, "Exoskeleton::m_weapon");
    static_assert(offsetof(Exoskeleton, m_useDefaultHead) == 0x50, "Exoskeleton::m_useDefaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultHead) == 0x54, "Exoskeleton::m_defaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultTorso) == 0x58, "Exoskeleton::m_defaultTorso");
    static_assert(offsetof(Exoskeleton, m_defaultLegs) == 0x5c, "Exoskeleton::m_defaultLegs");
    static_assert(offsetof(Exoskeleton, m_rotation) == 0x60, "Exoskeleton::m_rotation");
    static_assert(offsetof(Exoskeleton, m_sprintSpeedFactor) == 0x70, "Exoskeleton::m_sprintSpeedFactor");
    static_assert(offsetof(Exoskeleton, m_meleeFactor) == 0x8c, "Exoskeleton::m_meleeFactor");
}

// Binary VA: 0x923ad0
Exoskeleton::Exoskeleton(const char *className)
    : GameObjectInterface(className)
    , m_module{reinterpret_cast<char *>(&dword_213B814)}
    , m_templateName{reinterpret_cast<char *>(&dword_213B814)}
    , m_stockItem(nullptr)
    , m_owner{nullptr}
    , m_weapon(0)
    , m_useDefaultHead(false)
    , m_defaultHead{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultTorso{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultLegs{reinterpret_cast<char *>(&dword_213B814)}
    , m_rotation{0.0f, 0.0f, 0.0f, 1.0f}
    , m_sprintSpeedFactor(0.0f)
    , m_sprintLengthFactor(0.0f)
    , m_bulletResistance(0.0f)
    , m_explosionResistance(0.0f)
    , m_collisionResistance(0.0f)
    , m_meleeResistance(0.0f)
    , m_fallResistance(0.0f)
    , m_meleeFactor(0.0f)
{
}

// Binary VA: 0x91b470 (non-circular forwarder to TU16)
void Exoskeleton::DeclareProperties()
{
    sub_91B470(this);
}

// Binary VA: 0x95ef70
void Exoskeleton::PostLoadProperties()
{
}

// Binary VA: 0x923c10 (D1) / 0x923b60 (D0), -12: 0x923c00 / 0x923b50
Exoskeleton::~Exoskeleton()
{
    g4_std::string::Destroy(&m_defaultLegs);
    g4_std::string::Destroy(&m_defaultTorso);
    g4_std::string::Destroy(&m_defaultHead);
    if (m_owner.ptr != nullptr)
    {
        sub_5459F0(
            &m_owner,
            reinterpret_cast<uint8_t *>(m_owner.ptr) + 16);
    }
    m_owner.ptr = nullptr;
    g4_std::string::Destroy(&m_templateName);
    g4_std::string::Destroy(&m_module);
}

// Binary VA: 0x95ef50
const void *Exoskeleton::GetRtti() const
{
    return GetRttiStatic();
}

const void *Exoskeleton::GetRttiStatic()
{
    return &dword_20D70E0;
}

// Binary VA: 0x95efb0
int32_t Exoskeleton::getFrameActions() const
{
    return -1;
}

// Binary VA: 0x95ef80 (sret)
G4Vec3f Exoskeleton::GetPosition() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// Binary VA: 0x95efa0
const G4Quatf &Exoskeleton::GetRotation() const
{
    return m_rotation;
}

// ============================================================================
// Arrow & Cannonball Internal Helpers
// ============================================================================

// 16-entry Bip01 ragdoll/scene-node bone mapping table (0x020308c0 in NativeRwData_3C3b.cpp).
extern "C" const uint32_t unk_20308C0[];

namespace {

struct ArrowBoneTableEntry {
    int32_t     boneId;
    const char *ragdollName;
    const char *sceneNodeName;
};
static_assert(sizeof(ArrowBoneTableEntry) == 12, "ArrowBoneTableEntry size mismatch");

inline const char *GetArrowBoneSceneNodeName(int32_t boneIdx)
{
    const auto *const table = reinterpret_cast<const ArrowBoneTableEntry *>(unk_20308C0);
    return table[boneIdx].sceneNodeName;
}

struct ArrowImpactVfxRow {
    uint32_t unknown00[3];
    int32_t  characterVfx;
    int32_t  vehicleVfx;
    int32_t  groundVfx;
};
static_assert(sizeof(ArrowImpactVfxRow) == 24, "ArrowImpactVfxRow size mismatch");

// 16-byte polymorphic state object stored in Arrow::m_state (+0x494).
// Vtable off_204B828 = ArrowFlightState (0x649b70), off_204B818 = ArrowStuckState (0x61ed30).
struct ArrowStateLayout {
    const void *vptr;
    uint8_t     isStuck;
    uint8_t     pad05[3];
    int32_t     elapsedMs;
    Arrow      *ownerArrow;
};
static_assert(sizeof(ArrowStateLayout) == 16, "ArrowStateLayout size mismatch");

struct ArrowRaycastInput {
    const void *vptr;
    uint32_t    unknown04;
    uint32_t    filterFlags;
    uint8_t     flag0C;
    uint8_t     pad0D[3];
    uint32_t    unknown10;
    G4Vec3f     startPos;
    G4Vec3f     endPos;
};
static_assert(sizeof(ArrowRaycastInput) == 44, "ArrowRaycastInput size mismatch");

struct ArrowRaycastResult {
    int32_t      hitFractionRaw;
    PhysicsBody *hitBody;
    uint32_t     reserved08[9];
    int32_t      shapeKeyA;
    int32_t      shapeKeyB;
    uint32_t     reserved34[3];
    G4Vec3f      hitPos;
    int32_t      reserved4C;
    int32_t      reserved50;
};
static_assert(sizeof(ArrowRaycastResult) == 84, "ArrowRaycastResult size mismatch");
static_assert(offsetof(ArrowRaycastResult, hitPos) == 64, "ArrowRaycastResult::hitPos offset mismatch");

struct TemplateLoadRecord {
    int32_t         field00;
    int32_t         templateData;
    G4CowStringSlot templateName;
};
static_assert(sizeof(TemplateLoadRecord) == 12, "TemplateLoadRecord size mismatch");

// Non-trivial 4-byte intrusive_ptr return wrapper forcing hidden sret in r0 (matches ISceneNode::clone +0xe0).
struct G4IntrusivePtrSret {
    uint32_t *ptr;
    G4IntrusivePtrSret() = default;
    G4IntrusivePtrSret(const G4IntrusivePtrSret &other) : ptr(other.ptr) {}
};
static_assert(sizeof(G4IntrusivePtrSret) == 4, "G4IntrusivePtrSret size mismatch");

constexpr float kUnsetPhysicsPosSentinel = 12345679.0f; // 0x4B3C614F ("Oa<K")
constexpr float kCannonballHitCharMinSpeed = 50.0f;
constexpr float kCannonballAfterHitSpeedEps = 0.1f;
constexpr float kCannonballShapeScale = 5.0f;
constexpr int32_t kCannonballCollisionVfxId = 52;
constexpr int32_t kCannonballCollisionSoundAttenuationBits = 0x3D4CCCCD; // 0.05f
constexpr int32_t kCannonballDamageType = 13;
constexpr int32_t kCannonballDamageFlags = 0x80000;
constexpr uint32_t kArrowRaycastFilterFlags = 0x8000u;
constexpr uint8_t kHavokQualityBullet = 6;

inline float ReadFloatBits(uint32_t bits)
{
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

inline uint32_t WriteFloatBits(float value)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

inline G4Vec3f ReadVec3FromWords(const uint32_t *words)
{
    G4Vec3f vec{};
    std::memcpy(&vec, words, sizeof(vec));
    return vec;
}

inline void WriteVec3ToWords(uint32_t *words, const G4Vec3f &vec)
{
    std::memcpy(words, &vec, sizeof(vec));
}

inline float ClampFloat(float value, float minVal, float maxVal)
{
    return (value <= maxVal) ? std::fmax(minVal, value) : maxVal;
}

// Preserves original x86 reciprocal-sqrt + single Newton-Raphson refinement.
inline G4Vec3f NormalizeFast(const G4Vec3f &vec)
{
    const float lenSq = vec.y * vec.y + vec.x * vec.x + vec.z * vec.z;
    if (lenSq == 0.0f)
        return vec;
    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
    return G4Vec3f{ vec.x * refined, vec.y * refined, vec.z * refined };
}

inline G4Vec3f RotateVec3ByQuat(const G4Quatf &quat, const G4Vec3f &vec)
{
    G4Vec3f input = vec;
    G4Vec3f result{};
    sub_654730(&result.x, const_cast<float *>(&quat.x), &input.x);
    return result;
}

inline G4Vec3f GetArrowDownVector(const Arrow *arrow)
{
    return RotateVec3ByQuat(arrow->m_quat20C, G4Vec3f{ 0.0f, -1.0f, 0.0f });
}

inline void SetArrowNeedsTransformUpdate(Arrow *arrow, bool needsUpdate)
{
    *reinterpret_cast<uint8_t *>(&arrow->m_field2DC[3]) = needsUpdate ? 1u : 0u;
}

inline bool GetArrowNeedsTransformUpdate(const Arrow *arrow)
{
    return *reinterpret_cast<const uint8_t *>(&arrow->m_field2DC[3]) != 0;
}

inline ArrowStateLayout *GetArrowState(Arrow *arrow)
{
    return static_cast<ArrowStateLayout *>(arrow->m_state);
}

inline bool RttiInheritsFrom(const void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    const void *rtti = G4_VCALL<const void *>(obj, 16);
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = reinterpret_cast<const void *const *>(rtti)[1];
    }
    return false;
}

void *GetVfxManagerSingleton()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

void *GetWorldSceneManagerSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
}

void SpawnOneShotWorldVfx(int32_t vfxId, const G4Vec3f &worldPos)
{
    uint32_t *nullNode = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&nullNode), nullptr);

    void *vfxMgr = GetVfxManagerSingleton();
    G4Vec3f posCopy = worldPos;
    uint32_t vfxHandle = 0;
    sub_7B30D0(
        &vfxHandle,
        static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
        vfxId,
        reinterpret_cast<uint32_t *>(&posCopy),
        0,
        &nullNode,
        0);
    sub_5F7820(&vfxHandle, 0);
    sub_5EDFE0(&nullNode);
}

bool HasVfxEffect(int32_t vfxId)
{
    void *vfxMgr = GetVfxManagerSingleton();
    return sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), vfxId);
}

void TriggerCharacterReaction(void *character, int32_t eventId, bool flag, float param)
{
    // Legacy TU16 sub_913030 expects float bit-pattern in its 4th parameter slot.
    sub_913030(
        static_cast<int>(reinterpret_cast<uintptr_t>(character)),
        eventId,
        flag ? 1 : 0,
        reinterpret_cast<int *>(static_cast<uintptr_t>(WriteFloatBits(param))));
}

void AddSceneNodeChild(void *parentNode, void *childNode)
{
    uint32_t *childRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&childRef), static_cast<uint32_t *>(childNode));
    G4_VCALL<void>(parentNode, 104, &childRef);
    sub_5EDFE0(&childRef);
}

void *FindChildSceneNodeByName(void *rootNode, const char *nodeName)
{
    uint32_t *rootRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&rootRef), static_cast<uint32_t *>(rootNode));

    uint32_t *foundRef = nullptr;
    sub_520B60(
        reinterpret_cast<uint32_t *>(&foundRef),
        reinterpret_cast<const char **>(static_cast<void *>(&rootRef)),
        static_cast<int>(reinterpret_cast<uintptr_t>(nodeName)));

    uint32_t *resultRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&resultRef), foundRef);
    sub_5EDFE0(&foundRef);
    sub_5EDFE0(&rootRef);
    return resultRef;
}

void *HkRouterAlloc(int32_t sizeBytes)
{
    const uintptr_t routerSlot = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(routerSlot) + 44);
    return G4_VCALL<void *>(heap, 8, sizeBytes);
}

// Resolves a relative physics file path through the engine VFS (vslot +56, sret)
// into a standard GNU COW string slot.
void ResolveVfsPathToStdString(const char *relPath, G4CowStringSlot *outStdStr)
{
    auto *const app = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0));
    auto *const engineCtx = *reinterpret_cast<uint8_t **>(app + 832);
    void *const vfs = *reinterpret_cast<void **>(engineCtx + 32);

    if (relPath == nullptr)
        sub_18FFFD0("basic_string::_S_construct null not valid");

    const size_t len = std::strlen(relPath);
    char *glitchStrData = reinterpret_cast<char *>(&unk_20D3E78);

    if (len != 0)
    {
        if (len > 0x3FFFFFFCu)
            sub_1900180(const_cast<char *>("basic_string::_S_create"));

        size_t allocCap = len;
        const size_t totalNeeded = len + 29u;
        if (totalNeeded > 0x1000u)
        {
            allocCap = len + 4096u - (totalNeeded & 0xFFFu);
            if (allocCap > 0x3FFFFFFCu)
                allocCap = 0x3FFFFFFCu;
        }

        auto *const rep = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(sub_4EBDC0(allocCap + 13u)));
        rep[1] = static_cast<uint32_t>(allocCap);
        rep[2] = 0u;
        glitchStrData = reinterpret_cast<char *>(rep + 3);

        if (len == 1u && totalNeeded <= 0x1000u)
            glitchStrData[0] = relPath[0];
        else
            std::memcpy(glitchStrData, relPath, len);

        if (static_cast<void *>(rep) != static_cast<void *>(&unk_20D3E6C))
        {
            rep[2] = 0u;
            rep[0] = static_cast<uint32_t>(len);
            glitchStrData[len] = '\0';
        }
    }

    char *inPath = glitchStrData;
    const G4StdStringSret resolved = G4_VCALL<G4StdStringSret>(vfs, 56, &inPath);

    G4CowStringSlot tmpStd{};
    uint8_t allocDummy = 0;
    g4_std::string::construct_from_cstr(&tmpStd, resolved.m_data, &allocDummy);
    g4_std::string::assign_str(outStdStr, &tmpStd);
    g4_std::string::Destroy(&tmpStd);

    auto releaseGlitchCowString = [](char *strData) {
        char *const repBase = strData - 12;
        if (static_cast<void *>(repBase) != static_cast<void *>(&unk_20D3E6C) &&
            __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strData) - 1, -1) <= 0)
        {
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(repBase)));
        }
    };

    releaseGlitchCowString(resolved.m_data);
    releaseGlitchCowString(inPath);
}

void PullArrowTowardAxis(Arrow *arrow, const G4Vec3f &axisDir, const G4Vec3f &targetPoint, float amount, bool isRelative)
{
    const G4Vec3f curPos = arrow->m_currentPos;
    const G4Vec3f delta{
        curPos.x - targetPoint.x,
        curPos.y - targetPoint.y,
        curPos.z - targetPoint.z
    };

    // Double cross product: axisDir x (axisDir x delta) points from curPos toward the target axis.
    const G4Vec3f cross1{
        delta.z * axisDir.y - delta.y * axisDir.z,
        delta.x * axisDir.z - delta.z * axisDir.x,
        delta.y * axisDir.x - delta.x * axisDir.y
    };
    G4Vec3f perp{
        axisDir.y * cross1.z - axisDir.z * cross1.y,
        cross1.x * axisDir.z - axisDir.x * cross1.z,
        cross1.y * axisDir.x - cross1.x * axisDir.y
    };

    if (!isRelative)
        perp = NormalizeFast(perp);

    arrow->m_currentPos.x = perp.x * amount + curPos.x;
    arrow->m_currentPos.y = perp.y * amount + curPos.y;
    arrow->m_currentPos.z = perp.z * amount + curPos.z;
}

void EnforceArrowMinPenetration(Arrow *arrow, const G4Vec3f &axisDir, const G4Vec3f &centerPoint, float minPenetration)
{
    const G4Vec3f curPos = arrow->m_currentPos;
    const float proj =
        (centerPoint.y - curPos.y) * axisDir.y +
        (centerPoint.x - curPos.x) * axisDir.x +
        (centerPoint.z - curPos.z) * axisDir.z;
    if (minPenetration > -proj)
    {
        const float shift = proj + minPenetration;
        arrow->m_currentPos.x = axisDir.x * shift + curPos.x;
        arrow->m_currentPos.y = axisDir.y * shift + curPos.y;
        arrow->m_currentPos.z = axisDir.z * shift + curPos.z;
    }
}

int UpdateArrowSceneNodeTransform(Arrow *arrow)
{
    const G4Vec3f pivotOffset = ReadVec3FromWords(&arrow->m_field1CC[6]);

    G4Mat4f negPivotMat{};
    negPivotMat.m[0] = 1.0f;
    negPivotMat.m[5] = 1.0f;
    negPivotMat.m[10] = 1.0f;
    negPivotMat.m[15] = 1.0f;
    negPivotMat.m[12] = -pivotOffset.x;
    negPivotMat.m[13] = -pivotOffset.y;
    negPivotMat.m[14] = -pivotOffset.z;

    const float qx = arrow->m_quat20C.x;
    const float qy = arrow->m_quat20C.y;
    const float qz = arrow->m_quat20C.z;
    const float qw = arrow->m_quat20C.w;

    const float xx2 = (qx * qx) + (qx * qx);
    const float negYy2 = -((qy * qy) + (qy * qy));
    const float zz2 = (qz * qz) + (qz * qz);
    const float xy2 = (qy * qx) + (qy * qx);
    const float xz2 = (qx * qz) + (qx * qz);
    const float yz2 = (qy * qz) + (qy * qz);
    const float wx2 = (qx * qw) + (qx * qw);
    const float wy2 = (qw * qy) + (qw * qy);
    const float wz2 = (qz * qw) + (qz * qw);

    G4Mat4f rotMat{};
    rotMat.m[0] = (negYy2 - zz2) + 1.0f;
    rotMat.m[1] = wz2 + xy2;
    rotMat.m[2] = xz2 - wy2;
    rotMat.m[4] = xy2 - wz2;
    rotMat.m[5] = 1.0f - (zz2 + xx2);
    rotMat.m[6] = wx2 + yz2;
    rotMat.m[8] = xz2 + wy2;
    rotMat.m[9] = yz2 - wx2;
    rotMat.m[10] = (negYy2 - xx2) + 1.0f;
    rotMat.m[15] = 1.0f;

    G4Mat4f rotPivotMat{};
    sub_5F87C0(rotPivotMat.m, rotMat.m, negPivotMat.m);
    arrow->m_mat21C = rotPivotMat;

    G4Mat4f posMat{};
    posMat.m[0] = 1.0f;
    posMat.m[5] = 1.0f;
    posMat.m[10] = 1.0f;
    posMat.m[15] = 1.0f;
    posMat.m[12] = arrow->m_currentPos.x;
    posMat.m[13] = arrow->m_currentPos.y;
    posMat.m[14] = arrow->m_currentPos.z;

    G4Mat4f worldMat{};
    sub_5F87C0(worldMat.m, posMat.m, arrow->m_mat21C.m);
    arrow->m_mat21C = worldMat;

    auto *sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(arrow->GetGlitchSceneNode());
    glitch::scene::ISceneNode::setAbsoluteTransformation(
        sceneNode,
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(&arrow->m_mat21C));
    sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(arrow->GetGlitchSceneNode());
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
}

int AttachArrowToSceneNode(Arrow *arrow, void *parentNode)
{
    UpdateArrowSceneNodeTransform(arrow);

    void *arrowNode = arrow->GetGlitchSceneNode();
    auto *const absMatPtr = G4_VCALL<uint32_t *>(arrowNode, 72);
    G4Mat4f savedWorldMat{};
    sub_622320(reinterpret_cast<uint32_t *>(savedWorldMat.m), absMatPtr);

    AddSceneNodeChild(parentNode, arrow->GetGlitchSceneNode());

    auto *sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(arrow->GetGlitchSceneNode());
    glitch::scene::ISceneNode::setAbsoluteTransformation(
        sceneNode,
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(&savedWorldMat));
    sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(arrow->GetGlitchSceneNode());
    const int result = static_cast<int>(reinterpret_cast<uintptr_t>(
        glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
    SetArrowNeedsTransformUpdate(arrow, false);
    return result;
}

bool IsVehicleExcludedFromArrowImpulse(const uint32_t *vehicleWords)
{
    if (vehicleWords == nullptr)
        return false;
    const uint32_t *const nameChars = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vehicleWords[102]));
    if (nameChars[-3] == 0)
        return false;
    void *const vehicleTemplate = reinterpret_cast<void *>(static_cast<uintptr_t>(vehicleWords[101]));
    if (vehicleTemplate == nullptr)
        return false;
    const int32_t vehicleClass = G4_VCALL<int32_t>(vehicleTemplate, 28);
    return vehicleClass == 11 || vehicleClass == 8 || vehicleClass == 12 ||
           vehicleClass == 9 || vehicleClass == 10;
}

// 1D slab clip used by StickArrowToCharacter to test the arrow shaft segment against a bone AABB.
bool ClipAxisSlab(float segStart, float segEnd, float boxMin, float boxMax, float &tMin, float &tMax)
{
    const float delta = segEnd - segStart;
    float axisMin = 0.0f;
    float axisMax = 1.0f;

    if (segEnd <= segStart)
    {
        if (segEnd > boxMax || boxMin > segStart)
            return false;
        if (segStart > boxMax)
            axisMin = (boxMax - segStart) / delta;
        if (boxMin > segEnd)
            axisMax = (boxMin - segStart) / delta;
    }
    else
    {
        if (segStart > boxMax || boxMin > segEnd)
            return false;
        if (boxMin > segStart)
            axisMin = (boxMin - segStart) / delta;
        if (segEnd > boxMax)
            axisMax = (boxMax - segStart) / delta;
    }

    tMin = std::fmax(tMin, axisMin);
    tMax = std::fmin(tMax, axisMax);
    return tMin <= tMax;
}

bool IsSkippableArrowBone(int32_t boneIdx)
{
    switch (boneIdx)
    {
        case 6:
        case 8:
        case 10:
        case 11:
        case 13:
        case 14:
            return true;
        default:
            return false;
    }
}

uint32_t *HandleArrowVehicleImpact(Arrow *arrow, const float *raycastResult, uint32_t *vehicleWords)
{
    const G4Vec3f down = GetArrowDownVector(arrow);
    const G4Vec3f hitPos{ raycastResult[16], raycastResult[17], raycastResult[18] };

    if (!IsVehicleExcludedFromArrowImpulse(vehicleWords))
    {
        auto *const vehicleBody = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vehicleWords[195]));
        const float impulseMag = ReadFloatBits(arrow->m_field2DC[0]);
        G4Vec3f impulse{ down.x * impulseMag, down.y * impulseMag, down.z * impulseMag };

        const ptrdiff_t vbaseOffset = *reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(*vehicleBody - 12));
        auto *const physBodyBase = reinterpret_cast<uint8_t *>(vehicleBody) + vbaseOffset;
        G4_VCALL<void>(physBodyBase, 84, &impulse, &raycastResult[16]);
    }

    const auto *const vfxTable = reinterpret_cast<const ArrowImpactVfxRow *>(
        static_cast<uintptr_t>(dword_20D9E90));
    const int32_t vehicleVfxId = vfxTable[arrow->m_field2D4].vehicleVfx;
    if (HasVfxEffect(vehicleVfxId))
    {
        const float offset = arrow->m_hitVehicleOffset;
        const G4Vec3f vfxPos{
            hitPos.x - down.x * offset,
            hitPos.y - down.y * offset,
            hitPos.z - down.z * offset
        };
        SpawnOneShotWorldVfx(vehicleVfxId, vfxPos);
    }

    ArrowStateLayout *const state = GetArrowState(arrow);
    if (state->isStuck != 0)
    {
        const float pen = arrow->m_arrowVehiclePenetrating;
        arrow->m_currentPos = G4Vec3f{
            down.x * pen + hitPos.x,
            down.y * pen + hitPos.y,
            down.z * pen + hitPos.z
        };

        void *const vehicleNode = G4_VCALL<void *>(vehicleWords, 168);
        const G4AABBox3Df *const bbox = G4_VCALL<const G4AABBox3Df *>(vehicleNode, 64);
        const G4Vec3f bboxCenter{
            (bbox->maxEdge.x + bbox->minEdge.x) * 0.5f,
            (bbox->maxEdge.y + bbox->minEdge.y) * 0.5f,
            (bbox->maxEdge.z + bbox->minEdge.z) * 0.5f
        };

        PullArrowTowardAxis(arrow, down, bboxCenter, arrow->m_vehicleAbsoluteCorrection, false);

        uint32_t *attachNodeRef = nullptr;
        sub_621930(reinterpret_cast<uint32_t *>(&attachNodeRef), static_cast<uint32_t *>(G4_VCALL<void *>(vehicleWords, 168)));
        sub_647010(
            static_cast<int>(reinterpret_cast<uintptr_t>(arrow)),
            reinterpret_cast<int *>(&attachNodeRef));
        return sub_5EDFE0(&attachNodeRef);
    }
    return reinterpret_cast<uint32_t *>(state);
}

// Shared implementation for Arrow::StickToTarget (0x6476c0) and its regparm clone (0x648b10).
uint32_t *StickArrowToCharacter(Arrow *arrow, const float *raycastResult, LevelObject *hitCharacter)
{
    GetArrowState(arrow)->isStuck = 1;
    const G4Vec3f down = GetArrowDownVector(arrow);
    const G4Vec3f hitPos{ raycastResult[16], raycastResult[17], raycastResult[18] };

    const int32_t vfxIdx = static_cast<int32_t>(arrow->m_field2D4);
    if (vfxIdx >= 0 && static_cast<uint32_t>(vfxIdx) < dword_20D9EA0)
    {
        const auto *const vfxTable = reinterpret_cast<const ArrowImpactVfxRow *>(
            static_cast<uintptr_t>(dword_20D9E90));
        const int32_t charVfxId = vfxTable[vfxIdx].characterVfx;
        if (HasVfxEffect(charVfxId))
            SpawnOneShotWorldVfx(charVfxId, hitPos);
    }

    TriggerCharacterReaction(hitCharacter, 23, false, -1.0f);

    const float capsulePen = arrow->m_arrowCapsulePenetrating;
    arrow->m_currentPos = G4Vec3f{
        down.x * capsulePen + hitPos.x,
        down.y * capsulePen + hitPos.y,
        down.z * capsulePen + hitPos.z
    };

    uint32_t *curBoneNode = nullptr;
    int32_t bestIntersectBone = -1;
    int32_t closestBone = 0;
    float bestIntersectDist = 1000000.0f;
    float minPointDist = 1000000.0f;

    for (int32_t boneIdx = 1; boneIdx != 16; ++boneIdx)
    {
        if (IsSkippableArrowBone(boneIdx))
            continue;

        void *const foundNode = FindChildSceneNodeByName(
            hitCharacter->GetGlitchSceneNode(),
            GetArrowBoneSceneNodeName(boneIdx));
        uint32_t *prevNode = curBoneNode;
        curBoneNode = static_cast<uint32_t *>(foundNode);
        sub_5EDFE0(&prevNode);

        if (curBoneNode == nullptr)
            continue;

        G4Mat4f boneMat{};
        sub_622320(reinterpret_cast<uint32_t *>(boneMat.m), G4_VCALL<uint32_t *>(curBoneNode, 72));

        const float comCoeff = arrow->m_centerOfMassPosCoeff;
        const float arrowLen = ReadFloatBits(arrow->m_field1CC[9]);
        const float oneMinusCom = 1.0f - comCoeff;

        const G4Vec3f relPos{
            arrow->m_currentPos.x - boneMat.m[12],
            arrow->m_currentPos.y - boneMat.m[13],
            arrow->m_currentPos.z - boneMat.m[14]
        };
        const G4AABBox3Df &box = arrow->m_boundingBoxes[boneIdx];

        const float clampedX = ClampFloat(relPos.x, box.minEdge.x, box.maxEdge.x);
        const float clampedY = ClampFloat(relPos.y, box.minEdge.y, box.maxEdge.y);
        const float clampedZ = ClampFloat(relPos.z, box.minEdge.z, box.maxEdge.z);
        const float dx = clampedX - relPos.x;
        const float dy = clampedY - relPos.y;
        const float dz = clampedZ - relPos.z;
        const float pointDist = std::sqrt(dy * dy + dz * dz + dx * dx);
        if (minPointDist > pointDist)
        {
            minPointDist = pointDist;
            closestBone = boneIdx;
        }

        const float axisLenX = (down.y * boneMat.m[1] + down.x * boneMat.m[0] + down.z * boneMat.m[2]) * arrowLen;
        const float axisLenY = (down.y * boneMat.m[5] + down.x * boneMat.m[4] + down.z * boneMat.m[6]) * arrowLen;
        const float axisLenZ = (down.y * boneMat.m[9] + down.x * boneMat.m[8] + down.z * boneMat.m[10]) * arrowLen;

        float tMin = 0.0f;
        float tMax = 1.0f;
        if (!ClipAxisSlab(relPos.x - comCoeff * axisLenX, relPos.x + oneMinusCom * axisLenX, box.minEdge.x, box.maxEdge.x, tMin, tMax))
            continue;
        if (!ClipAxisSlab(relPos.y - comCoeff * axisLenY, relPos.y + oneMinusCom * axisLenY, box.minEdge.y, box.maxEdge.y, tMin, tMax))
            continue;
        if (!ClipAxisSlab(relPos.z - comCoeff * axisLenZ, relPos.z + oneMinusCom * axisLenZ, box.minEdge.z, box.maxEdge.z, tMin, tMax))
            continue;

        const float cx = (box.minEdge.x + box.maxEdge.x) * 0.5f - relPos.x;
        const float cy = (box.minEdge.y + box.maxEdge.y) * 0.5f - relPos.y;
        const float cz = (box.minEdge.z + box.maxEdge.z) * 0.5f - relPos.z;
        const float centerDist = std::sqrt(cy * cy + cx * cx + cz * cz);
        if (bestIntersectDist > centerDist)
        {
            bestIntersectDist = centerDist;
            bestIntersectBone = boneIdx;
        }
    }

    const int32_t selectedBone = (bestIntersectBone != -1) ? bestIntersectBone : closestBone;
    {
        void *const selectedNode = FindChildSceneNodeByName(
            hitCharacter->GetGlitchSceneNode(),
            GetArrowBoneSceneNodeName(selectedBone));
        uint32_t *prevNode = curBoneNode;
        curBoneNode = static_cast<uint32_t *>(selectedNode);
        sub_5EDFE0(&prevNode);
    }

    const G4AABBox3Df &selectedBox = arrow->m_boundingBoxes[selectedBone];
    const float localCx = (selectedBox.maxEdge.x + selectedBox.minEdge.x) * 0.5f;
    const float localCy = (selectedBox.maxEdge.y + selectedBox.minEdge.y) * 0.5f;
    const float localCz = (selectedBox.maxEdge.z + selectedBox.minEdge.z) * 0.5f;

    const float *const boneWorldMat = G4_VCALL<const float *>(curBoneNode, 72);
    const G4Vec3f boneCenterWorld{
        boneWorldMat[0] * localCx + boneWorldMat[4] * localCy + boneWorldMat[12] + boneWorldMat[8] * localCz,
        boneWorldMat[1] * localCx + boneWorldMat[5] * localCy + boneWorldMat[13] + boneWorldMat[9] * localCz,
        boneWorldMat[2] * localCx + boneWorldMat[6] * localCy + boneWorldMat[14] + boneWorldMat[10] * localCz
    };

    // Neck (3), L_UpperArm (5), and R_UpperArm (7) snap fully onto the bone center axis.
    const float relativeCorrection =
        (selectedBone == 5 || selectedBone == 3 || selectedBone == 7) ? 1.0f : arrow->m_bodyRelativeCorrection;
    PullArrowTowardAxis(arrow, down, boneCenterWorld, relativeCorrection, true);
    EnforceArrowMinPenetration(arrow, down, boneCenterWorld, arrow->m_arrowMinBodyPenetrating);

    uint32_t *attachNodeRef = curBoneNode;
    if (curBoneNode != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile int32_t *>(
                reinterpret_cast<char *>(curBoneNode) +
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*curBoneNode - 16)) + 4),
            1u);
    }

    AttachArrowToSceneNode(arrow, attachNodeRef);
    sub_5EDFE0(&attachNodeRef);
    return sub_5EDFE0(&curBoneNode);
}

void HandleArrowGroundImpact(Arrow *arrow, const G4Vec3f &hitPos)
{
    arrow->m_currentPos = hitPos;

    const auto *const vfxTable = reinterpret_cast<const ArrowImpactVfxRow *>(
        static_cast<uintptr_t>(dword_20D9E90));
    const int32_t groundVfxId = vfxTable[arrow->m_field2D4].groundVfx;
    if (HasVfxEffect(groundVfxId))
    {
        const G4Vec3f down = GetArrowDownVector(arrow);
        const float offset = arrow->m_hitGroundOffset;
        const G4Vec3f vfxPos{
            hitPos.x - down.x * offset,
            hitPos.y - down.y * offset,
            hitPos.z - down.z * offset
        };
        SpawnOneShotWorldVfx(groundVfxId, vfxPos);
    }
}

void InitCannonballPhysicsBody(Cannonball *self)
{
    PhysicsBodyCInfo bodyInfo;
    bodyInfo.m_userData = nullptr;

    // Initialize m_waterCInfo defaults matching original x86 PhysicsBodyCInfo inline ctor.
    auto *const waterWords = reinterpret_cast<uint32_t *>(bodyInfo.m_waterCInfo);
    waterWords[0] = WriteFloatBits(1.0f);
    waterWords[1] = WriteFloatBits(1000.0f);
    waterWords[2] = WriteFloatBits(1000.0f);
    waterWords[3] = WriteFloatBits(1.0f);
    waterWords[4] = 0u;
    waterWords[5] = 0u;

    bodyInfo.m_bodyFlag34 = false;
    bodyInfo.m_collisionEnabled = true;
    bodyInfo.m_collisionFilterInfo = 0u;
    bodyInfo.m_absorptionFactor = 1.0f;
    bodyInfo.m_restitutionFactor = 0.0f;
    bodyInfo.m_initialPosition = G4Vec3f{ kUnsetPhysicsPosSentinel, kUnsetPhysicsPosSentinel, kUnsetPhysicsPosSentinel };
    bodyInfo.m_initialRotation = G4Quatf{ 0.0f, 0.0f, 0.0f, 1.0f };
    bodyInfo.m_mass = -1.0f;
    bodyInfo.m_restitution = -1.0f;
    bodyInfo.m_friction = -1.0f;
    bodyInfo.m_pad6C[0] = 0u;
    bodyInfo.m_pad6C[1] = 0u;
    bodyInfo.m_pad6C[2] = 0u;
    bodyInfo.m_pad6C[3] = WriteFloatBits(1.0f);
    bodyInfo.m_pad6C[4] = WriteFloatBits(1.0f);
    bodyInfo.m_pad6C[5] = WriteFloatBits(1.0f);
    bodyInfo.m_pad6C[6] = WriteFloatBits(1.0f);
    bodyInfo.m_defaultPosition = G4Vec3f{ kUnsetPhysicsPosSentinel, kUnsetPhysicsPosSentinel, kUnsetPhysicsPosSentinel };

    ResolveVfsPathToStdString(self->m_physicsFile.data, &bodyInfo.m_name0C);

    bodyInfo.m_userData = self;
    bodyInfo.m_collisionFilterInfo = 12u;
    bodyInfo.m_absorptionFactor = 0.5f;
    bodyInfo.m_restitution = self->m_restitution;
    bodyInfo.m_restitutionFactor = self->m_restitution;
    bodyInfo.m_friction = self->m_friction;

    if (self->GetGlitchSceneNode() != nullptr)
    {
        const G4AABBox3Df *const localBox = G4_VCALL<const G4AABBox3Df *>(self->GetGlitchSceneNode(), 60);
        PhysicsBox shapeBox;
        shapeBox.m_flags04 = 0u;
        shapeBox.m_aabb.minEdge = G4Vec3f{
            localBox->minEdge.x * kCannonballShapeScale,
            localBox->minEdge.y * kCannonballShapeScale,
            localBox->minEdge.z * kCannonballShapeScale
        };
        shapeBox.m_aabb.maxEdge = G4Vec3f{
            localBox->maxEdge.x * kCannonballShapeScale,
            localBox->maxEdge.y * kCannonballShapeScale,
            localBox->maxEdge.z * kCannonballShapeScale
        };
        std::memset(shapeBox.m_data20, 0, sizeof(shapeBox.m_data20));
        shapeBox.m_entries30 = G4VectorRaw{ nullptr, nullptr, nullptr };
        std::memset(shapeBox.m_data3C, 0, sizeof(shapeBox.m_data3C));

        auto *const boxStorage = reinterpret_cast<PhysicsBox *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(sizeof(PhysicsBox)))));
        sub_5F78B0(
            reinterpret_cast<uint32_t *>(boxStorage),
            static_cast<int>(reinterpret_cast<uintptr_t>(&shapeBox)));
        bodyInfo.m_boxes.m_start = boxStorage;
        bodyInfo.m_boxes.m_finish = boxStorage + 1;
        bodyInfo.m_boxes.m_endOfStorage = boxStorage + 1;
    }

    void *const physicsWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    void *const bodyMem = HkRouterAlloc(static_cast<int32_t>(sizeof(PhysicsHavokBody)));
    auto *const havokBody = new (bodyMem) PhysicsHavokBody(physicsWorld);
    havokBody->Create(bodyInfo);
    self->m_physicsBody = havokBody;

    auto *const hkpBody = static_cast<hkpRigidBody::Self *>(havokBody->getRigidbody());
    reinterpret_cast<uint8_t *>(hkpBody)[42] = kHavokQualityBullet;
    hkpRigidBody::setRestitution(hkpBody, self->m_restitution);
    havokBody->Activate(false);
}

int RegisterCannonballProperties(Cannonball *self)
{
    sub_C12D00(self);

    auto registerStringProp = [self](const char *name, size_t fieldOffset) {
        G4CowStringSlot emptyStr = { reinterpret_cast<char *>(&dword_213B814) };
        G4CowStringSlot defaultCopy{};
        g4_std::string::construct_copy(&defaultCopy, &emptyStr);
        auto *prop = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x14u))));
        G4CowStringSlot valueCopy{};
        g4_std::string::construct_copy(&valueCopy, &defaultCopy);
        const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
        uint8_t allocDummy = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
        prop[1] = static_cast<uint32_t>(fieldOffset);
        g4_std::string::construct_copy(&prop[3], &valueCopy);
        g4_std::string::Destroy(&valueCopy);
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
        g4_std::string::construct_copy(&prop[4], &defaultCopy);
        sub_A7A910(self, name, prop);
        g4_std::string::Destroy(&defaultCopy);
        g4_std::string::Destroy(&emptyStr);
    };

    auto registerFloatProp = [self](const char *name, size_t fieldOffset, float defaultVal) {
        auto *prop = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
        const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
        uint8_t allocDummy = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
        prop[1] = static_cast<uint32_t>(fieldOffset);
        std::memcpy(&prop[3], &defaultVal, sizeof(float));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
        sub_A7A910(self, name, prop);
    };

    auto registerScalarProp = [self](const char *name, size_t fieldOffset, uint32_t defaultVal, const void *vtablePtr) {
        auto *prop = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
        const char *symbolName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
        uint8_t allocDummy = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
        prop[1] = static_cast<uint32_t>(fieldOffset);
        prop[3] = defaultVal;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vtablePtr));
        sub_A7A910(self, name, prop);
    };

    registerStringProp("physicsFile", offsetof(Cannonball, m_physicsFile));
    registerFloatProp("restitution", offsetof(Cannonball, m_restitution), 0.5f);
    registerFloatProp("friction", offsetof(Cannonball, m_friction), 0.5f);
    registerFloatProp("collision_energy_soft", offsetof(Cannonball, m_collisionEnergySoft), 0.0f);
    registerFloatProp("collision_energy_hard", offsetof(Cannonball, m_collisionEnergyHard), 0.0f);
    registerScalarProp("soundSet", offsetof(Cannonball, m_soundSet), 0u, &off_204A188);
    registerFloatProp("mass", offsetof(Cannonball, m_mass), 0.0f);
    registerFloatProp("npc_mass", offsetof(Cannonball, m_npcMass), 0.0f);
    registerFloatProp("elasticity", offsetof(Cannonball, m_elasticity), 0.0f);
    registerFloatProp("energyAbsorbtion", offsetof(Cannonball, m_energyAbsorbtion), 0.0f);
    registerFloatProp("vfxMinEnergy", offsetof(Cannonball, m_vfxMinEnergy), 0.0f);
    registerStringProp("collisionSoftSound", offsetof(Cannonball, m_collisionSoftSound));
    registerStringProp("collisionHardsound", offsetof(Cannonball, m_collisionHardSound));
    registerFloatProp("maxAfterHitVelocity", offsetof(Cannonball, m_maxAfterHitVelocity), 2000.0f);
    registerFloatProp("speedReductionStep", offsetof(Cannonball, m_speedReductionStep), 2.0f);
    registerFloatProp("afterHitVelocitySameness", offsetof(Cannonball, m_afterHitVelocitySameness), 0.5f);
    registerScalarProp("timer", offsetof(Cannonball, m_timer), 0u, &off_204A3C8);
    registerFloatProp("force", offsetof(Cannonball, m_force), 0.0f);
    registerFloatProp("physicsInnerRadius", offsetof(Cannonball, m_physicsInnerRadius), 0.0f);
    registerFloatProp("physicsOuterRadius", offsetof(Cannonball, m_physicsOuterRadius), 0.0f);
    registerScalarProp("projectileOID", offsetof(Cannonball, m_projectileOID), 0u, &off_204A188);
    registerFloatProp("damage", offsetof(Cannonball, m_damage), 0.0f);
    registerFloatProp("AOEInnerRadius", offsetof(Cannonball, m_aoeInnerRadius), 0.0f);
    registerFloatProp("AOEOuterRadius", offsetof(Cannonball, m_aoeOuterRadius), 0.0f);

    auto *useAbilityProp = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
    const char *useAbilitySymbol = self->m_alwaysNeedSymbols ? "useAbility" : "NonEmptyString";
    uint8_t allocDummy = 0;
    useAbilityProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&useAbilityProp[2], const_cast<char *>(useAbilitySymbol), &allocDummy);
    useAbilityProp[1] = static_cast<uint32_t>(offsetof(Cannonball, m_useAbility));
    *reinterpret_cast<uint8_t *>(&useAbilityProp[3]) = 0;
    useAbilityProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    return sub_A7A910(self, "useAbility", useAbilityProp);
}

int LoadLevelObjectFromTemplate(int objPtr, glf::Self **templateIdPtr)
{
    TemplateLoadRecord rec{};
    sub_AB7AC0(&rec, *templateIdPtr);
    sub_C16270(objPtr, static_cast<int>(reinterpret_cast<uintptr_t>(&rec)));
    sub_A6AA10(objPtr);
    sub_A7BB00(objPtr);
    sub_A7C410(objPtr, rec.templateData);
    g4_std::string::Destroy(&rec.templateName);
    return 0;
}

} // namespace

// ============================================================================
// Arrow
// ============================================================================

void Arrow::VerifyLayout()
{
    static_assert(sizeof(Arrow) == 0x498, "Arrow size mismatch");
    static_assert(alignof(Arrow) == 4, "Arrow align mismatch");
    static_assert(offsetof(Arrow, m_field1CC) == 0x1cc, "Arrow::m_field1CC");
    static_assert(offsetof(Arrow, m_currentPos) == 0x1f4, "Arrow::m_currentPos");
    static_assert(offsetof(Arrow, m_prevPos) == 0x200, "Arrow::m_prevPos");
    static_assert(offsetof(Arrow, m_quat20C) == 0x20c, "Arrow::m_quat20C");
    static_assert(offsetof(Arrow, m_mat21C) == 0x21c, "Arrow::m_mat21C");
    static_assert(offsetof(Arrow, m_quat25C) == 0x25c, "Arrow::m_quat25C");
    static_assert(offsetof(Arrow, m_field28C) == 0x28c, "Arrow::m_field28C");
    static_assert(offsetof(Arrow, m_field2D4) == 0x2d4, "Arrow::m_field2D4");
    static_assert(offsetof(Arrow, m_isPooled) == 0x2d8, "Arrow::m_isPooled");
    static_assert(offsetof(Arrow, m_centerOfMassPosCoeff) == 0x2ec, "Arrow::m_centerOfMassPosCoeff");
    static_assert(offsetof(Arrow, m_boundingBoxesBdaePath) == 0x30c, "Arrow::m_boundingBoxesBdaePath");
    static_assert(offsetof(Arrow, m_boundingBoxes) == 0x314, "Arrow::m_boundingBoxes");
    static_assert(offsetof(Arrow, m_state) == 0x494, "Arrow::m_state");
}

// Binary VA: 0x635f70
Arrow::Arrow(const char *className)
    : LevelObject(className)
    , m_currentPos{0.0f, 0.0f, 0.0f}
    , m_prevPos{0.0f, 0.0f, 0.0f}
    , m_quat20C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat25C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat26C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat27C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_field2D4(0)
    , m_isPooled(false)
    , m_centerOfMassPosCoeff(0.0f)
    , m_hitGroundOffset(0.0f)
    , m_hitVehicleOffset(0.0f)
    , m_arrowCapsulePenetrating(0.0f)
    , m_arrowMinBodyPenetrating(0.0f)
    , m_arrowVehiclePenetrating(0.0f)
    , m_bodyRelativeCorrection(0.0f)
    , m_vehicleAbsoluteCorrection(0.0f)
    , m_boundingBoxesBdaePath{reinterpret_cast<char *>(&dword_213B814)}
    , m_field310(0)
    , m_state(nullptr)
{
    std::memset(m_field1CC, 0, sizeof(m_field1CC));
    std::memset(&m_mat21C, 0, sizeof(m_mat21C));
    m_mat21C.m[0] = 1.0f;
    m_mat21C.m[5] = 1.0f;
    m_mat21C.m[10] = 1.0f;
    m_mat21C.m[15] = 1.0f;
    std::memset(m_field28C, 0, sizeof(m_field28C));
    std::memset(m_field2DC, 0, sizeof(m_field2DC));

    for (int i = 0; i < 16; ++i)
    {
        m_boundingBoxes[i].minEdge = G4Vec3f{FLT_MAX, FLT_MAX, FLT_MAX};
        m_boundingBoxes[i].maxEdge = G4Vec3f{-FLT_MAX, -FLT_MAX, -FLT_MAX};
    }
}

// Binary VA: 0x6235d0
void Arrow::DeclareProperties()
{
    sub_C12D00(this);

    auto registerFloatProp = [this](const char *name, size_t fieldOffset, float defaultVal) {
        auto *prop = reinterpret_cast<uint32_t *>(
            static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x10u))));
        const char *symbolName = m_alwaysNeedSymbols ? name : "NonEmptyString";
        uint8_t allocDummy = 0;
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
        g4_std::string::construct_from_cstr(&prop[2], const_cast<char *>(symbolName), &allocDummy);
        prop[1] = static_cast<uint32_t>(fieldOffset);
        std::memcpy(&prop[3], &defaultVal, sizeof(float));
        prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
        sub_A7A910(this, name, prop);
    };

    registerFloatProp("CenterOfMassPositionCoefficient", offsetof(Arrow, m_centerOfMassPosCoeff), 0.16f);
    registerFloatProp("HitGroundOffset", offsetof(Arrow, m_hitGroundOffset), 10.0f);
    registerFloatProp("HitVehicleOffset", offsetof(Arrow, m_hitVehicleOffset), 10.0f);
    registerFloatProp("ArrowVehiclePenetrating", offsetof(Arrow, m_arrowVehiclePenetrating), 20.0f);
    registerFloatProp("BodyRelativeCorrection", offsetof(Arrow, m_bodyRelativeCorrection), 0.7f);
    registerFloatProp("VehicleAbsoluteCorrection", offsetof(Arrow, m_vehicleAbsoluteCorrection), 10.0f);
    registerFloatProp("ArrowCapsulePenetrating", offsetof(Arrow, m_arrowCapsulePenetrating), 35.0f);
    registerFloatProp("ArrowMinBodyPenetrating", offsetof(Arrow, m_arrowMinBodyPenetrating), 5.0f);

    G4CowStringSlot emptyStr = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy{};
    g4_std::string::construct_copy(&defaultCopy, &emptyStr);
    auto *pathProp = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(opNew(0x14u))));
    G4CowStringSlot valueCopy{};
    g4_std::string::construct_copy(&valueCopy, &defaultCopy);
    const char *pathSymbol = m_alwaysNeedSymbols ? "BoundingBoxesBdaePath" : "NonEmptyString";
    uint8_t allocDummy = 0;
    pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(&pathProp[2], const_cast<char *>(pathSymbol), &allocDummy);
    pathProp[1] = static_cast<uint32_t>(offsetof(Arrow, m_boundingBoxesBdaePath));
    pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    g4_std::string::construct_copy(&pathProp[3], &valueCopy);
    g4_std::string::Destroy(&valueCopy);
    pathProp[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(&pathProp[4], &defaultCopy);
    sub_A7A910(this, "BoundingBoxesBdaePath", pathProp);
    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptyStr);
}

// Binary VA: 0x6531b0
void Arrow::PostLoadProperties()
{
}

// Binary VA: 0x61f6c0 (D1) / 0x621550 (D0), -12: 0x61f6b0 / 0x621540
Arrow::~Arrow()
{
    if (m_state != nullptr)
        opDelete(m_state);
    g4_std::string::Destroy(&m_boundingBoxesBdaePath);
}

// Binary VA: 0x653170
const void *Arrow::GetRtti() const
{
    return GetRttiStatic();
}

const void *Arrow::GetRttiStatic()
{
    return &dword_20D566C;
}

// Binary VA: 0x61fba0
void Arrow::Update(int32_t dt)
{
    if (GetGlitchSceneNode() != nullptr)
    {
        LevelObject::Update(dt);
        m_prevPos = m_currentPos;
        if (m_state != nullptr)
        {
            void *nextState = G4_VCALL<void *>(m_state, 0, dt);
            if (nextState != m_state)
            {
                if (m_state != nullptr)
                    opDelete(m_state);
                m_state = nextState;
                static_cast<ArrowStateLayout *>(nextState)->ownerArrow = this;
            }
        }
    }
}

// Binary VA: 0x653190
void Arrow::grabSceneNode(bool /*load*/)
{
}

// Binary VA: 0x6531a0
void Arrow::dropSceneNode()
{
}

// Binary VA: 0x6531c0
void Arrow::OnReturnToPool()
{
    hide(false);
    m_isPooled = true;
}

// Binary VA: 0x61f290
void Arrow::CopyFromTemplate(const Arrow *src)
{
    m_objManager = src->m_objManager;
    m_occlusionInertia = src->m_occlusionInertia;
    m_type = src->m_type;
    g4_std::string::assign_str(&m_id, const_cast<G4CowStringSlot *>(&src->m_id));
    m_flags = src->m_flags;

    for (int i = 0; i < 10; ++i)
        m_field1CC[i] = src->m_field1CC[i];

    m_field2D4 = src->m_field2D4;
    m_isPooled = true;
    m_field2DC[0] = src->m_field2DC[0];
    m_field2DC[1] = src->m_field2DC[1];
    m_centerOfMassPosCoeff = src->m_centerOfMassPosCoeff;
    m_hitGroundOffset = src->m_hitGroundOffset;
    m_hitVehicleOffset = src->m_hitVehicleOffset;
    m_arrowCapsulePenetrating = src->m_arrowCapsulePenetrating;
    m_arrowMinBodyPenetrating = src->m_arrowMinBodyPenetrating;
    m_arrowVehiclePenetrating = src->m_arrowVehiclePenetrating;
    m_bodyRelativeCorrection = src->m_bodyRelativeCorrection;
    m_vehicleAbsoluteCorrection = src->m_vehicleAbsoluteCorrection;

    for (int i = 0; i < 16; ++i)
        m_boundingBoxes[i] = src->m_boundingBoxes[i];
}

// ============================================================================
// Cannonball
// ============================================================================

void Cannonball::VerifyLayout()
{
    static_assert(sizeof(G4VoxEmitterHandleFull) == 32, "G4VoxEmitterHandleFull size mismatch");
    static_assert(alignof(G4VoxEmitterHandleFull) == 4, "G4VoxEmitterHandleFull align mismatch");
    static_assert(sizeof(Cannonball) == 0x260, "Cannonball size mismatch");
    static_assert(alignof(Cannonball) == 4, "Cannonball align mismatch");
    static_assert(offsetof(Cannonball, m_physicsBody) == 0x1cc, "Cannonball::m_physicsBody");
    static_assert(offsetof(Cannonball, m_physicsFile) == 0x1d0, "Cannonball::m_physicsFile");
    static_assert(offsetof(Cannonball, m_emitter) == 0x1e4, "Cannonball::m_emitter");
    static_assert(offsetof(Cannonball, m_collisionEnergySoft) == 0x204, "Cannonball::m_collisionEnergySoft");
    static_assert(offsetof(Cannonball, m_soundSet) == 0x20c, "Cannonball::m_soundSet");
    static_assert(offsetof(Cannonball, m_collisionSoftSound) == 0x224, "Cannonball::m_collisionSoftSound");
    static_assert(offsetof(Cannonball, m_collisionHardSound) == 0x228, "Cannonball::m_collisionHardSound");
    static_assert(offsetof(Cannonball, m_timer) == 0x23c, "Cannonball::m_timer");
    static_assert(offsetof(Cannonball, m_useAbility) == 0x240, "Cannonball::m_useAbility");
    static_assert(offsetof(Cannonball, m_projectileOID) == 0x250, "Cannonball::m_projectileOID");
    static_assert(offsetof(Cannonball, m_aoeOuterRadius) == 0x25c, "Cannonball::m_aoeOuterRadius");
}

// Binary VA: 0x637360
Cannonball::Cannonball(const char *className)
    : LevelObject(className)
    , m_physicsBody(nullptr)
    , m_physicsFile{reinterpret_cast<char *>(&dword_213B814)}
    , m_restitution(0.0f)
    , m_friction(0.0f)
    , m_field1DC(0)
    , m_field1E0(0)
    , m_emitter{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}}
    , m_collisionEnergySoft(0.0f)
    , m_collisionEnergyHard(0.0f)
    , m_soundSet(-1)
    , m_mass(0.0f)
    , m_npcMass(0.0f)
    , m_elasticity(0.0f)
    , m_energyAbsorbtion(0.0f)
    , m_vfxMinEnergy(0.0f)
    , m_collisionSoftSound{reinterpret_cast<char *>(&dword_213B814)}
    , m_collisionHardSound{reinterpret_cast<char *>(&dword_213B814)}
    , m_maxAfterHitVelocity(0.0f)
    , m_speedReductionStep(0.0f)
    , m_afterHitVelocitySameness(0.0f)
    , m_field238(0)
    , m_timer(0)
    , m_useAbility(false)
    , m_force(0.0f)
    , m_physicsInnerRadius(0.0f)
    , m_physicsOuterRadius(0.0f)
    , m_projectileOID(0)
    , m_damage(0.0f)
    , m_aoeInnerRadius(0.0f)
    , m_aoeOuterRadius(0.0f)
{
}

// Binary VA: 0x623b20
void Cannonball::DeclareProperties()
{
    RegisterCannonballProperties(this);
}

// Binary VA: 0x653220
void Cannonball::PostLoadProperties()
{
}

// Binary VA: 0x61f630 (D1) / 0x6215d0 (D0), -12: 0x61f620 / 0x6215c0
Cannonball::~Cannonball()
{
    g4_std::string::Destroy(&m_collisionHardSound);
    g4_std::string::Destroy(&m_collisionSoftSound);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_emitter));
    g4_std::string::Destroy(&m_physicsFile);
}

// Binary VA: 0x6531f0
const void *Cannonball::GetRtti() const
{
    return GetRttiStatic();
}

const void *Cannonball::GetRttiStatic()
{
    return &dword_20D5660;
}

// Function: Cannonball::Update  (binary VA: 0x643bb0)
void Cannonball::Update(int32_t dt)
{
    if (GetGlitchSceneNode() == nullptr)
        return;

    LevelObject::Update(dt);

    const G4Mat4f bodyTransform = m_physicsBody->getTransform();
    auto *const sceneNode = static_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode());
    glitch::scene::ISceneNode::setAbsoluteTransformation(
        sceneNode,
        reinterpret_cast<const glitch::core::CMatrix4<float> *>(&bodyTransform));

    PhysicsCollision *const collision = m_physicsBody->GetCollision();
    if (collision == nullptr)
        return;

    const auto *const contactList = *reinterpret_cast<const uint8_t *const *>(
        reinterpret_cast<const uint8_t *>(collision) + 16);
    const auto *const *contactIt = *reinterpret_cast<const uint8_t *const *const *>(contactList + 48);

    for (; contactIt != *reinterpret_cast<const uint8_t *const *const *>(contactList + 52); ++contactIt)
    {
        const uint8_t *const contact = *contactIt;

        // Damp linear and angular velocity whenever post-collision speed exceeds m_maxAfterHitVelocity.
        const G4Vec3f linVel = m_physicsBody->getLinearVelocity();
        const float speedPlusEps =
            std::sqrt(linVel.y * linVel.y + linVel.x * linVel.x + linVel.z * linVel.z) + kCannonballAfterHitSpeedEps;
        if (speedPlusEps > m_maxAfterHitVelocity)
        {
            const float linScale =
                (m_maxAfterHitVelocity * m_afterHitVelocitySameness) / speedPlusEps +
                (1.0f - m_afterHitVelocitySameness) / m_speedReductionStep;
            const G4Vec3f dampedLinVel{ linVel.x * linScale, linVel.y * linScale, linVel.z * linScale };
            m_physicsBody->setLinearVelocity(dampedLinVel);

            const G4Vec3f angVel = m_physicsBody->getAngularVelocity();
            const float invStep = 1.0f / m_speedReductionStep;
            const G4Vec3f dampedAngVel{ angVel.x * invStep, angVel.y * invStep, angVel.z * invStep };
            m_physicsBody->setAngularVelocity(dampedAngVel);
        }

        PhysicsBody *const otherBody = *reinterpret_cast<PhysicsBody *const *>(contact + 60);
        if (otherBody == nullptr)
            continue;

        if ((otherBody->GetType() & 4u) != 0)
        {
            // Character collision: knock down, apply lethal damage, and resolve 1D elastic impulse.
            const G4Vec3f curVel = m_physicsBody->getLinearVelocity();
            const float curSpeed = std::sqrt(curVel.y * curVel.y + curVel.x * curVel.x + curVel.z * curVel.z);
            if (curSpeed < kCannonballHitCharMinSpeed)
                continue;

            void *const rawUserObj = otherBody->getUserData();
            void *const hitCharacter = RttiInheritsFrom(rawUserObj, &dword_20D75F0) ? rawUserObj : nullptr;

            TriggerCharacterReaction(hitCharacter, 24, false, -1.0f);
            TriggerCharacterReaction(hitCharacter, 57, false, -1.0f);

            const int32_t lethalDamage = reinterpret_cast<const G4SecureInt32 *>(
                reinterpret_cast<const uint8_t *>(hitCharacter) + 280)->GetRawValue();
            G4_VCALL<void>(
                hitCharacter,
                140,
                lethalDamage,
                kCannonballDamageType,
                kCannonballDamageFlags,
                m_field1E0);
            sub_995690(static_cast<uint32_t *>(hitCharacter));

            const G4Vec3f velBefore = m_physicsBody->getLinearVelocity();
            const G4Vec3f charPos = G4_VCALL<G4Vec3f>(hitCharacter, 52);
            const G4Vec3f ballPos = m_physicsBody->getPosition();

            const G4Vec3f normal = NormalizeFast(G4Vec3f{
                ballPos.x - charPos.x,
                ballPos.y - charPos.y,
                ballPos.z - charPos.z
            });
            const float vNormal =
                normal.y * velBefore.y + normal.x * velBefore.x + normal.z * velBefore.z;
            const G4Vec3f vTangential{
                velBefore.x - vNormal * normal.x,
                velBefore.y - vNormal * normal.y,
                velBefore.z - vNormal * normal.z
            };

            const float totalMass = m_npcMass + m_mass;
            const float npcSpeed =
                (((m_elasticity + 1.0f) * m_mass * vNormal) / totalMass) * (1.0f - m_energyAbsorbtion);
            const float ballNormalSpeed =
                ((m_mass - m_elasticity * m_npcMass) * vNormal) / totalMass;

            // TODO(va:0x97fec0): TU17 sub_97FEC0 currently drops its 2nd arg (npcVel = normal * npcSpeed)
            // in DecompForwardDecls.h; pass npcVel once TU17 sub_97FEC0 is repaired.
            (void)npcSpeed;
            sub_97FEC0(static_cast<int>(reinterpret_cast<uintptr_t>(hitCharacter)));

            const G4Vec3f ballNewVel{
                normal.x * ballNormalSpeed + vTangential.x,
                normal.y * ballNormalSpeed + vTangential.y,
                normal.z * ballNormalSpeed + vTangential.z
            };
            m_physicsBody->setLinearVelocity(ballNewVel);
        }
        else
        {
            // Original v1.8.2f behavior: lazily initializes static identity matrix at dword_20D4940
            // and refreshes scene-node absolute transform before checking collision energy.
            if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
            {
                std::memset(&dword_20D4940, 0, 0x40u);
                dword_20D4940 = WriteFloatBits(1.0f);
                dword_20D4954 = WriteFloatBits(1.0f);
                dword_20D4968 = WriteFloatBits(1.0f);
                dword_20D497C = WriteFloatBits(1.0f);
                _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
            }
            if (GetGlitchSceneNode() != nullptr)
                G4_VCALL<const void *>(GetGlitchSceneNode(), 72);

            float impactEnergy = *reinterpret_cast<const float *>(contact + 44);
            if (impactEnergy > m_vfxMinEnergy)
            {
                const auto *const contactPos = reinterpret_cast<const G4Vec3f *>(contact + 12);
                SpawnOneShotWorldVfx(kCannonballCollisionVfxId, *contactPos);
                impactEnergy = *reinterpret_cast<const float *>(contact + 44);
            }

            char *soundName = nullptr;
            if (impactEnergy > m_collisionEnergyHard)
                soundName = m_collisionHardSound.data;
            else if (impactEnergy > m_collisionEnergySoft)
                soundName = m_collisionSoftSound.data;

            if (soundName != nullptr)
            {
                int *const soundMgr = sub_5F28E0();
                if (!sub_AB0E80(
                        static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)),
                        reinterpret_cast<vox::EmitterHandle::Self *>(&m_emitter)))
                {
                    G4Vec3f ballPos = GetPosition();
                    G4VoxEmitterHandleFull newEmitter{};
                    sub_AC50D0(
                        reinterpret_cast<vox::EmitterHandle::Self *>(&newEmitter),
                        static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0())),
                        reinterpret_cast<glf::Self *>(soundName),
                        reinterpret_cast<int *>(&ballPos),
                        kCannonballCollisionSoundAttenuationBits);
                    vox::EmitterHandle::opAssign(
                        reinterpret_cast<vox::EmitterHandle::Self *>(&m_emitter),
                        reinterpret_cast<const vox::EmitterHandle::Self *>(&newEmitter));
                    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&newEmitter));
                }
            }
        }
    }
}

// Binary VA: 0x64bf30
void Cannonball::grabSceneNode(bool /*load*/)
{
    InitCannonballPhysicsBody(this);
}

// Binary VA: 0x653210
void Cannonball::dropSceneNode()
{
}

// Binary VA: 0x653250
PhysicsBody *Cannonball::GetPhysicsBody() const
{
    return m_physicsBody;
}

// Binary VA: 0x653230
void Cannonball::OnReturnToPool()
{
    hide(false);
}

// Binary VA: 0x61f220
void Cannonball::CopyFromTemplate(const Cannonball *src)
{
    m_objManager = src->m_objManager;
    m_type = src->m_type;
    g4_std::string::assign_str(&m_id, const_cast<G4CowStringSlot *>(&src->m_id));
    m_flags = src->m_flags;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "GrapherLegacyDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/GameStates.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponBehaviors.h"
G4_BIND_VTABLE(off_204B688, _ZTV5Arrow, 8); // [ZTV] 0x204b688
G4_BIND_VTABLE(off_204B804, _ZTV5Arrow, 388); // [ZTV] 0x204b804
G4_BIND_VTABLE(off_204BA48, _ZTV10Cannonball, 8); // [ZTV] 0x204ba48
G4_BIND_VTABLE(off_204BBC4, _ZTV10Cannonball, 388); // [ZTV] 0x204bbc4
G4_BIND_VTABLE(off_2063FC8, _ZTV11CoverObject, 8); // [ZTV] 0x2063fc8
G4_BIND_VTABLE(off_206413C, _ZTV11CoverObject, 380); // [ZTV] 0x206413c
G4_BIND_VTABLE(off_2064168, _ZTV11Exoskeleton, 8); // [ZTV] 0x2064168
G4_BIND_VTABLE(off_20641AC, _ZTV11Exoskeleton, 76); // [ZTV] 0x20641ac
// Bound 8 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Arrow & Cannonball Non-Virtual Methods & Legacy ABI Bridges (from TU04)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: ArrowStuckState::Apply  (binary VA: 0x61ed30)
// Original: sub_61ED30 (vtable off_204B818 slot [0])
// ----------------------------------------------------------------------------
void *sub_61ED30(void *a1_raw, int a2)
{
    auto *const state = static_cast<ArrowStateLayout *>(a1_raw);
    state->elapsedMs += a2;
    return state;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::CopyFromTemplate bridge  (binary VA: 0x61f220)
// Original: sub_61F220
// ----------------------------------------------------------------------------
int sub_61F220(uint32_t *a1, uint32_t *a2)
{
    auto *const src = reinterpret_cast<const Cannonball *>(a2);
    reinterpret_cast<Cannonball *>(a1)->Cannonball::CopyFromTemplate(src);
    return static_cast<int>(src->m_flags);
}

// ----------------------------------------------------------------------------
// Function: Arrow::CopyFromTemplate bridge  (binary VA: 0x61f290)
// Original: sub_61F290
// ----------------------------------------------------------------------------
uint32_t *sub_61F290(int a1, uint32_t *a2)
{
    auto *const self = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
    self->Arrow::CopyFromTemplate(reinterpret_cast<const Arrow *>(a2));
    return reinterpret_cast<uint32_t *>(&self->m_boundingBoxes[15].minEdge);
}

// ----------------------------------------------------------------------------
// Function: Cannonball::~Cannonball (-12 thunk bridge)  (binary VA: 0x61f620)
// Original: sub_61F620
// ----------------------------------------------------------------------------
int sub_61F620(int a1)
{
    return sub_61F630(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 12)));
}

// ----------------------------------------------------------------------------
// Function: Cannonball::~Cannonball (D1 bridge)  (binary VA: 0x61f630)
// Original: sub_61F630
// ----------------------------------------------------------------------------
int sub_61F630(uint32_t *a1)
{
    reinterpret_cast<Cannonball *>(a1)->Cannonball::~Cannonball();
    return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// ----------------------------------------------------------------------------
// Function: Arrow::~Arrow (-12 thunk bridge)  (binary VA: 0x61f6b0)
// Original: sub_61F6B0
// ----------------------------------------------------------------------------
int sub_61F6B0(int a1)
{
    return sub_61F6C0(a1 - 12);
}

// ----------------------------------------------------------------------------
// Function: Arrow::~Arrow (D1 bridge)  (binary VA: 0x61f6c0)
// Original: sub_61F6C0
// ----------------------------------------------------------------------------
int sub_61F6C0(int a1)
{
    reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1))->Arrow::~Arrow();
    return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// ----------------------------------------------------------------------------
// Function: Arrow::Update bridge  (binary VA: 0x61fba0)
// Original: sub_61FBA0
// ----------------------------------------------------------------------------
void sub_61FBA0(int a1, int a2)
{
    reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1))->Arrow::Update(a2);
}

// ----------------------------------------------------------------------------
// Function: Arrow::~Arrow (D0 -12 thunk bridge)  (binary VA: 0x621540)
// Original: sub_621540
// ----------------------------------------------------------------------------
int sub_621540(int a1)
{
    sub_621550(reinterpret_cast<char *>(static_cast<uintptr_t>(a1 - 12)));
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Arrow::~Arrow (D0 bridge)  (binary VA: 0x621550)
// Original: sub_621550
// ----------------------------------------------------------------------------
void sub_621550(char *a1)
{
    auto *const self = reinterpret_cast<Arrow *>(a1);
    self->Arrow::~Arrow();
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: Cannonball::~Cannonball (D0 -12 thunk bridge)  (binary VA: 0x6215c0)
// Original: sub_6215C0
// ----------------------------------------------------------------------------
int sub_6215C0(int a1)
{
    sub_6215D0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1 - 12)));
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::~Cannonball (D0 bridge)  (binary VA: 0x6215d0)
// Original: sub_6215D0
// ----------------------------------------------------------------------------
void sub_6215D0(uint32_t *a1)
{
    auto *const self = reinterpret_cast<Cannonball *>(a1);
    self->Cannonball::~Cannonball();
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: Arrow::DeclareProperties bridge  (binary VA: 0x6235d0)
// Original: sub_6235D0
// ----------------------------------------------------------------------------
int sub_6235D0(const void *a1_ptr)
{
    reinterpret_cast<Arrow *>(const_cast<void *>(a1_ptr))->Arrow::DeclareProperties();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::DeclareProperties bridge  (binary VA: 0x623b20)
// Original: sub_623B20
// ----------------------------------------------------------------------------
int sub_623B20(const void *a1_ptr)
{
    return RegisterCannonballProperties(reinterpret_cast<Cannonball *>(const_cast<void *>(a1_ptr)));
}

// ----------------------------------------------------------------------------
// Function: Arrow::Arrow placement bridge  (binary VA: 0x635f70)
// Original: sub_635F70
// ----------------------------------------------------------------------------
uint32_t *sub_635F70(int a1, int a2)
{
    new (reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1)))
        Arrow(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
    return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: Arrow::InitFromTemplate  (binary VA: 0x6363a0)
// Original: sub_6363A0
// ----------------------------------------------------------------------------
int sub_6363A0(int a1, glf::Self **a2)
{
    return LoadLevelObjectFromTemplate(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: Arrow::GetDownDirection  (binary VA: 0x6366b0, SysV sret G4Vec3f)
// Original: sub_6366B0
// ----------------------------------------------------------------------------
int sub_6366B0(int a1, int a2)
{
    auto *const outDir = reinterpret_cast<G4Vec3f *>(static_cast<uintptr_t>(a1));
    auto *const arrow = reinterpret_cast<const Arrow *>(static_cast<uintptr_t>(a2));
    *outDir = GetArrowDownVector(arrow);
    return a1;
}

// ----------------------------------------------------------------------------
// Function: Arrow::GetCenterOfMassPos  (binary VA: 0x636710, SysV sret G4Vec3f)
// Original: sub_636710
// ----------------------------------------------------------------------------
float *sub_636710(float *a1, float *a2)
{
    auto *const arrow = reinterpret_cast<const Arrow *>(a2);
    const float comDist = arrow->m_centerOfMassPosCoeff * ReadFloatBits(arrow->m_field1CC[9]);
    const G4Vec3f down = GetArrowDownVector(arrow);
    a1[0] = down.x * comDist + arrow->m_currentPos.x;
    a1[1] = down.y * comDist + arrow->m_currentPos.y;
    a1[2] = down.z * comDist + arrow->m_currentPos.z;
    return a1;
}

// ----------------------------------------------------------------------------
// Function: Arrow::SetOrientationFromDirection  (binary VA: 0x6368e0)
// Original: sub_6368E0
// ----------------------------------------------------------------------------
int sub_6368E0(int a1, float *a2)
{
    auto *const arrow = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
    G4Vec3f localDown{ 0.0f, -1.0f, 0.0f };
    return sub_5EB5D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(&arrow->m_quat20C)),
        &localDown.x,
        a2);
}

// ----------------------------------------------------------------------------
// Function: Arrow::PullTowardAxis  (binary VA: 0x636920)
// Original: sub_636920
// ----------------------------------------------------------------------------
float *sub_636920(float *a1, float *a2, float *a3, float a4, char a5)
{
    auto *const arrow = reinterpret_cast<Arrow *>(a1);
    const G4Vec3f axisDir{ a2[0], a2[1], a2[2] };
    const G4Vec3f targetPoint{ a3[0], a3[1], a3[2] };
    PullArrowTowardAxis(arrow, axisDir, targetPoint, a4, a5 != 0);
    return a1;
}

// ----------------------------------------------------------------------------
// Function: Arrow::EnforceMinPenetration  (binary VA: 0x636a90)
// Original: sub_636A90
// ----------------------------------------------------------------------------
float *sub_636A90(float *a1, float *a2, float *a3, float a4)
{
    auto *const arrow = reinterpret_cast<Arrow *>(a1);
    const G4Vec3f axisDir{ a2[0], a2[1], a2[2] };
    const G4Vec3f centerPoint{ a3[0], a3[1], a3[2] };
    EnforceArrowMinPenetration(arrow, axisDir, centerPoint, a4);
    return a1;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::Cannonball placement bridge  (binary VA: 0x637360)
// Original: sub_637360
// ----------------------------------------------------------------------------
uint32_t *sub_637360(uint32_t *a1, int a2)
{
    new (reinterpret_cast<Cannonball *>(a1))
        Cannonball(reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
    return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::InitFromTemplate  (binary VA: 0x637420)
// Original: sub_637420
// ----------------------------------------------------------------------------
int sub_637420(int a1, glf::Self **a2)
{
    return LoadLevelObjectFromTemplate(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: Arrow::AttachFlightState  (binary VA: 0x638e50)
// Original: sub_638E50
// ----------------------------------------------------------------------------
uint32_t *sub_638E50(void **a1)
{
    auto *const arrow = reinterpret_cast<Arrow *>(a1);
    if (arrow->m_state != nullptr)
        opDelete(arrow->m_state);

    auto *const flightState = reinterpret_cast<ArrowStateLayout *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(opNew(sizeof(ArrowStateLayout)))));
    flightState->vptr = &off_204B828;
    flightState->isStuck = 0;
    flightState->elapsedMs = 0;
    flightState->ownerArrow = arrow;
    arrow->m_state = flightState;

    auto *const sceneNode = static_cast<uint32_t *>(arrow->GetGlitchSceneNode());
    if (sceneNode == nullptr)
        return nullptr;

    void *const worldRoot = reinterpret_cast<void *>(
        static_cast<uintptr_t>(sub_5B9810(reinterpret_cast<const void *>(static_cast<uintptr_t>(sub_655B90())))));
    uint32_t *nodeRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&nodeRef), static_cast<uint32_t *>(arrow->GetGlitchSceneNode()));
    G4_VCALL<void>(worldRoot, 104, &nodeRef);
    return sub_5EDFE0(&nodeRef);
}

// ----------------------------------------------------------------------------
// Function: Arrow::UpdateSceneNodeTransform  (binary VA: 0x6469c0)
// Original: sub_6469C0
// ----------------------------------------------------------------------------
int sub_6469C0(float *a1)
{
    return UpdateArrowSceneNodeTransform(reinterpret_cast<Arrow *>(a1));
}

// ----------------------------------------------------------------------------
// Function: Arrow::AttachToHitNode  (binary VA: 0x646f10)
// Original: sub_646F10
// ----------------------------------------------------------------------------
int sub_646F10(int a1, int *a2)
{
    return AttachArrowToSceneNode(
        reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(*a2)));
}

// ----------------------------------------------------------------------------
// Function: Arrow::AttachToHitNodeRegparm  (binary VA: 0x647010, regparm(eax,edx))
// Original: sub_647010
// ----------------------------------------------------------------------------
int sub_647010(int a1, int *a2)
{
    return AttachArrowToSceneNode(
        reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(*a2)));
}

// ----------------------------------------------------------------------------
// Function: Arrow::HandleHitAttach  (binary VA: 0x647100)
// Original: sub_647100
// ----------------------------------------------------------------------------
uint32_t *sub_647100(int a1, float *a2, uint32_t *a3)
{
    return HandleArrowVehicleImpact(
        reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1)),
        a2,
        a3);
}

// ----------------------------------------------------------------------------
// Function: Arrow::StickToTarget  (binary VA: 0x6476c0)
// Original: sub_6476C0
// ----------------------------------------------------------------------------
int sub_6476C0(int a1, float *a2, int a3)
{
    uint32_t *const ret = StickArrowToCharacter(
        reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1)),
        a2,
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a3)));
    return static_cast<int>(reinterpret_cast<uintptr_t>(ret));
}

// ----------------------------------------------------------------------------
// Function: Arrow::OnImpact  (binary VA: 0x648720)
// Original: sub_648720
// ----------------------------------------------------------------------------
int *sub_648720(int a1, int a2)
{
    auto *const arrow = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
    auto *const raycast = reinterpret_cast<const ArrowRaycastResult *>(static_cast<uintptr_t>(a2));

    SetArrowNeedsTransformUpdate(arrow, true);
    GetArrowState(arrow)->isStuck = 1;

    PhysicsBody *const hitBody = raycast->hitBody;
    if (hitBody != nullptr && hitBody->getUserData() != nullptr)
    {
        void *const hitObj = hitBody->getUserData();
        if (hitObj == reinterpret_cast<void *>(static_cast<uintptr_t>(arrow->m_field310)))
            return static_cast<int *>(hitObj);

        arrow->m_field310 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hitObj));
        auto *const callbackOwner = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arrow->m_field2DC[1]));
        const int32_t callbackParam = static_cast<int32_t>(arrow->m_field2DC[2]);
        if (callbackOwner != nullptr && callbackParam != 0)
            sub_5E3BB0(callbackOwner, callbackParam, static_cast<int *>(hitObj), a2, 1.0f);

        if (RttiInheritsFrom(hitObj, &dword_20D75F0))
        {
            sub_6476C0(
                a1,
                reinterpret_cast<float *>(static_cast<uintptr_t>(a2)),
                static_cast<int>(reinterpret_cast<uintptr_t>(hitObj)));
        }
        else if (RttiInheritsFrom(hitObj, &dword_20D68D0))
        {
            auto *const vehicleWords = static_cast<uint32_t *>(hitObj);
            if (vehicleWords[195] != 0)
            {
                if (reinterpret_cast<const uint8_t *>(vehicleWords)[396] == 0)
                    GetArrowState(arrow)->isStuck = 0;
                sub_647100(a1, reinterpret_cast<float *>(static_cast<uintptr_t>(a2)), vehicleWords);
            }
        }
        return nullptr;
    }

    HandleArrowGroundImpact(arrow, raycast->hitPos);
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: Arrow::StepFlightCollision  (binary VA: 0x648b10)
// Original: sub_648B10 (x86 regparm(eax,edx) clone of Arrow::StickToTarget)
// ----------------------------------------------------------------------------
extern "C" uint32_t *Arrow_StepFlightCollision(int32_t arrowPtr, float *raycastResult, int32_t hitCharacterPtr)
{
    return StickArrowToCharacter(
        reinterpret_cast<Arrow *>(static_cast<uintptr_t>(arrowPtr)),
        raycastResult,
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(hitCharacterPtr)));
}

int sub_648B10(int a1, float *a2, int a3)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        Arrow_StepFlightCollision(static_cast<int32_t>(a1), a2, static_cast<int32_t>(a3))));
}

// ----------------------------------------------------------------------------
// Function: ArrowFlightState::Apply  (binary VA: 0x649b70)
// Original: off_204B828 slot [0] (currently dispatched via Wave30MiscAndFunctors.cpp)
// ----------------------------------------------------------------------------
extern "C" int32_t ArrowFlightState_Apply(void *statePtr, int32_t dt)
{
    auto *state = static_cast<ArrowStateLayout *>(statePtr);
    Arrow *const arrow = state->ownerArrow;
    if (arrow == nullptr)
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(state));

    // Integrate linear velocity and position over dt (acceleration cleared each step).
    WriteVec3ToWords(&arrow->m_field28C[1], G4Vec3f{ 0.0f, 0.0f, 0.0f });
    const G4Vec3f accel = ReadVec3FromWords(&arrow->m_field28C[1]);
    G4Vec3f vel = ReadVec3FromWords(&arrow->m_field28C[7]);
    const float dtFloat = static_cast<float>(dt);
    vel.x += accel.x * dtFloat;
    vel.y += accel.y * dtFloat;
    vel.z += accel.z * dtFloat;
    WriteVec3ToWords(&arrow->m_field28C[7], vel);

    arrow->m_currentPos.x += vel.x * dtFloat;
    arrow->m_currentPos.y += vel.y * dtFloat;
    arrow->m_currentPos.z += vel.z * dtFloat;

    const G4Vec3f down = GetArrowDownVector(arrow);
    const float comDist = arrow->m_centerOfMassPosCoeff * ReadFloatBits(arrow->m_field1CC[9]);

    ArrowRaycastInput rayInput{};
    rayInput.vptr = &off_204B138;
    rayInput.unknown04 = 0u;
    rayInput.filterFlags = kArrowRaycastFilterFlags;
    rayInput.flag0C = 1u;
    rayInput.unknown10 = 0u;
    rayInput.startPos = arrow->m_prevPos;
    rayInput.endPos = G4Vec3f{
        down.x * comDist + arrow->m_currentPos.x,
        down.y * comDist + arrow->m_currentPos.y,
        down.z * comDist + arrow->m_currentPos.z
    };

    ArrowRaycastResult rayResult{};
    rayResult.hitFractionRaw = -1;
    rayResult.shapeKeyA = -1;
    rayResult.shapeKeyB = -1;

    void *const physicsWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    void *nextState = state;

    if (G4_VCALL<uint8_t>(physicsWorld, 48, &rayInput, &rayResult) == 0)
    {
        UpdateArrowSceneNodeTransform(arrow);
    }
    else
    {
        SetArrowNeedsTransformUpdate(arrow, true);
        GetArrowState(arrow)->isStuck = 1;

        PhysicsBody *const hitBody = rayResult.hitBody;
        if (hitBody != nullptr && hitBody->getUserData() != nullptr)
        {
            void *const hitObj = hitBody->getUserData();
            if (hitObj != reinterpret_cast<void *>(static_cast<uintptr_t>(arrow->m_field310)))
            {
                arrow->m_field310 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hitObj));
                auto *const callbackOwner = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arrow->m_field2DC[1]));
                const int32_t callbackParam = static_cast<int32_t>(arrow->m_field2DC[2]);
                if (callbackOwner != nullptr && callbackParam != 0)
                {
                    sub_5E3BB0(
                        callbackOwner,
                        callbackParam,
                        static_cast<int *>(hitObj),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&rayResult)),
                        1.0f);
                }

                if (RttiInheritsFrom(hitObj, &dword_20D75F0))
                {
                    Arrow_StepFlightCollision(
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(arrow)),
                        reinterpret_cast<float *>(&rayResult),
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(hitObj)));
                }
                else if (RttiInheritsFrom(hitObj, &dword_20D68D0))
                {
                    auto *const vehicleWords = static_cast<uint32_t *>(hitObj);
                    if (vehicleWords[195] != 0)
                    {
                        if (reinterpret_cast<const uint8_t *>(vehicleWords)[396] == 0)
                            GetArrowState(arrow)->isStuck = 0;
                        HandleArrowVehicleImpact(arrow, reinterpret_cast<const float *>(&rayResult), vehicleWords);
                    }
                }
            }
        }
        else
        {
            HandleArrowGroundImpact(arrow, rayResult.hitPos);
        }

        if (GetArrowNeedsTransformUpdate(arrow))
            UpdateArrowSceneNodeTransform(arrow);

        if (state->isStuck != 0)
        {
            // Transition to ArrowStuckState (off_204B818 / VehicleCollisionDamageFunctor);
            // Arrow::Update deletes the previous state and binds ownerArrow = this.
            void *const stuckMem = reinterpret_cast<void *>(
                static_cast<uintptr_t>(static_cast<uint32_t>(opNew(sizeof(VehicleCollisionDamageFunctor)))));
            auto *const stuckState = new (stuckMem) VehicleCollisionDamageFunctor();
            nextState = stuckState;
        }
    }

    if (rayResult.hitBody != nullptr)
        sub_5459F0(&rayResult.hitBody, reinterpret_cast<uint8_t *>(rayResult.hitBody) + 4);

    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(nextState));
}

// ----------------------------------------------------------------------------
// Function: Arrow::LaunchFromMatrix  (binary VA: 0x64a950)
// Original: sub_64A950
// ----------------------------------------------------------------------------
int sub_64A950(int a1, uint32_t *a2)
{
    auto *const arrow = reinterpret_cast<Arrow *>(static_cast<uintptr_t>(a1));
    arrow->m_isPooled = false;
    std::memcpy(&arrow->m_mat21C, a2, sizeof(G4Mat4f));

    const G4Vec3f pivotOffset = ReadVec3FromWords(&arrow->m_field1CC[6]);
    G4Mat4f pivotMat{};
    pivotMat.m[0] = 1.0f;
    pivotMat.m[5] = 1.0f;
    pivotMat.m[10] = 1.0f;
    pivotMat.m[15] = 1.0f;
    pivotMat.m[12] = pivotOffset.x;
    pivotMat.m[13] = pivotOffset.y;
    pivotMat.m[14] = pivotOffset.z;

    G4Mat4f combinedMat{};
    sub_5F87C0(combinedMat.m, arrow->m_mat21C.m, pivotMat.m);
    arrow->m_currentPos = G4Vec3f{ combinedMat.m[12], combinedMat.m[13], combinedMat.m[14] };

    sub_6544F0(&arrow->m_quat20C.x, arrow->m_mat21C.m);
    return UpdateArrowSceneNodeTransform(arrow);
}

// ----------------------------------------------------------------------------
// Function: Cannonball::InitPhysicsBody  (binary VA: 0x64b050)
// Original: sub_64B050
// ----------------------------------------------------------------------------
int sub_64B050(const void *a1_ptr)
{
    InitCannonballPhysicsBody(reinterpret_cast<Cannonball *>(const_cast<void *>(a1_ptr)));
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::grabSceneNode bridge  (binary VA: 0x64bf30)
// Original: sub_64BF30
// ----------------------------------------------------------------------------
int sub_64BF30(int a1)
{
    reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::grabSceneNode(false);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::Cannonball(const Cannonball&)  (binary VA: 0x64bf50)
// Original: sub_64BF50
// ----------------------------------------------------------------------------
int sub_64BF50(int a1, int a2)
{
    auto *const self = reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1));
    auto *const src = reinterpret_cast<const Cannonball *>(static_cast<uintptr_t>(a2));

    sub_C1A3E0(a1, static_cast<int>(reinterpret_cast<uintptr_t>("LevelObject")));
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204BA48));
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self) + 12) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204BBC4));

    self->m_physicsBody = nullptr;
    g4_std::string::construct_copy(&self->m_physicsFile, const_cast<G4CowStringSlot *>(&src->m_physicsFile));
    self->m_restitution = src->m_restitution;
    self->m_friction = src->m_friction;
    self->m_field1DC = src->m_field1DC;

    self->m_emitter.m_emitterId = -1;
    self->m_emitter.m_groupId = -1;
    for (int i = 0; i < 5; ++i)
        self->m_emitter.m_data[i] = 0;
    self->m_emitter.m_vptr = const_cast<void *>(reinterpret_cast<const void *>(&off_208D8A8));

    self->m_collisionEnergySoft = src->m_collisionEnergySoft;
    self->m_collisionEnergyHard = src->m_collisionEnergyHard;
    self->m_soundSet = src->m_soundSet;
    self->m_mass = src->m_mass;
    self->m_npcMass = src->m_npcMass;
    self->m_elasticity = src->m_elasticity;
    self->m_collisionSoftSound.data = reinterpret_cast<char *>(&dword_213B814);
    self->m_collisionHardSound.data = reinterpret_cast<char *>(&dword_213B814);
    self->m_maxAfterHitVelocity = src->m_maxAfterHitVelocity;
    self->m_speedReductionStep = src->m_speedReductionStep;
    self->m_afterHitVelocitySameness = src->m_afterHitVelocitySameness;
    self->m_timer = src->m_timer;
    self->m_useAbility = src->m_useAbility;
    self->m_force = src->m_force;
    self->m_physicsInnerRadius = src->m_physicsInnerRadius;
    self->m_physicsOuterRadius = src->m_physicsOuterRadius;
    self->m_projectileOID = src->m_projectileOID;
    self->m_damage = src->m_damage;
    self->m_aoeInnerRadius = src->m_aoeInnerRadius;
    self->m_aoeOuterRadius = src->m_aoeOuterRadius;

    self->m_objManager = src->m_objManager;
    self->m_type = src->m_type;
    g4_std::string::assign_str(&self->m_id, const_cast<G4CowStringSlot *>(&src->m_id));
    self->m_flags = src->m_flags;

    auto *const srcNode = static_cast<uint32_t *>(src->m_sceneNode);
    uint32_t *clonedNodeRef = G4_VCALL<G4IntrusivePtrSret>(srcNode, 224).ptr;

    uint32_t *newNode = nullptr;
    uint32_t *swapNode = clonedNodeRef;
    if (clonedNodeRef != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile int32_t *>(
                reinterpret_cast<char *>(clonedNodeRef) +
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*clonedNodeRef - 16)) + 4),
            1u);
        newNode = swapNode;
    }
    auto *const prevNode = static_cast<uint32_t *>(self->m_sceneNode);
    self->m_sceneNode = newNode;
    swapNode = prevNode;
    sub_5EDFE0(&swapNode);
    sub_5EDFE0(&clonedNodeRef);

    InitCannonballPhysicsBody(self);

    void *const worldSceneMgr = GetWorldSceneManagerSingleton();
    void *const rootSceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_5B9810(worldSceneMgr)));
    AddSceneNodeChild(rootSceneNode, const_cast<void *>(sub_C11040(self)));
    return sub_C10F90(a1, 3, 1);
}

// ----------------------------------------------------------------------------
// Function: Arrow::GetRtti bridge  (binary VA: 0x653170)
// Original: sub_653170
// ----------------------------------------------------------------------------
int *sub_653170()
{
    return const_cast<int *>(static_cast<const int *>(Arrow::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: Arrow::grabSceneNode bridge  (binary VA: 0x653190)
// Original: sub_653190
// ----------------------------------------------------------------------------
int sub_653190()
{
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Arrow::OnReturnToPool bridge  (binary VA: 0x6531c0)
// Original: sub_6531C0
// ----------------------------------------------------------------------------
int sub_6531C0(uint8_t *a1)
{
    reinterpret_cast<Arrow *>(a1)->Arrow::OnReturnToPool();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::GetRtti bridge  (binary VA: 0x6531f0)
// Original: sub_6531F0
// ----------------------------------------------------------------------------
int *sub_6531F0()
{
    return const_cast<int *>(static_cast<const int *>(Cannonball::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: Cannonball::OnReturnToPool bridge  (binary VA: 0x653230)
// Original: sub_653230
// ----------------------------------------------------------------------------
int sub_653230(int a1)
{
    reinterpret_cast<Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::OnReturnToPool();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: Cannonball::GetPhysicsBody bridge  (binary VA: 0x653250)
// Original: sub_653250
// ----------------------------------------------------------------------------
int sub_653250(int a1)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const Cannonball *>(static_cast<uintptr_t>(a1))->Cannonball::GetPhysicsBody()));
}

