// Concrete spatial world object base class (v1.8.2f LevelObject / TU32).

#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/LevelObject.h"

#include "Core/Utils/G4SecureInt32.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

extern "C" int g4_noop_ret0();

namespace {

// ============================================================================
// Constants & Internal Types
// ============================================================================

constexpr float kDegreesToRadians = 0.017453292f;
constexpr float kCentimetersToMeters = 0.01f;
constexpr float kMillisecondsToSeconds = 0.001f;
constexpr float kFloorSnapRayStartOffsetCm = 100.0f;
constexpr float kFloorSnapRayEndOffsetCm = -50000.0f;
constexpr uint32_t kFloorSnapCollisionLayer = 4u;
constexpr uint32_t kMaxCollisionLayer = 32u;

constexpr uint32_t kFlagEnabled = 0x0001u;
constexpr uint32_t kFlagVisible = 0x0002u;
constexpr uint32_t kFlagTargetable = 0x0004u;
constexpr uint32_t kFlagBit0x20 = 0x0020u;
constexpr uint32_t kFlagSpawnedFromTemplate = 0x0040u;
constexpr uint32_t kFlagBit0x200 = 0x0200u;
constexpr uint32_t kFlagBit0x400 = 0x0400u;
constexpr uint32_t kFlagZoneManaged = 0x20000u;

constexpr uint32_t kSceneNodeVisibleMask = 0x18u;
constexpr uint32_t kSceneNodeFourCCMesh = 0x6d656164u;     // 'daem'
constexpr uint32_t kSceneNodeFourCCSkinned = 0x73656164u;  // 'daes'
constexpr uint32_t kSceneNodeFourCCMorph = 0x4d656164u;    // 'daeM'
constexpr uint32_t kSceneNodeFourCCGroup = 0x67656164u;    // 'daeg'

constexpr int32_t kSpawnTypeCar = 4;
constexpr int32_t kSpawnTypeNpc = 17;
constexpr int32_t kSpawnTypeParkedCar = 28;

// Raw 32-bit std::vector<uint32_t, GameAllocator> layout (12 bytes).
struct RawPtrVector {
    uint32_t *begin;
    uint32_t *end;
    uint32_t *cap;
};
static_assert(sizeof(RawPtrVector) == 12, "RawPtrVector size mismatch");

// Sun-occlusion tracking block returned by LevelObject::getSunOcclusion() (40 bytes).
struct SunOcclusionData {
    float        currentFactor; // +0x00
    float        inertia;       // +0x04
    uint32_t     instanceId;    // +0x08
    float        targetFactor;  // +0x0c
    RawPtrVector materials;     // +0x10..+0x1b (vector<intrusive_ptr<CMaterial>>)
    RawPtrVector paramIds;      // +0x1c..+0x27 (vector<uint32_t>)
};
static_assert(sizeof(SunOcclusionData) == 0x28, "SunOcclusionData size mismatch");

// Physics raycast query layout passed to PhysicsWorld::vtable[+0x30] (44 bytes).
struct PhysicsRaycastQuery {
    void        *vptr;           // +0x00 (&off_204B138)
    uint32_t     flags;          // +0x04
    uint32_t     collisionLayer; // +0x08
    uint8_t      ignoreSelfFlag; // +0x0c (+3 pad)
    PhysicsBody *ignoreBody;     // +0x10
    G4Vec3f      start;          // +0x14..+0x1f
    G4Vec3f      end;            // +0x20..+0x2b
};
static_assert(sizeof(PhysicsRaycastQuery) == 0x2c, "PhysicsRaycastQuery size mismatch");

// Physics raycast result layout populated by PhysicsWorld::vtable[+0x30] (84 bytes).
struct PhysicsRaycastResult {
    int32_t  hitFlag;          // +0x00 (-1)
    void    *hitObjectHandle;  // +0x04 (Gangstar::Handle<LevelObject>)
    uint32_t reserved08[9];    // +0x08..+0x2b
    int32_t  materialA;        // +0x2c (-1)
    int32_t  materialB;        // +0x30 (-1)
    G4Vec3f  hitNormal;        // +0x34..+0x3f
    G4Vec3f  hitPosition;      // +0x40..+0x4b
    uint32_t reserved4C[2];    // +0x4c..+0x53
};
static_assert(sizeof(PhysicsRaycastResult) == 0x54, "PhysicsRaycastResult size mismatch");

// Ambient 3D sound playback parameter block passed to sub_AC3450 (40 bytes).
struct AmbientSoundParams {
    float   position[3]; // +0x00..+0x0b
    float   param0C;     // +0x0c (0.05f = 0x3d4ccccd)
    float   volume;      // +0x10 (1.0f)
    float   pitch;       // +0x14 (1.0f)
    uint8_t flag18;      // +0x18
    uint8_t flag19;      // +0x19 (+2 pad)
    int32_t field1C;     // +0x1c
    uint8_t flag20;      // +0x20 (+3 pad)
    int32_t field24;     // +0x24
};
static_assert(sizeof(AmbientSoundParams) == 0x28, "AmbientSoundParams size mismatch");

// ============================================================================
// Singleton & Engine Boundary Helpers
// ============================================================================

inline void *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? static_cast<void *>(&dword_20D4A60) : nullptr;
}

inline void *GetMinimapHudSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? static_cast<void *>(&dword_20D49A0) : nullptr;
}

inline void *GetVfxManagerSingleton()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

inline void *GetSceneRootManagerSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
}

inline void *GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

inline void *GetLightingSettingsSingleton()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(&unk_20D5038);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_8136E0), &unk_20D5038, &unk_20D1280);
    }
    return (byte_20D503C == 0) ? static_cast<void *>(&unk_20D5038) : nullptr;
}

inline void *GetAudioManagerSingleton()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? static_cast<void *>(&dword_20D4AC0) : nullptr;
}

inline uint32_t *GetLevelManagerSingleton()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
}

inline WantedLevelManager *GetWantedLevelManagerSingleton()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        ::new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

inline const float *GetIdentityMatrix4x4()
{
    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 64u);
        constexpr uint32_t kOneBits = 0x3F800000u; // 1.0f
        dword_20D4940 = kOneBits;
        dword_20D4954 = kOneBits;
        dword_20D4968 = kOneBits;
        dword_20D497C = kOneBits;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }
    return reinterpret_cast<const float *>(&dword_20D4940);
}

inline uint8_t GetQualityProfileByte(size_t offset)
{
    return *reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<size_t>(dword_20BAD70) + offset);
}

inline LevelObject *GetPlayerObject()
{
    return reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(sub_8F0680()));
}

inline void *GetPlayerVehicle(const LevelObject *player)
{
    if (player == nullptr)
        return nullptr;
    return *reinterpret_cast<void *const *>(reinterpret_cast<const uint8_t *>(player) + 2296);
}

inline uint32_t GetCowStringLength(const G4CowStringSlot &slot)
{
    return *reinterpret_cast<const uint32_t *>(slot.data - 12);
}

inline const G4CowStringSlot *SelectActiveBdaePath(const LevelObject *self)
{
    if (GetQualityProfileByte(161) != 0
        && g4_std::string::compare(
               reinterpret_cast<const void **>(const_cast<G4CowStringSlot *>(&self->m_bdaeLowRes)),
               reinterpret_cast<char *>(&unk_1B15112)) != 0)
    {
        return &self->m_bdaeLowRes;
    }
    return &self->m_bdae;
}

inline void RetainSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    auto *node = static_cast<uint32_t *>(nodePtr);
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(*node - 16);
    auto *refCount = reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(node) + vbaseOffset + 4);
    __sync_add_and_fetch(refCount, 1);
}

inline void ReleaseSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    auto *node = static_cast<uint32_t *>(nodePtr);
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(*node - 16);
    auto *refCtrl = reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(node) + vbaseOffset);
    if (__sync_fetch_and_add(refCtrl + 1, -1) == 1)
    {
        void *ctrl = const_cast<int32_t *>(refCtrl);
        G4_VCALL<void>(ctrl, 8);
        G4_VCALL<void>(ctrl, 4);
    }
}

inline void ReleaseMaterial(void *matPtr)
{
    if (matPtr == nullptr)
        return;
    auto *mat = static_cast<glitch::video::CMaterial::Self *>(matPtr);
    const bool isLastRootRef = (*reinterpret_cast<const uint32_t *>(mat) == 2u);
    _mm_mfence();
    if (isLastRootRef)
        glitch::video::CMaterial::removeFromRootSceneNode(mat);
    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), -1) == 1)
    {
        glitch::video::CMaterial::Destroy(mat);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat)));
    }
}

inline void UpdateSceneNodeAbsolutePosition(void *nodePtr, bool force)
{
    glitch::scene::ISceneNode::updateAbsolutePosition(
        static_cast<glitch::scene::ISceneNode::Self *>(nodePtr), force);
}

inline uint32_t **GetSceneNodeChildren(void *nodePtr)
{
    return reinterpret_cast<uint32_t **>(
        glitch::scene::ISceneNode::getChildren(
            static_cast<glitch::scene::ISceneNode::Self *>(nodePtr)));
}

inline void SetSceneNodeAutomaticCulling(void *nodePtr, int mode)
{
    glitch::scene::ISceneNode::setAutomaticCulling(
        static_cast<int>(reinterpret_cast<uintptr_t>(nodePtr)), mode);
}

inline uint8_t LookupMaterialTechniqueId(void *rendererPtr, const char *techniqueName)
{
    auto *renderer = static_cast<glitch::video::CMaterialRenderer::Self *>(rendererPtr);
    auto *sharedStr = reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
        glitch::core::detail::SSharedStringHeapEntry::SData::get(
            reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
                const_cast<char *>(techniqueName)),
            nullptr));
    const uint8_t techId = static_cast<uint8_t>(
        glitch::video::CMaterialRenderer::getTechniqueID(
            renderer, reinterpret_cast<const glitch::core::SSharedString::Self *>(&sharedStr)));
    if (sharedStr != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(sharedStr), -1) == 1)
        glitch::core::detail::SSharedStringHeapEntry::SData::release(reinterpret_cast<const char **>(sharedStr));
    return techId;
}

inline void RegisterHandleTarget(void *handleSlot, uint8_t *handleableBase)
{
    uint32_t *finishPtr = *reinterpret_cast<uint32_t **>(handleableBase + 8);
    uint32_t *capPtr = *reinterpret_cast<uint32_t **>(handleableBase + 12);
    if (finishPtr == capPtr)
    {
        void *slotCopy = handleSlot;
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            handleableBase + 4, reinterpret_cast<char *>(finishPtr), reinterpret_cast<int *>(&slotCopy));
    }
    else
    {
        if (finishPtr != nullptr)
            *finishPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handleSlot));
        *reinterpret_cast<uint32_t **>(handleableBase + 8) = finishPtr + 1;
    }
}

// ============================================================================
// Raw Vector Helpers (GameAllocator-backed, Binary VAs: 0xc117f0, 0xc1c2a0)
// ============================================================================

// Binary VA: 0xc117f0
void RawPtrVectorPushBack(RawPtrVector *vec, uint32_t value)
{
    if (vec->end != vec->cap)
    {
        if (vec->end != nullptr)
            *vec->end = value;
        ++vec->end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(vec->end - vec->begin);
    size_t allocBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            allocBytes = 0xFFFFFFFCu;
        else
            allocBytes = static_cast<size_t>(doubled) * 4u;
    }

    auto *newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(allocBytes)));
    if (oldCount != 0u)
        std::memcpy(newBuf, vec->begin, static_cast<size_t>(oldCount) * 4u);
    newBuf[oldCount] = value;

    if (vec->begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(vec->begin)));

    vec->begin = newBuf;
    vec->end = newBuf + oldCount + 1u;
    vec->cap = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(newBuf) + allocBytes);
}

// Binary VA: 0xc1c2a0 (append-only specialization used by InitSunOcclusionMaterials)
void MaterialVectorPushBack(RawPtrVector *vec, void *materialPtr)
{
    if (vec->end != vec->cap)
    {
        if (vec->end != nullptr)
        {
            *vec->end = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(materialPtr));
            if (materialPtr != nullptr)
                __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(materialPtr), 1);
        }
        ++vec->end;
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(vec->end - vec->begin);
    size_t allocBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = oldCount * 2u;
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            allocBytes = 0xFFFFFFFCu;
        else
            allocBytes = static_cast<size_t>(doubled) * 4u;
    }

    auto *newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EB830(allocBytes)));
    for (uint32_t i = 0; i < oldCount; ++i)
    {
        newBuf[i] = vec->begin[i];
        if (vec->begin[i] != 0u)
            __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(vec->begin[i])), 1);
    }
    newBuf[oldCount] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(materialPtr));
    if (materialPtr != nullptr)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(materialPtr), 1);

    for (uint32_t *it = vec->begin; it != vec->end; ++it)
        ReleaseMaterial(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)));

    if (vec->begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(vec->begin)));

    vec->begin = newBuf;
    vec->end = newBuf + oldCount + 1u;
    vec->cap = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(newBuf) + allocBytes);
}

// ============================================================================
// Math Helpers (Binary VAs: 0xc11970, 0xc12080, 0xc122c0)
// ============================================================================

inline float NewtonRsqrt(float value)
{
    const float invSqrt = 1.0f / std::sqrt(value);
    return ((value * invSqrt) * invSqrt - 3.0f) * (invSqrt * -0.5f);
}

inline void NormalizeQuaternion(G4Quatf &q)
{
    const float lenSq = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
    if (lenSq != 0.0f)
    {
        const float scale = NewtonRsqrt(lenSq);
        q.x *= scale;
        q.y *= scale;
        q.z *= scale;
        q.w *= scale;
    }
}

// Binary VA: 0xc11970
bool InvertMatrix4x4(const float *m, float *out)
{
    const float s0 = m[15] * m[10] - m[14] * m[11];
    const float s1 = m[6] * m[15] - m[7] * m[14];
    const float s2 = m[6] * m[11] - m[7] * m[10];
    const float s3 = m[15] * m[2] - m[14] * m[3];
    const float s4 = m[11] * m[2] - m[10] * m[3];
    const float s5 = m[2] * m[7] - m[6] * m[3];

    const float c0 = m[13] * m[8] - m[9] * m[12];
    const float c1 = m[13] * m[4] - m[5] * m[12];
    const float c2 = m[9] * m[4] - m[5] * m[8];
    const float c3 = m[13] * m[0] - m[12] * m[1];
    const float c4 = m[9] * m[0] - m[8] * m[1];
    const float c5 = m[0] * m[5] - m[4] * m[1];

    const double det = static_cast<double>(c3) * s2
                     + static_cast<double>(c5) * s0
                     + static_cast<double>(c2) * s3
                     + static_cast<double>(c0) * s5
                     - static_cast<double>(c4) * s1
                     - static_cast<double>(c1) * s4;
    if (std::fabs(det) <= 1e-8)
        return false;

    out[0]  = (s2 * m[13] + s0 * m[5])  - s1 * m[9];
    out[1]  = (s3 * m[9]  - s0 * m[1])  - s4 * m[13];
    out[2]  = (m[13] * s5 + s1 * m[1])  - s3 * m[5];
    out[3]  = (s4 * m[5]  - s2 * m[1])  - m[9] * s5;
    out[4]  = (s1 * m[8]  - s0 * m[4])  - s2 * m[12];
    out[5]  = (s4 * m[12] + s0 * m[0])  - s3 * m[8];
    out[6]  = (s3 * m[4]  - s1 * m[0])  - m[12] * s5;
    out[7]  = (s5 * m[8]  + s2 * m[0])  - s4 * m[4];
    out[8]  = (m[15] * c2 + c0 * m[7])  - c1 * m[11];
    out[9]  = (m[11] * c3 - c0 * m[3])  - m[15] * c4;
    out[10] = (m[15] * c5 + c1 * m[3])  - m[7] * c3;
    out[11] = (m[7] * c4  - m[3] * c2)  - m[11] * c5;
    out[12] = (c1 * m[10] - c0 * m[6])  - m[14] * c2;
    out[13] = (m[14] * c4 + c0 * m[2])  - m[10] * c3;
    out[14] = (c3 * m[6]  - c1 * m[2])  - m[14] * c5;
    out[15] = (c5 * m[10] + c2 * m[2])  - c4 * m[6];

    const double invDet = 1.0 / det;
    for (int i = 0; i < 16; ++i)
        out[i] = static_cast<float>(out[i] * invDet);
    return true;
}

