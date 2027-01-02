// Spawn system implementation: PickupableManager/SpawnManager helpers, spawn position
// selection, async spawn task execution, and pickupable collection/HUD notifications.

#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Game/HUD/SwfHud.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "iap/IapLegacyDecls.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "Game/Spawn/TU09_SpawnZonesAndSwfManager.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/BaseObject.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/TriggerZone.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Spawn/SpawnEntities.h"
#include "Game/Spawn/Pickupable.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Game/Vehicle/Vehicle.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

// Defined in Game/Entity/LevelObject.cpp (Binary VAs: 0xc16770, 0xc18ff0, 0xc1ae70).
void LevelObject_CallDoOnPostSpawn(LevelObject *self);
LevelObject *LevelObject_SetInitialRotation(LevelObject *self, const G4Quatf *rot);
bool LevelObject_RaycastToFloor(
    LevelObject *self,
    G4Vec3f *posInOut,
    uint32_t collisionLayer,
    float startZOffset,
    float endZOffset);

namespace {

constexpr float kDegToRadF = 0.017453292f;
constexpr double kDegToRadD = 0.017453292519943295;
constexpr double kRadToDegD = 57.29577951308232;
constexpr float kPickupActiveRangeSqCm = 100000000.0f; // 100 m squared (world units in cm)
constexpr float kPickupCollectRangeSqCm = 40000.0f;    // 2 m squared
constexpr float kMaxTrafficInitialSpeedMs = 13.888889f; // 50 km/h in m/s
constexpr float kKmhToMs = 0.2777778f;

// Lazy-allocated spawn worker thread table (dword_20D6410, 0x84 bytes).
struct W3eSpawnW4ThreadRecord {
    void   *threads[32];  // +0x00..+0x7f
    int32_t threadCount;  // +0x80 (128)
};

static_assert(sizeof(W3eSpawnW4ThreadRecord) == 0x84, "W3eSpawnW4ThreadRecord size mismatch");
static_assert(offsetof(W3eSpawnW4ThreadRecord, threadCount) == 0x80, "W3eSpawnW4ThreadRecord::threadCount");

// Resizable UTF-16 buffer used by gameswf UTF-8 <-> UTF-16 conversion in loot popups (0x765480 / 0x777050).
struct W3eSpawnW4WcharBuffer {
    uint16_t *data;
    int32_t   size;
    int32_t   capacity;
    int32_t   isExternal;
};

static_assert(sizeof(W3eSpawnW4WcharBuffer) == 16, "W3eSpawnW4WcharBuffer size mismatch");

// 48-byte spawn request descriptor (matches SpawnTaskImpl::SpawnParams, initialized by 0x777180).
struct W3eSpawnW4SpawnRequest {
    uint32_t        targetHandle;     // +0x00 (Handle<LevelObject>)
    float           minDistance;      // +0x04
    float           maxDistance;      // +0x08
    int32_t         spawnCategory;    // +0x0c (0=road, 1=ped, 2=parked, 3=roadblock, 4=boat)
    int32_t         selectionMode;    // +0x10 (0=explicit, 1=zone, 2=parked, 3=roadblock)
    uint32_t        reserved14;       // +0x14
    uint32_t        spawnEntryPtr;    // +0x18
    G4CowStringSlot spawnObjectName;  // +0x1c
    int32_t         filterType;       // +0x20 (0=ped, 1=car, 2=boat, 6=cop)
    uint8_t         isWantedActive;   // +0x24 (+3 B pad)
    float           minClearanceDist; // +0x28
    uint8_t         flag2C;           // +0x2c (+3 B pad)
};

static_assert(sizeof(W3eSpawnW4SpawnRequest) == 48, "W3eSpawnW4SpawnRequest size mismatch");
static_assert(offsetof(W3eSpawnW4SpawnRequest, spawnObjectName) == 0x1c, "W3eSpawnW4SpawnRequest::spawnObjectName");
static_assert(offsetof(W3eSpawnW4SpawnRequest, minClearanceDist) == 0x28, "W3eSpawnW4SpawnRequest::minClearanceDist");
static_assert(offsetof(W3eSpawnW4SpawnRequest, flag2C) == 0x2c, "W3eSpawnW4SpawnRequest::flag2C");

// sret-first virtual call helper: places hidden return pointer FIRST, `this` SECOND.
template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    const auto vtableAddr = *reinterpret_cast<const uintptr_t *>(obj);
    const auto fnAddr = *reinterpret_cast<const uintptr_t *>(vtableAddr + byteOffset);
    reinterpret_cast<void (*)(OutPtr, ObjPtr, Args...)>(fnAddr)(out, obj, args...);
}

inline bool IsCowStringNonEmpty(const char *cowData)
{
    return *reinterpret_cast<const uint32_t *>(cowData - 12) != 0;
}

inline bool MatchesRtti(void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    auto *rtti = reinterpret_cast<const void *const *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 16)));
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return false;
}

inline void RetainIntrusiveSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    auto *node = static_cast<uint32_t *>(nodePtr);
    volatile uint32_t *refCount = reinterpret_cast<volatile uint32_t *>(
        reinterpret_cast<char *>(node) + *reinterpret_cast<int32_t *>(*node - 16) + 4);
    __sync_add_and_fetch(refCount, 1u);
}

inline void ReleaseIntrusiveSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    auto *node = static_cast<uint32_t *>(nodePtr);
    volatile int32_t *ctrl = reinterpret_cast<volatile int32_t *>(
        reinterpret_cast<char *>(node) + *reinterpret_cast<int32_t *>(*node - 16));
    if (__sync_fetch_and_add(ctrl + 1, -1) == 1)
    {
        G4_VCALL<void>(const_cast<int32_t *>(ctrl), 8);
        G4_VCALL<void>(const_cast<int32_t *>(ctrl), 4);
    }
}

inline float FastInvSqrtNR(float value)
{
    const float inv = 1.0f / std::sqrt(value);
    return (((value * inv) * inv) + -3.0f) * (inv * -0.5f);
}

inline int *GetGameObjectManager()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline void *GetWorldSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
}

inline int *GetHudManager()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline void *GetAudioManager()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4AC0)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? static_cast<void *>(&dword_20D4AC0) : nullptr;
}

inline void *GetVfxManager()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

inline void *GetCameraManager()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

inline WantedLevelManager *GetWantedLevelManager()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

inline W3eSpawnW4ThreadRecord *GetSpawnThreadRecord()
{
    auto *record = reinterpret_cast<W3eSpawnW4ThreadRecord *>(static_cast<uintptr_t>(dword_20D6410));
    if (record == nullptr)
    {
        while (__sync_val_compare_and_swap(&dword_20D6414, 0, 1) != 0)
            glf::Thread::Sleep(1u);
        if (dword_20D6410 == 0)
        {
            auto *allocated = reinterpret_cast<W3eSpawnW4ThreadRecord *>(
                static_cast<uintptr_t>(opNew(sizeof(W3eSpawnW4ThreadRecord))));
            allocated->threadCount = 0;
            __sync_synchronize();
            dword_20D6410 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocated));
        }
        __sync_synchronize();
        dword_20D6414 = 0;
        record = reinterpret_cast<W3eSpawnW4ThreadRecord *>(static_cast<uintptr_t>(dword_20D6410));
    }
    return record;
}

inline glf::TaskManager::Self *GetSpawnTaskManager()
{
    auto *taskMgr = reinterpret_cast<glf::TaskManager::Self *>(static_cast<uintptr_t>(dword_20D6420));
    if (taskMgr == nullptr)
    {
        while (__sync_val_compare_and_swap(&dword_20D6430, 0, 1) != 0)
            glf::Thread::Sleep(1u);
        taskMgr = reinterpret_cast<glf::TaskManager::Self *>(static_cast<uintptr_t>(dword_20D6420));
        if (taskMgr == nullptr)
        {
            taskMgr = reinterpret_cast<glf::TaskManager::Self *>(static_cast<uintptr_t>(opNew(0xE8u)));
            glf::TaskManager::Construct(taskMgr);
            __sync_synchronize();
            dword_20D6420 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(taskMgr));
        }
        dword_20D6430 = 0;
    }
    return taskMgr;
}

inline bool IsSpawnTaskValid(const SpawnTaskImpl *task)
{
    float minDist = 0.0f;
    float maxDist = 0.0f;
    std::memcpy(&minDist, &task->m_params.m_fields04[0], sizeof(float));
    std::memcpy(&maxDist, &task->m_params.m_fields04[1], sizeof(float));
    const bool rangeValid = (minDist >= 0.0f) && (minDist <= maxDist);

    const uint32_t selectionMode = task->m_params.m_fields04[3];
    bool nameValid = true;
    bool filterValid = true;
    if (selectionMode == 0u)
    {
        nameValid = IsCowStringNonEmpty(task->m_params.m_str1C.data);
    }
    else if (selectionMode == 1u)
    {
        const uint32_t filterType = task->m_params.m_field20;
        if (filterType >= 2u)
            filterValid = (filterType == 2u);
    }
    return task->m_params.m_handle != 0u && rangeValid && nameValid && filterValid;
}

inline void InsertPtrVectorAux(G4VectorRaw *vec, char *insertPos, uint32_t value)
{
    auto *finish = static_cast<uint32_t *>(vec->m_finish);
    if (finish != static_cast<uint32_t *>(vec->m_endOfStorage))
    {
        if (finish != nullptr)
            *finish = *(finish - 1);
        vec->m_finish = finish + 1;
        const ptrdiff_t tailCount =
            (reinterpret_cast<char *>(finish) - 4 - insertPos) >> 2;
        if (tailCount != 0)
            std::memmove(reinterpret_cast<char *>(finish) - 4 * tailCount, insertPos, static_cast<size_t>(4 * tailCount));
        *reinterpret_cast<uint32_t *>(insertPos) = value;
        return;
    }

    auto *start = static_cast<char *>(vec->m_start);
    const uint32_t oldCount = static_cast<uint32_t>((reinterpret_cast<char *>(finish) - start) >> 2);
    size_t newBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = 2u * oldCount;
        newBytes = (oldCount > doubled || doubled > 0x3FFFFFFFu) ? 0xFFFFFFFCu : (8u * oldCount);
    }

    const ptrdiff_t prefixCount = (insertPos - start) >> 2;
    char *newBuf = reinterpret_cast<char *>(static_cast<uintptr_t>(opNew(newBytes)));
    *reinterpret_cast<uint32_t *>(newBuf + 4 * prefixCount) = value;

    const size_t prefixBytes = static_cast<size_t>(prefixCount) * 4u;
    if (prefixCount != 0)
        std::memmove(newBuf, start, prefixBytes);

    char *afterInsert = newBuf + prefixBytes + 4u;
    const ptrdiff_t suffixCount = (reinterpret_cast<char *>(finish) - insertPos) >> 2;
    const size_t suffixBytes = static_cast<size_t>(suffixCount) * 4u;
    if (suffixCount != 0)
        std::memmove(afterInsert, insertPos, suffixBytes);

    if (start != nullptr)
        opDelete(start);

    vec->m_start = newBuf;
    vec->m_finish = afterInsert + suffixBytes;
    vec->m_endOfStorage = newBuf + newBytes;
}

inline void ScanPickupableList(PickupableManager *self, G4VectorRaw &list, void *&scanCursor)
{
    if (static_cast<Pickupable **>(list.m_finish) == static_cast<Pickupable **>(list.m_start))
        return;

    G4Vec3f refPos;
    sub_735870(&refPos.x);

    auto *cursor = static_cast<Pickupable **>(scanCursor);
    if (cursor == static_cast<Pickupable **>(list.m_finish))
    {
        cursor = static_cast<Pickupable **>(list.m_start);
        scanCursor = cursor;
    }

    Pickupable *pickup = *cursor;
    scanCursor = cursor + 1;
    if (pickup == nullptr)
        return;

    if (pickup->m_isCollected
        && (pickup->m_visual == nullptr
            || static_cast<uint8_t>(sub_873E90(static_cast<int>(reinterpret_cast<uintptr_t>(pickup->m_visual)))) == 0))
    {
        sub_75E240(
            static_cast<int>(reinterpret_cast<uintptr_t>(self)),
            static_cast<int>(reinterpret_cast<uintptr_t>(pickup)));
    }
    else if (!pickup->m_isActive)
    {
        G4Vec3f pickupPos = pickup->GetPosition();
        const float distSq = static_cast<float>(sub_521C40(&refPos.x, &pickupPos.x));
        const bool inRange = (distSq <= kPickupActiveRangeSqCm);
        pickup->m_isActive = inRange;
        if (inRange)
        {
            auto *activeFinish = static_cast<Pickupable **>(self->m_activePickupables.m_finish);
            if (activeFinish == static_cast<Pickupable **>(self->m_activePickupables.m_endOfStorage))
            {
                g4_std::vector_Pickupable_55f798::M_insert_aux(
                    &self->m_activePickupables,
                    static_cast<char *>(self->m_activePickupables.m_finish),
                    reinterpret_cast<int *>(&pickup));
            }
            else
            {
                if (activeFinish != nullptr)
                {
                    *activeFinish = pickup;
                    activeFinish = static_cast<Pickupable **>(self->m_activePickupables.m_finish);
                }
                self->m_activePickupables.m_finish = activeFinish + 1;
            }
        }
    }
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_714BA0  (binary VA: 0x714ba0)
// Original: sub_714BA0
// ----------------------------------------------------------------------------
bool sub_714BA0(void *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::IsValid();
}

// ----------------------------------------------------------------------------
// Function: sub_714BD0  (binary VA: 0x714bd0)
// Original: sub_714BD0
// ----------------------------------------------------------------------------
const void *sub_714BD0(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetCollectedVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714C20  (binary VA: 0x714c20)
// Original: sub_714C20
// ----------------------------------------------------------------------------
const void *sub_714C20(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetIconNameFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714C70  (binary VA: 0x714c70)
// Original: sub_714C70
// ----------------------------------------------------------------------------
const void *sub_714C70(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetPickedUpSoundLabel();
}

// ----------------------------------------------------------------------------
// Function: sub_714CC0  (binary VA: 0x714cc0)
// Original: sub_714CC0
// ----------------------------------------------------------------------------
int sub_714CC0(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetStatCounterID();
}

// ----------------------------------------------------------------------------
// Function: sub_714D20  (binary VA: 0x714d20)
// Original: sub_714D20
// ----------------------------------------------------------------------------
int sub_714D20(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetStockRewardID();
}

// ----------------------------------------------------------------------------
// Function: sub_714DA0  (binary VA: 0x714da0)
// Original: sub_714DA0
// ----------------------------------------------------------------------------
bool sub_714DA0(void *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::IsValid();
}

// ----------------------------------------------------------------------------
// Function: sub_714DD0  (binary VA: 0x714dd0)
// Original: sub_714DD0
// ----------------------------------------------------------------------------
int sub_714DD0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetCollectedVisualFilename()));
}