// Binary VA: 0xc12080
void MatrixToQuaternion(G4Quatf *out, const float *m)
{
    const float trace = m[5] + m[0] + m[10];
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    float w = 0.0f;

    if (trace > 0.0f)
    {
        const float root = std::sqrt(trace + 1.0f);
        const float inv = 0.5f / root;
        w = root * 0.5f;
        x = (m[9] - m[6]) * inv;
        y = (m[2] - m[8]) * inv;
        z = (m[4] - m[1]) * inv;
    }
    else if (m[0] > m[5] && m[0] > m[10])
    {
        const float root = std::sqrt((m[0] - m[5] - m[10]) + 1.0f);
        const float inv = 0.5f / root;
        x = root * 0.5f;
        w = (m[9] - m[6]) * inv;
        y = (m[4] + m[1]) * inv;
        z = (m[2] + m[8]) * inv;
    }
    else if (m[5] > m[10])
    {
        const float root = std::sqrt((m[5] - m[0] - m[10]) + 1.0f);
        const float inv = 0.5f / root;
        y = root * 0.5f;
        w = (m[2] - m[8]) * inv;
        x = (m[4] + m[1]) * inv;
        z = (m[9] + m[6]) * inv;
    }
    else
    {
        const float root = std::sqrt((m[10] - m[0] - m[5]) + 1.0f);
        const float inv = 0.5f / root;
        z = root * 0.5f;
        w = (m[4] - m[1]) * inv;
        x = (m[8] + m[2]) * inv;
        y = (m[9] + m[6]) * inv;
    }

    out->x = -x;
    out->y = -y;
    out->z = -z;
    out->w = w;
    NormalizeQuaternion(*out);
}

// Binary VA: 0xc122c0
void EulerRadiansToQuaternion(G4Quatf *out, const G4Vec3f &eulerRad)
{
    const double halfX = static_cast<double>(eulerRad.x) * 0.5;
    const double sx = std::sin(halfX);
    const double cx = std::cos(halfX);

    const double halfY = static_cast<double>(eulerRad.y) * 0.5;
    const double sy = std::sin(halfY);
    const double cy = std::cos(halfY);

    const double halfZ = static_cast<double>(eulerRad.z) * 0.5;
    const double sz = std::sin(halfZ);
    const double cz = std::cos(halfZ);

    out->x = static_cast<float>(sx * (cz * cy) - sz * sy * cx);
    out->y = static_cast<float>(cy * sz * sx + cz * sy * cx);
    out->z = static_cast<float>(cx * (cy * sz) - cz * sy * sx);
    out->w = static_cast<float>(sz * sy * sx + cx * (cz * cy));
    NormalizeQuaternion(*out);
}

bool IsAabbInsideFrustum(const G4AABBox3Df &box, const uint8_t *frustum)
{
    const auto *frustumBounds = reinterpret_cast<const float *>(frustum + 108);
    if (box.maxEdge.x < frustumBounds[0] || box.maxEdge.y < frustumBounds[1] || box.maxEdge.z < frustumBounds[2]
        || box.minEdge.x > frustumBounds[3] || box.minEdge.y > frustumBounds[4] || box.minEdge.z > frustumBounds[5])
    {
        return false;
    }

    for (int planeIdx = 0; planeIdx < 6; ++planeIdx)
    {
        const auto *plane = reinterpret_cast<const float *>(frustum + 12 + planeIdx * 16);
        const float nx = plane[0];
        const float ny = plane[1];
        const float nz = plane[2];
        const float d = plane[3];

        const float px = (nx >= 0.0f) ? box.minEdge.x : box.maxEdge.x;
        const float py = (ny >= 0.0f) ? box.minEdge.y : box.maxEdge.y;
        const float pz = (nz >= 0.0f) ? box.minEdge.z : box.maxEdge.z;

        if (((pz * nz + d) + (py * ny)) + (px * nx) > 0.0f)
            return false;
    }
    return true;
}

// ============================================================================
// Scene / Shader / Sun-Occlusion / Property Helpers
// ============================================================================

// Binary VA: 0xc14bb0
void ApplyIrradianceShaderTechniques(void *sceneNode, bool enableIrradiance)
{
    if (sceneNode == nullptr)
        return;

    bool allowIrradiance = (byte_20D5784 != 0);
    if (allowIrradiance)
    {
        void *lighting = GetLightingSettingsSingleton();
        if (static_cast<uint8_t>(sub_804A60(lighting)) != 0)
            allowIrradiance = false;
    }

    struct TechniquePair {
        const char *basic;
        const char *irradiance;
    };
    static constexpr TechniquePair kTechniquePairs[] = {
        {"Basic",          "Irradiance"},
        {"BasicGold",      "IrradianceGold"},
        {"BasicAlpha",     "IrradianceAlpha"},
        {"NormalMap",      "IrradianceNormalMap"},
        {"NormalMapGold",  "IrradianceNormalMapGold"},
        {"NormalMapAlpha", "IrradianceNormalMapAlpha"},
    };

    const bool useIrradiance = (enableIrradiance && allowIrradiance);
    for (uint32_t matIdx = 0;; ++matIdx)
    {
        const uint32_t matCount = G4_VCALL<uint32_t>(sceneNode, 160);
        if (matIdx >= matCount)
            break;

        void *mat = nullptr;
        (*reinterpret_cast<void (**)(void **, void *, uint32_t)>(
            *reinterpret_cast<uint8_t **>(sceneNode) + 156u))(&mat, sceneNode, matIdx);
        if (mat == nullptr)
            continue;

        void *renderer = *reinterpret_cast<void **>(static_cast<uint8_t *>(mat) + 4);
        const char *shaderName = *reinterpret_cast<const char **>(static_cast<uint8_t *>(renderer) + 8);
        if (std::strncmp(shaderName, "CharacterShader-fx", 18u) == 0
            || std::strncmp(shaderName, "GunEffects-fx", 13u) == 0)
        {
            const uint8_t currentTech = *(static_cast<const uint8_t *>(mat) + 8);
            for (const TechniquePair &pair : kTechniquePairs)
            {
                const char *fromName = useIrradiance ? pair.basic : pair.irradiance;
                const char *toName = useIrradiance ? pair.irradiance : pair.basic;
                if (currentTech == LookupMaterialTechniqueId(renderer, fromName))
                    *(static_cast<uint8_t *>(mat) + 8) = LookupMaterialTechniqueId(renderer, toName);
            }
        }

        ReleaseMaterial(mat);
    }
}

// Binary VA: 0xc15ea0
void AttachSceneNodeToRoot(const LevelObject *self, void **nodeRef)
{
    if (self->m_displayWithLowRes)
    {
        void *lowResRoot = *reinterpret_cast<void **>(sub_B97E00() + 16);
        void *localRef = *nodeRef;
        RetainSceneNode(localRef);
        sub_871E70(static_cast<int>(reinterpret_cast<uintptr_t>(lowResRoot)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(&localRef)));
        ReleaseSceneNode(localRef);
    }
    else
    {
        void *sceneMgr = GetSceneRootManagerSingleton();
        int rootNode = sub_5B9810(sceneMgr);
        G4_VCALL<void>(rootNode, 104, nodeRef);
    }
}

void ClearSunOcclusionMaterials(SunOcclusionData *data)
{
    for (uint32_t *it = data->materials.begin; it != data->materials.end; ++it)
        ReleaseMaterial(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)));
    data->materials.end = data->materials.begin;
    data->paramIds.end = data->paramIds.begin;
}

// Binary VA: 0xc16910
float UpdateSunOcclusionData(SunOcclusionData *data, const G4Vec3f &position)
{
    if (GetQualityProfileByte(328) != 0)
    {
        const int32_t count = static_cast<int32_t>(data->materials.end - data->materials.begin);
        if (count > 0)
        {
            float target = data->targetFactor;
            if (!sub_630AE0(data->instanceId))
            {
                uint32_t *probeMgr = sub_6347A0();
                target = sub_64F270(
                    static_cast<int>(reinterpret_cast<uintptr_t>(probeMgr)),
                    const_cast<float *>(&position.x),
                    -1);
                data->targetFactor = target;
            }

            const float invInertia = 1.0f / data->inertia;
            data->currentFactor = (target / data->inertia) + (1.0f - invInertia) * data->currentFactor;

            for (int32_t i = 0; i < count; ++i)
            {
                const int16_t paramId = static_cast<int16_t>(data->paramIds.begin[i]);
                const uint32_t matAddr = data->materials.begin[i];
                glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
                    reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matAddr)),
                    static_cast<uint16_t>(paramId),
                    0u,
                    &data->currentFactor);
            }
        }
    }
    return data->currentFactor;
}

// Binary VA: 0xc1b7f0
void InitSunOcclusionMaterials(SunOcclusionData *data, void *sceneNode, float inertia)
{
    data->currentFactor = 1.0f;
    data->targetFactor = 1.0f;
    data->inertia = inertia;

    ClearSunOcclusionMaterials(data);

    data->instanceId = dword_20DE810++;
    if (sceneNode == nullptr)
        return;

    auto getMeshMaterialCount = [sceneNode]() -> int32_t {
        const auto *n = static_cast<const uint8_t *>(sceneNode);
        const auto *p1 = *reinterpret_cast<const uint8_t *const *>(n + 288);
        const auto *p2 = *reinterpret_cast<const uint8_t *const *>(p1 + 16);
        const auto *p3 = *reinterpret_cast<const uint8_t *const *>(p2 + 32);
        return *reinterpret_cast<const int32_t *>(p3 + 124);
    };

    const int32_t matCount = getMeshMaterialCount();
    if (matCount <= 0)
        return;

    for (int32_t i = 0; i < matCount; ++i)
    {
        void *mat = nullptr;
        (*reinterpret_cast<void (**)(void **, void *, int32_t)>(
            *reinterpret_cast<uint8_t **>(sceneNode) + 156u))(&mat, sceneNode, i);
        if (mat != nullptr)
        {
            auto *renderer = *reinterpret_cast<glitch::video::CMaterialRenderer::Self **>(
                static_cast<uint8_t *>(mat) + 4);
            const uint16_t paramId = glitch::video::CMaterialRenderer::getParameterID(
                renderer, "SunOcclusionFactor", 0);
            if (paramId != 0xFFFFu)
            {
                MaterialVectorPushBack(&data->materials, mat);
                RawPtrVectorPushBack(&data->paramIds, paramId);

                float initialFactor = 1.0f;
                glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter_float_id_ca1afb(
                    static_cast<uint32_t *>(mat),
                    paramId,
                    0u,
                    &initialFactor);
            }
            ReleaseMaterial(mat);
        }
    }
}

// Binary VA: 0xc165a0
void ApplyInitialTransformAndVisibility(LevelObject *self)
{
    if ((self->m_flags & 0x100u) == 0)
        self->grabSceneNode(false);

    self->SetRotation(self->m_rotation);
    const G4Vec3f initialPos = self->m_position;
    self->SetPosition(initialPos);

    void *node = self->GetGlitchSceneNode();
    if (node != nullptr)
    {
        G4_VCALL<void>(node, 168, &self->m_bdaeScale);
        const bool visible = ((self->m_flags & (kFlagEnabled | kFlagVisible)) == (kFlagEnabled | kFlagVisible));
        G4_VCALL<void>(node, 76, visible ? 1 : 0);
        UpdateSceneNodeAbsolutePosition(node, true);
    }
}

// Binary VA: 0xc11180 (shared helper so LevelObject::onSetLod preserves r0 = lod on tail call)
uint8_t ApplyLodVisibility(LevelObject *self, uint8_t requestedLod)
{
    sub_B97E00();
    auto *lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
    if (lodBuckets == nullptr || !self->m_flag13C)
        return requestedLod;

    uint8_t activeLod = requestedLod;
    const uint8_t fallbackEnabled = *reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9370) + 36u * self->m_field98[1] + 5u);
    if (fallbackEnabled != 0 && requestedLod != 0u)
    {
        const RawPtrVector &targetBucket = lodBuckets[static_cast<uint8_t>(requestedLod + 1u)];
        if (targetBucket.end == targetBucket.begin)
        {
            uint8_t probe = requestedLod;
            while (true)
            {
                activeLod = static_cast<uint8_t>(probe - 1u);
                const RawPtrVector &candidate = lodBuckets[probe];
                if (candidate.end != candidate.begin || probe == 1u)
                    break;
                --probe;
            }
        }
    }

    // Bucket 0: always-visible base nodes.
    for (uint32_t i = 0; i < static_cast<uint32_t>(lodBuckets[0].end - lodBuckets[0].begin); ++i)
    {
        auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lodBuckets[0].begin[i]));
        if ((node[61] & kSceneNodeVisibleMask) != kSceneNodeVisibleMask)
        {
            G4_VCALL<void>(node, 76, 1);
            lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
        }
    }

    // Bucket 1: LOD 0 nodes and their children.
    for (uint32_t i = 0; i < static_cast<uint32_t>(lodBuckets[1].end - lodBuckets[1].begin); ++i)
    {
        auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lodBuckets[1].begin[i]));
        if ((node[61] & kSceneNodeVisibleMask) != kSceneNodeVisibleMask)
        {
            G4_VCALL<void>(node, 76, 1);
            lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
            node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lodBuckets[1].begin[i]));
        }

        uint32_t **childrenHead = GetSceneNodeChildren(node);
        uint32_t *cur = *childrenHead;
        if (cur != nullptr && cur != reinterpret_cast<uint32_t *>(childrenHead))
        {
            do
            {
                uint32_t *childNode = cur - 1;
                if (activeLod != 0u)
                {
                    if ((childNode[61] & kSceneNodeVisibleMask) == kSceneNodeVisibleMask)
                        G4_VCALL<void>(childNode, 76, 0);
                }
                else
                {
                    if ((childNode[61] & kSceneNodeVisibleMask) != kSceneNodeVisibleMask)
                        G4_VCALL<void>(childNode, 76, 1);
                }
                cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*cur));
            }
            while (cur != reinterpret_cast<uint32_t *>(childrenHead));
        }

        lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
    }

    // Buckets 2..3: LOD 1 and LOD 2 nodes.
    for (uint8_t lod = 1u; lod < 3u; ++lod)
    {
        const uint32_t bucketIdx = static_cast<uint32_t>(lod) + 1u;
        const bool shouldShow = (lod == activeLod);
        for (uint32_t i = 0; i < static_cast<uint32_t>(lodBuckets[bucketIdx].end - lodBuckets[bucketIdx].begin); ++i)
        {
            auto *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lodBuckets[bucketIdx].begin[i]));
            const bool isShown = ((node[61] & kSceneNodeVisibleMask) == kSceneNodeVisibleMask);
            if (shouldShow && !isShown)
            {
                G4_VCALL<void>(node, 76, 1);
                lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
            }
            else if (!shouldShow && isShown)
            {
                G4_VCALL<void>(node, 76, 0);
                lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(self->m_field1A0));
            }
        }
    }

    return requestedLod;
}

// ============================================================================
// XML Property Registration Helpers (for LevelObject::DeclareProperties)
// ============================================================================

inline const char *PropSymbolName(const LevelObject *self, const char *name)
{
    return self->m_alwaysNeedSymbols ? name : "NonEmptyString";
}

void RegisterIntProp(LevelObject *self, const char *name, size_t offset, int32_t defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188));
    prop[1] = static_cast<uint32_t>(offset);
    prop[3] = static_cast<uint32_t>(defaultValue);
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterUIntProp(LevelObject *self, const char *name, size_t offset, uint32_t defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A3C8));
    prop[1] = static_cast<uint32_t>(offset);
    prop[3] = defaultValue;
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterBoolProp(LevelObject *self, const char *name, size_t offset, bool defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    prop[1] = static_cast<uint32_t>(offset);
    *(reinterpret_cast<uint8_t *>(prop) + 12) = defaultValue ? 1u : 0u;
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterFloatProp(LevelObject *self, const char *name, size_t offset, float defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A308));
    prop[1] = static_cast<uint32_t>(offset);
    std::memcpy(&prop[3], &defaultValue, sizeof(float));
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterVec3Prop(LevelObject *self, const char *name, size_t offset, const G4Vec3f &defaultValue, void *vtable)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x18u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vtable));
    prop[1] = static_cast<uint32_t>(offset);
    std::memcpy(&prop[3], &defaultValue, sizeof(G4Vec3f));
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterQuatProp(LevelObject *self, const char *name, size_t offset, const G4Quatf &defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x1Cu)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059F48));
    prop[1] = static_cast<uint32_t>(offset);
    std::memcpy(&prop[3], &defaultValue, sizeof(G4Quatf));
    sub_A7A910(self, const_cast<char *>(name), prop);
}