// ----------------------------------------------------------------------------
// Function: sub_714DF0  (binary VA: 0x714df0)
// Original: sub_714DF0
// ----------------------------------------------------------------------------
const void *sub_714DF0(uint32_t *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetIconNameFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_714E40  (binary VA: 0x714e40)
// Original: sub_714E40
// ----------------------------------------------------------------------------
const void *sub_714E40(uint32_t *a1)
{
  return 
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetPickedUpSoundLabel();
}

// ----------------------------------------------------------------------------
// Function: sub_714E70  (binary VA: 0x714e70)
// Original: sub_714E70
// ----------------------------------------------------------------------------
int sub_714E70(uint32_t *a1)
{
  return reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetPickedUpVFXID();
}

// ----------------------------------------------------------------------------
// Function: sub_715110  (binary VA: 0x715110)
// Original: sub_715110
// ----------------------------------------------------------------------------
uint16_t * sub_715110(void *a1)
{
  reinterpret_cast<ShopSpawnPoint *>(a1)->ShopSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_715170  (binary VA: 0x715170)
// Original: sub_715170
// ----------------------------------------------------------------------------
uint16_t * sub_715170(void *a1)
{
  reinterpret_cast<RoadBlockSpawnPoint *>(a1)->RoadBlockSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7151D0  (binary VA: 0x7151d0)
// Original: sub_7151D0
// ----------------------------------------------------------------------------
uint16_t * sub_7151D0(void *a1)
{
  reinterpret_cast<ParkedSpawnPoint *>(a1)->ParkedSpawnPoint::DBG_Draw();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_715280  (binary VA: 0x715280)
// Original: sub_715280
// ----------------------------------------------------------------------------
const void *sub_715280(uint32_t *a1)
{
  return 
      reinterpret_cast<const ItemDrop *>(a1)->ItemDrop::GetNormalVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_715360  (binary VA: 0x715360)
// Original: sub_715360
// ----------------------------------------------------------------------------
int sub_715360(uint32_t *a1)
{
  return reinterpret_cast<const Collectible *>(a1)->Collectible::GetPickedUpVFXID();
}

// ----------------------------------------------------------------------------
// Function: sub_7153B0  (binary VA: 0x7153b0)
// Original: sub_7153B0
// ----------------------------------------------------------------------------
const void *sub_7153B0(uint32_t *a1)
{
  return 
      reinterpret_cast<const Collectible *>(a1)->Collectible::GetNormalVisualFilename();
}

// ----------------------------------------------------------------------------
// Function: sub_715740  (binary VA: 0x715740)
// Original: sub_715740 (4x4 matrix inverse, regparm eax=src)
// ----------------------------------------------------------------------------
int sub_715740(float *src, float *dst)
{
    const float m00 = src[0],  m01 = src[1],  m02 = src[2],  m03 = src[3];
    const float m10 = src[4],  m11 = src[5],  m12 = src[6],  m13 = src[7];
    const float m20 = src[8],  m21 = src[9],  m22 = src[10], m23 = src[11];
    const float m30 = src[12], m31 = src[13], m32 = src[14], m33 = src[15];

    const float c0 = m33 * m22 - m32 * m23;
    const float c1 = m12 * m33 - m13 * m32;
    const float c2 = m12 * m23 - m13 * m22;
    const float c3 = m33 * m02 - m32 * m03;
    const float c4 = m23 * m02 - m22 * m03;
    const float c5 = m02 * m13 - m12 * m03;

    const float s0 = m31 * m20 - m21 * m30;
    const float s1 = m31 * m10 - m11 * m30;
    const float s2 = m21 * m10 - m11 * m20;
    const float s3 = m31 * m00 - m30 * m01;
    const float s4 = m21 * m00 - m20 * m01;
    const float s5 = m00 * m11 - m10 * m01;

    const double det =
        static_cast<double>(s3) * c2 +
        static_cast<double>(s5) * c0 +
        static_cast<double>(s2) * c3 +
        static_cast<double>(s0) * c5 -
        static_cast<double>(s4) * c1 -
        static_cast<double>(s1) * c4;

    if (std::fabs(det) <= 1e-8)
        return 0;

    dst[0]  = (c2 * m31 + c0 * m11) - c1 * m21;
    dst[1]  = (c3 * m21 - c0 * m01) - c4 * m31;
    dst[2]  = (m31 * c5 + c1 * m01) - c3 * m11;
    dst[3]  = (c4 * m11 - c2 * m01) - m21 * c5;
    dst[4]  = (c1 * m20 - c0 * m10) - c2 * m30;
    dst[5]  = (c4 * m30 + c0 * m00) - c3 * m20;
    dst[6]  = (c3 * m10 - c1 * m00) - m30 * c5;
    dst[7]  = (c5 * m20 + c2 * m00) - c4 * m10;
    dst[8]  = (m33 * s2 + s0 * m13) - s1 * m23;
    dst[9]  = (m23 * s3 - s0 * m03) - m33 * s4;
    dst[10] = (m33 * s5 + s1 * m03) - m13 * s3;
    dst[11] = (m13 * s4 - m03 * s2) - m23 * s5;
    dst[12] = (s1 * m22 - s0 * m12) - m32 * s2;
    dst[13] = (m32 * s4 + s0 * m02) - m22 * s3;
    dst[14] = (s3 * m12 - s1 * m02) - m32 * s5;
    dst[15] = (s5 * m22 + s2 * m02) - s4 * m12;

    const double invDet = 1.0 / det;
    for (int idx = 0; idx < 16; ++idx)
        dst[idx] = static_cast<float>(dst[idx] * invDet);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_7162C0  (binary VA: 0x7162c0)
// Original: sub_7162C0 (2D vector to compass angle in degrees)
// ----------------------------------------------------------------------------
__m128 sub_7162C0(float *vec)
{
    const float vx = vec[0];
    const float vy = vec[1];
    const double sinRatio = static_cast<double>(vy) / std::sqrt(vx * vx + vy * vy);
    double angleDeg = std::atan(std::sqrt(1.0 - sinRatio * sinRatio) / sinRatio) * kRadToDegD;

    if (vx > 0.0f)
    {
        if (vy > 0.0f)
            angleDeg += 270.0;
        else if (vy < 0.0f)
            angleDeg += 90.0;
    }
    else if (vx < 0.0f)
    {
        if (vy < 0.0f)
            angleDeg = 90.0 - angleDeg;
        else if (vy > 0.0f)
            angleDeg = 270.0 - angleDeg;
    }

    __m128 result{};
    std::memcpy(&result, &angleDeg, sizeof(double));
    return result;
}

// ----------------------------------------------------------------------------
// Function: sub_716E20  (binary VA: 0x716e20)
// Original: sub_716E20 (build normalized Z-axis rotation quaternion, regparm eax/xmm0)
// ----------------------------------------------------------------------------
void sub_716E20(int outQuatAddr, float angleRad)
{
    auto *outQuat = reinterpret_cast<G4Quatf *>(static_cast<uintptr_t>(outQuatAddr));
    const double halfAngle = static_cast<double>(angleRad) * 0.5;
    float sinHalf = static_cast<float>(std::sin(halfAngle));
    float cosHalf = static_cast<float>(std::cos(halfAngle));

    outQuat->x = 0.0f;
    outQuat->y = 0.0f;
    outQuat->z = sinHalf;
    outQuat->w = cosHalf;

    const float lenSq = cosHalf * cosHalf + sinHalf * sinHalf;
    if (lenSq != 0.0f)
    {
        const float invLen = FastInvSqrtNR(lenSq);
        outQuat->x = 0.0f;
        outQuat->y = 0.0f;
        outQuat->z = sinHalf * invLen;
        outQuat->w = cosHalf * invLen;
    }
}

// ----------------------------------------------------------------------------
// Function: sub_717830  (binary VA: 0x717830)
// Original: sub_717830
// ----------------------------------------------------------------------------
uint16_t * sub_717830(void *a1)
{
    reinterpret_cast<SpawnZone *>(a1)->SpawnZone::DBG_Draw();
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_7178C0  (binary VA: 0x7178c0)
// Original: sub_7178C0 (build inverted TRS 4x4 matrix, regparm eax=outMat)
// ----------------------------------------------------------------------------
float * sub_7178C0(float *outMat, float *pos, float *quat, float *scale)
{
    const float qx = quat[0];
    const float qy = quat[1];
    const float qz = quat[2];
    const float qw = quat[3];

    const float xx2 = (qx * qx) * 2.0f;
    const float yy2 = (qy * qy) * 2.0f;
    const float zz2 = (qz * qz) * 2.0f;
    const float xy2 = (qx * qy) * 2.0f;
    const float xz2 = (qx * qz) * 2.0f;
    const float yz2 = (qy * qz) * 2.0f;
    const float wx2 = (qx * qw) * 2.0f;
    const float wy2 = (qy * qw) * 2.0f;
    const float wz2 = (qz * qw) * 2.0f;

    const float r00 = 1.0f - yy2 - zz2;
    const float r01 = wz2 + xy2;
    const float r02 = xz2 - wy2;
    const float r10 = xy2 - wz2;
    const float r11 = 1.0f - (zz2 + xx2);
    const float r12 = wx2 + yz2;
    const float r20 = xz2 + wy2;
    const float r21 = yz2 - wx2;
    const float r22 = 1.0f - yy2 - xx2;

    outMat[0]  = r00 * scale[0];
    outMat[1]  = r01 * scale[0];
    outMat[2]  = r02 * scale[0];
    outMat[3]  = 0.0f;
    outMat[4]  = r10 * scale[1];
    outMat[5]  = r11 * scale[1];
    outMat[6]  = r12 * scale[1];
    outMat[7]  = 0.0f;
    outMat[8]  = r20 * scale[2];
    outMat[9]  = r21 * scale[2];
    outMat[10] = r22 * scale[2];
    outMat[11] = 0.0f;
    outMat[12] = pos[0];
    outMat[13] = pos[1];
    outMat[14] = pos[2];
    outMat[15] = 1.0f;

    alignas(16) float inverted[16];
    if (static_cast<uint8_t>(sub_715740(outMat, inverted)) != 0)
        std::memcpy(outMat, inverted, 64);
    return outMat;
}

// ----------------------------------------------------------------------------
// Function: sub_717B40  (binary VA: 0x717b40)
// Original: sub_717B40
// ----------------------------------------------------------------------------
int sub_717B40(int *a1)
{
    reinterpret_cast<SpawnZone *>(a1)->SpawnZone::PostLoadProperties();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71BCD0  (binary VA: 0x71bcd0)
// Original: sub_71BCD0 (check spawn clearance against active vehicles/NPCs, regparm eax/edx)
// ----------------------------------------------------------------------------
int sub_71BCD0(int taskAddr, float *candidatePos)
{
    int *objMgr = GetGameObjectManager();
    const float minClearance = *reinterpret_cast<const float *>(static_cast<uintptr_t>(taskAddr) + 44u);
    const float minClearanceSq = minClearance * minClearance;
    const float candX = candidatePos[0];
    const float candY = candidatePos[1];

    auto *entity = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(objMgr[8]) + 16u);
    while (entity != nullptr)
    {
        const char *metaName = *reinterpret_cast<const char *const *>(entity + 408u);
        if (IsCowStringNonEmpty(metaName))
        {
            void *meta = *reinterpret_cast<void **>(entity + 404u);
            const bool isBlockingType =
                meta != nullptr &&
                (G4_VCALL<uint8_t>(meta, 36) != 0 || (G4_VCALL<int>(meta, 32) & 2) != 0);
            if (isBlockingType && (entity[176] & 1u) != 0)
            {
                G4Vec3f entityPos{};
                VCallSret(&entityPos, entity, 52);
                const float dx = entityPos.x - candX;
                const float dy = entityPos.y - candY;
                if ((dy * dy + dx * dx) < minClearanceSq)
                    return 0;
            }
        }
        entity = *reinterpret_cast<uint8_t **>(entity + 444u);
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_71BE70  (binary VA: 0x71be70)
// Original: sub_71BE70
// ----------------------------------------------------------------------------
int * sub_71BE70(void *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::PostLoad();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_71BF80  (binary VA: 0x71bf80)
// Original: sub_71BF80
// ----------------------------------------------------------------------------
int sub_71BF80(void *a1)
{
  reinterpret_cast<ShopSpawnPoint *>(a1)->ShopSpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71C140  (binary VA: 0x71c140)
// Original: sub_71C140
// ----------------------------------------------------------------------------
void (**sub_71C150(void *a1))();
void (**sub_71C140(void *a1))()
{
  return sub_71C150(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C2B0  (binary VA: 0x71c2b0)
// Original: sub_71C2B0
// ----------------------------------------------------------------------------
int sub_71C2B0(int a1)
{
  return ((sub_71C2C0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C2C0  (binary VA: 0x71c2c0)
// Original: sub_71C2C0
// ----------------------------------------------------------------------------
void sub_71C2C0(void *a1)
{
  auto *self = reinterpret_cast<ShopSpawnPoint *>(a1);
  self->ShopSpawnPoint::~ShopSpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71C4B0  (binary VA: 0x71c4b0)
// Original: sub_71C4B0
// ----------------------------------------------------------------------------
void (**sub_71C4C0(void *a1))();
void (**sub_71C4B0(void *a1))()
{
  return sub_71C4C0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C550  (binary VA: 0x71c550)
// Original: sub_71C550
// ----------------------------------------------------------------------------
void (**sub_71C560(void *a1))();
void (**sub_71C550(void *a1))()
{
  return sub_71C560(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C610  (binary VA: 0x71c610)
// Original: sub_71C610
// ----------------------------------------------------------------------------
void (**sub_71C620(void *a1))();
void (**sub_71C610(void *a1))()
{
  return sub_71C620(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C6D0  (binary VA: 0x71c6d0)
// Original: sub_71C6D0
// ----------------------------------------------------------------------------
int sub_71C6D0(int a1)
{
  return ((sub_71C6E0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C6E0  (binary VA: 0x71c6e0)
// Original: RespawnPoint::~RespawnPoint() [D0]
// ============================================================================
void sub_71C6E0(char *a1)
{
  auto *self = reinterpret_cast<RespawnPoint *>(a1);
  self->RespawnPoint::~RespawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71C7A0  (binary VA: 0x71c7a0)
// Original: sub_71C7A0
// ----------------------------------------------------------------------------
void (**sub_71C7B0(void *a1))();
void (**sub_71C7A0(void *a1))()
{
  return sub_71C7B0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71C930  (binary VA: 0x71c930)
// Original: sub_71C930
// ----------------------------------------------------------------------------
int sub_71C930(int a1)
{
  return ((sub_71C940((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71C940  (binary VA: 0x71c940)
// Original: SpawnPoint::~SpawnPoint() [D0]
// ----------------------------------------------------------------------------
void sub_71C940(char *a1)
{
  auto *self = reinterpret_cast<SpawnPoint *>(a1);
  self->SpawnPoint::~SpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CA00  (binary VA: 0x71ca00)
// Original: sub_71CA00
// ----------------------------------------------------------------------------
void (**sub_71CA10(void *a1))();
void (**sub_71CA00(void *a1))()
{
  return sub_71CA10(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71CAC0  (binary VA: 0x71cac0)
// Original: sub_71CAC0
// ----------------------------------------------------------------------------
int sub_71CAC0(int a1)
{
  return ((sub_71CAD0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CAD0  (binary VA: 0x71cad0)
// Original: ParkedSpawnPoint::~ParkedSpawnPoint() [D0]
// ----------------------------------------------------------------------------
void sub_71CAD0(char *a1)
{
  auto *self = reinterpret_cast<ParkedSpawnPoint *>(a1);
  self->ParkedSpawnPoint::~ParkedSpawnPoint();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CB90  (binary VA: 0x71cb90)
// Original: sub_71CB90
// ----------------------------------------------------------------------------
int sub_71CB90(int a1)
{
  return ((sub_71CBA0((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CBA0  (binary VA: 0x71cba0)
// Original: SpawnZone::~SpawnZone() [D0]
// ----------------------------------------------------------------------------
void sub_71CBA0(char *a1)
{
  auto *self = reinterpret_cast<SpawnZone *>(a1);
  self->SpawnZone::~SpawnZone();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CD20  (binary VA: 0x71cd20)
// Original: sub_71CD20
// ----------------------------------------------------------------------------
void (**sub_71CD30(void *a1))();
void (**sub_71CD20(void *a1))()
{
  return sub_71CD30(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71CE10  (binary VA: 0x71ce10)
// Original: sub_71CE10
// ----------------------------------------------------------------------------
int sub_71CE10(int a1)
{
  return ((sub_71CE20((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CE20  (binary VA: 0x71ce20)
// Original: Collectible::~Collectible() [D0]
// ----------------------------------------------------------------------------
void sub_71CE20(char *a1)
{
  auto *self = reinterpret_cast<Collectible *>(a1);
  self->Collectible::~Collectible();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CF00  (binary VA: 0x71cf00)
// Original: sub_71CF00
// ----------------------------------------------------------------------------
int sub_71CF00(int a1)
{
  return ((sub_71CF10((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71CF10  (binary VA: 0x71cf10)
// Original: Pickupable::~Pickupable() [D0]
// ----------------------------------------------------------------------------
void sub_71CF10(void *a1)
{
  auto *self = reinterpret_cast<Pickupable *>(a1);
  self->Pickupable::~Pickupable();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71CFE0  (binary VA: 0x71cfe0)
// Original: sub_71CFE0
// ----------------------------------------------------------------------------
void (**sub_71CFF0(void *a1))();
void (**sub_71CFE0(void *a1))()
{
  return sub_71CFF0(static_cast<uint8_t *>(a1) - 12);
}



// ----------------------------------------------------------------------------
// Function: sub_71D0F0  (binary VA: 0x71d0f0)
// Original: sub_71D0F0
// ----------------------------------------------------------------------------
int sub_71D0F0(int a1)
{
  return ((sub_71D100((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_71D100  (binary VA: 0x71d100)
// Original: ItemDrop::~ItemDrop() [D0]
// ----------------------------------------------------------------------------
void sub_71D100(char *a1)
{
  auto *self = reinterpret_cast<ItemDrop *>(a1);
  self->ItemDrop::~ItemDrop();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_71D210  (binary VA: 0x71d210)
// Original: Pickupable::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71D210(void *a1)
{
  reinterpret_cast<Pickupable *>(a1)->Pickupable::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71D370  (binary VA: 0x71d370)
// Original: sub_71D370
// ----------------------------------------------------------------------------
int sub_71D370(void *a1)
{
  reinterpret_cast<RoadBlockSpawnPoint *>(a1)->RoadBlockSpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71D850  (binary VA: 0x71d850)
// Original: RespawnPoint::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71D850(void *a1)
{
  reinterpret_cast<RespawnPoint *>(a1)->RespawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71DAB0  (binary VA: 0x71dab0)
// Original: sub_71DAB0
// ----------------------------------------------------------------------------
int sub_71DAB0(void *a1)
{
  reinterpret_cast<ItemDrop *>(a1)->ItemDrop::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E170  (binary VA: 0x71e170)
// Original: Collectible::DeclareProperties()
// ----------------------------------------------------------------------------
int sub_71E170(void *a1)
{
  reinterpret_cast<Collectible *>(a1)->Collectible::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E450  (binary VA: 0x71e450)
// Original: sub_71E450
// ----------------------------------------------------------------------------
int sub_71E450(void *a1)
{
  reinterpret_cast<SpawnPoint *>(a1)->SpawnPoint::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71E730  (binary VA: 0x71e730)
// Original: sub_71E730
// ----------------------------------------------------------------------------
int sub_71E730(void *a1)
{
  reinterpret_cast<SpawnZone *>(a1)->SpawnZone::DeclareProperties();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_71FF00  (binary VA: 0x71ff00)
// Original: PickupableManager::PickupableManager()
// ----------------------------------------------------------------------------
int sub_71FF00(int /*a1*/)
{
    // Original v1.8.2f behavior: x86 hardcodes &dword_20D5D20 and ignores its argument.
    ::new (&dword_20D5D20) PickupableManager();
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_720140  (binary VA: 0x720140)
// Original: PickupableManager::~PickupableManager() [D0]
// ----------------------------------------------------------------------------
void sub_720140(char *a1)
{
    auto *self = reinterpret_cast<PickupableManager *>(a1);
    self->PickupableManager::~PickupableManager();
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7208D0  (binary VA: 0x7208d0)
// Original: sub_7208D0 (Pickupable visual load callback: attach scene node to PickupableManagerRoot)
// ----------------------------------------------------------------------------
int * sub_7208D0(int *visualObj, int pickupAddr)
{
    if (visualObj == nullptr || pickupAddr == 0)
        return visualObj;

    void *sceneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(visualObj[9]));
    if (sceneNode == nullptr)
        return visualObj;

    PickupableManager *mgr = PickupableManager::GetInstance();
    void *rootNode = mgr->m_rootNode;
    if (rootNode == nullptr)
        return nullptr;

    void *retainedNode = sceneNode;
    RetainIntrusiveSceneNode(retainedNode);
    int *res = reinterpret_cast<int *>(
        static_cast<uintptr_t>(G4_VCALL<int>(rootNode, 104, &retainedNode)));
    ReleaseIntrusiveSceneNode(retainedNode);
    return res;
}

// ----------------------------------------------------------------------------
// Function: sub_734330  (binary VA: 0x734330)
// Original: SpawnPoint::SpawnPoint(const char *)
// ----------------------------------------------------------------------------
int sub_734330(uint32_t *a1, char *a2)
{
    ::new (a1) SpawnPoint(a2);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734400  (binary VA: 0x734400)
// Original: SpawnZone::SpawnZone(const char *)
// ----------------------------------------------------------------------------
int sub_734400(void *a1, char *a2)
{
    ::new (a1) SpawnZone(a2);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_734680  (binary VA: 0x734680)
// Original: SpawnZone::ContainsPoint(const G4Vec3f &)
// ----------------------------------------------------------------------------
bool sub_734680(float *zoneRaw, float *point)
{
    auto *zone = reinterpret_cast<SpawnZone *>(zoneRaw);
    const auto *rot = reinterpret_cast<const G4Quatf *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(zone, 56)));

    if (rot->x == 0.0f && rot->y == 0.0f && rot->z == 0.0f && rot->w == 1.0f)
    {
        return point[0] >= zone->m_localBounds.minEdge.x &&
               point[0] <= zone->m_localBounds.maxEdge.x &&
               point[1] >= zone->m_localBounds.minEdge.y &&
               point[1] <= zone->m_localBounds.maxEdge.y &&
               point[2] >= zone->m_localBounds.minEdge.z &&
               point[2] <= zone->m_localBounds.maxEdge.z;
    }

    const float *m = zone->m_invTransform.m;
    const float px = point[0];
    const float py = point[1];
    const float pz = point[2];

    const float lx = (m[0] * px + m[4] * py) + m[12] + (m[8] * pz);
    if (lx < zone->m_worldBounds.minEdge.x || lx > zone->m_worldBounds.maxEdge.x)
        return false;

    const float ly = (m[1] * px + m[5] * py) + m[13] + (m[9] * pz);
    if (ly < zone->m_worldBounds.minEdge.y || ly > zone->m_worldBounds.maxEdge.y)
        return false;

    const float lz = (px * m[2] + py * m[6]) + m[14] + (pz * m[10]);
    return lz >= zone->m_worldBounds.minEdge.z && lz <= zone->m_worldBounds.maxEdge.z;
}

// ----------------------------------------------------------------------------
// Function: sub_734E00  (binary VA: 0x734e00)
// Original: Pickupable::TriggerCollect()
// ----------------------------------------------------------------------------
int sub_734E00(int *pickupRaw)
{
    auto *pickup = reinterpret_cast<Pickupable *>(pickupRaw);
    pickup->m_flag61 = true;

    const char *soundLabel = pickup->GetPickedUpSoundLabel();
    if (soundLabel != nullptr)
    {
        uint8_t emitterRaw[40] = {};
        constexpr int kSoundVolumeBits = 0x3D4CCCCD; // 0.05f
        sub_AC4FE0(
            reinterpret_cast<vox::EmitterHandle::Self *>(emitterRaw),
            GetAudioManager(),
            reinterpret_cast<glf::Self *>(const_cast<char *>(soundLabel)),
            kSoundVolumeBits);
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterRaw));
    }

    const int32_t vfxId = pickup->GetPickedUpVFXID();
    void *vfxMgr = GetVfxManager();
    if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), vfxId))
    {
        G4Vec3f pos{};
        VCallSret(&pos, pickup, 52);

        uint32_t vfxHandle = 0;
        uint32_t *vfxSceneNode = nullptr;
        sub_7B30D0(
            &vfxHandle,
            static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManager())),
            vfxId,
            reinterpret_cast<uint32_t *>(&pos),
            0,
            &vfxSceneNode,
            0);
        if (vfxHandle != 0)
            sub_5459F0(&vfxHandle, reinterpret_cast<void *>(static_cast<uintptr_t>(vfxHandle + 4)));
        vfxHandle = 0;
        ReleaseIntrusiveSceneNode(vfxSceneNode);
    }

    if (pickup->m_visual != nullptr)
        sub_873DE0(static_cast<int>(reinterpret_cast<uintptr_t>(pickup->m_visual)));

    pickup->OnCollect();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7350E0  (binary VA: 0x7350e0)
// Original: Pickupable::CheckPlayerCollectProximity() (regparm eax=this)
// ----------------------------------------------------------------------------
int sub_7350E0(int *pickupRaw, int /*unused*/)
{
    auto *pickup = reinterpret_cast<Pickupable *>(pickupRaw);
    void *player = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680()));

    G4Vec3f playerPos{};
    VCallSret(&playerPos, player, 52);

    if (pickup->m_visual != nullptr)
    {
        G4Vec3f pickupPos{};
        VCallSret(&pickupPos, pickup, 52);

        const float dx = playerPos.x - pickupPos.x;
        const float dy = playerPos.y - pickupPos.y;
        const float dz = playerPos.z - pickupPos.z;
        if ((dy * dy + dx * dx) + dz * dz < kPickupCollectRangeSqCm)
            return sub_734E00(pickupRaw);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_735730  (binary VA: 0x735730)
// Original: PickupableManager::ResetAllCollectibleStates()
// ----------------------------------------------------------------------------
int sub_735730()
{
    uint32_t index = 0;
    int count = 0;
    while (true)
    {
        PickupableManager *mgr = PickupableManager::GetInstance();
        auto **begin = static_cast<Pickupable **>(mgr->m_pickupables[0].m_start);
        auto **end = static_cast<Pickupable **>(mgr->m_pickupables[0].m_finish);
        count = static_cast<int>(end - begin);
        if (static_cast<int>(index) >= count)
            break;

        Pickupable *entry = begin[index];
        if (entry != nullptr)
            entry->m_flag61 = false;
        ++index;
    }
    return count;
}

// Binary VA: 0x735730 (Wave 3E mandatory C export)
extern "C" int32_t g4w3e_735730()
{
    return static_cast<int32_t>(sub_735730());
}

// ----------------------------------------------------------------------------
// Function: sub_735870  (binary VA: 0x735870)
// Original: sub_735870 (get active camera/focus reference position)
// ----------------------------------------------------------------------------
float * sub_735870(float *outPos)
{
    outPos[0] = 0.0f;
    outPos[1] = 0.0f;
    outPos[2] = 0.0f;

    auto *camTarget = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(sub_974E20(GetCameraManager())));
    if (camTarget != nullptr)
    {
        if ((camTarget[245] & 8u) != 0)
        {
            const auto *bounds = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(camTarget, 64)));
            outPos[0] = (bounds[3] + bounds[0]) * 0.5f;
            outPos[1] = (bounds[4] + bounds[1]) * 0.5f;
            outPos[2] = (bounds[5] + bounds[2]) * 0.5f;
        }
        else
        {
            const auto *worldMat = reinterpret_cast<const float *>(
                static_cast<uintptr_t>(G4_VCALL<uint32_t>(camTarget, 72)));
            outPos[0] = worldMat[12];
            outPos[1] = worldMat[13];
            outPos[2] = worldMat[14];
        }
    }
    return outPos;
}

// ----------------------------------------------------------------------------
// Function: sub_735A10  (binary VA: 0x735a10)
// Original: PickupableManager::UpdateActivePickupables(int32_t dt)
// ----------------------------------------------------------------------------
char * sub_735A10(int mgrAddr, int dt)
{
    auto *mgr = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(mgrAddr));

    G4Vec3f refPos{};
    sub_735870(&refPos.x);

    auto *it = static_cast<Pickupable **>(mgr->m_activePickupables.m_start);
    auto *end = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
    while (it != end)
    {
        Pickupable *pickup = *it;
        if (pickup == nullptr)
        {
            ++it;
            continue;
        }

        bool collectedAndFinished = false;
        if (pickup->m_isCollected)
        {
            collectedAndFinished =
                (pickup->m_visual == nullptr ||
                 static_cast<uint8_t>(sub_873E90(
                     static_cast<int>(reinterpret_cast<uintptr_t>(pickup->m_visual)))) == 0);
        }

        G4Vec3f pickupPos{};
        VCallSret(&pickupPos, pickup, 52);
        const float distSq = static_cast<float>(sub_521C40(&refPos.x, &pickupPos.x));
        pickup->m_isActive = (distSq <= kPickupActiveRangeSqCm);

        if (distSq <= kPickupActiveRangeSqCm && !collectedAndFinished)
        {
            pickup->Update(dt);
            ++it;
            end = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
        }
        else
        {
            if (pickup->m_visual != nullptr)
            {
                void *vis = pickup->m_visual;
                sub_880700(static_cast<int>(reinterpret_cast<uintptr_t>(vis)));
                opDelete(vis);
                pickup->m_visual = nullptr;
            }
            auto *next = it + 1;
            end = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
            if (next != end)
            {
                std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Pickupable *));
                end = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
            }
            --end;
            mgr->m_activePickupables.m_finish = end;
        }
    }
    return reinterpret_cast<char *>(end);
}

// ----------------------------------------------------------------------------
// Function: sub_735DB0  (binary VA: 0x735db0)
// Original: PickupableManager::CountCollectedByType(int32_t collectibleId)
// ----------------------------------------------------------------------------
int sub_735DB0(int mgrAddr, int collectibleId)
{
    auto *mgr = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(mgrAddr));
    int collectedCount = 0;

    auto **begin = static_cast<Pickupable **>(mgr->m_pickupables[0].m_start);
    auto **end = static_cast<Pickupable **>(mgr->m_pickupables[0].m_finish);
    for (Pickupable **it = begin; it != end; ++it)
    {
        Pickupable *entry = *it;
        if (entry != nullptr && MatchesRtti(entry, Collectible::GetRttiStatic()))
        {
            auto *col = static_cast<Collectible *>(entry);
            if (col->m_collectibleID == collectibleId && col->m_flag61)
                ++collectedCount;
        }
    }
    return collectedCount;
}

// ----------------------------------------------------------------------------
// Function: sub_7361D0  (binary VA: 0x7361d0)
// Original: RespawnPoint::RespawnPoint(const char *)
// ----------------------------------------------------------------------------
uint32_t * sub_7361D0(uint32_t *a1, char *a2)
{
    ::new (a1) RespawnPoint(a2);
    return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_736300  (binary VA: 0x736300)
// Original: SpawnManager::RecountActiveEntities()
// ----------------------------------------------------------------------------
int * sub_736300(uint32_t *mgrWords)
{
    for (int idx = 5; idx <= 13; ++idx)
        mgrWords[idx] = 0;

    int *objMgr = GetGameObjectManager();
    auto *listHead = reinterpret_cast<int *>(static_cast<uintptr_t>(objMgr[8]));
    auto *entity = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(listHead[4]));

    while (entity != nullptr)
    {
        if (MatchesRtti(entity, &dword_20D75F0))
        {
            ++mgrWords[5]; // active pedestrian/character count
            if (entity[189] != 0)
            {
                const bool hasVehicle = (G4_VCALL<int>(entity, 456) != 0);
                const int32_t flagsA = *reinterpret_cast<const int32_t *>(entity + 1872u);
                const int32_t flagsB = *reinterpret_cast<const int32_t *>(entity + 1876u);
                const bool isCopInVehicle =
                    ((hasVehicle && (flagsA & 0x100) != 0 && flagsA >= 0 && (flagsB & 1) == 0 && (flagsB & 4) == 0) ||
                     (hasVehicle && (entity[1873] & 8u) != 0)) &&
                    (*reinterpret_cast<const uint32_t *>(entity + 3688u) == 0);
                if (isCopInVehicle)
                    ++mgrWords[9]; // active vehicle cops
                else
                    ++mgrWords[8]; // active on-foot cops
            }
        }

        if (MatchesRtti(entity, &dword_20D68D0))
        {
            ++mgrWords[6]; // active vehicle count
            if (entity[189] != 0)
                ++mgrWords[10]; // active cop vehicles
            const int32_t seatCount = *reinterpret_cast<const int32_t *>(entity + 1096u);
            auto *seats = *reinterpret_cast<uint32_t **>(entity + 1104u);
            if (seatCount <= 0 || *seats == 0)
                ++mgrWords[7]; // parked / driverless vehicle count
        }

        entity = *reinterpret_cast<uint8_t **>(entity + 444u);
    }
    return listHead;
}

// ----------------------------------------------------------------------------
// Function: sub_7364F0  (binary VA: 0x7364f0)
// Original: SpawnManager::RefreshSpawnCaps()
// ----------------------------------------------------------------------------
int sub_7364F0(uint32_t *mgrWords)
{
    WantedLevelManager *wantedMgr = GetWantedLevelManager();
    int targetOnFootCops = 0;
    int targetVehicleCops = 0;

    if (wantedMgr->GetWantedLevel() > 0)
    {
        const int onFoot = wantedMgr->GetTargetOnFootCopCount();
        if (onFoot >= 0)
            targetOnFootCops = onFoot;

        const int vehicle = wantedMgr->GetTargetVehicleCopCount();
        if (vehicle > 0)
            targetVehicleCops = vehicle;
    }

    mgrWords[17] = static_cast<uint32_t>(targetOnFootCops);
    mgrWords[19] = static_cast<uint32_t>(targetVehicleCops);
    mgrWords[18] = static_cast<uint32_t>(targetVehicleCops);

    const auto *profile = reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70);
    int maxPeds = profile[46];
    int maxVehicles = profile[48];
    int maxParked = profile[47];

    if (isLowEndCPU != 0)
    {
        maxPeds = 2;
        maxVehicles = 2;
        maxParked = 1;
    }
    else
    {
        if (maxPeds < 0)
            maxPeds = 0;
        if (maxVehicles < 0)
            maxVehicles = 0;
        if (maxParked < 0)
            maxParked = 0;
    }

    mgrWords[14] = static_cast<uint32_t>(maxPeds);
    mgrWords[15] = static_cast<uint32_t>(maxVehicles);
    mgrWords[16] = static_cast<uint32_t>(maxParked);
    mgrWords[20] = 250u;
    mgrWords[21] = 10u;
    mgrWords[22] = 5u;
    return maxParked;
}

// ----------------------------------------------------------------------------
// Function: sub_7367A0  (binary VA: 0x7367a0)
// Original: SpawnManager::ShouldSpawnWantedUnits()
// ----------------------------------------------------------------------------
int sub_7367A0(uint32_t *mgrWords)
{
    if (GetWantedLevelManager()->GetWantedLevel() <= 0)
        return 0;

    int targetCops = static_cast<int>(mgrWords[18] + mgrWords[17]);
    const int activeCops = static_cast<int>(mgrWords[9] + mgrWords[8]);
    if (targetCops > static_cast<int32_t>(mgrWords[14]))
        targetCops = static_cast<int32_t>(mgrWords[14]);
    return (activeCops < targetCops) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_736E30  (binary VA: 0x736e30)
// Original: SpawnManager::GetPersistentSpawnLimit(int32_t entryIdx)
// ----------------------------------------------------------------------------
int sub_736E30(int /*mgrAddr*/, int entryIdx)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D95D0) + 20u * static_cast<uint32_t>(entryIdx);
    const int defaultLimit = *reinterpret_cast<const int32_t *>(row + 8u);
    const int specialLimit = *reinterpret_cast<const int32_t *>(row + 12u);
    const int drivingLimit = *reinterpret_cast<const int32_t *>(row + 16u);

    auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
    if (player == nullptr)
        return defaultLimit;

    auto *vehicle = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(player, 456)));

    if (static_cast<uint8_t>(sub_97EBD0(static_cast<int>(reinterpret_cast<uintptr_t>(player)))) != 0)
    {
        const bool hasVehicle = (G4_VCALL<uint32_t>(player, 456) != 0);
        const int32_t stateA = static_cast<int32_t>(player[468]);
        const int32_t stateB = static_cast<int32_t>(player[469]);
        const bool needsSpecialCheck =
            hasVehicle && (stateA & 0x100) != 0
                ? (stateA >= 0 && (stateB & 1) == 0 && (stateB & 4) != 0)
                : (stateA >= 0 && (stateB & 1) == 0);
        if (needsSpecialCheck && (stateB & 4) == 0)
            return specialLimit;
    }

    if (vehicle == nullptr || !IsCowStringNonEmpty(*reinterpret_cast<const char *const *>(vehicle + 408u)))
        return defaultLimit;

    void *vehMeta = *reinterpret_cast<void **>(vehicle + 404u);
    if (vehMeta != nullptr)
    {
        if (G4_VCALL<int>(vehMeta, 28) == 6)
            return specialLimit;
        if (!IsCowStringNonEmpty(*reinterpret_cast<const char *const *>(vehicle + 408u)))
            return defaultLimit;
    }

    if (static_cast<uint8_t>(sub_7765C0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle + 400u)))) != 0)
        return drivingLimit;

    return defaultLimit;
}

// ----------------------------------------------------------------------------
// Function: sub_736F80  (binary VA: 0x736f80)
// Original: SpawnManager::CanSpawnPersistentType(int32_t entryIdx)
// ----------------------------------------------------------------------------
bool sub_736F80(int mgrAddr, int entryIdx)
{
    auto *mgr = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(mgrAddr));
    auto *begin = static_cast<int32_t *>(mgr->m_persistentDataInfos.m_start);
    auto *end = static_cast<int32_t *>(mgr->m_persistentDataInfos.m_finish);
    if (entryIdx < 0 || static_cast<uint32_t>(entryIdx) >= static_cast<uint32_t>(end - begin))
        return false;

    const int limit = sub_736E30(mgrAddr, entryIdx);
    return (limit < 0) || (limit > begin[entryIdx]);
}

// ----------------------------------------------------------------------------
// Function: sub_7374A0  (binary VA: 0x7374a0)
// Original: sub_7374A0 (sample weighted spawn angle sector [minDeg, maxDeg])
// ----------------------------------------------------------------------------
int sub_7374A0(int /*taskAddr*/, int densityIdx, uint32_t *outMinDeg, uint32_t *outMaxDeg)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D95F0) + 68u * static_cast<uint32_t>(densityIdx);
    const int32_t sectorCount = *reinterpret_cast<const int32_t *>(row + 40u);
    const int32_t roll = lrand48();
    if (sectorCount <= 0)
        return roll;

    const int32_t pct = roll % 100;
    const auto *weights = *reinterpret_cast<const int32_t *const *>(row + 36u);
    int32_t accum = 0;
    for (int32_t idx = 0; idx < sectorCount; ++idx)
    {
        accum += weights[idx];
        if (pct < accum)
        {
            const auto *ranges = *reinterpret_cast<const uint32_t *const *>(row + 28u);
            *outMinDeg = ranges[2 * idx];
            *outMaxDeg = ranges[2 * idx + 1];
            return static_cast<int>(reinterpret_cast<uintptr_t>(outMaxDeg));
        }
    }
    return sectorCount;
}

// ----------------------------------------------------------------------------
// Function: sub_737570  (binary VA: 0x737570)
// Original: sub_737570 (compute random radial spawn position around target entity)
// ----------------------------------------------------------------------------
float * sub_737570(float *outPos, int taskAddr, int densityIdx)
{
    const auto minDistInt = static_cast<int32_t>(*reinterpret_cast<const float *>(static_cast<uintptr_t>(taskAddr) + 8u));
    const auto maxDistInt = static_cast<int32_t>(*reinterpret_cast<const float *>(static_cast<uintptr_t>(taskAddr) + 12u));
    int32_t chosenDistInt = minDistInt;
    if (maxDistInt > minDistInt)
        chosenDistInt += lrand48() % (maxDistInt - minDistInt + 1);
    const float radius = static_cast<float>(chosenDistInt);

    const uintptr_t row = static_cast<uintptr_t>(dword_20D95F0) + 68u * static_cast<uint32_t>(densityIdx);
    const int32_t sectorCount = *reinterpret_cast<const int32_t *>(row + 40u);
    const int32_t sectorRoll = lrand48();

    int32_t angleDeg = 1 + (lrand48() % 360);
    if (sectorCount > 0)
    {
        const int32_t pct = sectorRoll % 100;
        const auto *weights = *reinterpret_cast<const int32_t *const *>(row + 36u);
        int32_t accum = 0;
        for (int32_t idx = 0; idx < sectorCount; ++idx)
        {
            accum += weights[idx];
            if (pct < accum)
            {
                const auto *ranges = *reinterpret_cast<const int32_t *const *>(row + 28u);
                const int32_t minDeg = ranges[2 * idx];
                const int32_t maxDeg = ranges[2 * idx + 1];
                angleDeg = minDeg;
                if (minDeg < maxDeg)
                    angleDeg += lrand48() % (maxDeg - minDeg + 1);
                break;
            }
        }
    }

    void *targetObj = *reinterpret_cast<void **>(static_cast<uintptr_t>(taskAddr) + 4u);
    VCallSret(outPos, targetObj, 292);

    float fx = outPos[0];
    float fy = outPos[1];
    float fz = outPos[2];
    const float lenSq = fy * fy + fx * fx + fz * fz;
    if (lenSq != 0.0f)
    {
        const float invLen = FastInvSqrtNR(lenSq);
        fx *= invLen;
        fy *= invLen;
        fz *= invLen;
        outPos[2] = fz;
    }

    const double angleRad = static_cast<double>(angleDeg) * kDegToRadD;
    const float cosA = static_cast<float>(std::cos(angleRad));
    const float sinA = static_cast<float>(std::sin(angleRad));
    const float dirX = fx * cosA - fy * sinA;
    const float dirY = cosA * fy + sinA * fx;

    G4Vec3f originPos{};
    VCallSret(&originPos, targetObj, 52);
    outPos[0] = dirX * radius + originPos.x;
    outPos[1] = dirY * radius + originPos.y;
    outPos[2] = fz * radius + originPos.z;
    return outPos;
}

// ----------------------------------------------------------------------------
// Function: sub_7378F0  (binary VA: 0x7378f0)
// Original: SpawnTaskImpl::DestroyUnplacedEntities()
// ----------------------------------------------------------------------------
unsigned int sub_7378F0(uint32_t *taskWords)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(taskWords);
    auto **start = static_cast<uint32_t **>(task->m_handles68.m_start);
    auto **finish = static_cast<uint32_t **>(task->m_handles68.m_finish);
    uint32_t count = static_cast<uint32_t>(finish - start);

    for (uint32_t idx = 0; idx < count; )
    {
        uint32_t *entity = start[idx];
        if (entity != nullptr)
        {
            if (entity[10] != 0)
                G4_VCALL<void>(GetGameObjectManager(), 12, entity);
            else
                G4_VCALL<void>(entity, 12);
            start = static_cast<uint32_t **>(task->m_handles68.m_start);
            finish = static_cast<uint32_t **>(task->m_handles68.m_finish);
        }
        ++idx;
        count = static_cast<uint32_t>(finish - start);
    }

    auto *driver = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(task->m_ref74));
    if (driver != nullptr)
    {
        if (driver[10] != 0)
            return static_cast<unsigned int>(G4_VCALL<int>(GetGameObjectManager(), 12, driver));
        return static_cast<unsigned int>(G4_VCALL<int>(driver, 12));
    }
    return count;
}

// ----------------------------------------------------------------------------
// Function: sub_738ED0  (binary VA: 0x738ed0)
// Original: sub_738ED0 (build inverted TRS 4x4 matrix)
// ----------------------------------------------------------------------------
float * sub_738ED0(float *outMat, float *pos, float *quat, float *scale)
{
    return sub_7178C0(outMat, pos, quat, scale);
}

// ----------------------------------------------------------------------------
// Function: sub_7391F0  (binary VA: 0x7391f0)
// Original: sub_7391F0 (recompute entity inverse transform at +0x238)
// ----------------------------------------------------------------------------
int sub_7391F0(uint32_t *entityWords)
{
    float unitScale[3] = { 1.0f, 1.0f, 1.0f };
    auto *rot = reinterpret_cast<float *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(entityWords, 56)));
    G4Vec3f pos{};
    VCallSret(&pos, entityWords, 52);

    G4Mat4f invMat{};
    sub_7178C0(invMat.m, &pos.x, rot, unitScale);
    std::memcpy(entityWords + 142, invMat.m, 64);
    int lastWord = 0;
    std::memcpy(&lastWord, &invMat.m[15], sizeof(int));
    return lastWord;
}

// ----------------------------------------------------------------------------
// Function: sub_75D940  (binary VA: 0x75d940)
// Original: Pickupable::Update(int32_t)
// ----------------------------------------------------------------------------
void sub_75D940(int a1)
{
    reinterpret_cast<Pickupable *>(static_cast<uintptr_t>(a1))->Pickupable::Update(0);
}

// ----------------------------------------------------------------------------
// Function: sub_75DD20  (binary VA: 0x75dd20)
// Original: Collectible::Update(int32_t)
// ----------------------------------------------------------------------------
void sub_75DD20(int a1)
{
    reinterpret_cast<Collectible *>(static_cast<uintptr_t>(a1))->Collectible::Update(0);
}

// ----------------------------------------------------------------------------
// Function: sub_75DF10  (binary VA: 0x75df10)
// Original: ItemDrop::Update(int32_t)
// ----------------------------------------------------------------------------
int sub_75DF10(int a1, int a2)
{
    reinterpret_cast<ItemDrop *>(static_cast<uintptr_t>(a1))->ItemDrop::Update(a2);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_75E240  (binary VA: 0x75e240)
// Original: PickupableManager::RemoveAndDestroyPickupable(Pickupable *)
// ----------------------------------------------------------------------------
int sub_75E240(int mgrAddr, int pickupAddr)
{
    if (pickupAddr == 0)
        return 0;

    auto *mgr = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(mgrAddr));
    auto *pickup = reinterpret_cast<Pickupable *>(static_cast<uintptr_t>(pickupAddr));

    if (pickup->m_isActive)
    {
        auto *activeFinish = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
        Pickupable **foundPos = nullptr;
        int targetVal = pickupAddr;
        g4_std::find_gnu_cxx_normal_iterator_bd425d(
            reinterpret_cast<uint32_t *>(&foundPos),
            static_cast<uint32_t *>(mgr->m_activePickupables.m_start),
            static_cast<int>(reinterpret_cast<uintptr_t>(activeFinish)),
            &targetVal);
        if (foundPos != activeFinish)
        {
            auto *next = foundPos + 1;
            activeFinish = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
            if (next != activeFinish)
            {
                std::memmove(foundPos, next, static_cast<size_t>(activeFinish - next) * sizeof(Pickupable *));
                activeFinish = static_cast<Pickupable **>(mgr->m_activePickupables.m_finish);
            }
            mgr->m_activePickupables.m_finish = activeFinish - 1;
        }
    }

    const uint32_t pickupType = static_cast<uint32_t>(pickup->m_pickupType);
    if (pickupType <= 1u)
    {
        G4VectorRaw &list = mgr->m_pickupables[pickupType];
        Pickupable **foundPos = nullptr;
        int targetVal = pickupAddr;
        g4_std::find_gnu_cxx_normal_iterator_bd425d(
            reinterpret_cast<uint32_t *>(&foundPos),
            static_cast<uint32_t *>(list.m_start),
            static_cast<int>(reinterpret_cast<uintptr_t>(list.m_finish)),
            &targetVal);

        auto *next = foundPos + 1;
        auto *finish = static_cast<Pickupable **>(list.m_finish);
        if (next != finish)
        {
            std::memmove(foundPos, next, static_cast<size_t>(finish - next) * sizeof(Pickupable *));
            finish = static_cast<Pickupable **>(list.m_finish);
        }
        list.m_finish = finish - 1;

        if (pickupType == 0u)
            mgr->m_collectibleScanCursor = foundPos;
        else
            mgr->m_itemDropScanCursor = foundPos;
    }

    return G4_VCALL<int>(pickup, 12);
}

// ----------------------------------------------------------------------------
// Function: sub_75E3E0  (binary VA: 0x75e3e0)
// Original: sub_75E3E0 (snap spawn position onto navmesh quadtree and set random yaw)
// ----------------------------------------------------------------------------
int sub_75E3E0(__m128 /*unused*/, int taskAddr, float *queryPos, int mask, int expected)
{
    uint8_t sectorMeta[24] = {};
    void *worldObj = GetWorldSingleton();
    const uintptr_t navQuadAddr = *reinterpret_cast<const uintptr_t *>(
        static_cast<uintptr_t>(sub_5B9750(
            static_cast<int>(reinterpret_cast<uintptr_t>(worldObj)),
            static_cast<int>(reinterpret_cast<uintptr_t>(queryPos)),
            static_cast<int>(reinterpret_cast<uintptr_t>(sectorMeta)))) + 4u);

    void *bestPoly = nullptr;
    float bestDeltaZ = 0.0f;
    auto *childQuads = *reinterpret_cast<float **>(navQuadAddr + 16u);
    if (childQuads != nullptr)
    {
        const float px = queryPos[0];
        const float negPy = -queryPos[1];
        for (int q = 0; q < 4; ++q)
        {
            float *quad = &childQuads[9 * q];
            if (px >= quad[0] && negPy >= quad[1] && px <= quad[2] && negPy <= quad[3])
            {
                sub_776E60(
                    reinterpret_cast<uint32_t *>(quad),
                    queryPos,
                    reinterpret_cast<float **>(&bestPoly),
                    &bestDeltaZ,
                    mask,
                    expected);
                break;
            }
        }
    }
    else
    {
        const int32_t polyCount = *reinterpret_cast<const int32_t *>(navQuadAddr + 28u);
        auto **polys = *reinterpret_cast<void ***>(navQuadAddr + 20u);
        for (int32_t idx = 0; idx < polyCount; ++idx)
        {
            void *poly = polys[idx];
            if ((mask & expected) == (mask & G4_VCALL<int>(poly, 32)))
            {
                float hitPos[3] = { 0.0f, 0.0f, 0.0f };
                float rayDir[3] = { 0.0f, 0.0f, -1.0f };
                if (sub_70A700(static_cast<int>(reinterpret_cast<uintptr_t>(poly)), queryPos, rayDir, hitPos))
                {
                    const auto deltaZ = static_cast<float>(__builtin_abs(static_cast<int>(queryPos[2] - hitPos[2])));
                    if (bestPoly == nullptr || deltaZ < bestDeltaZ)
                    {
                        bestPoly = poly;
                        bestDeltaZ = deltaZ;
                    }
                }
            }
        }
    }

    if (bestPoly == nullptr)
        return 0;

    auto *outPos = reinterpret_cast<float *>(static_cast<uintptr_t>(taskAddr) + 72u);
    outPos[0] = queryPos[0];
    outPos[1] = queryPos[1];
    outPos[2] = *reinterpret_cast<const float *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(bestPoly, 8)) + 8u);

    const double halfAngle =
        static_cast<double>(static_cast<float>(lrand48() % 360) * kDegToRadF) * 0.5;
    float sinHalf = static_cast<float>(std::sin(halfAngle));
    float cosHalf = static_cast<float>(std::cos(halfAngle));
    const float lenSq = cosHalf * cosHalf + sinHalf * sinHalf;
    if (lenSq != 0.0f)
    {
        const float invLen = FastInvSqrtNR(lenSq);
        sinHalf *= invLen;
        cosHalf *= invLen;
    }
    auto *outRot = reinterpret_cast<G4Quatf *>(static_cast<uintptr_t>(taskAddr) + 84u);
    outRot->x = 0.0f;
    outRot->y = 0.0f;
    outRot->z = sinHalf;
    outRot->w = cosHalf;
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_765380  (binary VA: 0x765380)
// Original: SpawnTaskImpl::AttachVehicleDriver(LevelObject *vehicle)
// ----------------------------------------------------------------------------
void sub_765380(int taskAddr, int vehicleAddr)
{
    if (vehicleAddr == 0)
        return;

    void *vehicle = reinterpret_cast<void *>(static_cast<uintptr_t>(vehicleAddr));
    if (!MatchesRtti(vehicle, &dword_20D68D0))
        return;

    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    const int driverObj = sub_86B640(vehicleAddr, 0);
    const int driverHandleable = (driverObj != 0) ? (driverObj + 12) : 0;

    if (task->m_ref74 != 0)
    {
        sub_5459F0(
            &task->m_ref74,
            reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_ref74 + 16u)));
    }

    if (driverHandleable != 0)
    {
        task->m_ref74 = static_cast<uint32_t>(driverHandleable - 12);
        const uintptr_t hAddr = (driverHandleable != 12) ? static_cast<uintptr_t>(driverHandleable) : 0u;
        int handleSlotAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&task->m_ref74));
        auto *finish = *reinterpret_cast<char **>(hAddr + 8u);
        if (finish == *reinterpret_cast<char **>(hAddr + 12u))
        {
            g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
                static_cast<int>(hAddr + 4u),
                finish,
                &handleSlotAddr);
        }
        else
        {
            if (finish != nullptr)
                *reinterpret_cast<uint32_t *>(finish) = static_cast<uint32_t>(handleSlotAddr);
            *reinterpret_cast<char **>(hAddr + 8u) = finish + 4;
        }
    }
    else
    {
        task->m_ref74 = 0;
    }

    if (task->m_ref74 != 0)
        *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(task->m_ref74) + 61u) = 1;
}

// ----------------------------------------------------------------------------
// Function: sub_765480  (binary VA: 0x765480)
// Original: Pickupable::ShowHudLootNotification(const G4CowStringSlot *, uint32_t color)
// ----------------------------------------------------------------------------
int sub_765480(int /*pickupAddr*/, gameswf::Self **cowStrPtr, unsigned int textColor)
{
    int *hudMgr = GetHudManager();
    const int hudClip = hudMgr[16];
    if (hudClip == 0)
        return 0;

    char slotName[16] = {};
    int slotBusy = 1;
    for (int slotIdx = 0; slotIdx < 6; ++slotIdx)
    {
        std::sprintf(slotName, "mc_loot_%i", slotIdx);
        slotBusy = sub_801C90(hudClip, static_cast<int>(reinterpret_cast<uintptr_t>(slotName)), 0);
        if (static_cast<uint8_t>(slotBusy) == 0)
            break;
    }
    if (static_cast<uint8_t>(slotBusy) != 0)
        return slotBusy;

    // 44-byte gameswf::String layout: byte 0 is inline length or -1 for heap-backed storage
    // (heap length at +4, heap char* at +12; inline chars start at +1).
    alignas(4) uint8_t swfStrRaw[44] = {};
    sub_776320(
        reinterpret_cast<gameswf::String::Self *>(swfStrRaw),
        *cowStrPtr);

    const auto tag = static_cast<int8_t>(swfStrRaw[0]);
    const char *utf8Ptr = nullptr;
    int32_t utf8Len = 0;
    if (tag == -1)
    {
        std::memcpy(&utf8Len, swfStrRaw + 4, sizeof(int32_t));
        std::memcpy(&utf8Ptr, swfStrRaw + 12, sizeof(const char *));
        utf8Len -= 1;
    }
    else
    {
        utf8Ptr = reinterpret_cast<const char *>(swfStrRaw + 1);
        utf8Len = static_cast<int32_t>(tag) - 1;
    }

    const int charCount = gameswf::String::charCountUTF8(
        reinterpret_cast<gameswf::String::Self *>(const_cast<char *>(utf8Ptr)),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(utf8Len)));

    W3eSpawnW4WcharBuffer wbuf{ nullptr, 0, 0, 0 };
    sub_777050(static_cast<int>(reinterpret_cast<uintptr_t>(&wbuf)), charCount + 1);
    gameswf::String::decodeUTF8ToWchar(
        reinterpret_cast<gameswf::String::Self *>(swfStrRaw),
        reinterpret_cast<const gameswf::String::Self *>(&wbuf));

    // Strip Unicode left-to-right (0x200E) and right-to-left (0x200F) marks before display.
    int32_t idx = 0;
    while (idx < wbuf.size)
    {
        const uint16_t ch = wbuf.data[idx];
        if (ch == 0x200Eu || ch == 0x200Fu)
        {
            if (wbuf.size == 1)
            {
                wbuf.size = 0;
            }
            else
            {
                std::memmove(
                    wbuf.data + idx,
                    wbuf.data + idx + 1,
                    static_cast<size_t>(wbuf.size - 1 - idx) * sizeof(uint16_t));
                --wbuf.size;
            }
        }
        else
        {
            ++idx;
        }
    }

    const int32_t neededLen = wbuf.size + 1;
    if (neededLen > wbuf.capacity && wbuf.isExternal == 0)
    {
        const int32_t oldCap = wbuf.capacity;
        const int32_t newCap = neededLen + (neededLen >> 1);
        wbuf.capacity = newCap;
        if (newCap != 0)
        {
            if (wbuf.data != nullptr)
            {
                wbuf.data = static_cast<uint16_t *>(gameswf::realloc_internal(
                    reinterpret_cast<gameswf::Self *>(wbuf.data),
                    static_cast<size_t>(2 * newCap),
                    static_cast<size_t>(2 * oldCap)));
            }
            else
            {
                wbuf.data = reinterpret_cast<uint16_t *>(static_cast<uintptr_t>(
                    gameswf::malloc_internal(static_cast<size_t>(2 * newCap))));
            }
        }
        else
        {
            if (wbuf.data != nullptr)
                gameswf::free_internal(reinterpret_cast<gameswf::Self *>(wbuf.data));
            wbuf.data = nullptr;
        }
    }
    if (wbuf.data != nullptr)
        wbuf.data[wbuf.size] = 0;
    wbuf.size = neededLen;

    gameswf::String::encodeUTF8FromWchar(
        reinterpret_cast<gameswf::Self **>(swfStrRaw),
        reinterpret_cast<gameswf::String::Self *>(wbuf.data));

    const char *finalUtf8 = reinterpret_cast<const char *>(swfStrRaw + 1);
    if (static_cast<int8_t>(swfStrRaw[0]) == -1)
        std::memcpy(&finalUtf8, swfStrRaw + 12, sizeof(const char *));

    auto *flashObj = *reinterpret_cast<void **>(static_cast<uintptr_t>(hudClip) + 4u);
    if (flashObj != nullptr)
    {
        G4_VCALL<void>(flashObj, 44, "text", finalUtf8, slotName, 0);
        flashObj = *reinterpret_cast<void **>(static_cast<uintptr_t>(hudClip) + 4u);
        if (flashObj != nullptr)
        {
            const float colorFloat = static_cast<float>(textColor);
            uint32_t colorBits = 0;
            std::memcpy(&colorBits, &colorFloat, sizeof(colorBits));
            G4_VCALL<void>(flashObj, 40, "textColor", static_cast<int>(colorBits), slotName, 0);
        }
    }

    sub_801C50(reinterpret_cast<const void *>(static_cast<uintptr_t>(hudClip)), slotName, 1u, 0);
    sub_801D10(reinterpret_cast<const void *>(static_cast<uintptr_t>(hudClip)), "show", 1u, slotName, 0);

    sub_777050(static_cast<int>(reinterpret_cast<uintptr_t>(&wbuf)), 0);
    if (wbuf.isExternal == 0)
    {
        wbuf.capacity = 0;
        if (wbuf.data != nullptr)
            gameswf::free_internal(reinterpret_cast<gameswf::Self *>(wbuf.data));
        wbuf.data = nullptr;
    }
    return sub_59CE50(static_cast<int>(reinterpret_cast<uintptr_t>(swfStrRaw)));
}

// ----------------------------------------------------------------------------
// Function: sub_765990  (binary VA: 0x765990)
// Original: ItemDrop::OnCollect()
// ----------------------------------------------------------------------------
int * sub_765990(void *a1)
{
    reinterpret_cast<ItemDrop *>(a1)->ItemDrop::OnCollect();
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_765B90  (binary VA: 0x765b90)
// Original: Collectible::OnCollect()
// ----------------------------------------------------------------------------
int sub_765B90(uint32_t *a1)
{
    reinterpret_cast<Collectible *>(a1)->Collectible::OnCollect();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_766340  (binary VA: 0x766340)
// Original: sub_766340
// ----------------------------------------------------------------------------
int sub_766340(int a1)
{
    return ((sub_766350((void *)(a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_766350  (binary VA: 0x766350)
// Original: RoadBlockSpawnPoint::~RoadBlockSpawnPoint() [D0]
// ----------------------------------------------------------------------------
void sub_766350(char *a1)
{
    auto *self = reinterpret_cast<RoadBlockSpawnPoint *>(a1);
    self->RoadBlockSpawnPoint::~RoadBlockSpawnPoint();
    opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_766550  (binary VA: 0x766550)
// Original: std::vector<Gangstar::Handle<LevelObject>>::_M_insert_aux (regparm eax=vec, edx=pos)
// ----------------------------------------------------------------------------
void sub_766550(int *vecRaw, uint32_t *insertPos, uint32_t *srcHandle)
{
    auto *finish = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
    if (finish != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[2])))
    {
        if (finish != nullptr)
        {
            const uint32_t prev = *(finish - 1);
            *finish = 0;
            sub_5F76C0(finish, (prev != 0) ? static_cast<int>(prev + 12u) : 0);
        }
        vecRaw[1] = static_cast<int>(reinterpret_cast<uintptr_t>(finish + 1));

        uint32_t tmpHandle = 0;
        sub_5F76C0(&tmpHandle, (*srcHandle != 0) ? static_cast<int>(*srcHandle + 12u) : 0);

        auto *newFinish = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
        int shiftCount = static_cast<int>((newFinish - 2) - insertPos);
        uint32_t *dst = newFinish - 1;
        while (shiftCount > 0)
        {
            --dst;
            const uint32_t val = *(dst - 1);
            sub_5F76C0(dst, (val != 0) ? static_cast<int>(val + 12u) : 0);
            --shiftCount;
        }
        sub_5F76C0(insertPos, (tmpHandle != 0) ? static_cast<int>(tmpHandle + 12u) : 0);
        sub_5F76C0(&tmpHandle, 0);
        return;
    }

    auto *start = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
    const uint32_t oldCount = static_cast<uint32_t>(finish - start);
    const ptrdiff_t insertIndex = insertPos - start;

    size_t newBytes = 4u;
    if (oldCount != 0u)
    {
        const uint32_t doubled = 2u * oldCount;
        newBytes = (oldCount > doubled || doubled > 0x3FFFFFFFu) ? 0xFFFFFFFCu : (8u * oldCount);
    }

    auto *newBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(newBytes)));
    uint32_t *slot = newBuf + insertIndex;
    *slot = 0;
    sub_5F76C0(slot, (*srcHandle != 0) ? static_cast<int>(*srcHandle + 12u) : 0);

    uint32_t *out = newBuf;
    for (uint32_t *it = start; it != insertPos; ++it, ++out)
    {
        *out = 0;
        sub_5F76C0(out, (*it != 0) ? static_cast<int>(*it + 12u) : 0);
    }
    ++out; // skip newly inserted element

    for (uint32_t *it = insertPos; it != finish; ++it, ++out)
    {
        *out = 0;
        sub_5F76C0(out, (*it != 0) ? static_cast<int>(*it + 12u) : 0);
    }

    for (uint32_t *it = start; it != finish; ++it)
        sub_5F76C0(it, 0);
    if (start != nullptr)
        opDelete(start);

    vecRaw[0] = static_cast<int>(reinterpret_cast<uintptr_t>(newBuf));
    vecRaw[1] = static_cast<int>(reinterpret_cast<uintptr_t>(out));
    vecRaw[2] = static_cast<int>(reinterpret_cast<uintptr_t>(newBuf) + newBytes);
}

// ----------------------------------------------------------------------------
// Function: sub_766860  (binary VA: 0x766860)
// Original: RoadBlockSpawnPoint::AddSpawnedObject(LevelObject *)
// ----------------------------------------------------------------------------
void sub_766860(int *roadBlockRaw, int objAddr)
{
    if (objAddr == 0)
        return;

    uint32_t handle = 0;
    sub_5F76C0(&handle, objAddr + 12);

    auto *rb = reinterpret_cast<RoadBlockSpawnPoint *>(roadBlockRaw);
    auto *finish = static_cast<uint32_t *>(rb->m_spawnedHandles.m_finish);
    if (finish == static_cast<uint32_t *>(rb->m_spawnedHandles.m_endOfStorage))
    {
        sub_766550(reinterpret_cast<int *>(&rb->m_spawnedHandles), finish, &handle);
    }
    else
    {
        if (finish != nullptr)
        {
            *finish = 0;
            sub_5F76C0(finish, (handle != 0) ? static_cast<int>(handle + 12u) : 0);
        }
        rb->m_spawnedHandles.m_finish = finish + 1;
    }
    sub_5F76C0(&handle, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_766900  (binary VA: 0x766900)
// Original: SpawnTaskImpl::SpawnTaskImpl()
// ----------------------------------------------------------------------------
int sub_766900(int a1)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SpawnTaskImpl();
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7669B0  (binary VA: 0x7669b0)
// Original: SpawnManager::EnqueueSpawnTask(const W3eSpawnW4SpawnRequest &)
// ----------------------------------------------------------------------------
int sub_7669B0(int mgrAddr, int reqAddr)
{
    auto *mgr = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(mgrAddr));
    const auto *req = reinterpret_cast<const W3eSpawnW4SpawnRequest *>(static_cast<uintptr_t>(reqAddr));

    if (mgr->m_activeSpawnTask != nullptr)
    {
        G4_VCALL<void>(mgr->m_activeSpawnTask, 4);
        mgr->m_activeSpawnTask = nullptr;
    }
    if (mgr->m_activeTaskRunner != nullptr)
    {
        G4_VCALL<void>(mgr->m_activeTaskRunner, 4);
        mgr->m_activeTaskRunner = nullptr;
    }

    void *rawTask = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(SpawnTaskImpl), 1)));
    auto *spawnTask = ::new (rawTask) SpawnTaskImpl();
    mgr->m_activeTaskRunner = spawnTask;

    const int targetHandleable = (req->targetHandle != 0) ? static_cast<int>(req->targetHandle + 12u) : 0;
    sub_5F76C0(&spawnTask->m_params.m_handle, targetHandleable);
    std::memcpy(&spawnTask->m_params.m_fields04[0], &req->minDistance, sizeof(float));
    std::memcpy(&spawnTask->m_params.m_fields04[1], &req->maxDistance, sizeof(float));
    spawnTask->m_params.m_fields04[2] = static_cast<uint32_t>(req->spawnCategory);
    spawnTask->m_params.m_fields04[3] = static_cast<uint32_t>(req->selectionMode);
    spawnTask->m_params.m_field18 = req->spawnEntryPtr;
    g4_std::string::assign_str(&spawnTask->m_params.m_str1C, &req->spawnObjectName);
    spawnTask->m_params.m_field20 = static_cast<uint32_t>(req->filterType);
    spawnTask->m_params.m_flag24 = (req->isWantedActive != 0);
    std::memcpy(&spawnTask->m_params.m_field28, &req->minClearanceDist, sizeof(float));
    spawnTask->m_params.m_flag2C = (req->flag2C != 0);

    // Allocate CGameTaskTU09 (40 B) and its SpawnZoneThreadRunnable (8 B).
    auto *gameTaskWords = reinterpret_cast<uint32_t *>(
        glf::Task::opNew(reinterpret_cast<glf::Task::Self *>(static_cast<uintptr_t>(40))));
    gameTaskWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206E678));
    gameTaskWords[3] = 0;
    reinterpret_cast<uint8_t *>(gameTaskWords)[16] = 0;
    gameTaskWords[5] = 0;
    reinterpret_cast<uint8_t *>(gameTaskWords)[24] = 0;
    gameTaskWords[7] = 0;
    gameTaskWords[8] = 0;

    auto *runnableWords = reinterpret_cast<uint32_t *>(
        glf::allocateEphemeralAllocation(reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(8))));
    if (runnableWords != nullptr)
    {
        runnableWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A070));
        runnableWords[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spawnTask));
    }
    gameTaskWords[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(runnableWords));
    gameTaskWords[9] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spawnTask));
    gameTaskWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A088));
    mgr->m_activeSpawnTask = gameTaskWords;

    gameTaskWords[8] = static_cast<uint32_t>(glf::task_detail::GrabGroup());

    glf::TaskManager::Self *taskMgr = GetSpawnTaskManager();
    if (reinterpret_cast<const uint8_t *>(taskMgr)[228] == 0)
    {
        return static_cast<int>(reinterpret_cast<uintptr_t>(
            glf::TaskManager::Push(taskMgr, reinterpret_cast<glf::Task::Self *>(gameTaskWords), true)));
    }

    const int startRes = glf::Task::Start(reinterpret_cast<glf::task_detail::Self **>(gameTaskWords));
    if (reinterpret_cast<const uint8_t *>(gameTaskWords)[24] != 0)
        return G4_VCALL<int>(gameTaskWords, 4);
    return startRes;
}

// ----------------------------------------------------------------------------
// Function: sub_766C60  (binary VA: 0x766c60)
// Original: SpawnTaskImpl::~SpawnTaskImpl() [D1]
// ----------------------------------------------------------------------------
void sub_766C60(uint32_t *a1)
{
    reinterpret_cast<SpawnTaskImpl *>(a1)->SpawnTaskImpl::~SpawnTaskImpl();
}

// ----------------------------------------------------------------------------
// Function: sub_766D40  (binary VA: 0x766d40)
// Original: SpawnTaskImpl::~SpawnTaskImpl() [D0]
// ----------------------------------------------------------------------------
void sub_766D40(uint32_t *a1)
{
    sub_766C60(a1);
    opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_766D80  (binary VA: 0x766d80)
// Original: sub_766D80
// ----------------------------------------------------------------------------
void (**sub_766D90(void *a1))();
void (**sub_766D80(void *a1))()
{
    return sub_766D90(static_cast<uint8_t *>(a1) - 12);
}

// ----------------------------------------------------------------------------
// Function: sub_766E90  (binary VA: 0x766e90)
// Original: RoadBlockSpawnPoint::IsClearAndResetHandles()
// ----------------------------------------------------------------------------
int sub_766E90(int roadBlockAddr)
{
    auto *rb = reinterpret_cast<RoadBlockSpawnPoint *>(static_cast<uintptr_t>(roadBlockAddr));
    auto *begin = static_cast<uint32_t *>(rb->m_spawnedHandles.m_start);
    auto *end = static_cast<uint32_t *>(rb->m_spawnedHandles.m_finish);

    for (uint32_t *it = begin; it != end; ++it)
    {
        if (*it != 0)
            return 0;
    }

    if (begin != end)
    {
        for (uint32_t *it = begin; it != end; ++it)
            sub_5F76C0(it, 0);
        rb->m_spawnedHandles.m_finish = begin;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_766F20  (binary VA: 0x766f20)
// Original: SpawnTaskImpl::RegisterSpawnedObject(LevelObject *)
// ----------------------------------------------------------------------------
uint32_t * sub_766F20(int *taskRaw, int objAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(taskRaw);
    uint32_t handle = 0;
    sub_5F76C0(&handle, (objAddr != 0) ? (objAddr + 12) : 0);

    auto *finish = static_cast<uint32_t *>(task->m_handles68.m_finish);
    if (finish == static_cast<uint32_t *>(task->m_handles68.m_endOfStorage))
    {
        sub_766550(reinterpret_cast<int *>(&task->m_handles68), finish, &handle);
    }
    else
    {
        if (finish != nullptr)
        {
            *finish = 0;
            sub_5F76C0(finish, (handle != 0) ? static_cast<int>(handle + 12u) : 0);
        }
        task->m_handles68.m_finish = finish + 1;
    }
    sub_5F76C0(&handle, 0);

    auto *latestFinish = static_cast<uint32_t *>(task->m_handles68.m_finish);
    auto *entity = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*(latestFinish - 1)));
    if (entity == nullptr)
        return nullptr;

    reinterpret_cast<uint8_t *>(entity)[61] = 1;
    G4_VCALL<void>(entity, 60, 0);
    sub_C17CB0(entity);
    G4_VCALL<void>(entity, 40, 0x20000, 1);

    (void)GetGameObjectManager();
    bool isVehicleOrNpc = false;
    const char *metaName = reinterpret_cast<const char *>(static_cast<uintptr_t>(entity[102]));
    if (IsCowStringNonEmpty(metaName))
    {
        void *meta = reinterpret_cast<void *>(static_cast<uintptr_t>(entity[101]));
        if (meta != nullptr && (G4_VCALL<int>(meta, 32) & 2) != 0)
            isVehicleOrNpc = true;
    }
    if (!isVehicleOrNpc)
    {
        (void)GetGameObjectManager();
        if (IsCowStringNonEmpty(metaName))
        {
            void *meta = reinterpret_cast<void *>(static_cast<uintptr_t>(entity[101]));
            if (meta != nullptr)
                isVehicleOrNpc = (G4_VCALL<uint8_t>(meta, 36) != 0);
        }
    }
    G4_VCALL<void>(entity, 40, 64, isVehicleOrNpc);

    void *spawnOrigin = reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_ref78));
    if (MatchesRtti(spawnOrigin, RoadBlockSpawnPoint::GetRttiStatic()))
    {
        sub_766860(static_cast<int *>(spawnOrigin), static_cast<int>(reinterpret_cast<uintptr_t>(entity)));
    }
    return entity;
}

// ----------------------------------------------------------------------------
// Function: sub_767210  (binary VA: 0x767210)
// Original: sub_767210 (roadblock XML entity loader callback)
// ----------------------------------------------------------------------------
int sub_767210(int /*unused*/, char **className, int objName, int /*unused4*/, int groupTag, uint8_t *outFailed, int *taskRaw)
{
    if (taskRaw == nullptr || !IsCowStringNonEmpty(*className))
        return 0;

    const int created = sub_5B3F90(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetGameObjectManager())),
        *className,
        objName,
        static_cast<int>(reinterpret_cast<uintptr_t>(outFailed)));
    if (*outFailed != 0)
        return 0;

    *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(created) + 52u) = groupTag;
    sub_766F20(taskRaw, created);
    return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_768140  (binary VA: 0x768140)
// Original: PickupableManager::RegisterPickupable(Pickupable *)
// ----------------------------------------------------------------------------
int sub_768140(int mgrAddr, int pickupAddr)
{
    if (pickupAddr == 0)
        return 0;

    auto *mgr = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(mgrAddr));
    auto *pickup = reinterpret_cast<Pickupable *>(static_cast<uintptr_t>(pickupAddr));
    const uint32_t pickupType = static_cast<uint32_t>(pickup->m_pickupType);
    if (pickupType > 1u)
        return pickupAddr;

    G4VectorRaw &list = mgr->m_pickupables[pickupType];
    auto *finish = static_cast<Pickupable **>(list.m_finish);
    if (finish == static_cast<Pickupable **>(list.m_endOfStorage))
    {
        g4_std::vector_Pickupable_55f798::M_insert_aux(
            &list,
            static_cast<char *>(list.m_finish),
            &pickupAddr);
    }
    else
    {
        if (finish != nullptr)
            *finish = pickup;
        list.m_finish = finish + 1;
    }

    if (pickupType == 0u)
        mgr->m_collectibleScanCursor = list.m_start;
    else
        mgr->m_itemDropScanCursor = list.m_start;
    return static_cast<int>(reinterpret_cast<uintptr_t>(list.m_start));
}

// ----------------------------------------------------------------------------
// Function: sub_768340  (binary VA: 0x768340)
// Original: Pickupable::Pickupable(const char *, int32_t) [C2]
// ----------------------------------------------------------------------------
int * sub_768340(int selfAddr, char *className, unsigned int pickupType)
{
    sub_A6A8F0(selfAddr, className);
    auto *pickup = reinterpret_cast<Pickupable *>(static_cast<uintptr_t>(selfAddr));
    *reinterpret_cast<uint32_t *>(selfAddr) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20596A8));
    std::memset(reinterpret_cast<uint8_t *>(selfAddr) + 16u, 0, 72u);
    *reinterpret_cast<int32_t *>(selfAddr + 52) = -1;
    *reinterpret_cast<uint32_t *>(selfAddr + 12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059708));

    pickup->m_isCollected = false;
    pickup->m_pickupType = static_cast<int32_t>(pickupType);
    pickup->m_isActive = false;
    pickup->m_flag61 = false;
    pickup->m_visual = nullptr;

    PickupableManager *mgr = PickupableManager::GetInstance();
    sub_768140(static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), selfAddr);
    return reinterpret_cast<int *>(mgr);
}

// ----------------------------------------------------------------------------
// Function: sub_768500  (binary VA: 0x768500)
// Original: Collectible::Collectible(const char *)
// ----------------------------------------------------------------------------
int sub_768500(void *a1, char *a2)
{
    ::new (a1) Collectible(a2);
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_768700  (binary VA: 0x768700)
// Original: ItemDrop::ItemDrop(const char *)
// ----------------------------------------------------------------------------
uint32_t * sub_768700(void *a1, char *a2)
{
    ::new (a1) ItemDrop(a2);
    return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: sub_768BB0  (binary VA: 0x768bb0)
// Original: PickupableManager::update(int32_t)
// ----------------------------------------------------------------------------
char * sub_768BB0(int a1, int a2)
{
    auto *self = reinterpret_cast<PickupableManager *>(static_cast<uintptr_t>(a1));
    ScanPickupableList(self, self->m_pickupables[0], self->m_collectibleScanCursor);
    ScanPickupableList(self, self->m_pickupables[1], self->m_itemDropScanCursor);
    return sub_735A10(static_cast<int>(reinterpret_cast<uintptr_t>(self)), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_768E40  (binary VA: 0x768e40)
// Original: SpawnTaskImpl::FindSpawnTransform()
// ----------------------------------------------------------------------------
void sub_768E40(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    auto *taskBytes = reinterpret_cast<uint8_t *>(task);
    const uint32_t spawnCategory = task->m_params.m_fields04[2];
    task->m_flag34 = false;

    if (spawnCategory > 4u)
        return;

    auto computeCompassDeg = [](float dx, float dy) -> double {
        if (dy == 0.0f)
            return (dx >= 0.0f) ? 0.0 : 180.0;
        if (dx == 0.0f)
            return (dy >= 0.0f) ? 270.0 : 90.0;
        float vec[2] = { dx, dy };
        __m128 raw = sub_7162C0(vec);
        double deg = 0.0;
        std::memcpy(&deg, &raw, sizeof(double));
        return deg;
    };

    auto sampleDensityAngleSector = [](int densityIdx, int32_t &outMinDeg, int32_t &outMaxDeg) -> bool {
        const uintptr_t row = static_cast<uintptr_t>(dword_20D95F0) + 68u * static_cast<uint32_t>(densityIdx);
        const int32_t sectorCount = *reinterpret_cast<const int32_t *>(row + 40u);
        const int32_t roll = lrand48();
        if (sectorCount <= 0)
            return false;
        const int32_t pct = roll % 100;
        const auto *weights = *reinterpret_cast<const int32_t *const *>(row + 36u);
        int32_t accum = 0;
        for (int32_t idx = 0; idx < sectorCount; ++idx)
        {
            accum += weights[idx];
            if (pct < accum)
            {
                const auto *ranges = *reinterpret_cast<const int32_t *const *>(row + 28u);
                outMinDeg = ranges[2 * idx];
                outMaxDeg = ranges[2 * idx + 1];
                return true;
            }
        }
        return false;
    };

    auto getDensityIndexForDistrict = [](int fallbackProfileCol, int playerZoneType) -> int {
        auto *worldBytes = static_cast<const uint8_t *>(GetWorldSingleton());
        if (worldBytes[184] != 0)
        {
            auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
            return sub_8F1F00(player, playerZoneType);
        }
        const int districtIdx = sub_62EDB0();
        return *reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D9390) + 96u * static_cast<uint32_t>(districtIdx) +
            static_cast<uint32_t>(fallbackProfileCol));
    };

    void *targetObj = reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_params.m_handle));
    float minDist = 0.0f;
    float maxDist = 0.0f;
    float minClearance = 0.0f;
    std::memcpy(&minDist, &task->m_params.m_fields04[0], sizeof(float));
    std::memcpy(&maxDist, &task->m_params.m_fields04[1], sizeof(float));
    std::memcpy(&minClearance, &task->m_params.m_field28, sizeof(float));
    const int32_t filterType = static_cast<int32_t>(task->m_params.m_field20);

    switch (spawnCategory)
    {
        case 0:
        {
            G4Vec3f targetPos{};
            VCallSret(&targetPos, targetObj, 52);

            G4VectorRaw roadEdges{ nullptr, nullptr, nullptr };
            G4VectorRaw nearbyEdges{ nullptr, nullptr, nullptr };
            const bool isCop = (filterType == 6);
            const int roadFlagA = isCop ? 0 : 8;
            const int roadFlagB = isCop ? 0 : -9;

            float queryBounds[4] = { 400.0f, 6400.0f, 300.0f, 0.0f };
            int32_t queryMaxCount = 999999999;
            struct { float a, b, c; int32_t d; } roadQueryParams = { 400.0f, 6400.0f, 300.0f, queryMaxCount };
            float zeroVec[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
            (void)queryBounds;

            auto *worldWords = static_cast<const uint32_t *>(GetWorldSingleton());
            sub_6FD200(
                static_cast<int>(worldWords[19]),
                &targetPos.x,
                maxDist,
                static_cast<int>(reinterpret_cast<uintptr_t>(&roadEdges)),
                zeroVec,
                roadFlagA,
                roadFlagB);

            G4Vec3f targetFwd{};
            VCallSret(&targetFwd, targetObj, 296);

            float **closestEdgeIter = nullptr;
            sub_705340(
                reinterpret_cast<uint32_t *>(&closestEdgeIter),
                static_cast<int>(static_cast<const uint32_t *>(GetWorldSingleton())[19]),
                &roadQueryParams.a,
                &targetPos.x,
                reinterpret_cast<int *>(&nearbyEdges),
                &targetFwd.x,
                0,
                0);

            void *playerRoadEdge = nullptr;
            int playerLaneIdx = 0;
            if (closestEdgeIter != static_cast<float **>(nearbyEdges.m_finish))
            {
                playerRoadEdge = *closestEdgeIter;
                if (playerRoadEdge != nullptr)
                {
                    float targetXY[2] = { targetPos.x, targetPos.y };
                    playerLaneIdx = sub_6E4130(static_cast<float *>(playerRoadEdge), targetXY, 0);
                }
            }

            if (roadEdges.m_start != roadEdges.m_finish)
            {
                const int densityIdx = getDensityIndexForDistrict(32, isCop ? 4 : 1);
                const uintptr_t densityRow =
                    static_cast<uintptr_t>(dword_20D95F0) + 68u * static_cast<uint32_t>(densityIdx);

                for (int attempt = 0; attempt < 25 && !task->m_flag34; ++attempt)
                {
                    int32_t chosenDistInt = static_cast<int32_t>(minDist);
                    const int32_t maxDistInt = static_cast<int32_t>(maxDist);
                    if (maxDistInt > chosenDistInt)
                        chosenDistInt += lrand48() % (maxDistInt - chosenDistInt + 1);
                    const float chosenDist = static_cast<float>(chosenDistInt);

                    int32_t sectorMinDeg = 1;
                    int32_t sectorMaxDeg = 360;
                    int32_t spawnAngleDeg = 0;
                    if (sampleDensityAngleSector(densityIdx, sectorMinDeg, sectorMaxDeg))
                    {
                        spawnAngleDeg = sectorMinDeg;
                        if (sectorMinDeg < sectorMaxDeg)
                            spawnAngleDeg += lrand48() % (sectorMaxDeg - sectorMinDeg + 1);
                    }
                    else
                    {
                        spawnAngleDeg = 1 + (lrand48() % 360);
                    }

                    // Sample desired traffic heading offset angle.
                    float headingCos = 1.0f;
                    float headingSin = 0.0f;
                    const int32_t dirCount = *reinterpret_cast<const int32_t *>(densityRow + 56u);
                    if (dirCount > 0)
                    {
                        const float dirRoll = static_cast<float>(lrand48() % 100);
                        const auto *dirWeights = *reinterpret_cast<const int32_t *const *>(densityRow + 52u);
                        int32_t accum = 0;
                        for (int32_t idx = 0; idx < dirCount; ++idx)
                        {
                            accum += dirWeights[idx];
                            if (static_cast<float>(accum) > dirRoll)
                            {
                                const auto *dirAngles = *reinterpret_cast<const int32_t *const *>(densityRow + 44u);
                                const double rad = static_cast<double>(static_cast<float>(dirAngles[idx])) * kDegToRadD;
                                headingCos = static_cast<float>(std::cos(rad));
                                headingSin = static_cast<float>(std::sin(rad));
                                break;
                            }
                        }
                    }

                    G4Vec3f samplePos{};
                    VCallSret(&samplePos, targetObj, 292);
                    float fx = samplePos.x;
                    float fy = samplePos.y;
                    const float fLenSq = fy * fy + fx * fx;
                    if (fLenSq != 0.0f)
                    {
                        const float invLen = FastInvSqrtNR(fLenSq);
                        fx *= invLen;
                        fy *= invLen;
                    }
                    const double spawnAngleRad = static_cast<double>(static_cast<float>(spawnAngleDeg)) * kDegToRadD;
                    const float cosA = static_cast<float>(std::cos(spawnAngleRad));
                    const float sinA = static_cast<float>(std::sin(spawnAngleRad));
                    samplePos.x = (fx * cosA - fy * sinA) * chosenDist + targetPos.x;
                    samplePos.y = (cosA * fy + sinA * fx) * chosenDist + targetPos.y;
                    samplePos.z = targetPos.z;

                    G4Vec3f desiredDir{};
                    VCallSret(&desiredDir, targetObj, 292);
                    const float wantDirX = desiredDir.x * headingCos - desiredDir.y * headingSin;
                    const float wantDirY = headingSin * desiredDir.x + headingCos * desiredDir.y;

                    auto *edgesBegin = static_cast<uint32_t *>(roadEdges.m_start);
                    const uint32_t edgeCount = static_cast<uint32_t>(
                        static_cast<uint32_t *>(roadEdges.m_finish) - edgesBegin);
                    if (edgeCount == 0u)
                        continue;

                    // Filter road edges within 45 degrees of desired traffic heading.
                    G4VectorRaw matchingEdges{ nullptr, nullptr, nullptr };
                    const float wantDirLenSq = wantDirX * wantDirX + wantDirY * wantDirY;
                    const float wantDirLen = std::sqrt(wantDirLenSq);
                    for (uint32_t eIdx = 0; eIdx < edgeCount; ++eIdx)
                    {
                        const uint32_t edgeAddr = edgesBegin[eIdx];
                        float edgeDir[2] = {};
                        sub_6E3900(static_cast<int>(reinterpret_cast<uintptr_t>(edgeDir)), static_cast<int>(edgeAddr));
                        const double dot = static_cast<double>(wantDirY * edgeDir[1] + wantDirX * edgeDir[0]);
                        if (dot != 0.0)
                        {
                            const double denom =
                                static_cast<double>(wantDirLen) *
                                std::sqrt(edgeDir[1] * edgeDir[1] + edgeDir[0] * edgeDir[0]);
                            const double angleDeg =
                                std::acos(std::fmin(std::fmax(dot / denom, -1.0), 1.0)) * kRadToDegD;
                            if (angleDeg < 45.0)
                            {
                                auto *mf = static_cast<uint32_t *>(matchingEdges.m_finish);
                                if (mf == static_cast<uint32_t *>(matchingEdges.m_endOfStorage))
                                    InsertPtrVectorAux(&matchingEdges, reinterpret_cast<char *>(mf), edgeAddr);
                                else
                                {
                                    *mf = edgeAddr;
                                    matchingEdges.m_finish = mf + 1;
                                }
                            }
                        }
                    }

                    auto *mBegin = static_cast<uint32_t *>(matchingEdges.m_start);
                    const uint32_t mCount = static_cast<uint32_t>(
                        static_cast<uint32_t *>(matchingEdges.m_finish) - mBegin);
                    if (mCount == 0u)
                    {
                        if (mBegin != nullptr)
                            opDelete(mBegin);
                        continue;
                    }

                    // Find closest point on any matching road edge segment to samplePos.
                    uint32_t bestEdge = 0;
                    G4Vec3f bestPt{ 0.0f, 0.0f, 0.0f };
                    float bestDistSq = 999998029824.0f;
                    for (uint32_t mIdx = 0; mIdx < mCount; ++mIdx)
                    {
                        const uint32_t edgeAddr = mBegin[mIdx];
                        float seg[6] = {};
                        sub_6E3C90(reinterpret_cast<uint32_t *>(seg), static_cast<int>(edgeAddr));
                        const float dx = seg[3] - seg[0];
                        const float dy = seg[4] - seg[1];
                        const float dz = seg[5] - seg[2];
                        float px = seg[3];
                        float py = seg[4];
                        float pz = seg[5];
                        const float segLen = std::sqrt(dy * dy + dx * dx + dz * dz);
                        if (segLen != 0.0f)
                        {
                            const float invLen = 1.0f / segLen;
                            const float ux = dx * invLen;
                            const float uy = dy * invLen;
                            const float uz = dz * invLen;
                            const float t = (samplePos.y - seg[1]) * uy + (samplePos.x - seg[0]) * ux +
                                            (samplePos.z - seg[2]) * uz;
                            if (t < 0.0f)
                            {
                                px = seg[0];
                                py = seg[1];
                                pz = seg[2];
                            }
                            else if (t <= segLen)
                            {
                                px = ux * t + seg[0];
                                py = uy * t + seg[1];
                                pz = uz * t + seg[2];
                            }
                        }
                        const float dsq = (py - samplePos.y) * (py - samplePos.y) +
                                          (px - samplePos.x) * (px - samplePos.x);
                        if (dsq < bestDistSq)
                        {
                            bestDistSq = dsq;
                            bestEdge = edgeAddr;
                            bestPt = { px, py, pz };
                        }
                    }

                    bool edgeOk = (bestEdge != 0);
                    uint32_t chosenEdge = bestEdge;
                    if (edgeOk)
                    {
                        float seg[6] = {};
                        sub_6E3C90(reinterpret_cast<uint32_t *>(seg), static_cast<int>(bestEdge));
                        if (seg[3] == bestPt.x && seg[4] == bestPt.y && seg[5] == bestPt.z)
                        {
                            const uint32_t nextEdge = G4_VCALL<uint32_t>(
                                reinterpret_cast<void *>(static_cast<uintptr_t>(bestEdge)), 16, 0, 1);
                            if (nextEdge != 0)
                            {
                                float nextDir[2] = {};
                                sub_6E3900(static_cast<int>(reinterpret_cast<uintptr_t>(nextDir)), static_cast<int>(nextEdge));
                                const double dot = static_cast<double>(wantDirY * nextDir[1] + wantDirX * nextDir[0]);
                                if (dot == 0.0)
                                {
                                    edgeOk = false;
                                }
                                else
                                {
                                    const double denom =
                                        static_cast<double>(std::sqrt(wantDirLenSq)) *
                                        std::sqrt(nextDir[1] * nextDir[1] + nextDir[0] * nextDir[0]);
                                    const double angleDeg =
                                        std::acos(std::fmin(std::fmax(dot / denom, -1.0), 1.0)) * kRadToDegD;
                                    if (angleDeg >= 45.0)
                                        edgeOk = false;
                                    else
                                        chosenEdge = nextEdge;
                                }
                            }
                        }
                    }

                    if (edgeOk)
                    {
                        auto *chosenEdgePtr = reinterpret_cast<void *>(static_cast<uintptr_t>(chosenEdge));
                        int laneIdx = 0;
                        const bool sameAsPlayerEdge =
                            (playerRoadEdge == chosenEdgePtr) ||
                            (playerRoadEdge != nullptr &&
                             chosenEdge == G4_VCALL<uint32_t>(playerRoadEdge, 16, 0, 1));
                        if (sameAsPlayerEdge)
                        {
                            G4VectorRaw validLanes{ nullptr, nullptr, nullptr };
                            const int laneCount = sub_6E37C0(static_cast<uint8_t **>(chosenEdgePtr));
                            for (int l = 0; l < laneCount; ++l)
                            {
                                if (static_cast<uint8_t>(sub_6E3860(static_cast<uint32_t *>(chosenEdgePtr), static_cast<char>(l))) != 0 &&
                                    l != playerLaneIdx)
                                {
                                    uint32_t lVal = static_cast<uint32_t>(l);
                                    auto *lf = static_cast<uint32_t *>(validLanes.m_finish);
                                    if (lf == static_cast<uint32_t *>(validLanes.m_endOfStorage))
                                        sub_716420(static_cast<int>(reinterpret_cast<uintptr_t>(&validLanes)), &lVal);
                                    else
                                    {
                                        *lf = lVal;
                                        validLanes.m_finish = lf + 1;
                                    }
                                }
                            }
                            auto *vlStart = static_cast<uint32_t *>(validLanes.m_start);
                            auto *vlEnd = static_cast<uint32_t *>(validLanes.m_finish);
                            if (vlStart != vlEnd)
                                laneIdx = static_cast<int>(vlStart[static_cast<uint32_t>(lrand48()) % static_cast<uint32_t>(vlEnd - vlStart)]);
                            if (vlStart != nullptr)
                                opDelete(vlStart);
                        }
                        else
                        {
                            laneIdx = sub_6F8E30(static_cast<uint32_t *>(chosenEdgePtr), 0, 0, 0, 0, 0, 0, 0, nullptr, nullptr);
                        }

                        const float laneOffset = static_cast<float>(sub_6E3CD0(static_cast<int>(chosenEdge), laneIdx));
                        float laneNormal[3] = {};
                        float unusedOut[2] = {};
                        sub_6E3A30(laneNormal, static_cast<int>(chosenEdge), 0, unusedOut);

                        const float finalX = laneOffset * laneNormal[0] + bestPt.x;
                        const float finalY = laneOffset * laneNormal[1] + bestPt.y;
                        const float finalZ = laneOffset * laneNormal[2] + bestPt.z;

                        G4Vec3f curTargetPos{};
                        VCallSret(&curTargetPos, targetObj, 52);
                        const float relX = finalX - curTargetPos.x;
                        const float relY = finalY - curTargetPos.y;

                        G4Vec3f targetBasis{};
                        VCallSret(&targetBasis, targetObj, 300);

                        const float distSqFromTarget = relY * relY + relX * relX;
                        if (distSqFromTarget >= minDist * minDist && distSqFromTarget <= maxDist * maxDist)
                        {
                            double relAngleDeg = 90.0;
                            const double dot = static_cast<double>(relY * targetBasis.y + relX * targetBasis.x);
                            if (dot != 0.0)
                            {
                                const double denom =
                                    static_cast<double>(std::sqrt(targetBasis.y * targetBasis.y + targetBasis.x * targetBasis.x)) *
                                    std::sqrt(distSqFromTarget);
                                relAngleDeg = std::acos(std::fmin(std::fmax(dot / denom, -1.0), 1.0)) * kRadToDegD;
                            }
                            const float crossZ = relY * targetBasis.x - relX * targetBasis.y;
                            float signedAngle = static_cast<float>(((crossZ >= 0.0f) ? 1.0 : -1.0) * relAngleDeg);
                            if (signedAngle < 0.0f)
                                signedAngle += 360.0f;

                            if (signedAngle >= static_cast<float>(sectorMinDeg) &&
                                signedAngle <= static_cast<float>(sectorMaxDeg))
                            {
                                G4Quatf spawnQuat{ 0.0f, 0.0f, 0.0f, 1.0f };
                                float edgeFwd[3] = {};
                                float negYAxis[3] = { 0.0f, -1.0f, 0.0f };
                                sub_6E39D0(static_cast<int>(reinterpret_cast<uintptr_t>(edgeFwd)), static_cast<int>(chosenEdge));
                                sub_5EB5D0(static_cast<int>(reinterpret_cast<uintptr_t>(&spawnQuat)), negYAxis, edgeFwd);

                                const float qLenSq =
                                    spawnQuat.x * spawnQuat.x + spawnQuat.y * spawnQuat.y +
                                    spawnQuat.z * spawnQuat.z + spawnQuat.w * spawnQuat.w;
                                if (qLenSq != 0.0f)
                                {
                                    const float invLen = FastInvSqrtNR(qLenSq);
                                    spawnQuat.x *= invLen;
                                    spawnQuat.y *= invLen;
                                    spawnQuat.z *= invLen;
                                    spawnQuat.w *= invLen;
                                }

                                *reinterpret_cast<float *>(taskBytes + 72u) = finalX;
                                *reinterpret_cast<float *>(taskBytes + 76u) = finalY;
                                *reinterpret_cast<float *>(taskBytes + 80u) = finalZ;
                                *reinterpret_cast<G4Quatf *>(taskBytes + 84u) = spawnQuat;

                                float roadSpeed = static_cast<float>(sub_6E3800(static_cast<int>(chosenEdge), 0));
                                if (G4_VCALL<uint8_t>(chosenEdgePtr, 36, 1) != 0)
                                    roadSpeed *= 0.5f;
                                *reinterpret_cast<float *>(taskBytes + 100u) = std::fminf(roadSpeed, kMaxTrafficInitialSpeedMs);

                                if (IsCowStringNonEmpty(task->m_params.m_str1C.data))
                                {
                                    void *entryMeta = reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_params.m_field18));
                                    if (entryMeta != nullptr && G4_VCALL<int>(entryMeta, 28) == 8)
                                    {
                                        *reinterpret_cast<float *>(taskBytes + 80u) +=
                                            static_cast<float>(*reinterpret_cast<const int32_t *>(
                                                static_cast<uintptr_t>(dword_20D9570) + 1448u));
                                    }
                                }

                                task->m_flag34 =
                                    (minClearance > 0.0f)
                                        ? (sub_71BCD0(taskAddr, reinterpret_cast<float *>(taskBytes + 72u)) != 0)
                                        : true;
                            }
                            else
                            {
                                task->m_flag34 = false;
                            }
                        }
                        else
                        {
                            task->m_flag34 = false;
                        }
                    }

                    if (mBegin != nullptr)
                        opDelete(mBegin);
                }
            }

            // Fallback: spawn police helicopter in the air if road search failed.
            bool resetWantedTimer = true;
            if (!task->m_flag34)
            {
                if (isCop && IsCowStringNonEmpty(task->m_params.m_str1C.data))
                {
                    void *entryMeta = reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_params.m_field18));
                    if (entryMeta != nullptr && G4_VCALL<int>(entryMeta, 28) == 8)
                    {
                        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
                        const int airDensity = sub_8F1F00(player, 4);
                        float airPos[3] = {};
                        sub_737570(airPos, taskAddr, airDensity);
                        *reinterpret_cast<float *>(taskBytes + 72u) = airPos[0];
                        *reinterpret_cast<float *>(taskBytes + 76u) = airPos[1];
                        *reinterpret_cast<float *>(taskBytes + 80u) = airPos[2] + 2000.0f;

                        G4Quatf airQuat{};
                        sub_716E20(
                            static_cast<int>(reinterpret_cast<uintptr_t>(&airQuat)),
                            static_cast<float>(lrand48() % 360) * kDegToRadF);
                        *reinterpret_cast<G4Quatf *>(taskBytes + 84u) = airQuat;

                        task->m_flag34 =
                            (minClearance > 0.0f)
                                ? (sub_71BCD0(taskAddr, reinterpret_cast<float *>(taskBytes + 72u)) != 0)
                                : true;
                    }
                }
                if (!task->m_flag34 && isCop)
                {
                    auto *wantedWords = reinterpret_cast<float *>(sub_548DD0());
                    wantedWords[23] -= 0.1f;
                    (void)sub_548DD0();
                    resetWantedTimer = false;
                }
            }

            if (resetWantedTimer)
            {
                auto *wantedWords = reinterpret_cast<uint32_t *>(GetWantedLevelManager());
                wantedWords[23] = 0;
            }

            if (nearbyEdges.m_start != nullptr)
                opDelete(nearbyEdges.m_start);
            if (roadEdges.m_start != nullptr)
                opDelete(roadEdges.m_start);
            return;
        }

        case 1:
        {
            G4Vec3f targetPos{};
            VCallSret(&targetPos, targetObj, 52);

            const bool isCop = (filterType == 6);
            const int densityIdx = getDensityIndexForDistrict(isCop ? 36 : 32, isCop ? 3 : 0);
            uint32_t sectorMinDeg = 1;
            uint32_t sectorMaxDeg = 360;
            sub_7374A0(taskAddr, densityIdx, &sectorMinDeg, &sectorMaxDeg);

            const int navMask = isCop ? 0 : 288;
            const int navExpected = isCop ? 0 : -289;

            for (int attempt = 0; attempt < 25 && !task->m_flag34; ++attempt)
            {
                int32_t chosenDistInt = static_cast<int32_t>(minDist);
                const int32_t maxDistInt = static_cast<int32_t>(maxDist);
                if (maxDistInt > chosenDistInt)
                    chosenDistInt += lrand48() % (maxDistInt - chosenDistInt + 1);
                const float chosenDist = static_cast<float>(chosenDistInt);

                int32_t angleDeg = static_cast<int32_t>(sectorMinDeg);
                if (static_cast<int32_t>(sectorMaxDeg) > angleDeg)
                    angleDeg += lrand48() % (static_cast<int32_t>(sectorMaxDeg) - angleDeg + 1);

                G4Vec3f samplePos{};
                VCallSret(&samplePos, targetObj, 292);
                float fx = samplePos.x;
                float fy = samplePos.y;
                const float lenSq = fy * fy + fx * fx;
                if (lenSq != 0.0f)
                {
                    const float invLen = FastInvSqrtNR(lenSq);
                    fx *= invLen;
                    fy *= invLen;
                }
                const double angleRad = static_cast<double>(static_cast<float>(angleDeg)) * kDegToRadD;
                const float cosA = static_cast<float>(std::cos(angleRad));
                const float sinA = static_cast<float>(std::sin(angleRad));
                samplePos.x = (fx * cosA - fy * sinA) * chosenDist + targetPos.x;
                samplePos.y = (cosA * fy + sinA * fx) * chosenDist + targetPos.y;
                samplePos.z = targetPos.z;

                float sectorMeta[5] = {};
                const uintptr_t navQuadAddr = *reinterpret_cast<const uintptr_t *>(
                    static_cast<uintptr_t>(sub_5B9750(
                        static_cast<int>(reinterpret_cast<uintptr_t>(GetWorldSingleton())),
                        static_cast<int>(reinterpret_cast<uintptr_t>(&samplePos)),
                        static_cast<int>(reinterpret_cast<uintptr_t>(sectorMeta)))) + 4u);

                void *bestPoly = nullptr;
                float bestDeltaZ = 0.0f;
                auto *childQuads = *reinterpret_cast<float **>(navQuadAddr + 16u);
                if (childQuads != nullptr)
                {
                    const float negPy = -samplePos.y;
                    for (int q = 0; q < 4; ++q)
                    {
                        float *quad = &childQuads[9 * q];
                        if (samplePos.x >= quad[0] && negPy >= quad[1] && samplePos.x <= quad[2] && negPy <= quad[3])
                        {
                            sub_776E60(
                                reinterpret_cast<uint32_t *>(quad),
                                &samplePos.x,
                                reinterpret_cast<float **>(&bestPoly),
                                &bestDeltaZ,
                                navMask,
                                navExpected);
                            break;
                        }
                    }
                }
                else
                {
                    const int32_t polyCount = *reinterpret_cast<const int32_t *>(navQuadAddr + 28u);
                    auto **polys = *reinterpret_cast<void ***>(navQuadAddr + 20u);
                    for (int32_t idx = 0; idx < polyCount; ++idx)
                    {
                        void *poly = polys[idx];
                        if ((G4_VCALL<int>(poly, 32) & navMask) == 0)
                        {
                            float hitPos[3] = { 0.0f, 0.0f, 0.0f };
                            float rayDir[3] = { 0.0f, 0.0f, -1.0f };
                            if (sub_70A700(static_cast<int>(reinterpret_cast<uintptr_t>(poly)), &samplePos.x, rayDir, hitPos))
                            {
                                const auto dz = static_cast<float>(__builtin_abs(static_cast<int>(samplePos.z - hitPos[2])));
                                if (bestPoly == nullptr || dz < bestDeltaZ)
                                {
                                    bestPoly = poly;
                                    bestDeltaZ = dz;
                                }
                            }
                        }
                    }
                }

                if (bestPoly != nullptr)
                {
                    *reinterpret_cast<float *>(taskBytes + 72u) = samplePos.x;
                    *reinterpret_cast<float *>(taskBytes + 76u) = samplePos.y;
                    *reinterpret_cast<float *>(taskBytes + 80u) = *reinterpret_cast<const float *>(
                        static_cast<uintptr_t>(G4_VCALL<uint32_t>(bestPoly, 8)) + 8u);

                    const double halfYaw = static_cast<double>(static_cast<float>(lrand48() % 360) * kDegToRadF) * 0.5;
                    float sinHalf = static_cast<float>(std::sin(halfYaw));
                    float cosHalf = static_cast<float>(std::cos(halfYaw));
                    const float qLenSq = cosHalf * cosHalf + sinHalf * sinHalf;
                    if (qLenSq != 0.0f)
                    {
                        const float invLen = FastInvSqrtNR(qLenSq);
                        sinHalf *= invLen;
                        cosHalf *= invLen;
                    }
                    auto *outQuat = reinterpret_cast<G4Quatf *>(taskBytes + 84u);
                    outQuat->x = 0.0f;
                    outQuat->y = 0.0f;
                    outQuat->z = sinHalf;
                    outQuat->w = cosHalf;

                    task->m_flag34 =
                        (minClearance > 0.0f)
                            ? (sub_71BCD0(taskAddr, reinterpret_cast<float *>(taskBytes + 72u)) != 0)
                            : true;
                }
                else
                {
                    task->m_flag34 = false;
                }
            }
            return;
        }

        case 2:
        case 3:
        {
            const bool isRoadBlock = (spawnCategory == 3u);
            const int densityIdx = getDensityIndexForDistrict(32, isRoadBlock ? 5 : 2);
            const float minDistSq = minDist * minDist;
            const float maxDistSq = maxDist * maxDist;

            G4Vec3f targetPos{};
            VCallSret(&targetPos, targetObj, 52);
            G4Vec3f targetBasis{};
            VCallSret(&targetBasis, targetObj, 300);

            int32_t sectorMinDeg = 0;
            int32_t sectorMaxDeg = 360;
            sampleDensityAngleSector(densityIdx, sectorMinDeg, sectorMaxDeg);

            int *objMgr = GetGameObjectManager();
            const uintptr_t poolRoot = static_cast<uintptr_t>(objMgr[8]);
            auto *node = *reinterpret_cast<uint32_t **>(poolRoot + 80u);
            if (node == nullptr)
                return;

            const void *wantedRtti = isRoadBlock
                                         ? RoadBlockSpawnPoint::GetRttiStatic()
                                         : ParkedSpawnPoint::GetRttiStatic();
            G4VectorRaw candidates{ nullptr, nullptr, nullptr };

            while (node != nullptr)
            {
                if (MatchesRtti(node, wantedRtti))
                {
                    bool eligible = true;
                    if (isRoadBlock)
                    {
                        const int wantedLvl = GetWantedLevelManager()->GetWantedLevel();
                        auto *rb = reinterpret_cast<RoadBlockSpawnPoint *>(node);
                        eligible = (wantedLvl >= rb->m_requiredWantedLevel) &&
                                   (static_cast<uint8_t>(sub_766E90(static_cast<int>(reinterpret_cast<uintptr_t>(node)))) != 0);
                    }
                    if (eligible)
                    {
                        G4Vec3f spPos{};
                        VCallSret(&spPos, node, 52);
                        const float dx = targetPos.x - spPos.x;
                        const float dy = targetPos.y - spPos.y;
                        const float dsq = dy * dy + dx * dx;
                        if (dsq >= minDistSq && dsq < maxDistSq)
                        {
                            float relAngle = static_cast<float>(
                                computeCompassDeg(dx, dy) - computeCompassDeg(targetBasis.x, targetBasis.y));
                            if (relAngle < 0.0f)
                                relAngle += 360.0f;
                            if (relAngle > 360.0f)
                                relAngle -= 360.0f;
                            if (relAngle >= static_cast<float>(sectorMinDeg) && relAngle < static_cast<float>(sectorMaxDeg))
                            {
                                int candVal = static_cast<int>(reinterpret_cast<uintptr_t>(node));
                                auto *cf = static_cast<uint32_t *>(candidates.m_finish);
                                if (cf == static_cast<uint32_t *>(candidates.m_endOfStorage))
                                {
                                    if (isRoadBlock)
                                        g4_std::vector_RoadBlockSpawnPoint_ea9e44::M_insert_aux(
                                            static_cast<int>(reinterpret_cast<uintptr_t>(&candidates)),
                                            reinterpret_cast<char *>(cf),
                                            &candVal);
                                    else
                                        g4_std::vector_ParkedSpawnPoint_6c52e4::M_insert_aux(
                                            static_cast<int>(reinterpret_cast<uintptr_t>(&candidates)),
                                            reinterpret_cast<char *>(cf),
                                            &candVal);
                                }
                                else
                                {
                                    *cf = static_cast<uint32_t>(candVal);
                                    candidates.m_finish = cf + 1;
                                }
                            }
                        }
                    }
                }
                node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[12]));
            }

            auto *cStart = static_cast<uint32_t *>(candidates.m_start);
            auto *cEnd = static_cast<uint32_t *>(candidates.m_finish);
            if (cStart != cEnd)
            {
                auto *chosen = reinterpret_cast<void *>(static_cast<uintptr_t>(
                    cStart[static_cast<uint32_t>(lrand48()) % static_cast<uint32_t>(cEnd - cStart)]));

                G4Vec3f chosenPos{};
                VCallSret(&chosenPos, chosen, 52);
                *reinterpret_cast<G4Vec3f *>(taskBytes + 72u) = chosenPos;

                // 180-degree Z-rotation quaternion {0, 0, 1, -4.371139e-8f} (exact bit pattern 0xB33BBD2E).
                float flipZQuat[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
                const uint32_t negZeroPiBits = 0xB33BBD2Eu;
                std::memcpy(&flipZQuat[3], &negZeroPiBits, sizeof(float));

                auto *chosenRot = reinterpret_cast<float *>(
                    static_cast<uintptr_t>(G4_VCALL<uint32_t>(chosen, 56)));
                float combinedRot[4] = {};
                sub_776210(combinedRot, chosenRot, flipZQuat);
                std::memcpy(taskBytes + 84u, combinedRot, sizeof(combinedRot));

                sub_777C70(
                    &task->m_ref78,
                    static_cast<int>(reinterpret_cast<uintptr_t>(chosen) + 12u));
                task->m_flag34 =
                    (minClearance > 0.0f)
                        ? (sub_71BCD0(taskAddr, reinterpret_cast<float *>(taskBytes + 72u)) != 0)
                        : true;
            }

            if (cStart != nullptr)
                opDelete(cStart);
            return;
        }

        case 4:
        {
            auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
            const int waterDensity = sub_8F1F00(player, 1);
            float waterPos[3] = {};
            sub_737570(waterPos, taskAddr, waterDensity);
            waterPos[2] = 0.0f;

            if (minClearance > 0.0f)
            {
                task->m_flag34 = (sub_71BCD0(taskAddr, waterPos) != 0);
                if (!task->m_flag34)
                    return;
            }
            else
            {
                task->m_flag34 = true;
            }

            *reinterpret_cast<float *>(taskBytes + 72u) = waterPos[0];
            *reinterpret_cast<float *>(taskBytes + 76u) = waterPos[1];
            *reinterpret_cast<float *>(taskBytes + 80u) = waterPos[2];

            G4Quatf waterQuat{};
            sub_716E20(
                static_cast<int>(reinterpret_cast<uintptr_t>(&waterQuat)),
                static_cast<float>(lrand48() % 360) * kDegToRadF);
            *reinterpret_cast<G4Quatf *>(taskBytes + 84u) = waterQuat;
            return;
        }

        default:
            std::abort();
    }
}

// ----------------------------------------------------------------------------
// Function: sub_76BAD0  (binary VA: 0x76bad0)
// Original: SpawnTaskImpl::TryFindSpawnTransform()
// ----------------------------------------------------------------------------
void sub_76BAD0(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    if (IsSpawnTaskValid(task))
        sub_768E40(taskAddr);
}

// ----------------------------------------------------------------------------
// Function: sub_76BBA0  (binary VA: 0x76bba0)
// Original: SpawnTaskImpl::InstantiateSpawnedObject()
// ----------------------------------------------------------------------------
char sub_76BBA0(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    if (!IsSpawnTaskValid(task) || !task->m_flag34)
        return 0;

    if (!IsCowStringNonEmpty(task->m_str40.data))
        return 0;

    // Apply optional model override table (dword_20D91D0) when m_flag2C is set.
    if (task->m_params.m_flag2C)
    {
        const int32_t overrideCount = static_cast<int32_t>(dword_20D91E0);
        const uintptr_t overrideBase = static_cast<uintptr_t>(dword_20D91D0);
        for (int32_t idx = 0; idx < overrideCount; ++idx)
        {
            const uintptr_t row = overrideBase + 16u * static_cast<uint32_t>(idx);
            const char *matchName = *reinterpret_cast<const char *const *>(row + 8u);
            if (std::strcmp(task->m_str40.data, matchName) == 0)
            {
                auto *replacementName = *reinterpret_cast<glf::Self **>(row + 12u);
                struct { uint32_t w0; uint32_t metaPtr; G4CowStringSlot name; } resolved{};
                sub_AB7AC0(&resolved, replacementName);
                task->m_field3C = resolved.metaPtr;
                g4_std::string::assign_str(&task->m_str40, &resolved.name);
                g4_std::string::Destroy(&resolved.name);
                break;
            }
        }
    }

    const int createdObj = sub_5C8970(
        static_cast<int>(reinterpret_cast<uintptr_t>(GetGameObjectManager())),
        taskAddr + 56);
    uint32_t *entity = sub_766F20(reinterpret_cast<int *>(task), createdObj);

    // Attach optional random vehicle accessories (dword_20D91B0, stride 28 B) when flag2C is set.
    if (task->m_params.m_flag2C && entity != nullptr &&
        IsCowStringNonEmpty(reinterpret_cast<const char *>(static_cast<uintptr_t>(entity[102]))))
    {
        void *entityMeta = reinterpret_cast<void *>(static_cast<uintptr_t>(entity[101]));
        if (entityMeta != nullptr && (G4_VCALL<int>(entityMeta, 32) & 2) != 0)
        {
            const int32_t propCount = static_cast<int32_t>(dword_20D91C0);
            for (int32_t idx = 0; idx < propCount; ++idx)
            {
                const uintptr_t row = static_cast<uintptr_t>(dword_20D91B0) + 28u * static_cast<uint32_t>(idx);
                const int32_t excludeCount = *reinterpret_cast<const int32_t *>(row + 24u);
                bool excluded = false;
                if (excludeCount > 0)
                {
                    const auto *excludes = *reinterpret_cast<const char *const *const *>(row + 20u);
                    const char *vehName = reinterpret_cast<const char *>(
                        static_cast<uintptr_t>(G4_VCALL<uint32_t>(entity, 44)));
                    for (int32_t ex = 0; ex < excludeCount; ++ex)
                    {
                        if (std::strstr(vehName, excludes[ex]) != nullptr)
                        {
                            excluded = true;
                            break;
                        }
                    }
                }
                if (excluded)
                    continue;

                const int32_t chancePct = *reinterpret_cast<const int32_t *>(row + 16u);
                if (lrand48() % 100 >= chancePct)
                    continue;

                const char *propBdae = *reinterpret_cast<const char *const *>(row + 8u);
                const int boneNameAddr = *reinterpret_cast<const int32_t *>(row + 12u);
                int *factory = sub_51E020(propBdae);

                glitch::scene::ISceneNode::Self *propNode = nullptr;
                sub_87F170(
                    &propNode,
                    reinterpret_cast<glf::Self *>(const_cast<char *>(propBdae)),
                    reinterpret_cast<glitch::collada::CColladaFactory::Self *>(factory),
                    1,
                    1);

                void *vehSceneNode = reinterpret_cast<void *>(
                    static_cast<uintptr_t>(G4_VCALL<uint32_t>(entity, 168)));
                RetainIntrusiveSceneNode(vehSceneNode);
                uint32_t boneNodeRaw = 0;
                sub_520B60(
                    &boneNodeRaw,
                    reinterpret_cast<const char **>(static_cast<void *>(&vehSceneNode)),
                    boneNameAddr);
                ReleaseIntrusiveSceneNode(vehSceneNode);

                void *boneNode = reinterpret_cast<void *>(static_cast<uintptr_t>(boneNodeRaw));
                G4_VCALL<void>(boneNode, 104, &propNode);

                G4Mat4f identityMat{};
                identityMat.m[0] = 1.0f;
                identityMat.m[5] = 1.0f;
                identityMat.m[10] = 1.0f;
                identityMat.m[15] = 1.0f;
                glitch::scene::ISceneNode::setRelativeTransformation(
                    propNode,
                    reinterpret_cast<const glitch::core::CMatrix4<float> *>(&identityMat));

                ReleaseIntrusiveSceneNode(boneNode);
                ReleaseIntrusiveSceneNode(propNode);
            }
        }
    }

    const uint32_t spawnCategory = task->m_params.m_fields04[2];
    bool needsDriver = (spawnCategory == 0u);
    if (spawnCategory == 4u)
    {
        auto *originZone = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(task->m_ref78));
        if (MatchesRtti(originZone, SpawnZone::GetRttiStatic()) && originZone[31] != 0)
            needsDriver = true;
    }
    if (needsDriver)
        sub_765380(taskAddr, static_cast<int>(reinterpret_cast<uintptr_t>(entity)));

    if (spawnCategory != 2u && spawnCategory != 4u)
    {
        // Save current transform/origin handle, try to refine position, restore if retry fails.
        uint32_t savedOriginHandle = 0;
        const bool savedFlag34 = task->m_flag34;
        uint32_t savedTransform[8];
        std::memcpy(savedTransform, task->m_fields48, sizeof(savedTransform));
        sub_777C70(
            &savedOriginHandle,
            (task->m_ref78 != 0) ? static_cast<int>(task->m_ref78 + 12u) : 0);

        if (IsSpawnTaskValid(task))
            sub_768E40(taskAddr);

        if (!task->m_flag34)
        {
            std::memcpy(task->m_fields48, savedTransform, sizeof(savedTransform));
            task->m_flag34 = savedFlag34;
            sub_777C70(
                &task->m_ref78,
                (savedOriginHandle != 0) ? static_cast<int>(savedOriginHandle + 12u) : 0);
        }
        sub_777C70(&savedOriginHandle, 0);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_76C3C0  (binary VA: 0x76c3c0)
// Original: SpawnManager::InitializeWorkerThreadAndPools()
// ----------------------------------------------------------------------------
unsigned int sub_76C3C0(void *mgrRaw)
{
    auto *mgr = static_cast<SpawnManager *>(mgrRaw);

    (void)glf::TaskDirector::GetInstance();
    W3eSpawnW4ThreadRecord *threadRec = GetSpawnThreadRecord();
    if (threadRec->threadCount <= 0)
    {
        const int director = glf::TaskDirector::GetInstance();
        threadRec = GetSpawnThreadRecord();
        int32_t count = threadRec->threadCount;
        if (count <= 0)
        {
            do
            {
                auto *threadObj = reinterpret_cast<glf::Thread::Self *>(static_cast<uintptr_t>(opNew(0x28u)));
                glf::TaskThreadImpl::ConstructLegacy(reinterpret_cast<glf::TaskThreadImpl::Self *>(threadObj));
                *reinterpret_cast<uint32_t *>(threadObj) =
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059F98));
                reinterpret_cast<uint8_t *>(threadObj)[36] = 0;
                glf::Thread::SetCoreAffinity(threadObj, -1);
                glf::Thread::Start(threadObj, 0);
                threadRec->threads[count++] = threadObj;
            }
            while (count != 1);
            threadRec->threadCount = 1;
        }
        else if (count != 1)
        {
            for (int32_t idx = 1; idx < threadRec->threadCount; ++idx)
            {
                glf::TaskThreadImpl::Stop(static_cast<glf::TaskThreadImpl::Self *>(threadRec->threads[idx]));
                auto *listNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0xCu)));
                if (listNode != nullptr)
                    listNode[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(threadRec->threads[idx]));
                sub_1901920(listNode, reinterpret_cast<void *>(static_cast<uintptr_t>(director)));
            }
            threadRec->threadCount = 1;
        }
    }

    auto *begin = static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_start);
    auto *finish = static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_finish);
    const unsigned int curSize = static_cast<unsigned int>(finish - begin);
    unsigned int zeroVal = 0;
    if (dword_20D95E0 > curSize)
    {
        g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert(
            static_cast<int>(reinterpret_cast<uintptr_t>(&mgr->m_persistentDataInfos)),
            finish,
            dword_20D95E0 - curSize,
            &zeroVal);
        return 0;
    }
    if (dword_20D95E0 < curSize)
    {
        auto *newFinish = begin + dword_20D95E0;
        mgr->m_persistentDataInfos.m_finish = newFinish;
        return static_cast<unsigned int>(reinterpret_cast<uintptr_t>(newFinish));
    }
    return curSize;
}

// ----------------------------------------------------------------------------
// Function: sub_76C650  (binary VA: 0x76c650)
// Original: SpawnManager::SpawnManager() [C1]
// ----------------------------------------------------------------------------
unsigned int sub_76C650(int a1)
{
    unsigned int res = 0;
    new (reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(a1))) SpawnManager(&res);
    return res;
}

// ----------------------------------------------------------------------------
// Function: sub_76C710  (binary VA: 0x76c710)
// Original: SpawnManager::SpawnManager() [singleton helper]
// ----------------------------------------------------------------------------
unsigned int sub_76C710()
{
    unsigned int res = 0;
    new (reinterpret_cast<SpawnManager *>(&dword_20D5C20)) SpawnManager(&res);
    return res;
}

// ----------------------------------------------------------------------------
// Function: sub_76C800  (binary VA: 0x76c800)
// Original: SpawnTaskImpl::ResolveSpawnObjectName()
// ----------------------------------------------------------------------------
void sub_76C800(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    if (!IsSpawnTaskValid(task) || !task->m_flag34)
        return;

    auto resetResolvedSpawn = [task]() {
        struct { uint32_t w0; uint32_t metaPtr; G4CowStringSlot name; } emptyRes{};
        sub_AB7AC0(&emptyRes, reinterpret_cast<glf::Self *>(&unk_1B15112));
        task->m_field3C = emptyRes.metaPtr;
        g4_std::string::assign_str(&task->m_str40, &emptyRes.name);
        g4_std::string::Destroy(&emptyRes.name);
    };

    const uint32_t selectionMode = task->m_params.m_fields04[3];
    switch (selectionMode)
    {
        case 0:
        {
            task->m_field3C = task->m_params.m_field18;
            g4_std::string::assign_str(&task->m_str40, &task->m_params.m_str1C);
            if (IsCowStringNonEmpty(task->m_str40.data))
            {
                const int32_t entryIdx = (task->m_field3C != 0)
                                             ? *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(task->m_field3C) + 12u)
                                             : -1;
                SpawnManager *mgr = SpawnManager::GetInstance();
                const auto persistentCount = static_cast<uint32_t>(
                    static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_finish) -
                    static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_start));
                if (entryIdx >= 0 && static_cast<uint32_t>(entryIdx) < persistentCount)
                {
                    const int spawnMgrPtr = sub_655EA0();
                    if (!sub_736F80(spawnMgrPtr, entryIdx))
                        resetResolvedSpawn();
                }
            }
            break;
        }

        case 1:
        {
            auto *sentinel = reinterpret_cast<uint32_t *>(&dword_20D6200);
            auto *node = reinterpret_cast<uint32_t *>(dword_20D6200);
            if (node == sentinel)
                break;

            G4VectorRaw matchingZones{ nullptr, nullptr, nullptr };
            auto *taskPos = reinterpret_cast<float *>(reinterpret_cast<uint8_t *>(task) + 72u);

            while (node != sentinel)
            {
                auto *zone = reinterpret_cast<SpawnZone *>(static_cast<uintptr_t>(node[2]));
                if (zone != nullptr &&
                    zone->m_isEnabled &&
                    zone->m_spawnType == static_cast<int32_t>(task->m_params.m_field20) &&
                    IsCowStringNonEmpty(zone->m_spawnObjects.data) &&
                    sub_734680(reinterpret_cast<float *>(zone), taskPos))
                {
                    const auto *mgrWords = reinterpret_cast<const int32_t *>(sub_655EA0());
                    const int32_t filter = static_cast<int32_t>(task->m_params.m_field20);
                    int32_t activeCount = mgrWords[5];
                    if (filter >= 1 && filter <= 2)
                        activeCount = mgrWords[6];
                    else if (filter == 3)
                        activeCount = mgrWords[7];

                    if (zone->m_maxSpawns > activeCount)
                    {
                        int zoneVal = static_cast<int>(reinterpret_cast<uintptr_t>(zone));
                        auto *zf = static_cast<uint32_t *>(matchingZones.m_finish);
                        if (zf == static_cast<uint32_t *>(matchingZones.m_endOfStorage))
                        {
                            g4_std::vector_SpawnZone_6d7558::M_insert_aux(
                                static_cast<int>(reinterpret_cast<uintptr_t>(&matchingZones)),
                                reinterpret_cast<char *>(zf),
                                &zoneVal);
                        }
                        else
                        {
                            *zf = static_cast<uint32_t>(zoneVal);
                            matchingZones.m_finish = zf + 1;
                        }
                    }
                }
                node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[0]));
            }

            auto *zStart = static_cast<uint32_t *>(matchingZones.m_start);
            auto *zEnd = static_cast<uint32_t *>(matchingZones.m_finish);
            if (zStart != zEnd)
            {
                // Fisher-Yates shuffle candidate zones.
                for (uint32_t *it = zStart + 1; it != zEnd; ++it)
                {
                    uint32_t *swapTarget = zStart + (lrand48() % static_cast<uint32_t>((it - zStart) + 1));
                    const uint32_t tmp = *it;
                    *it = *swapTarget;
                    *swapTarget = tmp;
                }

                for (uint32_t *it = zStart; it != zEnd; ++it)
                {
                    sub_777C70(&task->m_ref78, (*it != 0) ? static_cast<int>(*it + 12u) : 0);

                    auto *zone = reinterpret_cast<SpawnZone *>(static_cast<uintptr_t>(task->m_ref78));
                    char *groupNameCStr = IsCowStringNonEmpty(zone->m_spawnObjects.data)
                                              ? zone->m_spawnObjects.data
                                              : nullptr;
                    G4CowStringSlot groupName{};
                    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&groupName), groupNameCStr);
                    auto *picked = reinterpret_cast<uint32_t *>(
                        sub_8F7270(SpawnGroupManager::GetInstance(), &groupName));
                    task->m_field3C = picked[1];
                    g4_std::string::assign_str(&task->m_str40, picked + 2);
                    g4_std::string::Destroy(&groupName);

                    if (!IsCowStringNonEmpty(task->m_str40.data))
                        continue;

                    const int32_t entryIdx =
                        (task->m_field3C != 0)
                            ? *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(task->m_field3C) + 12u)
                            : -1;
                    SpawnManager *mgr = SpawnManager::GetInstance();
                    const auto persistentCount = static_cast<uint32_t>(
                        static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_finish) -
                        static_cast<uint32_t *>(mgr->m_persistentDataInfos.m_start));
                    if (entryIdx < 0 || static_cast<uint32_t>(entryIdx) >= persistentCount)
                        continue;

                    const int limit = sub_736E30(static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), entryIdx);
                    const auto *counts = static_cast<const int32_t *>(mgr->m_persistentDataInfos.m_start);
                    if (limit < 0 || limit > counts[entryIdx])
                        break;

                    resetResolvedSpawn();
                }
            }
            if (zStart != nullptr)
                opDelete(zStart);
            break;
        }

        case 2:
        {
            auto *origin = reinterpret_cast<SpawnPoint *>(static_cast<uintptr_t>(task->m_ref78));
            if (origin != nullptr)
            {
                char *groupNameCStr = IsCowStringNonEmpty(origin->m_spawnObjects.data)
                                          ? origin->m_spawnObjects.data
                                          : nullptr;
                G4CowStringSlot groupName{};
                g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&groupName), groupNameCStr);
                auto *picked = reinterpret_cast<uint32_t *>(
                    sub_8F7270(SpawnGroupManager::GetInstance(), &groupName));
                task->m_params.m_field18 = picked[1];
                g4_std::string::assign_str(&task->m_params.m_str1C, picked + 2);
                g4_std::string::Destroy(&groupName);

                task->m_field3C = task->m_params.m_field18;
                g4_std::string::assign_str(&task->m_str40, &task->m_params.m_str1C);
            }
            break;
        }

        case 3:
        {
            auto *origin = reinterpret_cast<SpawnPoint *>(static_cast<uintptr_t>(task->m_ref78));
            if (origin != nullptr)
            {
                char *relPathCStr = IsCowStringNonEmpty(origin->m_spawnObjects.data)
                                        ? origin->m_spawnObjects.data
                                        : nullptr;
                G4CowStringSlot relPath{};
                g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&relPath), relPathCStr);

                G4CowStringSlot fullPath{ reinterpret_cast<char *>(&dword_213B814) };
                const uint32_t relLen = *reinterpret_cast<const uint32_t *>(relPath.data - 12);
                sub_1939B80(&fullPath, relLen + 21u);
                g4_std::string::append(&fullPath, const_cast<char *>("gamedata/leveldesign/"), 21u);
                g4_std::string::append_str(&fullPath, &relPath);
                g4_std::string::Destroy(&relPath);

                sub_5CB910(
                    GetGameObjectManager(),
                    fullPath.data,
                    nullptr,
                    static_cast<int>(reinterpret_cast<uintptr_t>(
                        static_cast<int (*)(int, char **, int, int, int, uint8_t *, int *)>(&sub_767210))),
                    0,
                    taskAddr);
                g4_std::string::Destroy(&fullPath);
            }
            break;
        }

        default:
            break;
    }

    // Filter out non-wanted-compatible spawn types when wanted mode is active.
    if (task->m_params.m_flag24 && IsCowStringNonEmpty(task->m_str40.data))
    {
        void *entryMeta = reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_field3C));
        if (entryMeta != nullptr && G4_VCALL<uint8_t>(entryMeta, 40) != 0)
            resetResolvedSpawn();
    }
}

// ----------------------------------------------------------------------------
// Function: sub_76D270  (binary VA: 0x76d270)
// Original: SpawnTaskImpl::Execute()
// ----------------------------------------------------------------------------
int sub_76D270(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    SpawnManager *mgr = SpawnManager::GetInstance();
    glf::Mutex::Lock(reinterpret_cast<pthread_mutex_t **>(&mgr->m_mutex));

    if (IsSpawnTaskValid(task))
        sub_768E40(taskAddr);
    sub_76C800(taskAddr);
    if (!IsCowStringNonEmpty(task->m_str44.data))
        sub_76BBA0(taskAddr);

    return glf::Mutex::Unlock(reinterpret_cast<pthread_mutex_t **>(&SpawnManager::GetInstance()->m_mutex));
}

// ----------------------------------------------------------------------------
// Function: sub_76D440  (binary VA: 0x76d440)
// Original: SpawnTaskImpl::FinalizeSpawnedObject(LevelObject *)
// ----------------------------------------------------------------------------
void sub_76D440(int taskAddr, int objAddr)
{
    if (objAddr == 0)
        return;

    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    const auto *taskBytes = reinterpret_cast<const uint8_t *>(task);
    auto *obj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(objAddr));

    G4_VCALL<void>(obj, 20);

    G4Vec3f localPos{};
    VCallSret(&localPos, obj, 52);

    const float tx = *reinterpret_cast<const float *>(taskBytes + 72u);
    const float ty = *reinterpret_cast<const float *>(taskBytes + 76u);
    const float tz = *reinterpret_cast<const float *>(taskBytes + 80u);
    const float qx = *reinterpret_cast<const float *>(taskBytes + 84u);
    const float qy = *reinterpret_cast<const float *>(taskBytes + 88u);
    const float qz = *reinterpret_cast<const float *>(taskBytes + 92u);
    const float qw = *reinterpret_cast<const float *>(taskBytes + 96u);

    // Rotate localPos by taskQuat and add taskPos.
    const float cx = qy * localPos.z - qz * localPos.y;
    const float cy = qz * localPos.x - qx * localPos.z;
    const float cz = qx * localPos.y - qy * localPos.x;
    const float twoW = qw + qw;
    G4Vec3f worldPos{
        ((qy * cz - qz * cy) * 2.0f) + ((localPos.x + tx) + cx * twoW),
        ((cx * qz - qx * cz) * 2.0f) + ((ty + localPos.y) + cy * twoW),
        ((tz + localPos.z) + twoW * cz) + ((cy * qx - cx * qy) * 2.0f)
    };

    // Compose worldRot = taskQuat * localRot.
    const auto *localRot = reinterpret_cast<const G4Quatf *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 56)));
    G4Quatf worldRot{
        (localRot->w * qx + localRot->x * qw + qy * localRot->z) - qz * localRot->y,
        (qy * localRot->w + localRot->y * qw + qz * localRot->x) - localRot->z * qx,
        (qz * localRot->w + localRot->z * qw + localRot->y * qx) - qy * localRot->x,
        (qw * localRot->w - qx * localRot->x) - localRot->y * qy - localRot->z * qz
    };

    // Attach entity scene node to world root.
    void *worldRoot = reinterpret_cast<void *>(
        static_cast<uintptr_t>(sub_5B9810(GetWorldSingleton())));
    void *objSceneNode = reinterpret_cast<void *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 168)));
    RetainIntrusiveSceneNode(objSceneNode);
    G4_VCALL<void>(worldRoot, 104, &objSceneNode);
    ReleaseIntrusiveSceneNode(objSceneNode);

    uint32_t *vehicleObj = nullptr;
    uint32_t *waterOrAirVehicle = nullptr;
    if (MatchesRtti(obj, &dword_20D68D0))
    {
        G4_VCALL<void>(obj, 648, 1);
        vehicleObj = reinterpret_cast<uint32_t *>(obj);
        if (MatchesRtti(obj, &dword_20D6F04))
            waterOrAirVehicle = vehicleObj;
    }

    // Raycast onto floor unless spawning an aircraft/boat type (8..12).
    bool skipFloorSnap = false;
    if (IsCowStringNonEmpty(task->m_str40.data) && task->m_field3C != 0)
    {
        const int typeId = G4_VCALL<int>(reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_field3C)), 28);
        skipFloorSnap = (typeId >= 8 && typeId <= 12);
    }
    if (!skipFloorSnap)
    {
        const uint32_t rayLayer = (waterOrAirVehicle != nullptr) ? 5u : 4u;
        const float endZOffset = (waterOrAirVehicle != nullptr) ? -(worldPos.z + 2000.0f) : -50000.0f;
        const float zAdjust = (waterOrAirVehicle != nullptr)
                                  ? reinterpret_cast<const float *>(waterOrAirVehicle)[677]
                                  : 0.0f;
        const bool hitFloor = LevelObject_RaycastToFloor(
            reinterpret_cast<LevelObject *>(obj),
            &worldPos,
            rayLayer,
            100.0f,
            endZOffset);
        obj[308] = hitFloor ? 1u : 0u;
        *reinterpret_cast<int32_t *>(obj + 304u) = hitFloor ? 0 : 3;
        worldPos.z -= zAdjust;
    }

    sub_C18FC0(reinterpret_cast<uint32_t *>(obj), reinterpret_cast<uint32_t *>(&worldPos));
    LevelObject_SetInitialRotation(reinterpret_cast<LevelObject *>(obj), &worldRot);
    G4_VCALL<void>(obj, 308, &worldPos);
    sub_C16750(objAddr, 1u);
    G4_VCALL<void>(obj, 316, &worldRot);
    G4_VCALL<void>(obj, 308, &worldPos);
    LevelObject_CallDoOnPostSpawn(reinterpret_cast<LevelObject *>(obj));

    void *postNode = reinterpret_cast<void *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 168)));
    if (postNode != nullptr)
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(postNode), false);

    // Record last spawned position & rotation in SpawnManager (+0x60..+0x7b).
    SpawnManager *spawnMgr = SpawnManager::GetInstance();
    std::memcpy(&spawnMgr->m_field60[0], &worldPos, sizeof(G4Vec3f));
    std::memcpy(&spawnMgr->m_field60[3], &worldRot.x, 3 * sizeof(float));
    spawnMgr->m_field78 = worldRot.w;

    if (vehicleObj != nullptr)
    {
        uint32_t *driver = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(task->m_ref74));
        if (driver != nullptr)
        {
            void *wRoot = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_5B9810(GetWorldSingleton())));
            void *drvNode = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(driver, 168)));
            RetainIntrusiveSceneNode(drvNode);
            G4_VCALL<void>(wRoot, 104, &drvNode);
            ReleaseIntrusiveSceneNode(drvNode);

            const int drvPool = G4_VCALL<int>(driver, 36);
            sub_5B4460(GetGameObjectManager(), driver, drvPool);
            reinterpret_cast<uint8_t *>(driver)[2897] = 1;
        }
        sub_86B980(reinterpret_cast<char **>(vehicleObj), driver);

        const bool hasPhysAndDriver =
            vehicleObj[195] != 0 &&
            static_cast<int32_t>(vehicleObj[274]) > 0 &&
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vehicleObj[276])) != 0;
        if (hasPhysAndDriver)
        {
            const float initialSpeedMs = *reinterpret_cast<const float *>(taskBytes + 100u);
            auto *originZone = reinterpret_cast<SpawnZone *>(static_cast<uintptr_t>(task->m_ref78));
            void *customPath = (originZone != nullptr && MatchesRtti(originZone, SpawnZone::GetRttiStatic()))
                                   ? originZone->m_customPathPtr
                                   : nullptr;

            if (customPath != nullptr)
            {
                // Path::getSpeed() (+216) and Vehicle::getMaxSpeed() (+668) are softfp double virtuals!
                const float pathSpeed = static_cast<float>(G4_VCALL<double>(customPath, 216));
                const uint32_t wpStart = *reinterpret_cast<const uint32_t *>(static_cast<uint8_t *>(customPath) + 528u);
                const uint32_t wpEnd = *reinterpret_cast<const uint32_t *>(static_cast<uint8_t *>(customPath) + 532u);
                if (pathSpeed < 0.0f && static_cast<int32_t>(wpEnd - wpStart) > 19)
                {
                    const int32_t wpCount = static_cast<int32_t>(wpEnd - wpStart) / 20;
                    for (int32_t wpIdx = 0; wpIdx < wpCount; ++wpIdx)
                    {
                        int *wp = sub_8EFEB0(static_cast<int>(reinterpret_cast<uintptr_t>(customPath)), wpIdx);
                        const float maxKmh = static_cast<float>(G4_VCALL<double>(vehicleObj, 668));
                        reinterpret_cast<float *>(wp)[3] = maxKmh * kKmhToMs;
                    }
                }

                sub_9B9E50(
                    static_cast<int>(task->m_ref74),
                    static_cast<int>(reinterpret_cast<uintptr_t>(customPath)),
                    -1,
                    0,
                    0,
                    2,
                    0,
                    nullptr);
                *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(task->m_ref74) + 4288u) = -1;

                if (originZone->m_customPathStartWaypoint < 0)
                {
                    unsigned int nearestWp = 0;
                    uint32_t unusedFlag = 0;
                    G4Vec3f wpPos{ 0.0f, 0.0f, 0.0f };
                    float unusedOut[12] = {};
                    sub_8F00B0(
                        unusedOut,
                        static_cast<int>(reinterpret_cast<uintptr_t>(customPath)),
                        &worldPos.x,
                        &wpPos.x,
                        &nearestWp,
                        &unusedFlag,
                        1);
                    sub_986CC0(static_cast<int>(task->m_ref74), static_cast<int>(nearestWp));

                    G4Quatf pathRot{ 0.0f, 0.0f, 0.0f, 1.0f };
                    float dirToWp[3] = { wpPos.x - worldPos.x, wpPos.y - worldPos.y, 0.0f };
                    float negYAxis[3] = { 0.0f, -1.0f, 0.0f };
                    sub_5EB5D0(static_cast<int>(reinterpret_cast<uintptr_t>(&pathRot)), negYAxis, dirToWp);
                    G4_VCALL<void>(obj, 316, &pathRot);

                    void *node2 = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 168)));
                    if (node2 != nullptr)
                        glitch::scene::ISceneNode::updateAbsolutePosition(
                            reinterpret_cast<glitch::scene::ISceneNode::Self *>(node2), false);

                    SpawnManager *sm = SpawnManager::GetInstance();
                    std::memcpy(&sm->m_field60[3], &pathRot.x, 3 * sizeof(float));
                    sm->m_field78 = pathRot.w;
                    sub_986070(static_cast<int>(task->m_ref74), 1);
                }
                else
                {
                    sub_986CC0(static_cast<int>(task->m_ref74), originZone->m_customPathStartWaypoint);
                }
            }
            else if (GetWantedLevelManager()->GetWantedLevel() <= 0 ||
                     *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(task->m_ref74) + 189u) == 0)
            {
                const float wanderDist = (lrand48() % 100 <= 29) ? 100000.0f : 30000.0f;
                G4Vec3f drvPos{};
                VCallSret(&drvPos, reinterpret_cast<void *>(static_cast<uintptr_t>(task->m_ref74)), 52);
                float destPos[3] = {};
                sub_9BBB00(destPos, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(task->m_ref74)), &drvPos.x, wanderDist);
                sub_9B4460(static_cast<int>(task->m_ref74), destPos, 1, 500, 1u, 2);
            }

            // Apply initial forward velocity to vehicle's PhysicsBody (virtual-base offset at vptr - 12).
            auto *physBody = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vehicleObj[195]));
            const int32_t vbaseAdj = *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(*physBody) - 12u);
            auto *physSubobj = reinterpret_cast<uint8_t *>(physBody) + vbaseAdj;
            G4Vec3f vehFwd{};
            VCallSret(&vehFwd, vehicleObj, 296);
            G4Vec3f initVel{
                vehFwd.x * (initialSpeedMs * 100.0f),
                vehFwd.y * (initialSpeedMs * 100.0f),
                vehFwd.z * (initialSpeedMs * 100.0f)
            };
            G4_VCALL<void>(physSubobj, 96, &initVel);
        }
    }

    // If spawning a foot cop without a vehicle, link them to an unoccupied cop vehicle if present.
    if (MatchesRtti(obj, &dword_20D75F0) && obj[189] != 0 && sub_986280(objAddr) == 0)
    {
        const uintptr_t poolPtr = sub_655CB0()[8];
        auto *cand = *reinterpret_cast<uint8_t **>(poolPtr + 8u);
        while (cand != nullptr)
        {
            if (MatchesRtti(cand, &dword_20D68D0))
            {
                const uintptr_t playerVeh = *reinterpret_cast<const uintptr_t *>(
                    static_cast<uintptr_t>(sub_8F0680()) + 5004u);
                const int32_t seatCnt = *reinterpret_cast<const int32_t *>(cand + 1096u);
                auto *seats = *reinterpret_cast<uint32_t **>(cand + 1104u);
                const bool occupied =
                    (reinterpret_cast<uintptr_t>(cand) == playerVeh) ||
                    (cand[189] == 0) ||
                    (seatCnt > 0 && *seats != 0) ||
                    (*reinterpret_cast<const uint32_t *>(cand + 1108u) != 0);
                if (!occupied)
                {
                    sub_9AC230(objAddr, static_cast<int>(reinterpret_cast<uintptr_t>(cand)));
                    break;
                }
                (void)GetGameObjectManager();
            }
            cand = *reinterpret_cast<uint8_t **>(cand + 48u);
        }
    }

    const int poolIdx = G4_VCALL<int>(obj, 36);
    sub_5B4460(GetGameObjectManager(), obj, poolIdx);
    G4_VCALL<void>(obj, 40, 32, 1);

    const auto *gameSingletons = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(sub_656420()));
    sub_7B82C0(static_cast<int>(gameSingletons[27]), objAddr);
    (void)SpawnManager::GetInstance();
}