void RegisterEmptyStringProp(LevelObject *self, const char *name, size_t offset)
{
    G4CowStringSlot emptyStr;
    emptyStr.data = reinterpret_cast<char *>(&dword_213B814);

    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    g4_std::string::construct_from_cstr(prop + 2, const_cast<char *>(PropSymbolName(self, name)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    prop[1] = static_cast<uint32_t>(offset);
    g4_std::string::construct_copy(prop + 3, &emptyStr);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(prop + 4, &emptyStr);
    sub_A7A910(self, const_cast<char *>(name), prop);
    g4_std::string::Destroy(&emptyStr);
}

void BuildMissingLodArtistMessage(LevelObject *self)
{
    // Original v1.8.2f behavior: builds and destroys the artist warning string in release builds.
    constexpr size_t kPrefixLen = 50u;
    const uintptr_t repAddr = static_cast<uintptr_t>(sub_4EBDC0(63u));
    auto *rep = reinterpret_cast<uint32_t *>(repAddr);
    rep[1] = kPrefixLen;
    rep[2] = 0u;
    std::memcpy(reinterpret_cast<char *>(repAddr + 12u),
                "ERROR [for ARTIST]: There are missing lod nodes:\n\n",
                kPrefixLen);
    if (reinterpret_cast<void *>(repAddr) != static_cast<void *>(&unk_20D3E6C))
    {
        rep[2] = 0u;
        rep[0] = kPrefixLen;
        *reinterpret_cast<uint8_t *>(repAddr + 12u + kPrefixLen) = 0u;
    }

    char *msgData = reinterpret_cast<char *>(repAddr + 12u);
    using GlitchString = std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, 0>>;
    auto *msgObj = reinterpret_cast<GlitchString *>(&msgData);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::append(msgObj, "\nPlease verify file: ");
    void *node = self->GetGlitchSceneNode();
    const char *nodeFileName = G4_VCALL<const char *>(node, 96);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::append(msgObj, nodeFileName);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::append(msgObj, "'");

    char *finalRep = msgData - 12;
    if (finalRep != reinterpret_cast<char *>(&unk_20D3E6C)
        && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(msgData - 4), -1) <= 0)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(finalRep)));
    }
}

void SwapRawPtrVector(RawPtrVector &a, RawPtrVector &b)
{
    RawPtrVector tmp = a;
    a = b;
    b = tmp;
}

} // namespace

// ============================================================================
// Forward Declarations for Clean Non-Member LevelObject Helpers
// ============================================================================

void LevelObject_ClearHighlightAndMapMarkers(LevelObject *self);
int32_t LevelObject_UpdateLodByDistance(LevelObject *self);
bool LevelObject_RaycastToFloor(LevelObject *self, G4Vec3f *posInOut, uint32_t collisionLayer, float startZOffset, float endZOffset);
void LevelObject_InitSunOcclusion(LevelObject *self);

// ============================================================================
// Layout Verification
// ============================================================================

void LevelObject::VerifyLayout()
{
    static_assert(sizeof(LevelObject) == 0x1cc, "LevelObject size mismatch");
    static_assert(alignof(LevelObject) == 4, "LevelObject align mismatch");
    static_assert(offsetof(LevelObject, m_flag3C) == 0x03c, "LevelObject::m_flag3C offset mismatch");
    static_assert(offsetof(LevelObject, m_objManager) == 0x040, "LevelObject::m_objManager offset mismatch");
    static_assert(offsetof(LevelObject, m_sceneNode) == 0x048, "LevelObject::m_sceneNode offset mismatch");
    static_assert(offsetof(LevelObject, m_cachedPosition) == 0x04c, "LevelObject::m_cachedPosition offset mismatch");
    static_assert(offsetof(LevelObject, m_cachedRotation) == 0x058, "LevelObject::m_cachedRotation offset mismatch");
    static_assert(offsetof(LevelObject, m_ambientEmitter) == 0x068, "LevelObject::m_ambientEmitter offset mismatch");
    static_assert(offsetof(LevelObject, m_sndAmbient3dLabel) == 0x088, "LevelObject::m_sndAmbient3dLabel offset mismatch");
    static_assert(offsetof(LevelObject, m_handle8C) == 0x08c, "LevelObject::m_handle8C offset mismatch");
    static_assert(offsetof(LevelObject, m_lodLevel) == 0x090, "LevelObject::m_lodLevel offset mismatch");
    static_assert(offsetof(LevelObject, m_type) == 0x0a8, "LevelObject::m_type offset mismatch");
    static_assert(offsetof(LevelObject, m_id) == 0x0ac, "LevelObject::m_id offset mismatch");
    static_assert(offsetof(LevelObject, m_flags) == 0x0b0, "LevelObject::m_flags offset mismatch");
    static_assert(offsetof(LevelObject, m_frameActions) == 0x0b8, "LevelObject::m_frameActions offset mismatch");
    static_assert(offsetof(LevelObject, m_invulnerable) == 0x0be, "LevelObject::m_invulnerable offset mismatch");
    static_assert(offsetof(LevelObject, m_mapIcon) == 0x0c0, "LevelObject::m_mapIcon offset mismatch");
    static_assert(offsetof(LevelObject, m_followerIcon) == 0x0d0, "LevelObject::m_followerIcon offset mismatch");
    static_assert(offsetof(LevelObject, m_lodDesc) == 0x0dc, "LevelObject::m_lodDesc offset mismatch");
    static_assert(offsetof(LevelObject, m_bdae) == 0x0e0, "LevelObject::m_bdae offset mismatch");
    static_assert(offsetof(LevelObject, m_bdaeLowRes) == 0x0e4, "LevelObject::m_bdaeLowRes offset mismatch");
    static_assert(offsetof(LevelObject, m_bdaeScale) == 0x0e8, "LevelObject::m_bdaeScale offset mismatch");
    static_assert(offsetof(LevelObject, m_position) == 0x0f4, "LevelObject::m_position offset mismatch");
    static_assert(offsetof(LevelObject, m_rotation) == 0x100, "LevelObject::m_rotation offset mismatch");
    static_assert(offsetof(LevelObject, m_health) == 0x118, "LevelObject::m_health offset mismatch");
    static_assert(offsetof(LevelObject, m_maxHealthSecure) == 0x120, "LevelObject::m_maxHealthSecure offset mismatch");
    static_assert(offsetof(LevelObject, m_maxHealth) == 0x128, "LevelObject::m_maxHealth offset mismatch");
    static_assert(offsetof(LevelObject, m_snapToFloorState) == 0x130, "LevelObject::m_snapToFloorState offset mismatch");
    static_assert(offsetof(LevelObject, m_flag134) == 0x134, "LevelObject::m_flag134 offset mismatch");
    static_assert(offsetof(LevelObject, m_lockOffset) == 0x178, "LevelObject::m_lockOffset offset mismatch");
    static_assert(offsetof(LevelObject, m_diffuseTexture) == 0x188, "LevelObject::m_diffuseTexture offset mismatch");
    static_assert(offsetof(LevelObject, m_templateId) == 0x190, "LevelObject::m_templateId offset mismatch");
    static_assert(offsetof(LevelObject, m_field1A0) == 0x1a0, "LevelObject::m_field1A0 offset mismatch");
    static_assert(offsetof(LevelObject, m_flag1A8) == 0x1a8, "LevelObject::m_flag1A8 offset mismatch");
    static_assert(offsetof(LevelObject, m_loNext) == 0x1bc, "LevelObject::m_loNext offset mismatch");
    static_assert(offsetof(LevelObject, m_loPrev) == 0x1c0, "LevelObject::m_loPrev offset mismatch");
    static_assert(offsetof(LevelObject, m_attacker) == 0x1c4, "LevelObject::m_attacker offset mismatch");
    static_assert(offsetof(LevelObject, m_pendingExplosionKills) == 0x1c8, "LevelObject::m_pendingExplosionKills offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0xc1a3e0
LevelObject::LevelObject(const char *className)
    : GameObjectInterface(className)
{
    m_flag3C = false;
    m_flag3D = false;
    m_objManager = GetGameObjectManagerSingleton();
    m_sceneNode = nullptr;
    m_cachedRotation = {0.0f, 0.0f, 0.0f, 1.0f};
    m_ambientEmitter.m_vptr = &off_208D8A8;
    m_ambientEmitter.m_emitterId = -1;
    m_ambientEmitter.m_groupId = -1;
    std::memset(m_field74, 0, sizeof(m_field74));
    m_sndAmbient3dLabel.data = reinterpret_cast<char *>(&dword_213B814);
    m_handle8C.ptr = nullptr;
    m_lodLevel = 0xFFu;
    m_flag91 = false;
    m_field94 = -1;
    m_field98[0] = 0;
    m_field98[1] = 0;
    m_field98[2] = 0;
    m_type = 0;
    m_id.data = reinterpret_cast<char *>(&dword_213B814);
    m_flags = 0;
    m_flagB4 = false;
    m_forceUnloadOnMissionEnd = false;
    m_isAutoSpawning = false;
    m_frameActions = -1;
    m_isVehicle = false;
    m_isCop = false;
    m_invulnerable = false;
    m_mapIcon = -1;
    m_mapIconCategory = -1;
    m_mapFlags = 0;
    m_hudDirectionMode = 0;
    m_followerIcon.data = reinterpret_cast<char *>(&dword_213B814);
    m_hudOffsetMin = 0;
    m_hudOffsetMax = 0;
    m_lodDesc.data = reinterpret_cast<char *>(&dword_213B814);

    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_bdae),
        reinterpret_cast<char *>(&unk_1B15112));
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_bdaeLowRes),
        reinterpret_cast<char *>(&unk_1B15112));

    m_bdaeScale = {1.0f, 1.0f, 1.0f};
    m_position = {0.0f, 0.0f, 0.0f};
    m_rotation = {0.0f, 0.0f, 0.0f, 1.0f};
    m_highlight = -1;
    m_autoShowHighlight = false;
    m_isTargetable = false;
    m_collisionsEnabled = false;

    ::new (&m_health) G4SecureInt32(100);
    ::new (&m_maxHealthSecure) G4SecureInt32(100);

    m_diffuseTexture.data = reinterpret_cast<char *>(&dword_213B814);
    m_maxHealth = 100;
    m_snapToFloor = false;
    m_snapToFloorState = 0;
    m_flag134 = false;
    m_flag135 = false;
    m_field138 = 1.0f / 60.0f; // 0x3c888889
    m_flag13C = false;
    m_excludedDamageFilter = 0;
    m_waterVolumeFactor = 1.0f;
    m_waterDensity = 1000.0f;
    m_waterDrag = 1000.0f;
    m_waterFriction = 1.0f;
    m_waterEnableBuoyancy = false;
    m_waterEnableDrag = false;
    m_waterDeepWaterDepth = 0.0f;
    m_materialSetID = 0;
    m_destroyedColorOffset = {0.0f, 0.0f, 0.0f};
    m_lootTableId = -1;
    m_lockScale = 1.0f;
    m_lockScaleMax = 1.0f;
    m_lockOffset = 100.0f;
    m_displayWithLowRes = false;
    m_updateWithLowRes = false;
    m_mapZoneOid = -1;
    m_byte18D = 0xFFu;
    sub_AB7AC0(&m_templateId, nullptr);
    m_field19C = -1;
    m_field1A0 = 0;
    m_field1A4 = 0;
    m_flag1A8 = true;
    m_field1AC = -1;
    m_field1B0 = 0;
    m_field1B4 = 0;
    m_field1B8 = 0;
    m_loNext = nullptr;
    m_loPrev = nullptr;
    m_attacker.ptr = nullptr;
    m_pendingExplosionKills = 0;
}

// Binary VA: 0xc1acb0 (D1) / 0xc1ae30 (D0), thunks -12: 0xc1aca0 / 0xc1ae20
LevelObject::~LevelObject()
{
    if (GetCowStringLength(m_templateId.m_name) != 0 && m_templateId.m_template != nullptr)
        sub_A3E700(m_templateId.m_template);

    LevelObject_ClearHighlightAndMapMarkers(this);
    LevelObject::dropSceneNode();

    if (m_attacker.ptr != nullptr)
        sub_5459F0(&m_attacker, reinterpret_cast<uint8_t *>(m_attacker.ptr) + 16);
    m_attacker.ptr = nullptr;

    g4_std::string::Destroy(&m_templateId.m_name);
    g4_std::string::Destroy(&m_diffuseTexture);
    g4_std::string::Destroy(&m_bdaeLowRes);
    g4_std::string::Destroy(&m_bdae);
    g4_std::string::Destroy(&m_lodDesc);
    g4_std::string::Destroy(&m_followerIcon);
    g4_std::string::Destroy(&m_id);

    if (m_handle8C.ptr != nullptr)
        sub_5459F0(&m_handle8C, reinterpret_cast<uint8_t *>(m_handle8C.ptr) + 4);
    m_handle8C.ptr = nullptr;

    g4_std::string::Destroy(&m_sndAmbient3dLabel);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_ambientEmitter));

    ReleaseSceneNode(m_sceneNode);
    // Base ~GameObjectInterface() runs automatically.
}

// ============================================================================
// Non-Virtual Member Methods
// ============================================================================

// Binary VA: 0xc163d0
uint32_t LevelObject::GetMapFlags() const
{
    return m_mapFlags;
}

// Binary VA: 0xc163e0
uint32_t LevelObject::setType(uint32_t type)
{
    const uint32_t clamped = (type >= 4u) ? 0u : type;
    m_frameActions = static_cast<int32_t>(clamped);
    return clamped;
}

const void *LevelObject::GetRttiStatic()
{
    return &dword_20DE814;
}

// ============================================================================
// Virtual Overrides & Virtual Methods (Slots [0]..[90])
// ============================================================================