// ----------------------------------------------------------------------------
// Function: sub_76E6A0  (binary VA: 0x76e6a0)
// Original: SpawnTaskImpl::CommitOrDiscard()
// ----------------------------------------------------------------------------
unsigned int sub_76E6A0(int taskAddr)
{
    auto *task = reinterpret_cast<SpawnTaskImpl *>(static_cast<uintptr_t>(taskAddr));
    if (!IsSpawnTaskValid(task) || !task->m_flag34)
        return sub_7378F0(reinterpret_cast<uint32_t *>(task));

    auto *start = static_cast<uint32_t *>(task->m_handles68.m_start);
    auto *finish = static_cast<uint32_t *>(task->m_handles68.m_finish);
    uint32_t count = static_cast<uint32_t>(finish - start);
    for (uint32_t idx = 0; idx < count; )
    {
        const uint32_t handle = start[idx];
        ++idx;
        sub_76D440(taskAddr, static_cast<int>(handle));
        start = static_cast<uint32_t *>(task->m_handles68.m_start);
        finish = static_cast<uint32_t *>(task->m_handles68.m_finish);
        count = static_cast<uint32_t>(finish - start);
    }

    (void)SpawnManager::GetInstance();
    return count;
}

// ----------------------------------------------------------------------------
// Function: sub_76E800  (binary VA: 0x76e800)
// Original: SpawnManager::PollActiveTaskComplete()
// ----------------------------------------------------------------------------
bool sub_76E800(int mgrAddr)
{
    auto *mgr = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(mgrAddr));
    auto *activeTask = static_cast<uint32_t *>(mgr->m_activeSpawnTask);
    if (activeTask == nullptr)
        return true;

    if (activeTask[5] != 4u)
        return false;

    if (activeTask[9] != 0)
    {
        sub_76E6A0(static_cast<int>(activeTask[9]));
        activeTask = static_cast<uint32_t *>(mgr->m_activeSpawnTask);
    }
    if (activeTask != nullptr)
        G4_VCALL<void>(activeTask, 4);

    void *runner = mgr->m_activeTaskRunner;
    mgr->m_activeSpawnTask = nullptr;
    bool result = true;
    if (runner != nullptr)
    {
        G4_VCALL<void>(runner, 4);
        result = (mgr->m_activeSpawnTask == nullptr);
    }
    mgr->m_activeTaskRunner = nullptr;
    return result;
}