// [0] Binary VA: 0xc12d00
void LevelObject::DeclareProperties()
{
    RegisterIntProp(this, "type", offsetof(LevelObject, m_type), 0);
    RegisterIntProp(this, "scriptLOD", offsetof(LevelObject, m_scriptLOD), 0);
    RegisterEmptyStringProp(this, "id", offsetof(LevelObject, m_id));
    RegisterUIntProp(this, "flags", offsetof(LevelObject, m_flags), 0u);
    RegisterBoolProp(this, "forceUnloadOnMissionEnd", offsetof(LevelObject, m_forceUnloadOnMissionEnd), false);
    RegisterBoolProp(this, "isAutoSpawning", offsetof(LevelObject, m_isAutoSpawning), false);
    RegisterIntProp(this, "frameActions", offsetof(LevelObject, m_frameActions), 0);
    RegisterBoolProp(this, "isVehicle", offsetof(LevelObject, m_isVehicle), false);
    RegisterBoolProp(this, "isCop", offsetof(LevelObject, m_isCop), false);
    RegisterEmptyStringProp(this, "lodDesc", offsetof(LevelObject, m_lodDesc));
    RegisterIntProp(this, "mapIcon", offsetof(LevelObject, m_mapIcon), 0);
    RegisterIntProp(this, "mapIconCategory", offsetof(LevelObject, m_mapIconCategory), 0);
    RegisterUIntProp(this, "mapFlags", offsetof(LevelObject, m_mapFlags), 0u);
    RegisterIntProp(this, "hudDirectionMode", offsetof(LevelObject, m_hudDirectionMode), 0);
    RegisterEmptyStringProp(this, "followerIcon", offsetof(LevelObject, m_followerIcon));
    RegisterIntProp(this, "hudOffsetMin", offsetof(LevelObject, m_hudOffsetMin), 0);
    RegisterIntProp(this, "hudOffsetMax", offsetof(LevelObject, m_hudOffsetMax), 0);
    RegisterEmptyStringProp(this, "bdae", offsetof(LevelObject, m_bdae));
    RegisterEmptyStringProp(this, "bdaeLowRes", offsetof(LevelObject, m_bdaeLowRes));
    RegisterVec3Prop(this, "bdae_scale", offsetof(LevelObject, m_bdaeScale), {1.0f, 1.0f, 1.0f}, &off_204B1E8);
    RegisterVec3Prop(this, "position", offsetof(LevelObject, m_position), {0.0f, 0.0f, 0.0f}, &off_205A0E8);
    RegisterQuatProp(this, "rotation", offsetof(LevelObject, m_rotation), {0.0f, 0.0f, 0.0f, 1.0f});
    RegisterIntProp(this, "highlight", offsetof(LevelObject, m_highlight), -1);
    RegisterBoolProp(this, "isTargetable", offsetof(LevelObject, m_isTargetable), false);
    RegisterBoolProp(this, "collisionsEnabled", offsetof(LevelObject, m_collisionsEnabled), false);
    RegisterIntProp(this, "maxHealth", offsetof(LevelObject, m_maxHealth), 100);
    RegisterBoolProp(this, "snapToFloor", offsetof(LevelObject, m_snapToFloor), true);
    RegisterBoolProp(this, "autoShowHighlight", offsetof(LevelObject, m_autoShowHighlight), false);
    RegisterIntProp(this, "excludedDamageFilter", offsetof(LevelObject, m_excludedDamageFilter), 0);
    RegisterBoolProp(this, "invulnerable", offsetof(LevelObject, m_invulnerable), false);
    RegisterFloatProp(this, "water_volumeFactor", offsetof(LevelObject, m_waterVolumeFactor), 1.0f);
    RegisterFloatProp(this, "water_drag", offsetof(LevelObject, m_waterDrag), 600.0f);
    RegisterFloatProp(this, "water_density", offsetof(LevelObject, m_waterDensity), 1000.0f);
    RegisterBoolProp(this, "water_enableDrag", offsetof(LevelObject, m_waterEnableDrag), false);
    RegisterBoolProp(this, "water_enableBuoyancy", offsetof(LevelObject, m_waterEnableBuoyancy), false);
    RegisterFloatProp(this, "water_deepWaterDepth", offsetof(LevelObject, m_waterDeepWaterDepth), 0.0f);
    RegisterFloatProp(this, "water_friction", offsetof(LevelObject, m_waterFriction), 1.0f);
    RegisterVec3Prop(this, "destroyedColorOffset", offsetof(LevelObject, m_destroyedColorOffset), {0.0f, 0.0f, 0.0f}, &off_204B1E8);
    RegisterIntProp(this, "LootTableId", offsetof(LevelObject, m_lootTableId), 0);
    RegisterFloatProp(this, "lockScale", offsetof(LevelObject, m_lockScale), 0.0f);
    RegisterFloatProp(this, "lockScaleMax", offsetof(LevelObject, m_lockScaleMax), 0.0f);
    RegisterFloatProp(this, "lockOffset", offsetof(LevelObject, m_lockOffset), 0.0f);
    RegisterBoolProp(this, "displayWithLowRes", offsetof(LevelObject, m_displayWithLowRes), false);
    RegisterBoolProp(this, "updateWithLowRes", offsetof(LevelObject, m_updateWithLowRes), false);
    RegisterIntProp(this, "materialSetID", offsetof(LevelObject, m_materialSetID), 0);
    RegisterEmptyStringProp(this, "snd_ambient3dLabel", offsetof(LevelObject, m_sndAmbient3dLabel));
    RegisterIntProp(this, "mapZoneOid", offsetof(LevelObject, m_mapZoneOid), -1);
    RegisterBoolProp(this, "golden", offsetof(LevelObject, m_golden), false);
    RegisterEmptyStringProp(this, "diffuseTexture", offsetof(LevelObject, m_diffuseTexture));
    // Original XML typo preserved verbatim: "OcclusionIntertia".
    RegisterFloatProp(this, "OcclusionIntertia", offsetof(LevelObject, m_occlusionInertia), 4.0f);
    RegisterBoolProp(this, "ArrowsStuckIn", offsetof(LevelObject, m_arrowsStuckIn), true);
}

// [1] Binary VA: 0xc166a0
void LevelObject::PostLoadProperties()
{
    if (static_cast<uint32_t>(m_frameActions) >= 4u)
        m_frameActions = 0;

    m_health = m_maxHealth;
    m_maxHealthSecure = m_health;

    if (m_isTargetable)
        m_flags |= kFlagTargetable;

    if (*reinterpret_cast<const uint8_t *>(glf::TlsNode::GetValue(
            reinterpret_cast<glf::TlsNode::Self *>(&dword_20D43E0), true)) != 0)
    {
        ApplyInitialTransformAndVisibility(this);
    }

    setSpawnType(m_type);
}

// [4] Binary VA: 0xc1c280
const void *LevelObject::GetRtti() const
{
    return &dword_20DE814;
}

// [5] Binary VA: 0xc10f50
void LevelObject::WarmUp()
{
}

// [6] Binary VA: 0xc16f50
void LevelObject::Update(int32_t dt)
{
    m_field138 = static_cast<float>(dt) * kMillisecondsToSeconds;
    UpdateAmbient3dSound();

    void *node = GetGlitchSceneNode();
    if (node == nullptr)
        return;

    const uint32_t visFlags = *reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(node) + 244);
    if ((visFlags & kSceneNodeVisibleMask) != kSceneNodeVisibleMask)
        return;

    if (m_flag91 && m_handle8C.ptr != nullptr)
    {
        WantedLevelManager *wantedMgr = GetWantedLevelManagerSingleton();
        const int wantedLevel = wantedMgr->GetWantedLevel();
        if (m_handle8C.ptr != nullptr)
            sub_78C580(static_cast<int>(reinterpret_cast<uintptr_t>(m_handle8C.ptr)), wantedLevel > 0 ? 1 : 0);
    }

    LevelObject_UpdateLodByDistance(this);
}

// [7] Binary VA: 0x5e6220
void LevelObject::DBG_Draw()
{
}

// [8] Binary VA: 0x5e6200
void LevelObject::PostLoad()
{
}

// [9] Binary VA: 0xc10ed0
int32_t LevelObject::getFrameActions() const
{
    return m_frameActions;
}

// [10] Binary VA: 0xc10f90
void LevelObject::SetFlag(int32_t flag, bool value)
{
    if (value)
        m_flags |= static_cast<uint32_t>(flag);
    else
        m_flags &= ~static_cast<uint32_t>(flag);
}

// [11] Binary VA: 0x5e6340
const char *LevelObject::GetName() const
{
    return m_id.data;
}

// [13] Binary VA: 0xc126e0 (sret)
G4Vec3f LevelObject::GetPosition() const
{
    auto *node = static_cast<uint8_t *>(GetGlitchSceneNode());
    if (node != nullptr)
    {
        if ((node[245] & 8u) != 0)
        {
            const float *box = G4_VCALL<const float *>(node, 64);
            return G4Vec3f{
                (box[3] + box[0]) * 0.5f,
                (box[4] + box[1]) * 0.5f,
                (box[5] + box[2]) * 0.5f
            };
        }
        const float *mat = G4_VCALL<const float *>(node, 72);
        return G4Vec3f{mat[12], mat[13], mat[14]};
    }
    return m_cachedPosition;
}

// [14] Binary VA: 0xc11680
const G4Quatf &LevelObject::GetRotation() const
{
    if (byte_20DE820 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE820)) != 0)
    {
        dword_20DE828 = 0;
        dword_20DE82C = 0;
        dword_20DE830 = 0;
        dword_20DE834 = 0x3F800000u; // 1.0f
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE820));
    }
    if (GetGlitchSceneNode() != nullptr)
        return *G4_VCALL<const G4Quatf *>(GetGlitchSceneNode(), 172);
    return m_cachedRotation;
}

// [15] Binary VA: 0xc10f60
void LevelObject::loadSceneNode(bool /*async*/)
{
}

// [16] Binary VA: 0xc10fb0
void LevelObject::init()
{
}

// [17] Binary VA: 0xc10fc0
void LevelObject::clean()
{
}

// [18] Binary VA: 0x5e6210
void LevelObject::UpdateAmbient3dSound()
{
}

// [19] Binary VA: 0xc10f80
void LevelObject::Stop()
{
}

// [20] Binary VA: 0xc15fd0 (migrated from g4r_c15fd0)
void LevelObject::grabSceneNode(bool /*load*/)
{
    if (m_sceneNode == nullptr)
    {
        const G4CowStringSlot *bdaePath = SelectActiveBdaePath(this);
        int *factory = sub_51E020(bdaePath->data);
        const char loadHighRes = m_updateWithLowRes ? 0 : 1;

        const G4CowStringSlot *bdaePathForLoad = SelectActiveBdaePath(this);
        glitch::scene::ISceneNode::Self *loadedNode = nullptr;
        sub_87F170(
            &loadedNode,
            reinterpret_cast<glf::Self *>(bdaePathForLoad->data),
            reinterpret_cast<glitch::collada::CColladaFactory::Self *>(factory),
            1,
            loadHighRes);

        RetainSceneNode(loadedNode);
        void *oldNode = m_sceneNode;
        m_sceneNode = loadedNode;
        ReleaseSceneNode(oldNode);
        ReleaseSceneNode(loadedNode);

        if (GetGlitchSceneNode() != nullptr)
        {
            G4Vec3f pos = m_position;
            G4_VCALL<void>(GetGlitchSceneNode(), 184, &pos);
            G4_VCALL<void>(GetGlitchSceneNode(), 176, &m_rotation);
            UpdateSceneNodeAbsolutePosition(GetGlitchSceneNode(), false);
            G4_VCALL<void>(GetGlitchSceneNode(), 76, 1);
            G4_VCALL<void>(GetGlitchSceneNode(), 168, &m_bdaeScale);
            setLodNodes();
        }
    }
}

// [21] Binary VA: 0xc15d00
void LevelObject::dropSceneNode()
{
    auto *lodBuckets = reinterpret_cast<RawPtrVector *>(static_cast<uintptr_t>(m_field1A0));
    if (lodBuckets != nullptr)
    {
        const uint32_t count = *(reinterpret_cast<const uint32_t *>(lodBuckets) - 1);
        for (uint32_t i = count; i > 0u; --i)
        {
            RawPtrVector &bucket = lodBuckets[i - 1u];
            if (bucket.begin != nullptr)
                sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(bucket.begin)));
        }
        opDeleteArray(reinterpret_cast<uint32_t *>(lodBuckets) - 1);
        m_field1A0 = 0;
    }

    m_flag13C = false;

    if (m_sceneNode != nullptr)
    {
        // Retain/release ping matches original x86 intrusive_ptr check before detaching.
        RetainSceneNode(m_sceneNode);
        ReleaseSceneNode(m_sceneNode);

        G4_VCALL<void>(m_sceneNode, 76, 0);
        G4_VCALL<void>(m_sceneNode, 132);

        void *oldNode = m_sceneNode;
        m_sceneNode = nullptr;
        ReleaseSceneNode(oldNode);
    }

    auto *occlusion = reinterpret_cast<SunOcclusionData *>(getSunOcclusion());
    if (occlusion != nullptr)
        ClearSunOcclusionMaterials(occlusion);
}

// [22] Binary VA: 0xc15940
void LevelObject::DoOnSpawn(bool /*flag*/)
{
    SetFlag(static_cast<int32_t>(kFlagEnabled), true);
    SetFlag(static_cast<int32_t>(kFlagBit0x400), false);

    if (m_autoShowHighlight)
        vslot72_v182_added(m_highlight, true, 1);

    void *lighting = GetLightingSettingsSingleton();
    const bool enableIrradiance = (static_cast<uint8_t>(sub_804A50(lighting)) != 0) && !m_flag3C;

    void *sceneNode = GetGlitchSceneNode();
    if (GetQualityProfileByte(327) != 0)
        ApplyIrradianceShaderTechniques(sceneNode, enableIrradiance);

    if (GetGlitchSceneNode() != nullptr)
    {
        SetSceneNodeAutomaticCulling(GetGlitchSceneNode(), 2);
        UpdateSceneNodeAbsolutePosition(GetGlitchSceneNode(), true);
    }

    auto *emitter = reinterpret_cast<vox::EmitterHandle::Self *>(&m_ambientEmitter);
    void *audioMgr = GetAudioManagerSingleton();
    if (static_cast<uint8_t>(sub_AB0DA0(static_cast<int>(reinterpret_cast<uintptr_t>(audioMgr)), emitter)) == 0)
    {
        AmbientSoundParams params{};
        params.param0C = 0.05f; // 0x3d4ccccd
        params.volume = 1.0f;
        params.pitch = 1.0f;

        alignas(8) uint8_t createdEmitterBuf[32];
        auto *createdEmitter = reinterpret_cast<vox::EmitterHandle::Self *>(createdEmitterBuf);
        void *audioMgr2 = GetAudioManagerSingleton();
        sub_AC3450(
            createdEmitter,
            static_cast<int>(reinterpret_cast<uintptr_t>(audioMgr2)),
            1,
            reinterpret_cast<glf::Self *>(m_sndAmbient3dLabel.data),
            reinterpret_cast<int *>(&params));
        vox::EmitterHandle::opAssign(emitter, createdEmitter);
        vox::EmitterHandle::Destroy(createdEmitter);

        void *audioMgr3 = GetAudioManagerSingleton();
        sub_AB2FA0(static_cast<int>(reinterpret_cast<uintptr_t>(audioMgr3)), 2, emitter, 0);
    }
}

// [23] Binary VA: 0xc10f70
void LevelObject::DoOnPostSpawn()
{
}

// [24] Binary VA: 0xc12620
void LevelObject::OnDespawn()
{
    SetFlag(static_cast<int32_t>(kFlagEnabled), false);
    void *objMgr = GetGameObjectManagerSingleton();
    if (objMgr != nullptr && byte_20D4A98 == 0)
        notifyLevelObjectOfDespawn();
}

// [25] Binary VA: 0xc1bbf0
void LevelObject::enable()
{
    const bool wasEnabled = ((m_flags & kFlagEnabled) != 0);
    m_flags &= ~kFlagBit0x200;

    if (!wasEnabled)
    {
        m_flags |= (kFlagEnabled | kFlagVisible);
        if (GetGlitchSceneNode() == nullptr)
            LevelObject_InitSunOcclusion(this);

        grabSceneNode(true);
        G4_VCALL<void>(m_objManager, 8, this);
        sub_5B4460(m_objManager, this, 0);

        uint32_t *levelMgr = GetLevelManagerSingleton();
        sub_7B82C0(levelMgr[27], this);
    }

    if (GetGlitchSceneNode() != nullptr)
    {
        void *parentNode = *reinterpret_cast<void **>(static_cast<uint8_t *>(GetGlitchSceneNode()) + 208);
        if (parentNode == nullptr)
        {
            const bool isEnabledAndVisible =
                ((m_flags & (kFlagEnabled | kFlagVisible)) == (kFlagEnabled | kFlagVisible));

            void *nodeRef = GetGlitchSceneNode();
            RetainSceneNode(nodeRef);
            AttachSceneNodeToRoot(this, &nodeRef);
            ReleaseSceneNode(nodeRef);

            G4_VCALL<void>(GetGlitchSceneNode(), 76, isEnabledAndVisible ? 1 : 0);

            if (GetSecondaryNodePointer() != nullptr)
            {
                G4_VCALL<void>(GetSecondaryNodePointer(), 76, isEnabledAndVisible ? 1 : 0);
                void *secRef = GetSecondaryNodePointer();
                RetainSceneNode(secRef);
                AttachSceneNodeToRoot(this, &secRef);
                ReleaseSceneNode(secRef);
            }
        }
    }

    if (GetGlitchSceneNode() != nullptr)
        UpdateSceneNodeAbsolutePosition(GetGlitchSceneNode(), true);

    m_flag1A8 = true;
}

// [26] Binary VA: 0xc1aa10
void LevelObject::disable()
{
    if ((m_flags & kFlagEnabled) == 0)
        return;

    notifyLevelObjectOfDespawn();
    LevelObject_ClearHighlightAndMapMarkers(this);
    m_flags &= ~(kFlagEnabled | kFlagVisible | kFlagBit0x200);

    if (GetGlitchSceneNode() != nullptr)
    {
        G4_VCALL<void>(GetGlitchSceneNode(), 76, 0);
        G4_VCALL<void>(GetGlitchSceneNode(), 132);
        dropSceneNode();
    }
    if (GetSecondaryNodePointer() != nullptr)
        G4_VCALL<void>(GetSecondaryNodePointer(), 132);

    G4_VCALL<void>(m_objManager, 8, this);
    sub_5B4460(m_objManager, this, 3);
    setSpawnType(m_type);
}

// [27] Binary VA: 0x5e6230
void LevelObject::hide(bool /*flag*/)
{
    if (GetGlitchSceneNode() != nullptr)
        G4_VCALL<void>(GetGlitchSceneNode(), 76, 0);
}

// [28] Binary VA: 0x5e6270
void LevelObject::show(bool /*flag*/)
{
    if (GetGlitchSceneNode() != nullptr)
        G4_VCALL<void>(GetGlitchSceneNode(), 76, 1);
}

// [29] Binary VA: 0xc10ea0
int32_t LevelObject::getProperty(int32_t /*propId*/) const
{
    return 0;
}

// [30] Binary VA: 0xc10eb0
void LevelObject::setProperty(int32_t /*propId*/, int32_t /*value*/)
{
}

// [31] Binary VA: 0xc11080
void LevelObject::notifyLevelObjectOfDespawn()
{
    static constexpr size_t kNotifiedBucketIndices[] = {4u, 22u, 16u, 10u};
    for (size_t bucketIdx : kNotifiedBucketIndices)
    {
        LevelObject **lists = *reinterpret_cast<LevelObject ***>(static_cast<uint8_t *>(m_objManager) + 32);
        for (LevelObject *cur = lists[bucketIdx]; cur != nullptr; cur = cur->m_loNext)
            cur->notifyDespawned(this);
    }

    if (LevelObject *player = GetPlayerObject())
        player->notifyDespawned(this);

    auto **begin = static_cast<uint32_t **>(m_strongHandles.m_start);
    auto **end = static_cast<uint32_t **>(m_strongHandles.m_finish);
    for (uint32_t **it = begin; it != end; ++it)
        **it = 0u;
    m_strongHandles.m_finish = m_strongHandles.m_start;
}

// [32] Binary VA: 0x5e62b0
void LevelObject::notifyTargeted(bool /*targeted*/, Character * /*by*/)
{
}

// [33] Binary VA: 0xc11180
// Delegates to sub_C11180 so ARM32 tail-call keeps the returned LOD in r0 for vtable callers.
void LevelObject::onSetLod(uint8_t lod)
{
    sub_C11180(this, lod);
}

// [34] Binary VA: 0x5e62c0
void LevelObject::notifyDespawned(LevelObject * /*obj*/)
{
}

// [35] Binary VA: 0x5e62d0
int32_t LevelObject::applyDamage(int32_t /*dmg*/, int32_t /*filter*/, int32_t /*info*/, Character * /*src*/)
{
    return 0;
}

// [36] Binary VA: 0x5e62e0
int32_t LevelObject::playSFX(int32_t /*sfxId*/)
{
    return 0;
}

// [37] Binary VA: 0x5e62f0
void LevelObject::removeCollisions()
{
}

// [38] Binary VA: 0x5e6300
void LevelObject::resetCollisions()
{
}

// [39] Binary VA: 0x5e6310
bool LevelObject::hasCollisions() const
{
    return false;
}

// [40] Binary VA: 0x5e6320
int32_t LevelObject::GetLastDamageFilter() const
{
    return 0;
}

// [41] Binary VA: 0x5e6330
int32_t LevelObject::vslot41_v182_added() const
{
    return 0;
}

// [42] Binary VA: 0xc11040
void *LevelObject::GetGlitchSceneNode() const
{
    return m_sceneNode;
}

// [43] Binary VA: 0xc10ec0
int32_t LevelObject::getMapIcon() const
{
    return m_mapIcon;
}

// [44] Binary VA: 0x5e6350
bool LevelObject::ShouldSnapToFloor() const
{
    return m_snapToFloorState > 0;
}

// [45] Binary VA: 0xc10fe0
bool LevelObject::TestSnapToFloor()
{
    if (!m_flag134)
    {
        if (ShouldSnapToFloor())
        {
            SnapToFloor();
            return m_flag134;
        }
        m_flag134 = true;
        return true;
    }
    return m_flag134;
}

// [46] Binary VA: 0x5e6360
bool LevelObject::isTaggedForKill() const
{
    return false;
}

// [47] Binary VA: 0x5e6370
int32_t LevelObject::getTargetingOffset() const
{
    return 0;
}

// [48] Binary VA: 0x5e6380
int32_t LevelObject::getSpawnType()
{
    return m_type;
}

// [49] Binary VA: 0x5e6390
int32_t LevelObject::GetMapIdx() const
{
    return -1;
}

// [50] Binary VA: 0x5e63a0 (sret)
G4ListRaw LevelObject::GetSubMapIds() const
{
    return G4ListRaw();
}

// [51] Binary VA: 0x5e63b0
bool LevelObject::IsSubMapId() const
{
    return false;
}

// [52] Binary VA: 0x5e63c0
bool LevelObject::isDead() const
{
    return true;
}

// [53] Binary VA: 0xc10fd0
bool LevelObject::isAlive() const
{
    return (m_flags & kFlagEnabled) != 0;
}

// [54] Binary VA: 0x5e63d0 (softfp double)
double LevelObject::getSpeed() const
{
    return 0.0;
}

// [55] Binary VA: 0x5e63e0 (sret)
G4Vec3f LevelObject::getLinearVelocity() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// [56] Binary VA: 0x5e6400 (softfp double)
double LevelObject::getHeight() const
{
    const G4Vec3f pos = GetPosition();
    return static_cast<double>(pos.z);
}

// [57] Binary VA: 0x5e6430 (softfp double)
double LevelObject::getLockOffset() const
{
    return static_cast<double>(m_lockOffset);
}

// [58] Binary VA: 0x5e6440
void *LevelObject::getSkinMesh()
{
    return nullptr;
}

// [59] Binary VA: 0xc11730
const G4AABBox3Df &LevelObject::getBoundingBox()
{
    if (GetGlitchSceneNode() != nullptr)
        return *G4_VCALL<const G4AABBox3Df *>(GetGlitchSceneNode(), 64);

    if (byte_20DE840 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE840)) != 0)
    {
        dword_20DE848 = 0x7F7FFFFFu; // +FLT_MAX
        dword_20DE84C = 0x7F7FFFFFu;
        dword_20DE850 = 0x7F7FFFFFu;
        dword_20DE854 = 0xFF7FFFFFu; // -FLT_MAX
        dword_20DE858 = 0xFF7FFFFFu;
        dword_20DE85C = 0xFF7FFFFFu;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE840));
    }
    return *reinterpret_cast<const G4AABBox3Df *>(&dword_20DE848);
}

// [60] Binary VA: 0x5e6450
bool LevelObject::hasLod() const
{
    return m_field1A0 != 0;
}

// [61] Binary VA: 0x5e6460
bool LevelObject::canDelete() const
{
    return true;
}

// [62] Binary VA: 0x5e6470
bool LevelObject::isAttacked() const
{
    return getAttacker() != nullptr;
}

// [63] Binary VA: 0xc11050
Character *LevelObject::getAttacker() const
{
    return m_attacker.ptr;
}

// [64] Binary VA: 0x5e6490
bool LevelObject::WasAttackedThisFrame() const
{
    return false;
}

// [65] Binary VA: 0x5e64a0
void LevelObject::setInvulnerable(bool invuln)
{
    m_invulnerable = invuln;
}

// [66] Binary VA: 0x5e64c0
void LevelObject::setSpawnType(int32_t /*spawnType*/)
{
}

// [67] Binary VA: 0x5e64d0
void LevelObject::AwardRespect()
{
}

// [68] Binary VA: 0x5e64e0
void LevelObject::tagForKill(bool /*tag*/)
{
}

// [69] Binary VA: 0xc114c0
uint8_t LevelObject::addHealth(int32_t delta, bool clamp)
{
    m_maxHealthSecure += delta;
    const int32_t curHealth = m_health.GetValue();
    const bool exceeded = (m_maxHealthSecure > curHealth);
    if (exceeded)
    {
        if (clamp)
        {
            m_health = m_maxHealthSecure;
            return static_cast<uint8_t>(m_health.m_value);
        }
        m_maxHealthSecure = m_health;
        return static_cast<uint8_t>(m_maxHealthSecure.m_value);
    }
    return 0u;
}

// [70] Binary VA: 0xc1a310
void LevelObject::setAttacker(Character *attacker)
{
    if (m_attacker.ptr != nullptr)
        sub_5459F0(&m_attacker, reinterpret_cast<uint8_t *>(m_attacker.ptr) + 16);

    if (attacker != nullptr)
    {
        m_attacker.ptr = attacker;
        auto *handleableBase = reinterpret_cast<uint8_t *>(attacker) + 12;
        RegisterHandleTarget(&m_attacker, handleableBase);
    }
    else
    {
        m_attacker.ptr = nullptr;
    }
}

// [71] Binary VA: 0xc11060
void LevelObject::clearAttacker()
{
    setAttacker(nullptr);
}

// [72] Binary VA: 0xc1b440 (migrated from g4r_c1b440)
int32_t LevelObject::vslot72_v182_added(int32_t highlightId, bool showOnMap, int32_t spawnVfx)
{
    m_lodLevel = static_cast<uint8_t>(highlightId);
    if (highlightId < 0 || static_cast<uint32_t>(highlightId) >= dword_20D93E0)
        return highlightId;

    m_flag91 = (m_mapFlags & 0x40u) != 0;
    LevelObject_ClearHighlightAndMapMarkers(this);

    if (spawnVfx != 0)
    {
        const auto *entry = reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D93D0) + 28u * static_cast<size_t>(highlightId));
        if (entry[3] != -1)
        {
            m_mapIcon = entry[3];
            m_mapIconCategory = entry[4];
        }
        if (entry[5] != 0)
            m_mapFlags |= static_cast<uint32_t>(entry[5]);
        if (entry[6] != 0)
            m_hudDirectionMode = entry[6];

        const int32_t vfxId = entry[2];
        void *vfxMgr = GetVfxManagerSingleton();
        if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), vfxId))
        {
            G4Vec3f pos = GetPosition();
            uint32_t *nullNode = nullptr;
            uint32_t vfxHandle = 0u;
            void *vfxMgr2 = GetVfxManagerSingleton();
            sub_7B21C0(
                &vfxHandle,
                static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr2)),
                vfxId,
                reinterpret_cast<uint32_t *>(&pos),
                static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                &nullNode,
                0);
            sub_5F7820(reinterpret_cast<uint32_t *>(&m_handle8C), static_cast<int>(vfxHandle));
            sub_5F7820(&vfxHandle, 0);

            if (nullNode != nullptr)
            {
                const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(*nullNode - 16);
                sub_5459C0(reinterpret_cast<char *>(nullNode) + vbaseOffset);
            }
            if (m_handle8C.ptr != nullptr)
                sub_7AFE60(static_cast<int>(reinterpret_cast<uintptr_t>(m_handle8C.ptr)));
        }
    }

    if (showOnMap)
    {
        void *minimapHud = GetMinimapHudSingleton();
        sub_82B8C0(static_cast<int>(reinterpret_cast<uintptr_t>(minimapHud)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                   0);
    }

    if (m_hudDirectionMode != 0)
    {
        void *minimapHud = GetMinimapHudSingleton();
        return sub_82B8C0(static_cast<int>(reinterpret_cast<uintptr_t>(minimapHud)),
                          static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                          40);
    }
    return 0;
}

// [73] Binary VA: 0xc127c0 (sret, migrated from g4r_c127c0)
G4Vec3f LevelObject::GetRight() const
{
    const float *mat = GetIdentityMatrix4x4();
    if (GetGlitchSceneNode() != nullptr)
        mat = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);
    return G4Vec3f{-mat[0], -mat[1], -mat[2]};
}

// [74] Binary VA: 0xc12c00 (sret, migrated from g4r_c12c00)
G4Vec3f LevelObject::GetFront() const
{
    const float *mat = GetIdentityMatrix4x4();
    if (GetGlitchSceneNode() != nullptr)
        mat = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);
    return G4Vec3f{-mat[4], -mat[5], -mat[6]};
}

// [75] Binary VA: 0xc12b10 (sret, migrated from g4r_c12b10)
G4Vec3f LevelObject::GetRight2d() const
{
    const float *mat = GetIdentityMatrix4x4();
    if (GetGlitchSceneNode() != nullptr)
        mat = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);
    // Original v1.8.2f behavior: x86 only writes x/y (2D vector); z is zeroed for G4Vec3f.
    return G4Vec3f{-mat[0], -mat[1], 0.0f};
}

// [76] Binary VA: 0xc12a20 (sret, migrated from g4r_c12a20)
G4Vec3f LevelObject::GetFront2d() const
{
    const float *mat = GetIdentityMatrix4x4();
    if (GetGlitchSceneNode() != nullptr)
        mat = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);
    // Original v1.8.2f behavior: x86 only writes x/y (2D vector); z is zeroed for G4Vec3f.
    return G4Vec3f{-mat[4], -mat[5], 0.0f};
}

// [77] Binary VA: 0xc115d0
void LevelObject::SetPosition(const G4Vec3f &pos)
{
    if (GetGlitchSceneNode() != nullptr)
    {
        G4_VCALL<void>(GetGlitchSceneNode(), 184, &pos);
        G4_VCALL<void>(GetGlitchSceneNode(), 168, &m_bdaeScale);
        UpdateSceneNodeAbsolutePosition(GetGlitchSceneNode(), false);
    }
    else
    {
        m_cachedPosition = pos;
    }
}

// [78] Binary VA: 0xc12540
void LevelObject::SetRotation(const G4Vec3f &euler)
{
    const G4Vec3f eulerRad{
        euler.x * kDegreesToRadians,
        euler.y * kDegreesToRadians,
        euler.z * kDegreesToRadians
    };
    G4Quatf quat{};
    EulerRadiansToQuaternion(&quat, eulerRad);

    if (GetGlitchSceneNode() != nullptr)
        G4_VCALL<void>(GetGlitchSceneNode(), 176, &quat);
    else
        m_cachedRotation = quat;
}

// [79] Binary VA: 0xc12000
void LevelObject::SetRotation(const G4Quatf &quat)
{
    if (GetGlitchSceneNode() != nullptr)
        G4_VCALL<void>(GetGlitchSceneNode(), 176, &quat);
    else
        m_cachedRotation = quat;
}

// [80] Binary VA: 0xc11570
void LevelObject::moveTo(const G4Vec3f &pos, const G4Quatf &rot)
{
    if ((m_flags & kFlagEnabled) != 0)
    {
        SetRotation(rot);
        SetPosition(pos);
        if (ShouldSnapToFloor())
            SnapToFloor();
    }
}

// [81] Binary VA: 0xc10ee0
void LevelObject::moveTo(GameObjectInterface *target)
{
    const G4Quatf &rot = target->GetRotation();
    const G4Vec3f pos = target->GetPosition();
    moveTo(pos, rot);
}

// [82] Binary VA: 0x5e64f0
PhysicsBody *LevelObject::GetPhysicsBody() const
{
    return nullptr;
}

// [83] Binary VA: 0x5e6500
void *LevelObject::GetSecondaryNodePointer()
{
    return nullptr;
}

// [84] Binary VA: 0x5e6510
void LevelObject::vslot84_v182_added(int32_t /*a2*/, int32_t /*a3*/, uint32_t * /*a4*/)
{
}