// ----------------------------------------------------------------------------
// Function: sub_76E880  (binary VA: 0x76e880)
// Original: SpawnManager::Update()
// ----------------------------------------------------------------------------
char sub_76E880(int mgrAddr)
{
    auto *mgr = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(mgrAddr));
    auto *mgrWords = reinterpret_cast<uint32_t *>(mgr);
    auto *mgrBytes = reinterpret_cast<uint8_t *>(mgr);

    auto *activeTask = static_cast<uint32_t *>(mgr->m_activeSpawnTask);
    if (activeTask != nullptr && activeTask[5] == 4u)
    {
        if (activeTask[9] != 0)
        {
            sub_76E6A0(static_cast<int>(activeTask[9]));
            activeTask = static_cast<uint32_t *>(mgr->m_activeSpawnTask);
        }
        if (activeTask != nullptr)
            G4_VCALL<void>(activeTask, 4);
        mgr->m_activeSpawnTask = nullptr;
        if (mgr->m_activeTaskRunner != nullptr)
        {
            G4_VCALL<void>(mgr->m_activeTaskRunner, 4);
            mgr->m_activeTaskRunner = nullptr;
        }
    }

    if (mgr->m_flag5C || mgr->m_flag5D || sub_62ED90() || mgr->m_activeSpawnTask != nullptr)
        return 0;

    sub_736300(mgrWords);
    sub_7364F0(mgrWords);

    const bool useDistrictTable =
        (reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_655B90()))[184] == 0);

    auto resolveDensityIdx = [useDistrictTable](int districtOffset, int playerZoneType) -> int {
        if (useDistrictTable)
        {
            const int district = sub_62EDB0();
            return *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(dword_20D9390) + 96u * static_cast<uint32_t>(district) +
                static_cast<uint32_t>(districtOffset));
        }
        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
        return sub_8F1F00(player, playerZoneType);
    };

    auto initRequestForPlayer = [](W3eSpawnW4SpawnRequest &req, int densityIdx) -> const int32_t * {
        sub_777180(static_cast<int>(reinterpret_cast<uintptr_t>(&req)));
        const int player = sub_8F0680();
        sub_5F76C0(&req.targetHandle, (player != 0) ? (player + 12) : 0);
        const auto *row = reinterpret_cast<const int32_t *>(
            static_cast<uintptr_t>(dword_20D95F0) + 68u * static_cast<uint32_t>(densityIdx));
        req.minDistance = static_cast<float>(row[2]);
        req.maxDistance = static_cast<float>(row[3]);
        req.minClearanceDist = static_cast<float>(row[6]);
        return row;
    };

    auto dispatchRequest = [mgrAddr](W3eSpawnW4SpawnRequest &req) {
        sub_7669B0(mgrAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&req)));
        sub_777130(reinterpret_cast<uint32_t *>(&req));
    };

    if (static_cast<uint8_t>(sub_7367A0(mgrWords)) == 0)
    {
        // Ambient traffic/pedestrian/boat/parked spawn weighted selection.
        const int32_t bucketCount = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D95F0) + 64u);
        if (bucketCount <= 0)
            return 0;

        const int32_t rollPct = lrand48() % 100;
        const auto *weights = *reinterpret_cast<const int32_t *const *>(static_cast<uintptr_t>(dword_20D95F0) + 60u);
        int32_t accum = 0;
        int32_t chosenBucket = -1;
        for (int32_t idx = 0; idx < bucketCount; ++idx)
        {
            accum += weights[idx];
            if (rollPct < accum)
            {
                chosenBucket = idx;
                break;
            }
        }

        W3eSpawnW4SpawnRequest req{};
        switch (chosenBucket)
        {
            case 0: // Ambient pedestrian
                if (static_cast<int32_t>(mgrWords[5]) >= static_cast<int32_t>(mgrWords[14]))
                    return 0;
                initRequestForPlayer(req, resolveDensityIdx(32, 0));
                req.spawnCategory = 1;
                req.selectionMode = 1;
                req.filterType = 0;
                req.isWantedActive = (GetWantedLevelManager()->GetWantedLevel() > 0) ? 1u : 0u;
                req.flag2C = mgrBytes[136];
                dispatchRequest(req);
                return 0;

            case 1: // Ambient road vehicle
                if (static_cast<int32_t>(mgrWords[6]) >= static_cast<int32_t>(mgrWords[15]) ||
                    static_cast<int32_t>(mgrWords[5]) >= static_cast<int32_t>(mgrWords[14]))
                    return 0;
                initRequestForPlayer(req, resolveDensityIdx(32, 1));
                req.spawnCategory = 0;
                req.selectionMode = 1;
                req.filterType = 1;
                req.isWantedActive = (GetWantedLevelManager()->GetWantedLevel() > 0) ? 1u : 0u;
                req.flag2C = mgrBytes[136];
                dispatchRequest(req);
                return 0;

            case 2: // Ambient boat / water vehicle
                if (static_cast<int32_t>(mgrWords[6]) >= static_cast<int32_t>(mgrWords[15]) ||
                    static_cast<int32_t>(mgrWords[5]) >= static_cast<int32_t>(mgrWords[14]))
                    return 0;
                initRequestForPlayer(req, resolveDensityIdx(32, 1));
                req.spawnCategory = 4;
                req.selectionMode = 1;
                req.filterType = 2;
                req.isWantedActive = (GetWantedLevelManager()->GetWantedLevel() > 0) ? 1u : 0u;
                dispatchRequest(req);
                return 0;

            case 3: // Ambient parked vehicle
                if (static_cast<int32_t>(mgrWords[7]) >= static_cast<int32_t>(mgrWords[16]) ||
                    static_cast<int32_t>(mgrWords[6]) >= static_cast<int32_t>(mgrWords[15]))
                    return 0;
                initRequestForPlayer(req, resolveDensityIdx(32, 2));
                req.spawnCategory = 2;
                req.selectionMode = 2;
                req.filterType = 1;
                req.isWantedActive = 0;
                dispatchRequest(req);
                return 0;

            default:
                return 0;
        }
    }

    // Wanted-level police spawn selection (0=on-foot cop, 1=cop vehicle, 2=roadblock, 3=water cop).
    const int32_t wantedKind = lrand48() % 4;
    W3eSpawnW4SpawnRequest req{};
    switch (wantedKind)
    {
        case 0: // On-foot cop
        {
            if (static_cast<int32_t>(mgrWords[8]) >= static_cast<int32_t>(mgrWords[17]))
            {
                if (static_cast<int32_t>(mgrWords[9]) >= static_cast<int32_t>(mgrWords[10]) ||
                    static_cast<int32_t>(mgrWords[10]) < static_cast<int32_t>(mgrWords[19]))
                    return 0;
            }
            initRequestForPlayer(req, resolveDensityIdx(36, 3));
            req.spawnCategory = 1;
            req.selectionMode = 0;
            auto *copSpawn = static_cast<uint32_t *>(GetWantedLevelManager()->PickRandomOnFootCopSpawn());
            req.spawnEntryPtr = copSpawn[1];
            g4_std::string::assign_str(&req.spawnObjectName, copSpawn + 2);
            req.filterType = 6;
            req.isWantedActive = 0;
            dispatchRequest(req);
            return 0;
        }

        case 1: // Police vehicle
        {
            if (static_cast<int32_t>(mgrWords[10]) >= static_cast<int32_t>(mgrWords[19]))
                return 0;
            initRequestForPlayer(req, resolveDensityIdx(32, 4));
            req.spawnCategory = 0;
            req.selectionMode = 0;
            auto *copVeh = static_cast<uint32_t *>(GetWantedLevelManager()->PickRandomVehicleCopSpawn());
            req.spawnEntryPtr = copVeh[1];
            g4_std::string::assign_str(&req.spawnObjectName, copVeh + 2);
            req.filterType = 6;
            req.isWantedActive = 0;
            dispatchRequest(req);
            return 0;
        }

        case 2: // Police roadblock
        {
            if (!GetWantedLevelManager()->ShouldCurrentLevelSpawnRoadBlocks())
                return 0;
            initRequestForPlayer(req, resolveDensityIdx(32, 5));
            req.spawnCategory = 3;
            req.selectionMode = 3;
            req.isWantedActive = 0;
            dispatchRequest(req);
            return 0;
        }

        case 3: // Water pursuit vehicle when player is swimming/boating
        {
            void *player = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680()));
            void *playerVeh = reinterpret_cast<void *>(static_cast<uintptr_t>(G4_VCALL<uint32_t>(player, 456)));
            const bool playerInWater =
                sub_97EB90(static_cast<int>(reinterpret_cast<uintptr_t>(player))) ||
                (playerVeh != nullptr && G4_VCALL<uint8_t>(playerVeh, 432) != 0);
            if (!playerInWater ||
                static_cast<int32_t>(mgrWords[6]) >= static_cast<int32_t>(mgrWords[15]) ||
                static_cast<int32_t>(mgrWords[5]) >= static_cast<int32_t>(mgrWords[14]))
                return 0;
            initRequestForPlayer(req, resolveDensityIdx(32, 1));
            req.spawnCategory = 4;
            req.selectionMode = 1;
            req.filterType = 2;
            req.isWantedActive = 0;
            dispatchRequest(req);
            return 0;
        }

        default:
            return 0;
    }
}

// Binary VA: 0x76e880 (Wave 3E mandatory C export)
extern "C" char g4w3e_76e880(int32_t g4p_a1)
{
    return sub_76E880(static_cast<int>(g4p_a1));
}

// ----------------------------------------------------------------------------
// Function: sub_76F0F0  (binary VA: 0x76f0f0)
// Original: SpawnManager::processCompletedTask()
// ----------------------------------------------------------------------------
uint32_t * sub_76F0F0(int a1)
{
    auto *self = reinterpret_cast<SpawnManager *>(static_cast<uintptr_t>(a1));
    auto *activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);

    while (activeTask != nullptr)
    {
        while (*reinterpret_cast<volatile uint32_t *>(&activeTask->m_taskWords[4]) == 4u)
        {
            auto *spawnTask = static_cast<SpawnTaskImpl *>(activeTask->m_owner);
            if (spawnTask != nullptr)
            {
                if (IsSpawnTaskValid(spawnTask) && spawnTask->m_flag34)
                {
                    auto *handlesStart = static_cast<uint32_t *>(spawnTask->m_handles68.m_start);
                    auto *handlesEnd = static_cast<uint32_t *>(spawnTask->m_handles68.m_finish);
                    uint32_t handleCount = static_cast<uint32_t>(handlesEnd - handlesStart);
                    for (uint32_t idx = 0; idx < handleCount; )
                    {
                        const uint32_t handleVal = handlesStart[idx];
                        ++idx;
                        sub_76D440(static_cast<int>(reinterpret_cast<uintptr_t>(spawnTask)), static_cast<int>(handleVal));
                        handlesStart = static_cast<uint32_t *>(spawnTask->m_handles68.m_start);
                        handlesEnd = static_cast<uint32_t *>(spawnTask->m_handles68.m_finish);
                        handleCount = static_cast<uint32_t>(handlesEnd - handlesStart);
                    }
                    (void)SpawnManager::GetInstance();
                }
                else
                {
                    sub_7378F0(reinterpret_cast<uint32_t *>(spawnTask));
                }
                activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);
            }

            if (activeTask != nullptr)
                delete activeTask;

            void *taskRunner = self->m_activeTaskRunner;
            self->m_activeSpawnTask = nullptr;
            if (taskRunner == nullptr)
            {
                self->m_activeTaskRunner = nullptr;
                return nullptr;
            }

            G4_VCALL<void>(taskRunner, 4);
            activeTask = static_cast<CGameTaskTU09 *>(self->m_activeSpawnTask);
            self->m_activeTaskRunner = nullptr;
            if (activeTask == nullptr)
                return nullptr;
        }
    }
    return reinterpret_cast<uint32_t *>(activeTask);
}