// [85] Binary VA: 0xc19230 (migrated from g4r_c19230)
void LevelObject::setLodNodes()
{
    if (m_flag13C)
        return;

    m_flag13C = true;
    const int32_t lodDescIdx = sub_5B3FE0(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_objManager)),
        const_cast<const char **>(&m_lodDesc.data));
    m_field98[1] = static_cast<uint32_t>(lodDescIdx);

    g4_std::string::clear(
        reinterpret_cast<const void **>(&m_lodDesc), 0u, static_cast<int>(GetCowStringLength(m_lodDesc)), 0);
    if (lodDescIdx < 0 || static_cast<uint32_t>(lodDescIdx) >= dword_20D9380)
        return;

    RawPtrVector unmatchedNodes{nullptr, nullptr, nullptr};
    RawPtrVector lodBuckets[4] = {};
    RawPtrVector collectedNodes{nullptr, nullptr, nullptr};

    void *sceneMgr = *reinterpret_cast<void **>(sub_B97E00() + 16);
    static constexpr uint32_t kFourCCs[4] = {
        kSceneNodeFourCCMesh,
        kSceneNodeFourCCSkinned,
        kSceneNodeFourCCMorph,
        kSceneNodeFourCCGroup
    };

    auto collectFromRoot = [&](void *rootNode) {
        for (uint32_t fourCC : kFourCCs)
        {
            void *ref = rootNode;
            RetainSceneNode(ref);
            G4_VCALL<void>(sceneMgr, 36, fourCC, &collectedNodes, &ref);
            ReleaseSceneNode(ref);
        }
    };

    collectFromRoot(GetGlitchSceneNode());
    if (void *secNode = GetSecondaryNodePointer())
        collectFromRoot(secNode);

    uint32_t maxFoundLod = 0u;
    bool hasAnyLod = false;
    const uint32_t collectedCount = static_cast<uint32_t>(collectedNodes.end - collectedNodes.begin);

    for (uint32_t i = 0; i < collectedCount; ++i)
    {
        auto *meshNode = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(collectedNodes.begin[i]));
        void *parentNode = *reinterpret_cast<void **>(meshNode + 208);
        const char *parentName = G4_VCALL<const char *>(parentNode, 48);

        int matchedLod = -1;
        for (int lod = 0; lod < 3; ++lod)
        {
            char lodPatternA[16];
            char lodPatternB[32];
            std::snprintf(lodPatternA, sizeof(lodPatternA), "_lod%d", lod);
            std::snprintf(lodPatternB, sizeof(lodPatternB), "__p0_%d__00", lod);
            if (std::strstr(parentName, lodPatternA) != nullptr || std::strstr(parentName, lodPatternB) != nullptr)
            {
                matchedLod = lod;
                break;
            }
        }

        const uint32_t parentAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(parentNode));
        if (matchedLod >= 0)
        {
            RawPtrVectorPushBack(&lodBuckets[matchedLod + 1], parentAddr);
            maxFoundLod = static_cast<uint32_t>(matchedLod);
            hasAnyLod = true;
        }
        else
        {
            RawPtrVectorPushBack(&unmatchedNodes, parentAddr);
        }
    }

    for (uint32_t *it = unmatchedNodes.begin; it != unmatchedNodes.end; ++it)
    {
        const uint32_t parentAddr = *it;
        void *parentNode = reinterpret_cast<void *>(static_cast<uintptr_t>(parentAddr));

        if (m_type == kSpawnTypeNpc)
        {
            if (lodBuckets[2].begin == lodBuckets[2].end)
                continue;

            bool matchedLod1Base = false;
            for (uint32_t *lod1It = lodBuckets[2].begin; lod1It != lodBuckets[2].end; ++lod1It)
            {
                void *lod1Node = reinterpret_cast<void *>(static_cast<uintptr_t>(*lod1It));
                const char *lod1Name = G4_VCALL<const char *>(lod1Node, 48);

                G4CowStringSlot candidateName{};
                g4_std::string::construct_from_cstr(
                    reinterpret_cast<uint32_t *>(&candidateName), const_cast<char *>(lod1Name));
                const int pos = g4_std::string::find(reinterpret_cast<uint32_t *>(&candidateName), "_lod1", 0u, 5u);
                if (pos != 0)
                {
                    sub_193A9B0(
                        reinterpret_cast<const void **>(&candidateName),
                        static_cast<size_t>(pos),
                        5u,
                        reinterpret_cast<int *>(&unk_1B15112),
                        0u);
                    const char *parentName = G4_VCALL<const char *>(parentNode, 48);
                    if (std::strcmp(parentName, candidateName.data) == 0)
                        matchedLod1Base = true;
                }
                g4_std::string::Destroy(&candidateName);
                if (matchedLod1Base)
                    break;
            }

            RawPtrVectorPushBack(matchedLod1Base ? &lodBuckets[1] : &lodBuckets[0], parentAddr);
        }
        else
        {
            uint32_t **childrenHead = GetSceneNodeChildren(parentNode);
            uint32_t *cur = *childrenHead;
            if (cur == nullptr || cur == reinterpret_cast<uint32_t *>(childrenHead))
                continue;

            bool hasLodChild = false;
            do
            {
                void *childNode = cur - 1;
                const char *childName = G4_VCALL<const char *>(childNode, 48);
                if (childName != nullptr && std::strstr(childName, "_lod") != nullptr)
                {
                    hasLodChild = true;
                    break;
                }
                cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*cur));
            }
            while (cur != reinterpret_cast<uint32_t *>(childrenHead));

            RawPtrVectorPushBack(hasLodChild ? &lodBuckets[1] : &lodBuckets[0], parentAddr);
        }
    }

    if (hasAnyLod)
    {
        // Allocate cookie (4) + 4 x RawPtrVector (48 bytes) = 52 bytes, matching dropSceneNode() opDeleteArray.
        const uintptr_t allocAddr = static_cast<uintptr_t>(sub_4EBC30(0x34u, 1));
        *reinterpret_cast<uint32_t *>(allocAddr) = 4u;
        auto *dstBuckets = reinterpret_cast<RawPtrVector *>(allocAddr + 4u);
        std::memset(dstBuckets, 0, sizeof(RawPtrVector) * 4u);
        m_field1A0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstBuckets));

        SwapRawPtrVector(dstBuckets[0], lodBuckets[0]);

        uint32_t nextSlot = 1u;
        bool allPresent = false;
        if (lodBuckets[1].end != lodBuckets[1].begin)
        {
            SwapRawPtrVector(dstBuckets[1], lodBuckets[1]);
            nextSlot = 2u;
            allPresent = true;
        }

        if (lodBuckets[2].end == lodBuckets[2].begin && maxFoundLod != 0u)
        {
            allPresent = false;
        }
        else
        {
            SwapRawPtrVector(dstBuckets[nextSlot++], lodBuckets[2]);
        }

        bool missingLod = !allPresent;
        if (lodBuckets[3].end == lodBuckets[3].begin && maxFoundLod > 1u)
        {
            missingLod = true;
        }
        else
        {
            SwapRawPtrVector(dstBuckets[nextSlot], lodBuckets[3]);
        }

        if (missingLod)
            BuildMissingLodArtistMessage(this);

        onSetLod(0u);
    }

    for (uint32_t *it = collectedNodes.begin; it != collectedNodes.end; ++it)
        ReleaseSceneNode(reinterpret_cast<void *>(static_cast<uintptr_t>(*it)));

    if (collectedNodes.begin != nullptr)
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(collectedNodes.begin)));
    if (unmatchedNodes.begin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(unmatchedNodes.begin)));
    for (int i = 3; i >= 0; --i)
    {
        if (lodBuckets[i].begin != nullptr)
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(lodBuckets[i].begin)));
    }
}

// [86] Binary VA: 0xc1b080 (migrated from g4r_c1b080)
void LevelObject::SnapToFloor()
{
    G4Vec3f pos = GetPosition();
    const bool hit = LevelObject_RaycastToFloor(
        this,
        &pos,
        kFloorSnapCollisionLayer,
        kFloorSnapRayStartOffsetCm,
        kFloorSnapRayEndOffsetCm);
    m_flag134 = hit;
    SetPosition(pos);
    if (m_flag134)
        m_flag135 = false;
    else
        --m_snapToFloorState;
}

// [87] Binary VA: 0x5e6520
int32_t LevelObject::getSunOcclusion()
{
    return 0;
}

// [88] Binary VA: 0xc16a00 (ARM32 softfp double return — do not narrow to float)
double LevelObject::updateSunOcclusion()
{
    const LevelObject *player = GetPlayerObject();
    const void *playerVehicle = GetPlayerVehicle(player);
    if (this == player || static_cast<const void *>(this) == playerVehicle || (m_field1A4 & 0x8u) == 0)
    {
        auto *occlusion = reinterpret_cast<SunOcclusionData *>(getSunOcclusion());
        if (occlusion != nullptr)
        {
            const G4Vec3f pos = GetPosition();
            return static_cast<double>(UpdateSunOcclusionData(occlusion, pos));
        }
    }
    return 1.0;
}

// [89] Binary VA: 0x5e6530
void LevelObject::addToDebugger()
{
}

// [90] Binary VA: 0x5e6540
void LevelObject::removeFromDebugger()
{
}

// ============================================================================
// Non-Virtual LevelObject Subsystem Helpers
// ============================================================================

// Binary VA: 0xc16270
bool LevelObject_SetTemplateId(LevelObject *self, const G4TemplateID *templateId)
{
    self->m_templateId.m_template = templateId->m_template;
    g4_std::string::assign_str(
        reinterpret_cast<size_t **>(&self->m_templateId.m_name),
        reinterpret_cast<size_t **>(const_cast<G4CowStringSlot *>(&templateId->m_name)));
    if (GetCowStringLength(self->m_templateId.m_name) != 0 && self->m_templateId.m_template != nullptr)
        return sub_A3E5C0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_templateId.m_template))) != 0;
    return false;
}

// Binary VA: 0xc162e0
int32_t LevelObject_CallVslot84(LevelObject *self, int32_t a2, int32_t a3, uint32_t *a4)
{
    self->vslot84_v182_added(a2, a3, a4);
    return 0;
}

// Binary VA: 0xc16310
uint8_t LevelObject_SetLodIndex(LevelObject *self, uint8_t lod)
{
    uint8_t appliedLod = lod;
    if (self->m_byte18D != lod)
    {
        // Note: Vehicle::onSetLod returns clamped LOD via tail-call in r0.
        appliedLod = G4_VCALL<uint8_t>(self, 132, lod);
        self->m_byte18D = appliedLod;
    }
    return appliedLod;
}

// Binary VA: 0xc163a0
LevelObject *LevelObject_SetMapIcon(LevelObject *self, int32_t mapIcon)
{
    self->m_mapIcon = mapIcon;
    return self;
}

// Binary VA: 0xc163c0
int32_t LevelObject_GetMapIconCategory(const LevelObject *self)
{
    return self->m_mapIconCategory;
}

// Binary VA: 0xc16400
int32_t LevelObject_MoveToObjectManagerList(LevelObject *self, int32_t listIndex)
{
    G4_VCALL<void>(self->m_ownerList, 12, self);
    return sub_5B4460(self->m_objManager, self, listIndex);
}

// Binary VA: 0xc16450
void LevelObject_SpawnFromTemplate(LevelObject *self)
{
    void *objMgr = GetGameObjectManagerSingleton();
    sub_5B4BF0(static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
               static_cast<int>(reinterpret_cast<uintptr_t>(self)));

    self->m_flags |= kFlagSpawnedFromTemplate;
    self->setSpawnType(self->m_type);
    self->DoOnSpawn(true);
    self->SetRotation(self->m_rotation);
    const G4Vec3f pos = self->m_position;
    self->SetPosition(pos);
    if (self->ShouldSnapToFloor())
        self->SnapToFloor();
}

// Binary VA: 0xc16750
void LevelObject_CallDoOnSpawn(LevelObject *self, bool flag)
{
    self->DoOnSpawn(flag);
}

// Binary VA: 0xc16770
void LevelObject_CallDoOnPostSpawn(LevelObject *self)
{
    self->DoOnPostSpawn();
}

// Binary VA: 0xc16790
int32_t LevelObject_ShowDefaultHighlight(LevelObject *self)
{
    return self->vslot72_v182_added(self->m_highlight, true, 1);
}

// Binary VA: 0xc167d0
LevelObject *LevelObject_SetMapElementIndex(LevelObject *self, int32_t mapElementIndex)
{
    self->m_field94 = mapElementIndex;
    return self;
}

// Binary VA: 0xc16830
int32_t LevelObject_IsActiveInZone(const LevelObject *self)
{
    if ((self->m_flags & kFlagZoneManaged) != 0)
    {
        void *objMgr = GetGameObjectManagerSingleton();
        return sub_5B4AE0(static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
                          static_cast<int>(reinterpret_cast<uintptr_t>(self)));
    }
    return 1;
}

// Binary VA: 0xc168f0
bool LevelObject_HasFlag0x20(const LevelObject *self)
{
    return (self->m_flags & kFlagBit0x20) != 0;
}

// Binary VA: 0xc16c90
int32_t LevelObject_UpdateLodByDistance(LevelObject *self)
{
    if (self->GetGlitchSceneNode() == nullptr || !self->hasLod())
        return 0;

    void *camMgr = GetCameraManagerSingleton();
    auto *activeCam = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_974E20(camMgr)));
    const G4Vec3f objPos = self->GetPosition();

    G4Vec3f camPos{};
    if ((activeCam[245] & 8u) != 0)
    {
        const float *box = G4_VCALL<const float *>(activeCam, 64);
        camPos.x = (box[3] + box[0]) * 0.5f;
        camPos.y = (box[4] + box[1]) * 0.5f;
        camPos.z = (box[5] + box[2]) * 0.5f;
    }
    else
    {
        const float *mat = G4_VCALL<const float *>(activeCam, 72);
        camPos.x = mat[12];
        camPos.y = mat[13];
        camPos.z = mat[14];
    }

    const float dx = objPos.x - camPos.x;
    const float dy = objPos.y - camPos.y;
    const float dz = objPos.z - camPos.z;
    const float distMeters = std::sqrt(dy * dy + dx * dx + dz * dz) * kCentimetersToMeters;
    std::memcpy(&self->m_field98[2], &distMeters, sizeof(float));

    if (distMeters < 0.0f)
        return 0;

    const int32_t lodDescIdx = static_cast<int32_t>(self->m_field98[1]);
    if (lodDescIdx < 0 || static_cast<uint32_t>(lodDescIdx) >= dword_20D9380)
        return lodDescIdx;

    const auto *lodEntry = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9370) + 36u * static_cast<size_t>(lodDescIdx));
    const int32_t thresholdCount = *reinterpret_cast<const int32_t *>(lodEntry + 24);
    int32_t targetLod = thresholdCount - 1;
    if (thresholdCount != 0)
    {
        const auto *thresholds = *reinterpret_cast<const float *const *>(lodEntry + 20);
        if (distMeters < thresholds[0])
        {
            targetLod = 0;
        }
        else
        {
            for (int32_t i = 1; i < thresholdCount; ++i)
            {
                if (distMeters < thresholds[i])
                {
                    targetLod = i;
                    break;
                }
            }
        }
    }

    // Force LOD 0 when LOD switching is disabled, during special global state, or for player's vehicle.
    if (static_cast<uint8_t>(sub_62F450(0)) == 0 || *reinterpret_cast<const uint8_t *>(unk_20D186C) != 0)
    {
        targetLod = 0;
    }
    else if (GetCowStringLength(self->m_templateId.m_name) != 0 && self->m_templateId.m_template != nullptr
             && G4_VCALL<uint8_t>(self->m_templateId.m_template, 36) != 0)
    {
        // Derived Vehicle passenger array lives past sizeof(LevelObject) at +0x448/+0x450.
        const auto *vehicleBytes = reinterpret_cast<const uint8_t *>(self);
        const int32_t seatCount = *reinterpret_cast<const int32_t *>(vehicleBytes + 1096);
        void *driver = (seatCount > 0)
            ? **reinterpret_cast<void *const *const *>(vehicleBytes + 1104)
            : nullptr;
        if (GetPlayerObject() == driver)
            targetLod = 0;
    }

    const uint8_t desiredLod = static_cast<uint8_t>(targetLod);
    if (self->m_byte18D != desiredLod)
    {
        const uint8_t appliedLod = G4_VCALL<uint8_t>(self, 132, desiredLod);
        self->m_byte18D = appliedLod;
        return appliedLod;
    }
    return self->m_byte18D;
}

// Binary VA: 0xc170a0
int32_t LevelObject_IsEnabled(const LevelObject *self)
{
    return static_cast<int32_t>(self->m_flags & kFlagEnabled);
}

// Binary VA: 0xc170b0
void LevelObject_DetachStuckArrows(LevelObject *self)
{
    void *node = self->GetGlitchSceneNode();
    if (node == nullptr)
        return;

    void *sceneMgr = GetSceneRootManagerSingleton();
    void *rootNode = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_5B9810(sceneMgr)));

    while (true)
    {
        void *arrowNode = nullptr;
        glitch::scene::ISceneNode::getSceneNodeFromUID(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(&arrowNode),
            static_cast<glitch::scene::ISceneNode::Self *>(node),
            static_cast<int>(reinterpret_cast<uintptr_t>("gun_arrow-node")));
        if (arrowNode == nullptr)
            break;

        ReleaseSceneNode(arrowNode);

        void *reattachRef = arrowNode;
        RetainSceneNode(reattachRef);
        G4_VCALL<void>(rootNode, 104, &reattachRef, "gun_arrow-node");
        ReleaseSceneNode(reattachRef);

        G4_VCALL<void>(arrowNode, 76, 0);
    }
}

// Binary VA: 0xc17240
bool LevelObject_IsInCameraFrustum(LevelObject *self, bool useSkinMesh)
{
    void *skinMesh = self->getSkinMesh();
    if (useSkinMesh && skinMesh != nullptr)
    {
        void *camMgr = GetCameraManagerSingleton();
        void *activeCam = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_974E20(camMgr)));
        const auto *box = G4_VCALL<const G4AABBox3Df *>(skinMesh, 64);
        const auto *frustum = G4_VCALL<const uint8_t *>(activeCam, 356);
        return IsAabbInsideFrustum(*box, frustum);
    }

    if (self->GetGlitchSceneNode() == nullptr)
        return false;

    const G4AABBox3Df box = self->getBoundingBox();
    void *camMgr = GetCameraManagerSingleton();
    void *activeCam = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_974E20(camMgr)));
    const auto *frustum = G4_VCALL<const uint8_t *>(activeCam, 356);
    return IsAabbInsideFrustum(box, frustum);
}