// ----------------------------------------------------------------------------
// Function: sub_76F2D0  (binary VA: 0x76f2d0)
// Original: SpawnManager::ShutdownWorkerThread()
// ----------------------------------------------------------------------------
int sub_76F2D0(glf::TaskDirector::Self *mgrPtr)
{
    sub_76F0F0(static_cast<int>(reinterpret_cast<uintptr_t>(mgrPtr)));
    (void)glf::TaskDirector::GetInstance();
    W3eSpawnW4ThreadRecord *threadRec = GetSpawnThreadRecord();
    const int32_t count = threadRec->threadCount;
    if (count > 0)
    {
        auto *director = reinterpret_cast<glf::TaskDirector::Self *>(
            static_cast<uintptr_t>(glf::TaskDirector::GetInstance()));
        W3eSpawnW4ThreadRecord *stopRec = GetSpawnThreadRecord();
        const bool stopped = glf::TaskDirector::StopThread(
            director,
            static_cast<int>(reinterpret_cast<uintptr_t>(stopRec)),
            0);
        return stopped ? 1 : 0;
    }
    return count;
}

// Binary VA: 0x76f2d0 (Wave 3E mandatory C export)
extern "C" int32_t g4w3e_76f2d0(uint32_t *g4p_a1)
{
    return static_cast<int32_t>(sub_76F2D0(reinterpret_cast<glf::TaskDirector::Self *>(g4p_a1)));
}



// ----------------------------------------------------------------------------
// Function: sub_76F5B0  (binary VA: 0x76f5b0)
// Original: sub_76F5B0
// ----------------------------------------------------------------------------
void sub_76F5B0(void **a1)
{
  auto *self = reinterpret_cast<SpawnManager *>(a1);
  self->SpawnManager::~SpawnManager();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_7741C0  (binary VA: 0x7741c0)
// Original: RespawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7741C0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(RespawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7741E0  (binary VA: 0x7741e0)
// Original: RespawnPoint::GetName() const
// ----------------------------------------------------------------------------
int sub_7741E0(void *a1)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      reinterpret_cast<const RespawnPoint *>(a1)->RespawnPoint::GetName()));
}