// Binary VA: 0xc17b30
void LevelObject_SetRotationQuatNonVirtual(LevelObject *self, const G4Quatf *quat)
{
    self->LevelObject::SetRotation(*quat);
}

// Binary VA: 0xc17bb0 (sret G4Quatf)
G4Quatf LevelObject_GetRotationCopy(const LevelObject *self)
{
    if (self->GetGlitchSceneNode() != nullptr)
        return *G4_VCALL<const G4Quatf *>(self->GetGlitchSceneNode(), 172);
    return self->m_cachedRotation;
}

// Binary VA: 0xc17c30
void *LevelObject_SetIdCStr(LevelObject *self, const char *name)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(
        g4_std_compat::string_assign(&self->m_id, const_cast<char *>(name), std::strlen(name))));
}

// Binary VA: 0xc17c80
void *LevelObject_SetIdString(LevelObject *self, const G4CowStringSlot *name)
{
    return g4_std::string::assign_str(
        reinterpret_cast<size_t **>(&self->m_id),
        reinterpret_cast<size_t **>(const_cast<G4CowStringSlot *>(name)));
}

// Binary VA: 0xc17cb0
int32_t LevelObject_GenerateUniqueId(LevelObject *self)
{
    const char *prefix = (GetCowStringLength(self->m_templateId.m_name) != 0)
        ? self->m_templateId.m_name.data
        : nullptr;
    char buf[256];
    std::snprintf(buf, sizeof(buf), "%s_%x", prefix,
                  static_cast<unsigned int>(reinterpret_cast<uintptr_t>(self)));
    return g4_std_compat::string_assign(&self->m_id, buf, std::strlen(buf));
}

// Binary VA: 0xc17d80
int32_t LevelObject_FormatDebugInfo(LevelObject *self)
{
    // Original v1.8.2f behavior: formats debug strings into local buffers (log call stripped in release).
    if (self->GetName() != nullptr)
        self->GetName();

    void *objMgr = GetGameObjectManagerSingleton();
    if (static_cast<uint8_t>(sub_5B4AE0(
            static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)),
            static_cast<int>(reinterpret_cast<uintptr_t>(self)))) != 0)
    {
        void *objMgr2 = GetGameObjectManagerSingleton();
        sub_5B4B30(
            static_cast<int>(reinterpret_cast<uintptr_t>(objMgr2)),
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            reinterpret_cast<char *>(&unk_1B15112));
    }

    char posBuf[284];
    if (self->GetGlitchSceneNode() != nullptr)
    {
        const G4Vec3f pos = self->GetPosition();
        std::snprintf(posBuf, sizeof(posBuf), "(%f, %f, %f)", pos.x, pos.y, pos.z);
    }
    else
    {
        std::strcpy(posBuf, "N/A");
    }

    char flagsBuf[4];
    std::snprintf(flagsBuf, sizeof(flagsBuf), "%s%s%s",
                  (self->m_flags & kFlagEnabled) != 0 ? "E" : "",
                  (self->m_flags & kFlagBit0x200) != 0 ? "R" : "",
                  (self->m_flags & kFlagEnabled) == 0 ? "D" : "");

    char typeBuf[64];
    switch (self->m_type)
    {
        case kSpawnTypeNpc:       std::strcpy(typeBuf, "NPC"); break;
        case kSpawnTypeCar:       std::strcpy(typeBuf, "Car"); break;
        case kSpawnTypeParkedCar: std::strcpy(typeBuf, "ParkedCar"); break;
        default:                  std::snprintf(typeBuf, sizeof(typeBuf), "%i", self->m_type); break;
    }

    const int32_t spawnType = self->getSpawnType();
    if (spawnType != kSpawnTypeNpc && spawnType != kSpawnTypeCar && spawnType != kSpawnTypeParkedCar)
    {
        char spawnBuf[64];
        return std::snprintf(spawnBuf, sizeof(spawnBuf), "%i", spawnType);
    }
    return spawnType;
}

// Binary VA: 0xc180f0 (migrated from g4r_c180f0)
int32_t LevelObject_NotifyTemplateBitFlag(const LevelObject *self, uint8_t bitIndex)
{
    if (GetCowStringLength(self->m_templateId.m_name) != 0 && self->m_templateId.m_template != nullptr)
    {
        const uint32_t shift = static_cast<uint32_t>(bitIndex) & 31u;
        const uint32_t isHighWord = (static_cast<uint32_t>(bitIndex) >> 5) & 1u;
        const uint32_t lowMask = (isHighWord ^ 1u) << shift;
        const uint32_t highMask = isHighWord << shift;
        return G4_VCALL<int32_t>(self->m_templateId.m_template, 60, lowMask, highMask);
    }
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(self));
}

// Binary VA: 0xc18150
void LevelObject_SetIrradianceEnabled(LevelObject *self, bool enable)
{
    void *sceneNode = self->GetGlitchSceneNode();
    if (GetQualityProfileByte(327) != 0)
        ApplyIrradianceShaderTechniques(sceneNode, enable);
}

// Binary VA: 0xc181c0
uint32_t LevelObject_UpdateSceneNodeIrradiance(void *sceneNode)
{
    void *lighting = GetLightingSettingsSingleton();
    const uint32_t enabled = sub_804A50(lighting);
    if (GetQualityProfileByte(327) != 0)
        ApplyIrradianceShaderTechniques(sceneNode, static_cast<uint8_t>(enabled) != 0);
    return enabled;
}

// Binary VA: 0xc182b0
void LevelObject_SetSceneNodeIrradianceEnabled(void *sceneNode, bool enable)
{
    if (GetQualityProfileByte(327) != 0)
        ApplyIrradianceShaderTechniques(sceneNode, enable);
}

// Binary VA: 0xc18320
bool LevelObject_ShouldUpdateSunOcclusion(const LevelObject *self)
{
    const LevelObject *player = GetPlayerObject();
    return self == player
        || static_cast<const void *>(self) == GetPlayerVehicle(player)
        || (self->m_field1A4 & 0x8u) == 0;
}

// Binary VA: 0xc18390
bool LevelObject_HasOptimizationFlag(const LevelObject *self, uint32_t flagBit)
{
    if (flagBit > 3u)
        return false;
    const LevelObject *player = GetPlayerObject();
    return self != player
        && static_cast<const void *>(self) != GetPlayerVehicle(player)
        && ((self->m_field1A4 & (1u << flagBit)) != 0);
}

// Binary VA: 0xc18410
void LevelObject_EnsureVisible(LevelObject *self)
{
    const bool wasVisible = self->m_flag1A8;
    self->m_flag1A8 = true;
    if (!wasVisible && self->GetGlitchSceneNode() != nullptr)
        self->show(false);
}

// Binary VA: 0xc184b0 (migrated from g4r_c184b0; fixes TU32's 60-arg Hex-Rays bloat -> true 2-arg x86 sig)
void LevelObject_AttachChildObject(LevelObject *parent, LevelObject *child)
{
    void *parentNode = parent->GetGlitchSceneNode();
    void *childNode = child->GetGlitchSceneNode();
    if (childNode == nullptr)
        return;

    RetainSceneNode(childNode);
    if (parentNode == nullptr)
    {
        ReleaseSceneNode(childNode);
        return;
    }

    float parentMat[16];
    float childMat[16];
    std::memcpy(parentMat, G4_VCALL<const void *>(parentNode, 72), sizeof(parentMat));
    std::memcpy(childMat, G4_VCALL<const void *>(childNode, 72), sizeof(childMat));

    G4Quatf parentQuat{};
    G4Quatf childQuat{};
    MatrixToQuaternion(&parentQuat, parentMat);
    MatrixToQuaternion(&childQuat, childMat);

    float invParentMat[16];
    if (InvertMatrix4x4(parentMat, invParentMat))
        std::memcpy(parentMat, invParentMat, sizeof(parentMat));

    const G4Vec3f localPos{
        ((childMat[12] * parentMat[0] + childMat[13] * parentMat[4]) + parentMat[12]) + childMat[14] * parentMat[8],
        ((parentMat[1] * childMat[12] + parentMat[5] * childMat[13]) + parentMat[13]) + parentMat[9] * childMat[14],
        ((parentMat[2] * childMat[12] + parentMat[6] * childMat[13]) + parentMat[14]) + parentMat[10] * childMat[14]
    };

    void *oldParentNode = *reinterpret_cast<void **>(static_cast<uint8_t *>(childNode) + 208);
    G4_VCALL<void>(oldParentNode, 116, &childNode);

    child->SetPosition(localPos);

    // Local rotation = normalize(conjugate(parentQuat) * childQuat).
    const float px = -parentQuat.x;
    const float py = -parentQuat.y;
    const float pz = -parentQuat.z;
    const float pw = parentQuat.w;
    G4Quatf localQuat{
        ((px * childQuat.w + py * childQuat.z) + childQuat.x * pw) - pz * childQuat.y,
        ((py * childQuat.w + childQuat.x * pz) + childQuat.y * pw) - childQuat.z * px,
        ((pz * childQuat.w + childQuat.y * px) + childQuat.z * pw) - childQuat.x * py,
        ((pw * childQuat.w - childQuat.x * px) - childQuat.y * py) - childQuat.z * pz
    };
    NormalizeQuaternion(localQuat);

    child->SetRotation(localQuat);
    G4_VCALL<void>(parentNode, 104, &childNode);
    UpdateSceneNodeAbsolutePosition(childNode, false);
    ReleaseSceneNode(childNode);
}

// Binary VA: 0xc18a00 (migrated from g4r_c18a00; fixes TU32's 31-arg Hex-Rays bloat -> true 2-arg x86 sig)
void LevelObject_DetachChildObject(LevelObject *parent, LevelObject *child)
{
    void *parentNode = parent->GetGlitchSceneNode();
    void *childNode = child->GetGlitchSceneNode();
    if (childNode == nullptr)
        return;

    RetainSceneNode(childNode);
    if (parentNode == nullptr)
    {
        ReleaseSceneNode(childNode);
        return;
    }

    float childMat[16];
    std::memcpy(childMat, G4_VCALL<const void *>(childNode, 72), sizeof(childMat));

    G4Quatf worldQuat{};
    MatrixToQuaternion(&worldQuat, childMat);

    G4Vec3f worldPos{};
    if ((*(static_cast<const uint8_t *>(childNode) + 245) & 8u) != 0)
    {
        const float *box = G4_VCALL<const float *>(childNode, 64);
        worldPos.x = (box[3] + box[0]) * 0.5f;
        worldPos.y = (box[4] + box[1]) * 0.5f;
        worldPos.z = (box[5] + box[2]) * 0.5f;
    }
    else
    {
        const float *mat = G4_VCALL<const float *>(childNode, 72);
        worldPos.x = mat[12];
        worldPos.y = mat[13];
        worldPos.z = mat[14];
    }

    G4_VCALL<void>(parentNode, 116, &childNode);

    void *rootAttachRef = childNode;
    RetainSceneNode(rootAttachRef);
    AttachSceneNodeToRoot(parent, &rootAttachRef);
    ReleaseSceneNode(rootAttachRef);

    child->SetPosition(worldPos);
    child->SetRotation(worldQuat);
    ReleaseSceneNode(childNode);
}

// Binary VA: 0xc18d50
bool LevelObject_IsStuckForDespawn(LevelObject *self)
{
    if (self->m_field1AC == -1)
    {
        self->m_field1AC = static_cast<int32_t>(dword_20DDD80);
        const G4Vec3f curPos = self->GetPosition();
        std::memcpy(&self->m_field1B0, &curPos, sizeof(G4Vec3f));
    }

    const uint32_t elapsedMs = dword_20DDD80 - static_cast<uint32_t>(self->m_field1AC);
    WantedLevelManager *wantedMgr = GetWantedLevelManagerSingleton();
    if (elapsedMs < wantedMgr->GetStuckDespawnTimeoutMs())
        return false;

    // Preserve virtual GetPosition() call on player from original x86.
    if (const LevelObject *player = GetPlayerObject())
    {
        const G4Vec3f unusedPlayerPos = player->GetPosition();
        (void)unusedPlayerPos;
    }

    G4Vec3f anchorPos{};
    std::memcpy(&anchorPos, &self->m_field1B0, sizeof(G4Vec3f));
    const G4Vec3f curPos = self->GetPosition();

    const float dx = anchorPos.x - curPos.x;
    const float dy = anchorPos.y - curPos.y;
    const float dz = anchorPos.z - curPos.z;
    const float distSqCm = (dy * dy + dx * dx) + dz * dz;

    if (wantedMgr->GetStuckDespawnMoveThresholdSqCm() < distSqCm)
    {
        self->m_field1AC = -1;
        return false;
    }
    return true;
}

// Binary VA: 0xc18fc0
LevelObject *LevelObject_SetInitialPosition(LevelObject *self, const G4Vec3f *pos)
{
    self->m_position = *pos;
    return self;
}

// Binary VA: 0xc18ff0
LevelObject *LevelObject_SetInitialRotation(LevelObject *self, const G4Quatf *rot)
{
    self->m_rotation = *rot;
    return self;
}

// Binary VA: 0xc19020
int32_t LevelObject_ResetHealthToMax(LevelObject *self)
{
    self->m_health = self->m_maxHealth;
    self->m_maxHealthSecure = self->m_health;
    return self->m_health.m_value;
}

// Binary VA: 0xc19080
const G4CowStringSlot *LevelObject_GetActiveBdaePath(const LevelObject *self)
{
    return SelectActiveBdaePath(self);
}

// Binary VA: 0xc1a860
void LevelObject_ClearHighlightAndMapMarkers(LevelObject *self)
{
    if (self->m_handle8C.ptr != nullptr)
    {
        sub_7B1980(reinterpret_cast<uint32_t *>(self->m_handle8C.ptr));
        if (self->m_handle8C.ptr != nullptr)
            sub_5459F0(&self->m_handle8C, reinterpret_cast<uint8_t *>(self->m_handle8C.ptr) + 4);
        self->m_handle8C.ptr = nullptr;
    }

    // Original v1.8.2f behavior: m_lodLevel is signed-checked as int8_t against dword_20D93E0.
    const int8_t signedHighlightId = static_cast<int8_t>(self->m_lodLevel);
    if (signedHighlightId >= 0 && static_cast<uint32_t>(signedHighlightId) < dword_20D93E0)
        self->m_mapIcon = -1;

    void *minimapHud = GetMinimapHudSingleton();
    sub_82B920(static_cast<int>(reinterpret_cast<uintptr_t>(minimapHud)),
               static_cast<int>(reinterpret_cast<uintptr_t>(self)),
               0);
    sub_82B920(static_cast<int>(reinterpret_cast<uintptr_t>(minimapHud)),
               static_cast<int>(reinterpret_cast<uintptr_t>(self)),
               40);
}

// Binary VA: 0xc1ab20
void LevelObject_DisableAndRelist(LevelObject *self, bool moveToActivePool)
{
    if (self->GetGlitchSceneNode() != nullptr)
    {
        G4_VCALL<void>(self->GetGlitchSceneNode(), 76, 0);
        G4_VCALL<void>(self->GetGlitchSceneNode(), 132);
    }
    if (self->GetSecondaryNodePointer() != nullptr)
    {
        G4_VCALL<void>(self->GetSecondaryNodePointer(), 76, 0);
        G4_VCALL<void>(self->GetSecondaryNodePointer(), 132);
    }

    self->m_flags &= ~(kFlagEnabled | kFlagVisible);
    void *objMgr = GetGameObjectManagerSingleton();
    G4_VCALL<void>(objMgr, 8, self);
    sub_5B4460(objMgr, self, moveToActivePool ? 1 : 3);
    LevelObject_ClearHighlightAndMapMarkers(self);
}

// Binary VA: 0xc1ae70 (migrated from g4r_c1ae70; fixes TU32's 36-arg Hex-Rays bloat -> true 5-arg x86 sig)
bool LevelObject_RaycastToFloor(
    LevelObject *self,
    G4Vec3f *posInOut,
    uint32_t collisionLayer,
    float startZOffset,
    float endZOffset)
{
    PhysicsRaycastQuery query{};
    query.vptr = &off_204B138;
    query.flags = 0u;
    query.collisionLayer = (collisionLayer < kMaxCollisionLayer) ? collisionLayer : 0u;
    query.ignoreSelfFlag = 1u;
    query.ignoreBody = self->GetPhysicsBody();
    query.start = {posInOut->x, posInOut->y, posInOut->z + startZOffset};
    query.end = {posInOut->x, posInOut->y, posInOut->z + endZOffset};

    PhysicsRaycastResult result{};
    result.hitFlag = -1;
    result.materialA = -1;
    result.materialB = -1;

    int physWorld = sub_6645E0();
    bool hit = (G4_VCALL<uint8_t>(physWorld, 48, &query, &result) != 0);
    if (!hit)
    {
        // Search in the opposite vertical direction if the primary raycast missed.
        query.end.z += (-endZOffset - endZOffset);
        physWorld = sub_6645E0();
        hit = (G4_VCALL<uint8_t>(physWorld, 48, &query, &result) != 0);
    }

    if (hit)
        *posInOut = result.hitPosition;

    if (result.hitObjectHandle != nullptr)
        sub_5459F0(&result.hitObjectHandle, static_cast<uint8_t *>(result.hitObjectHandle) + 4);

    return hit;
}

// Binary VA: 0xc1b2d0
void LevelObject_AttachHighlightTarget(LevelObject *self, GameObjectInterface *targetObj)
{
    if (targetObj == nullptr)
        return;

    // Walk RTTI chain to verify targetObj is a LevelObject.
    const auto *rtti = static_cast<const uint32_t *>(targetObj->GetRtti());
    while (rtti != nullptr && rtti != &dword_20DE814)
        rtti = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(rtti[1]));
    if (rtti == nullptr || self->m_handle8C.ptr == nullptr)
        return;

    auto *target = static_cast<LevelObject *>(targetObj);
    G4Handle<LevelObject> tempHandle{target};
    RegisterHandleTarget(&tempHandle, reinterpret_cast<uint8_t *>(target) + 12);

    auto *vfxObj = reinterpret_cast<uint8_t *>(self->m_handle8C.ptr);
    auto *targetSlot = reinterpret_cast<LevelObject **>(vfxObj + 260);
    if (*targetSlot != nullptr)
        sub_5459F0(targetSlot, reinterpret_cast<uint8_t *>(*targetSlot) + 16);

    if (tempHandle.ptr != nullptr)
    {
        *targetSlot = tempHandle.ptr;
        RegisterHandleTarget(targetSlot, reinterpret_cast<uint8_t *>(tempHandle.ptr) + 12);
    }
    else
    {
        *targetSlot = nullptr;
    }

    if (tempHandle.ptr != nullptr)
        sub_5459F0(&tempHandle, reinterpret_cast<uint8_t *>(tempHandle.ptr) + 16);
}

// Binary VA: 0xc1bb90
void LevelObject_InitSunOcclusion(LevelObject *self)
{
    auto *occlusion = reinterpret_cast<SunOcclusionData *>(self->getSunOcclusion());
    if (occlusion != nullptr)
        InitSunOcclusionMaterials(occlusion, self->GetGlitchSceneNode(), self->m_occlusionInertia);
}

// Binary VA: 0xc1c090
int32_t LevelObject_GetLodDistanceConfig(const LevelObject * /*self*/, int32_t slotIndex, const char *categoryName)
{
    if (slotIndex < 0 || slotIndex > 8)
        return -1;
    const int32_t rowIdx = sub_5A5890(const_cast<char *>(categoryName), 0xC73A983Au);
    const auto *row = reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9BB0) + 44u * static_cast<size_t>(rowIdx));
    return row[2 + slotIndex];
}

// ============================================================================
// TU Static Initializer (.init_array[38])
// ============================================================================

// Binary VA: 0xc1c5f0
void LevelObject_TuStaticInit()
{
    sub_1900D70(&unk_20DE860);
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_19014D0), &unk_20DE860, &unk_20D1280);

    auto *const strDtor = reinterpret_cast<void (*)(void *)>(
        static_cast<void (*)(uint32_t *)>(&g4_std::string::Destroy));

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&unk_20DE864), const_cast<char *>("UNKNOWN"));
    __cxa_atexit(strDtor, &unk_20DE864, &unk_20D1280);

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&unk_20DE868), const_cast<char *>("IMEI"));
    __cxa_atexit(strDtor, &unk_20DE868, &unk_20D1280);

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&unk_20DE86C), const_cast<char *>("HDIDFV"));
    __cxa_atexit(strDtor, &unk_20DE86C, &unk_20D1280);

    constexpr uint32_t kHalfFloatBits = 0x3F000000u; // 0.5f
    dword_20DE870 = kHalfFloatBits;
    dword_20DE874 = kHalfFloatBits;
    dword_20DE878 = kHalfFloatBits;

    dword_20DE814 = 1920234601u; // LevelObject RTTI type hash
    dword_20DE818 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_20D61E8)); // parent: GameObjectInterface
    dword_20DE81C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>("LevelObject"));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&g4_noop_ret0), &dword_20DE814, &unk_20D1280);
}

// ============================================================================
// Stage 1 Temporary ABI Bridges (Live External C++ Callers Only)
// ============================================================================

// Binary VA: 0xc10ee0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C10EE0(int a1, int a2)
{
    reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::moveTo(
        reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(a2)));
    return 0;
}

// Binary VA: 0xc10f50
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C10F50() {}

// Binary VA: 0xc10f80
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C10F80() {}

// Binary VA: 0xc10f90
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C10F90(int a1, int a2, char a3)
{
    reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(static_cast<uint32_t>(a1)))->LevelObject::SetFlag(
        static_cast<int32_t>(a2), a3 != 0);
    return a1;
}

// Binary VA: 0xc10fd0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C10FD0(int a1)
{
    return reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::isAlive() ? 1 : 0;
}

// Binary VA: 0xc10fe0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C10FE0(uint8_t *a1)
{
    return reinterpret_cast<LevelObject *>(a1)->LevelObject::TestSnapToFloor() ? 1 : 0;
}

// Binary VA: 0xc11040
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
const void *sub_C11040(const void *a1)
{
    return static_cast<const LevelObject *>(a1)->LevelObject::GetGlitchSceneNode();
}

// Binary VA: 0xc11180
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C11180(const void *a1, uint8_t a2)
{
    return ApplyLodVisibility(const_cast<LevelObject *>(static_cast<const LevelObject *>(a1)), a2);
}

// Binary VA: 0xc114c0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
char sub_C114C0(int *a1, int a2, char a3)
{
    return static_cast<char>(reinterpret_cast<LevelObject *>(a1)->LevelObject::addHealth(a2, a3 != 0));
}

// Binary VA: 0xc11570
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C11570(uint8_t *a1, int a2, int a3)
{
    reinterpret_cast<LevelObject *>(a1)->LevelObject::moveTo(
        *reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(a2)),
        *reinterpret_cast<const G4Quatf *>(static_cast<uintptr_t>(a3)));
}

// Binary VA: 0xc115d0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C115D0(uint32_t *a1, uint32_t *a2)
{
    reinterpret_cast<LevelObject *>(a1)->LevelObject::SetPosition(*reinterpret_cast<const G4Vec3f *>(a2));
    return 0;
}

// Binary VA: 0xc12000
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C12000(uint32_t *a1, uint32_t *a2)
{
    reinterpret_cast<LevelObject *>(a1)->LevelObject::SetRotation(*reinterpret_cast<const G4Quatf *>(a2));
    return 0;
}

// Binary VA: 0xc12620
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C12620(int a1)
{
    reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::OnDespawn();
    return 0;
}

// Binary VA: 0xc126e0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
float *sub_C126E0(float *a1, float *a2)
{
    *reinterpret_cast<G4Vec3f *>(a1) = reinterpret_cast<const LevelObject *>(a2)->LevelObject::GetPosition();
    return a1;
}

// Binary VA: 0xc12d00
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C12D00(const void *a1)
{
    const_cast<LevelObject *>(static_cast<const LevelObject *>(a1))->LevelObject::DeclareProperties();
    return 0;
}

// Binary VA: 0xc15940
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C15940(const void *a1)
{
    const_cast<LevelObject *>(static_cast<const LevelObject *>(a1))->LevelObject::DoOnSpawn(false);
    return 0;
}

// Binary VA: 0xc15d00
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
uint32_t *sub_C15D00(void *a1)
{
    auto *lo = static_cast<LevelObject *>(a1);
    lo->LevelObject::dropSceneNode();
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lo->getSunOcclusion()));
}

// Binary VA: 0xc15fd0
// Stage 1 temporary ABI bridge for unmigrated external C++ and sources/Recovered/*.c callers
// (preserves GetGlitchSceneNode() return value in r0 since LevelObject::grabSceneNode returns void).
int sub_C15FD0(int a1)
{
    auto *lo = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1));
    lo->LevelObject::grabSceneNode(false);
    return static_cast<int>(reinterpret_cast<uintptr_t>(lo->GetGlitchSceneNode()));
}

// Binary VA: 0xc16270
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
char sub_C16270(int a1, int a2)
{
    return LevelObject_SetTemplateId(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<const G4TemplateID *>(static_cast<uintptr_t>(a2))) ? 1 : 0;
}

// Binary VA: 0xc162e0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C162E0(int a1, int a2, int a3, int a4)
{
    return LevelObject_CallVslot84(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)),
        a2, a3, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a4)));
}

// Binary VA: 0xc163a0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C163A0(const void *a1, int a2)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        LevelObject_SetMapIcon(const_cast<LevelObject *>(static_cast<const LevelObject *>(a1)), a2)));
}

// Binary VA: 0xc163c0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C163C0(int a1)
{
    return LevelObject_GetMapIconCategory(reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc163d0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C163D0(const void *a1)
{
    return static_cast<int>(static_cast<const LevelObject *>(a1)->GetMapFlags());
}

// Binary VA: 0xc163e0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
unsigned int sub_C163E0(int a1, unsigned int a2)
{
    return reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->setType(a2);
}

// Binary VA: 0xc16400
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16400(int a1, int a2)
{
    return LevelObject_MoveToObjectManagerList(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)), a2);
}

// Binary VA: 0xc16450
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16450(uint32_t *a1)
{
    LevelObject_SpawnFromTemplate(reinterpret_cast<LevelObject *>(a1));
    return 0;
}

// Binary VA: 0xc166a0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C166A0(void *a1)
{
    static_cast<LevelObject *>(a1)->LevelObject::PostLoadProperties();
    return 0;
}

// Binary VA: 0xc16750
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16750(int a1, uint8_t a2)
{
    LevelObject_CallDoOnSpawn(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)), a2 != 0);
    return 0;
}

// Binary VA: 0xc167d0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void *sub_C167D0(void *a1, int a2)
{
    return LevelObject_SetMapElementIndex(static_cast<LevelObject *>(a1), a2);
}

// Binary VA: 0xc16830
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16830(int a1)
{
    return LevelObject_IsActiveInZone(reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc168f0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
bool sub_C168F0(int a1)
{
    return LevelObject_HasFlag0x20(reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc16a00
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
long double sub_C16A00(uint32_t *a1)
{
    return static_cast<long double>(reinterpret_cast<LevelObject *>(a1)->LevelObject::updateSunOcclusion());
}

// Binary VA: 0xc16c90
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16C90(int a1)
{
    return LevelObject_UpdateLodByDistance(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc16f50
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C16F50(const void *a1, int a2)
{
    const_cast<LevelObject *>(static_cast<const LevelObject *>(a1))->LevelObject::Update(a2);
    return 0;
}

// Binary VA: 0xc170a0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C170A0(const void *a1)
{
    return LevelObject_IsEnabled(static_cast<const LevelObject *>(a1));
}

// Binary VA: 0xc170b0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void *sub_C170B0(int a1)
{
    LevelObject_DetachStuckArrows(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)));
    return nullptr;
}

// Binary VA: 0xc17240
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C17240(int a1, char a2)
{
    return LevelObject_IsInCameraFrustum(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)), a2 != 0) ? 1 : 0;
}

// Binary VA: 0xc17b30
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C17B30(uint32_t *a1, uint32_t *a2)
{
    LevelObject_SetRotationQuatNonVirtual(reinterpret_cast<LevelObject *>(a1), reinterpret_cast<const G4Quatf *>(a2));
    return 0;
}

// Binary VA: 0xc17bb0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
uint32_t *sub_C17BB0(uint32_t *a1, uint32_t *a2)
{
    *reinterpret_cast<G4Quatf *>(a1) = LevelObject_GetRotationCopy(reinterpret_cast<const LevelObject *>(a2));
    return a1;
}

// Binary VA: 0xc17cb0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C17CB0(int a1)
{
    return LevelObject_GenerateUniqueId(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc17d80
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C17D80(uint32_t *a1)
{
    return LevelObject_FormatDebugInfo(reinterpret_cast<LevelObject *>(a1));
}

// Binary VA: 0xc180d0
// ARM32 ABI GUARDRAIL: 4-byte COW string sret MUST keep explicit out-pointer as 1st param (r0).
// Stage 1 temporary ABI bridge for unmigrated external C++ and sources/Recovered/*.c callers.
uint32_t *sub_C180D0(uint32_t *outCowString)
{
    *outCowString = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_20D3E78));
    return outCowString;
}

// Binary VA: 0xc180f0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C180F0(const void *a1, char a2)
{
    return LevelObject_NotifyTemplateBitFlag(static_cast<const LevelObject *>(a1), static_cast<uint8_t>(a2));
}

// Binary VA: 0xc18150
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
unsigned int sub_C18150(int a1, char a2)
{
    LevelObject_SetIrradianceEnabled(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)), a2 != 0);
    return 0u;
}

// Binary VA: 0xc182b0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
unsigned int sub_C182B0(int a1, char a2)
{
    LevelObject_SetSceneNodeIrradianceEnabled(reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), a2 != 0);
    return static_cast<unsigned int>(a1);
}

// Binary VA: 0xc18320
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
bool sub_C18320(int a1)
{
    return LevelObject_ShouldUpdateSunOcclusion(reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1)));
}

// Binary VA: 0xc18410
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C18410(uint8_t *a1)
{
    LevelObject_EnsureVisible(reinterpret_cast<LevelObject *>(a1));
    return 1;
}

// Binary VA: 0xc18fc0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
uint32_t *sub_C18FC0(uint32_t *a1, uint32_t *a2)
{
    return reinterpret_cast<uint32_t *>(LevelObject_SetInitialPosition(
        reinterpret_cast<LevelObject *>(a1), reinterpret_cast<const G4Vec3f *>(a2)));
}

// Binary VA: 0xc1a3e0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void *sub_C1A3E0(int a1, int a2)
{
    LevelObject *lo = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) LevelObject(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(a2)));
    *reinterpret_cast<void **>(lo) = &off_206B548;
    *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(lo) + 12u) = &off_206B6BC;
    return lo;
}

// Binary VA: 0xc1a860
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C1A860(const void *a1)
{
    LevelObject_ClearHighlightAndMapMarkers(const_cast<LevelObject *>(static_cast<const LevelObject *>(a1)));
}

// Binary VA: 0xc1aa10
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C1AA10(uint32_t *a1)
{
    reinterpret_cast<LevelObject *>(a1)->LevelObject::disable();
}

// Binary VA: 0xc1ab20
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C1AB20(uint32_t *a1, char a2)
{
    LevelObject_DisableAndRelist(reinterpret_cast<LevelObject *>(a1), a2 != 0);
}

// Binary VA: 0xc1b2d0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
void sub_C1B2D0(int a1, uint32_t *a2)
{
    LevelObject_AttachHighlightTarget(
        reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1)),
        reinterpret_cast<GameObjectInterface *>(a2));
}

// Binary VA: 0xc1b440
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C1B440(int a1, int a2, char a3, int a4)
{
    return reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a1))->LevelObject::vslot72_v182_added(
        a2, a3 != 0, a4);
}

// Binary VA: 0xc1bb90
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C1BB90(uint32_t *a1)
{
    LevelObject_InitSunOcclusion(reinterpret_cast<LevelObject *>(a1));
    return 0;
}

// Binary VA: 0xc1bbf0
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C1BBF0(const void *a1)
{
    const_cast<LevelObject *>(static_cast<const LevelObject *>(a1))->LevelObject::enable();
    return 0;
}

// Binary VA: 0xc1c090
// Stage 1 temporary ABI bridge for unmigrated external C++ callers (remove once migrated).
int sub_C1C090(int a1, int a2, char *s)
{
    return LevelObject_GetLodDistanceConfig(
        reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(a1)), a2, s);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B548, _ZTV11LevelObject, 8); // [ZTV] 0x206b548
G4_BIND_VTABLE(off_206B6BC, _ZTV11LevelObject, 380); // [ZTV] 0x206b6bc
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