// ----------------------------------------------------------------------------
// Function: sub_7741F0  (binary VA: 0x7741f0)
// Original: sub_7741F0
// ----------------------------------------------------------------------------
int * sub_7741F0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(Pickupable::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774210  (binary VA: 0x774210)
// Original: Pickupable::getFrameActions() const
// ----------------------------------------------------------------------------
int sub_774210()
{
  return Pickupable::GetPickupableFrameActions();
}

// ----------------------------------------------------------------------------
// Function: sub_774220  (binary VA: 0x774220)
// Original: Collectible::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774220()
{
  return const_cast<int *>(reinterpret_cast<const int *>(Collectible::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774260  (binary VA: 0x774260)
// Original: sub_774260
// ----------------------------------------------------------------------------
int * sub_774260()
{
  return const_cast<int *>(reinterpret_cast<const int *>(SpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774280  (binary VA: 0x774280)
// Original: ParkedSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_774280()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ParkedSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742A0  (binary VA: 0x7742a0)
// Original: RoadBlockSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742A0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(RoadBlockSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742C0  (binary VA: 0x7742c0)
// Original: ShopSpawnPoint::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742C0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ShopSpawnPoint::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_7742E0  (binary VA: 0x7742e0)
// Original: SpawnZone::GetRtti() const
// ----------------------------------------------------------------------------
int * sub_7742E0()
{
  return const_cast<int *>(reinterpret_cast<const int *>(SpawnZone::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774340  (binary VA: 0x774340)
// Original: sub_774340
// ----------------------------------------------------------------------------
int * sub_774340()
{
  return const_cast<int *>(reinterpret_cast<const int *>(ItemDrop::GetRttiStatic()));
}

// ----------------------------------------------------------------------------
// Function: sub_774360  (binary VA: 0x774360)
// Original: sub_774360
// ----------------------------------------------------------------------------
uint32_t * sub_774360(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774440  (binary VA: 0x774440)
// Original: sub_774440
// ----------------------------------------------------------------------------
uint32_t * sub_774440(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_774590  (binary VA: 0x774590)
// Original: sub_774590
// ----------------------------------------------------------------------------
bool sub_774590(void *a1, void *a2)
{
  int v2;

  v2 = G4_VCALL<int>(a1, 16);
  return v2 == G4_VCALL<int>(a2, 16);
}

// ----------------------------------------------------------------------------
// Function: sub_7745D0  (binary VA: 0x7745d0)
// Original: sub_7745D0
// ----------------------------------------------------------------------------
void sub_7745D0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774630  (binary VA: 0x774630)
// Original: sub_774630
// ----------------------------------------------------------------------------
void sub_774630(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::list_SpawnZone_9ec2b7::Destroy  (binary VA: 0x774750)
// Original: std::list<SpawnZone *>::~list
// ----------------------------------------------------------------------------
void g4_std::list_SpawnZone_9ec2b7::Destroy(std::list<SpawnZone *> *self)
{
  std::list<SpawnZone *> *v1;
  std::list<SpawnZone *> *v2;

  v1 = *(std::list<SpawnZone *> **)self;
  if ( *(std::list<SpawnZone *> **)self != self )
  {
    while ( 1 )
    {
      v2 = *(std::list<SpawnZone *> **)v1;
      opDelete(v1);
      if ( v2 == self )
        break;
      v1 = v2;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_774840  (binary VA: 0x774840)
// Original: sub_774840
// ----------------------------------------------------------------------------
void sub_774840(glf::TaskThreadImpl::Self *a1)
{
  reinterpret_cast<SpawnZoneTaskThread *>(a1)->SpawnZoneTaskThread::~SpawnZoneTaskThread();
}

// ----------------------------------------------------------------------------
// Function: sub_774870  (binary VA: 0x774870)
// Original: sub_774870
// ----------------------------------------------------------------------------
void sub_774870(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU09 *>(a1)->CGameTaskTU09::~CGameTaskTU09();
}

// ----------------------------------------------------------------------------
// Function: sub_774960  (binary VA: 0x774960)
// Original: sub_774960
// ----------------------------------------------------------------------------
void sub_774960(glf::Task::Self *a1)
{
  reinterpret_cast<CGameTaskTU09 *>(a1)->CGameTaskTU09::~CGameTaskTU09();
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7749A0  (binary VA: 0x7749a0)
// Original: sub_7749A0
// ----------------------------------------------------------------------------
void sub_7749A0(glf::TaskThreadImpl::Self *a1)
{
  reinterpret_cast<SpawnZoneTaskThread *>(a1)->SpawnZoneTaskThread::~SpawnZoneTaskThread();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_774FD0  (binary VA: 0x774fd0)
// Original: glf::TaskHandlerImpl_Spawn::Consume()
// ----------------------------------------------------------------------------
int sub_774FD0()
{
    glf::TaskManager::Self *taskMgr = GetSpawnTaskManager();
    auto *task = reinterpret_cast<glf::Task::Self *>(static_cast<uintptr_t>(glf::TaskManager::Pop(taskMgr)));
    if (task == nullptr)
        return 0;

    const bool autoDelete = (reinterpret_cast<const uint8_t *>(task)[24] != 0);
    glf::Task::Start(reinterpret_cast<glf::task_detail::Self **>(task));
    if (autoDelete)
        G4_VCALL<void>(task, 4);
    return 1;
}

// Binary VA: 0x774fd0 (Wave 3E mandatory C export for Wave30GlfSubclasses.cpp)
extern "C" int32_t g4w3e_774fd0()
{
    return static_cast<int32_t>(sub_774FD0());
}

// ----------------------------------------------------------------------------
// Function: sub_7750B0  (binary VA: 0x7750b0)
// Original: glf::TaskHandlerImpl_SpawnBase::GetTaskManagerPtr()
// ----------------------------------------------------------------------------
int sub_7750B0()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(GetSpawnTaskManager()));
}

// Binary VA: 0x7750b0 (Wave 3E mandatory C export for Wave30GlfSubclasses.cpp)
extern "C" int32_t g4w3e_7750b0()
{
    return static_cast<int32_t>(sub_7750B0());
}

// ----------------------------------------------------------------------------
// Function: sub_775150  (binary VA: 0x775150)
// Original: glf::TaskHandlerImpl_SpawnBase::AddCondition(glf::TaskCondition *)
// ----------------------------------------------------------------------------
void sub_775150(int /*self*/, glf::TaskCondition::Self *cond)
{
    if (cond == nullptr)
        return;

    glf::TaskManager::Self *taskMgr = GetSpawnTaskManager();
    glf::TaskManager::AddTaskCondition(reinterpret_cast<volatile int32_t **>(taskMgr), cond);
    glf::TaskCondition::AddTaskManager(cond, GetSpawnTaskManager());
}

// Binary VA: 0x775150 (Wave 3E mandatory C export for Wave30GlfSubclasses.cpp)
extern "C" void g4w3e_775150(void *g4p_a1, uint32_t *g4p_a2)
{
    sub_775150(
        static_cast<int>(reinterpret_cast<uintptr_t>(g4p_a1)),
        reinterpret_cast<glf::TaskCondition::Self *>(g4p_a2));
}

// ----------------------------------------------------------------------------
// Function: sub_775280  (binary VA: 0x775280)
// Original: glf::TaskHandlerImpl_SpawnBase::RemoveCondition(glf::TaskCondition *)
// ----------------------------------------------------------------------------
void sub_775280(int /*self*/, glf::TaskCondition::Self *cond)
{
    if (cond == nullptr)
        return;

    glf::TaskManager::Self *taskMgr = GetSpawnTaskManager();
    glf::TaskManager::RemoveTaskCondition(reinterpret_cast<volatile int32_t **>(taskMgr), cond);
    glf::TaskCondition::RemoveTaskManager(cond, GetSpawnTaskManager());
}

// Binary VA: 0x775280 (Wave 3E mandatory C export for Wave30GlfSubclasses.cpp)
extern "C" void g4w3e_775280(void *g4p_a1, uint32_t *g4p_a2)
{
    sub_775280(
        static_cast<int>(reinterpret_cast<uintptr_t>(g4p_a1)),
        reinterpret_cast<glf::TaskCondition::Self *>(g4p_a2));
}

// Binary VA: 0x775500 (Wave 3E mandatory C export for Wave30GlfSubclasses.cpp; implements D1 body directly)
extern "C" __typeof__(int32_t (*)(int32_t)) *g4w3e_775500(uint32_t *g4p_a1)
{
    auto *cond = reinterpret_cast<glf::TaskCondition::Self *>(static_cast<uintptr_t>(g4p_a1[1]));
    g4p_a1[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205A008));
    if (cond != nullptr)
    {
        glf::TaskManager::Self *taskMgr = GetSpawnTaskManager();
        glf::TaskManager::RemoveTaskCondition(reinterpret_cast<volatile int32_t **>(taskMgr), cond);
        glf::TaskCondition::RemoveTaskManager(cond, GetSpawnTaskManager());
    }
    g4p_a1[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059FC8));
    return reinterpret_cast<__typeof__(int32_t (*)(int32_t)) *>(&off_2059FC8);
}

// ----------------------------------------------------------------------------
// Function: sub_7753B0  (binary VA: 0x7753b0)
// Original: glf::TaskHandlerImpl_Spawn::~TaskHandlerImpl_Spawn() [D0]
// ----------------------------------------------------------------------------
void sub_7753B0(uint32_t *a1)
{
    reinterpret_cast<glf::TaskHandlerImpl_Spawn *>(a1)->glf::TaskHandlerImpl_Spawn::~TaskHandlerImpl_Spawn();
    opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7757A0  (binary VA: 0x7757a0)
// Original: glf::TaskHandlerImpl_SpawnBase::~TaskHandlerImpl_SpawnBase() [D0]
// ----------------------------------------------------------------------------
void sub_7757A0(uint32_t *a1)
{
    reinterpret_cast<glf::TaskHandlerImpl_SpawnBase *>(a1)->glf::TaskHandlerImpl_SpawnBase::~TaskHandlerImpl_SpawnBase();
    opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7758F0  (binary VA: 0x7758f0)
// Original: SpawnZoneTaskThread::Run()
// ----------------------------------------------------------------------------
void sub_7758F0(glf::TaskThreadImpl::Self *threadSelf)
{
    bool reservedContext = false;
    if (reinterpret_cast<const uint8_t *>(threadSelf)[36] != 0 && glf::App::GetInstance() != 0)
    {
        auto *app = reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(glf::App::GetInstance()));
        if (static_cast<uint8_t>(glf::App::HasContext(app)) == 0)
        {
            auto *app2 = reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(glf::App::GetInstance()));
            reservedContext = (glf::App::ReserveContext(app2) != 0);
        }
    }

    alignas(4) uint8_t condRaw[52];
    auto *cond = reinterpret_cast<glf::TaskCondition::Self *>(condRaw);
    glf::TaskCondition::Construct(cond);
    glf::TaskThreadImpl::SetTaskCondition(threadSelf, cond);

    struct alignas(4) W3eSpawnW4LocalTaskHandler {
        void                     *vptr;
        glf::TaskCondition::Self *condition;
        int32_t                   word8;
        pthread_t                 threadId;
    } handler{ &off_205A008, cond, 0, 0 };

    glf::TaskManager::AddTaskCondition(reinterpret_cast<volatile int32_t **>(GetSpawnTaskManager()), cond);
    glf::TaskCondition::AddTaskManager(cond, GetSpawnTaskManager());

    handler.vptr = &off_205A048;
    const pthread_t selfTid = pthread_self();
    handler.threadId = selfTid;
    const int director = glf::TaskDirector::GetInstance();
    glf::TaskDirector::RegisterHandler(
        director,
        static_cast<int>(reinterpret_cast<uintptr_t>(&handler)),
        static_cast<int>(static_cast<char>(selfTid)));

    while (static_cast<uint8_t>(glf::TaskThreadImpl::IsActive(threadSelf)) != 0)
    {
        auto *task = reinterpret_cast<glf::Task::Self *>(
            static_cast<uintptr_t>(glf::TaskManager::Pop(GetSpawnTaskManager())));
        if (task != nullptr)
        {
            const bool autoDelete = (reinterpret_cast<const uint8_t *>(task)[24] != 0);
            glf::Task::Start(reinterpret_cast<glf::task_detail::Self **>(task));
            if (autoDelete)
                G4_VCALL<void>(task, 4);
        }
        glf::TaskCondition::Wait(cond);
    }

    glf::TaskDirector::UnregisterHandler(
        glf::TaskDirector::GetInstance(),
        static_cast<int>(reinterpret_cast<uintptr_t>(&handler)),
        static_cast<int>(handler.threadId));

    handler.threadId = 0;
    handler.vptr = &off_205A008;
    if (handler.condition != nullptr)
    {
        glf::TaskManager::RemoveTaskCondition(
            reinterpret_cast<volatile int32_t **>(GetSpawnTaskManager()),
            handler.condition);
        glf::TaskCondition::RemoveTaskManager(handler.condition, GetSpawnTaskManager());
    }
    handler.vptr = &off_2059FC8;

    glf::TaskCondition::Destroy(cond);
    if (reservedContext)
    {
        auto *app = reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(glf::App::GetInstance()));
        glf::App::ReleaseContext(app);
    }
}

// ----------------------------------------------------------------------------
// Function: sub_776E60  (binary VA: 0x776e60)
// Original: sub_776E60 (recursive navmesh quadtree closest-polygon query)
// ----------------------------------------------------------------------------
char sub_776E60(uint32_t *quadNode, float *queryPos, float **outBestPoly, float *outBestDeltaZ, int mask, int expected)
{
    auto *children = reinterpret_cast<float *>(static_cast<uintptr_t>(quadNode[4]));
    if (children != nullptr)
    {
        const float px = queryPos[0];
        const float negPy = -queryPos[1];
        for (int q = 0; q < 4; ++q)
        {
            float *child = &children[9 * q];
            if (px >= child[0] && negPy >= child[1] && px <= child[2] && negPy <= child[3])
                return sub_776E60(reinterpret_cast<uint32_t *>(child), queryPos, outBestPoly, outBestDeltaZ, mask, expected);
        }
        return 0;
    }

    const int32_t polyCount = static_cast<int32_t>(quadNode[7]);
    auto **polys = reinterpret_cast<float **>(static_cast<uintptr_t>(quadNode[5]));
    char lastResult = 0;
    for (int32_t idx = 0; idx < polyCount; ++idx)
    {
        float *poly = polys[idx];
        if ((mask & G4_VCALL<int>(poly, 32)) == (mask & expected))
        {
            float hitPos[3] = { 0.0f, 0.0f, 0.0f };
            float rayDir[3] = { 0.0f, 0.0f, -1.0f };
            lastResult = sub_70A700(static_cast<int>(reinterpret_cast<uintptr_t>(poly)), queryPos, rayDir, hitPos) ? 1 : 0;
            if (lastResult != 0)
            {
                const auto dz = static_cast<float>(__builtin_abs(static_cast<int>(queryPos[2] - hitPos[2])));
                if (*outBestPoly == nullptr || dz < *outBestDeltaZ)
                {
                    *outBestPoly = poly;
                    *outBestDeltaZ = dz;
                }
            }
        }
    }
    return lastResult;
}

// ----------------------------------------------------------------------------
// Function: sub_777050  (binary VA: 0x777050)
// Original: W3eSpawnW4WcharBuffer::Resize(int32_t newSize)
// ----------------------------------------------------------------------------
int sub_777050(int bufAddr, int newSize)
{
    auto *buf = reinterpret_cast<W3eSpawnW4WcharBuffer *>(static_cast<uintptr_t>(bufAddr));
    int32_t curSize = buf->size;

    if (newSize != 0 && newSize > buf->capacity && buf->isExternal == 0)
    {
        const int32_t oldCap = buf->capacity;
        const int32_t newCap = newSize + (newSize >> 1);
        buf->capacity = newCap;
        if (newCap != 0)
        {
            if (buf->data != nullptr)
            {
                buf->data = static_cast<uint16_t *>(gameswf::realloc_internal(
                    reinterpret_cast<gameswf::Self *>(buf->data),
                    static_cast<size_t>(2 * newCap),
                    static_cast<size_t>(2 * oldCap)));
            }
            else
            {
                buf->data = reinterpret_cast<uint16_t *>(static_cast<uintptr_t>(
                    gameswf::malloc_internal(static_cast<size_t>(2 * newCap))));
            }
        }
        else
        {
            if (buf->data != nullptr)
                gameswf::free_internal(reinterpret_cast<gameswf::Self *>(buf->data));
            buf->data = nullptr;
        }
    }

    int byteOffset = 2 * curSize;
    while (curSize < newSize)
    {
        if (buf->data != nullptr)
            buf->data[curSize] = 0;
        ++curSize;
        byteOffset += 2;
    }
    buf->size = newSize;
    return byteOffset;
}

// Binary VA: 0x777050 (Wave 3E mandatory C export)
extern "C" int32_t g4w3e_777050(int32_t g4p_a1, int32_t g4p_a2)
{
    return static_cast<int32_t>(sub_777050(static_cast<int>(g4p_a1), static_cast<int>(g4p_a2)));
}

// ----------------------------------------------------------------------------
// Function: sub_777130  (binary VA: 0x777130)
// Original: W3eSpawnW4SpawnRequest::~W3eSpawnW4SpawnRequest()
// ----------------------------------------------------------------------------
void sub_777130(uint32_t *reqRaw)
{
    auto *req = reinterpret_cast<W3eSpawnW4SpawnRequest *>(reqRaw);
    g4_std::string::Destroy(&req->spawnObjectName);
    sub_5F76C0(&req->targetHandle, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_777180  (binary VA: 0x777180)
// Original: W3eSpawnW4SpawnRequest::W3eSpawnW4SpawnRequest()
// ----------------------------------------------------------------------------
uint32_t * sub_777180(int reqAddr)
{
    auto *req = reinterpret_cast<W3eSpawnW4SpawnRequest *>(static_cast<uintptr_t>(reqAddr));
    req->targetHandle = 0;
    sub_5F76C0(&req->targetHandle, 0);
    req->spawnEntryPtr = 0;
    req->flag2C = 0;
    req->spawnObjectName.data = reinterpret_cast<char *>(&dword_213B814);
    return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Pickupable_55f798::M_insert_aux  (binary VA: 0x777ab0)
// Original: std::vector<Pickupable *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_Pickupable_55f798::M_insert_aux(void *a1_raw, char *src, int *a3)
{
    InsertPtrVectorAux(static_cast<G4VectorRaw *>(a1_raw), src, static_cast<uint32_t>(*a3));
}

// ----------------------------------------------------------------------------
// Function: sub_777C70  (binary VA: 0x777c70)
// Original: Handle<SpawnZone>::Assign(Handleable *)
// ----------------------------------------------------------------------------
void sub_777C70(uint32_t *handleOut, int handleablePtr)
{
    if (*handleOut != 0u)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(handleOut)), *handleOut + 16u);

    if (handleablePtr == 0)
    {
        *handleOut = 0u;
        return;
    }

    *handleOut = static_cast<uint32_t>(handleablePtr - 12);
    auto *vec = reinterpret_cast<G4VectorRaw *>(
        (handleablePtr != 12) ? (static_cast<uintptr_t>(handleablePtr) + 4u) : 4u);
    auto *finish = static_cast<uint32_t *>(vec->m_finish);
    if (finish == static_cast<uint32_t *>(vec->m_endOfStorage))
    {
        int slotAddr = static_cast<int>(reinterpret_cast<uintptr_t>(handleOut));
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            static_cast<int>(reinterpret_cast<uintptr_t>(vec)),
            reinterpret_cast<char *>(finish),
            &slotAddr);
    }
    else
    {
        if (finish != nullptr)
            *finish = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handleOut));
        vec->m_finish = finish + 1;
    }
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_ParkedSpawnPoint_6c52e4::M_insert_aux  (binary VA: 0x777d20)
// Original: std::vector<ParkedSpawnPoint *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_ParkedSpawnPoint_6c52e4::M_insert_aux(int a1, char *src, int *a3)
{
    InsertPtrVectorAux(
        reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(a1)),
        src,
        static_cast<uint32_t>(*a3));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_RoadBlockSpawnPoint_ea9e44::M_insert_aux  (binary VA: 0x777ee0)
// Original: std::vector<RoadBlockSpawnPoint *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_RoadBlockSpawnPoint_ea9e44::M_insert_aux(int a1, char *src, int *a3)
{
    InsertPtrVectorAux(
        reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(a1)),
        src,
        static_cast<uint32_t>(*a3));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_SpawnZone_6d7558::M_insert_aux  (binary VA: 0x7780a0)
// Original: std::vector<SpawnZone *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_SpawnZone_6d7558::M_insert_aux(int a1, char *src, int *a3)
{
    InsertPtrVectorAux(
        reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(a1)),
        src,
        static_cast<uint32_t>(*a3));
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert  (binary VA: 0x7788b0)
// Original: std::vector<SpawnManager::StructInfoPersistantData>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_SpawnManager_StructInfoP_155ced::M_fill_insert(
    int vecAddr,
    unsigned int *insertPos,
    unsigned int count,
    unsigned int *valPtr)
{
    if (count == 0u)
        return;

    auto *vec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(vecAddr));
    auto *start = static_cast<unsigned int *>(vec->m_start);
    auto *finish = static_cast<unsigned int *>(vec->m_finish);
    auto *endOfStorage = static_cast<unsigned int *>(vec->m_endOfStorage);
    const unsigned int fillVal = *valPtr;

    const unsigned int avail = static_cast<unsigned int>(endOfStorage - finish);
    if (count <= avail)
    {
        const unsigned int elemsAfter = static_cast<unsigned int>(finish - insertPos);
        if (elemsAfter != 0u)
            std::memmove(insertPos + count, insertPos, static_cast<size_t>(elemsAfter) * sizeof(unsigned int));
        for (unsigned int idx = 0u; idx < count; ++idx)
            insertPos[idx] = fillVal;
        vec->m_finish = finish + count;
        return;
    }

    const unsigned int oldSize = static_cast<unsigned int>(finish - start);
    if (count > 0x3FFFFFFFu - oldSize)
        sub_1900180("vector::_M_fill_insert");

    const unsigned int growBy = (oldSize >= count) ? oldSize : count;
    const unsigned int newCap = oldSize + growBy;
    const bool overflowCap = (newCap < oldSize) || (newCap > 0x3FFFFFFFu);
    const size_t allocBytes = overflowCap ? 0xFFFFFFFCu : (static_cast<size_t>(newCap) * sizeof(unsigned int));

    auto *newBuf = (allocBytes != 0u)
                       ? reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(opNew(allocBytes)))
                       : nullptr;
    const unsigned int prefixCount = static_cast<unsigned int>(insertPos - start);
    const unsigned int suffixCount = static_cast<unsigned int>(finish - insertPos);

    for (unsigned int idx = 0u; idx < count; ++idx)
        newBuf[prefixCount + idx] = fillVal;
    if (prefixCount != 0u)
        std::memmove(newBuf, start, static_cast<size_t>(prefixCount) * sizeof(unsigned int));
    if (suffixCount != 0u)
        std::memmove(newBuf + prefixCount + count, insertPos, static_cast<size_t>(suffixCount) * sizeof(unsigned int));

    if (start != nullptr)
        opDelete(start);

    vec->m_start = newBuf;
    vec->m_finish = newBuf + prefixCount + count + suffixCount;
    vec->m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
}

// ----------------------------------------------------------------------------
// Function: sub_778D70  (binary VA: 0x778d70)
// Original: SpawnTaskRunner::Execute()
// ----------------------------------------------------------------------------
int sub_778D70(void *runnerPtr)
{
    auto *currentThread = reinterpret_cast<glf::Thread::Self *>(glf::Thread::GetCurrent());
    if (static_cast<uint8_t>(glf::Thread::IsMain(currentThread)) == 0)
    {
        G4CowStringSlot threadName{};
        uint8_t allocPad = 0;
        g4_std::string::construct_from_cstr(
            static_cast<int>(reinterpret_cast<uintptr_t>(&threadName)),
            "spawn thread",
            static_cast<int>(reinterpret_cast<uintptr_t>(&allocPad)));
        const int curThread = static_cast<int>(reinterpret_cast<uintptr_t>(glf::Thread::GetCurrent()));
        glf::Thread::SetName(curThread, reinterpret_cast<char *>(&threadName));
        g4_std::string::Destroy(reinterpret_cast<char *>(&threadName));
    }

    auto *task = *reinterpret_cast<SpawnTaskImpl **>(static_cast<uint8_t *>(runnerPtr) + 4u);
    if (task == nullptr)
        return static_cast<int>(reinterpret_cast<uintptr_t>(runnerPtr));

    SpawnManager *mgr = SpawnManager::GetInstance();
    glf::Mutex::Lock(reinterpret_cast<pthread_mutex_t **>(&mgr->m_mutex));

    const int taskAddr = static_cast<int>(reinterpret_cast<uintptr_t>(task));
    if (IsSpawnTaskValid(task))
        sub_768E40(taskAddr);
    sub_76C800(taskAddr);
    if (!IsCowStringNonEmpty(task->m_str44.data))
        sub_76BBA0(taskAddr);

    return glf::Mutex::Unlock(reinterpret_cast<pthread_mutex_t **>(&SpawnManager::GetInstance()->m_mutex));
}

