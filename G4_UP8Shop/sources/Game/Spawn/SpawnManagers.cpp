// Spawn system singleton managers: PickupableManager, SpawnManager, SpawnGroupManager.

#include "Core/Utils/DecompTypes.h"
#include "Game/Spawn/SpawnManagers.h"
#include "GlfLegacyDecls.h"

#include <cstring>
#include <new>

namespace {

// Layout of the lazy-allocated spawn worker thread table (dword_20D6410, 0x84 bytes).
struct W3eSpawnW4ThreadRecord {
    void   *threads[32];  // +0x00..+0x7f
    int32_t threadCount;  // +0x80 (128)
};

static_assert(sizeof(W3eSpawnW4ThreadRecord) == 0x84, "W3eSpawnW4ThreadRecord size mismatch");
static_assert(offsetof(W3eSpawnW4ThreadRecord, threadCount) == 0x80, "W3eSpawnW4ThreadRecord::threadCount");

template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    const auto vtableAddr = *reinterpret_cast<const uintptr_t *>(obj);
    const auto fnAddr = *reinterpret_cast<const uintptr_t *>(vtableAddr + byteOffset);
    reinterpret_cast<void (*)(OutPtr, ObjPtr, Args...)>(fnAddr)(out, obj, args...);
}

void DestroyPickupableManagerAtExit(void *instance)
{
    static_cast<PickupableManager *>(instance)->PickupableManager::~PickupableManager();
}

void DestroySpawnManagerAtExit(void *instance)
{
    static_cast<SpawnManager *>(instance)->SpawnManager::~SpawnManager();
}

void DestroySpawnGroupManagerAtExit(void *instance)
{
    static_cast<SpawnGroupManager *>(instance)->SpawnGroupManager::~SpawnGroupManager();
}

void RetainIntrusiveSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    uint32_t *node = static_cast<uint32_t *>(nodePtr);
    volatile uint32_t *refCount = reinterpret_cast<volatile uint32_t *>(
        reinterpret_cast<char *>(node) + *reinterpret_cast<int32_t *>(*node - 16) + 4);
    __sync_add_and_fetch(refCount, 1u);
}

void ReleaseIntrusiveSceneNode(void *nodePtr)
{
    if (nodePtr == nullptr)
        return;
    uint32_t *node = static_cast<uint32_t *>(nodePtr);
    volatile int32_t *ctrl = reinterpret_cast<volatile int32_t *>(
        reinterpret_cast<char *>(node) + *reinterpret_cast<int32_t *>(*node - 16));
    if (__sync_fetch_and_add(ctrl + 1, -1) == 1)
    {
        G4_VCALL<void>(const_cast<int32_t *>(ctrl), 8);
        G4_VCALL<void>(const_cast<int32_t *>(ctrl), 4);
    }
}

void *GetWorldSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return (reinterpret_cast<uint8_t *>(&unk_20D4D80)[4] == 0)
               ? static_cast<void *>(&unk_20D4D80)
               : nullptr;
}

W3eSpawnW4ThreadRecord *GetSpawnThreadRecord()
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

} // namespace

// ============================================================================
// PickupableManager
// ============================================================================

void PickupableManager::VerifyLayout()
{
    static_assert(sizeof(PickupableManager) == 0x44, "PickupableManager size mismatch");
    static_assert(alignof(PickupableManager) == 4, "PickupableManager align mismatch");
    static_assert(offsetof(PickupableManager, m_field08) == 0x08, "PickupableManager::m_field08");
    static_assert(offsetof(PickupableManager, m_field0C) == 0x0c, "PickupableManager::m_field0C");
    static_assert(offsetof(PickupableManager, m_str10) == 0x10, "PickupableManager::m_str10");
    static_assert(offsetof(PickupableManager, m_activePickupables) == 0x14, "PickupableManager::m_activePickupables");
    static_assert(offsetof(PickupableManager, m_pickupables) == 0x20, "PickupableManager::m_pickupables");
    static_assert(offsetof(PickupableManager, m_collectibleScanCursor) == 0x38, "PickupableManager::m_collectibleScanCursor");
    static_assert(offsetof(PickupableManager, m_itemDropScanCursor) == 0x3c, "PickupableManager::m_itemDropScanCursor");
    static_assert(offsetof(PickupableManager, m_rootNode) == 0x40, "PickupableManager::m_rootNode");
}

// Binary VA: 0x71ff00
PickupableManager::PickupableManager()
    : glf::Singleton<PickupableManager>()
    , m_field08(-1)
    , m_field0C(-1)
    , m_str10{reinterpret_cast<char *>(&dword_213B814)}
    , m_activePickupables{nullptr, nullptr, nullptr}
    , m_pickupables{{nullptr, nullptr, nullptr}, {nullptr, nullptr, nullptr}}
    , m_collectibleScanCursor(nullptr)
    , m_itemDropScanCursor(nullptr)
    , m_rootNode(nullptr)
{
    void *sceneMgr = *reinterpret_cast<void **>(sub_B97E00() + 16);
    const uint32_t parentNode = static_cast<uint32_t>(sub_5B9810(GetWorldSingleton()));

    uint32_t *createdNode = nullptr;
    VCallSret(&createdNode, sceneMgr, 96, "empty", parentNode);

    RetainIntrusiveSceneNode(createdNode);
    void *oldNode = m_rootNode;
    m_rootNode = createdNode;
    ReleaseIntrusiveSceneNode(oldNode);
    ReleaseIntrusiveSceneNode(createdNode);

    G4_VCALL<void>(m_rootNode, 52, "PickupableManagerRoot");
    G4_VCALL<int>(m_rootNode, 76, 1);
}

// Binary VA: 0x71fe50 (D1) / 0x720140 (D0)
PickupableManager::~PickupableManager()
{
    ReleaseIntrusiveSceneNode(m_rootNode);
    for (int i = 1; i >= 0; --i)
    {
        if (m_pickupables[i].m_start != nullptr)
            opDelete(m_pickupables[i].m_start);
    }
    if (m_activePickupables.m_start != nullptr)
        opDelete(m_activePickupables.m_start);
    g4_std::string::Destroy(&m_str10);
}

PickupableManager *PickupableManager::GetInstance()
{
    if (byte_20D5D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D00)) != 0)
    {
        new (&dword_20D5D20) PickupableManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D00));
        __cxa_atexit(&DestroyPickupableManagerAtExit, &dword_20D5D20, &unk_20D1280);
    }
    return (byte_20D5D24 == 0) ? reinterpret_cast<PickupableManager *>(&dword_20D5D20) : nullptr;
}

// ============================================================================
// SpawnManager
// ============================================================================

void SpawnManager::VerifyLayout()
{
    static_assert(sizeof(G4MutexRaw) == 4, "G4MutexRaw size mismatch");
    static_assert(sizeof(SpawnManager) == 0x88, "SpawnManager size mismatch");
    static_assert(alignof(SpawnManager) == 4, "SpawnManager align mismatch");
    static_assert(offsetof(SpawnManager, m_activeTaskRunner) == 0x08, "SpawnManager::m_activeTaskRunner");
    static_assert(offsetof(SpawnManager, m_mutex) == 0x0c, "SpawnManager::m_mutex");
    static_assert(offsetof(SpawnManager, m_activeSpawnTask) == 0x10, "SpawnManager::m_activeSpawnTask");
    static_assert(offsetof(SpawnManager, m_taskQueuesA) == 0x14, "SpawnManager::m_taskQueuesA");
    static_assert(offsetof(SpawnManager, m_taskQueuesB) == 0x38, "SpawnManager::m_taskQueuesB");
    static_assert(offsetof(SpawnManager, m_flag5C) == 0x5c, "SpawnManager::m_flag5C");
    static_assert(offsetof(SpawnManager, m_flag5D) == 0x5d, "SpawnManager::m_flag5D");
    static_assert(offsetof(SpawnManager, m_field60) == 0x60, "SpawnManager::m_field60");
    static_assert(offsetof(SpawnManager, m_field78) == 0x78, "SpawnManager::m_field78");
    static_assert(offsetof(SpawnManager, m_persistentDataInfos) == 0x7c, "SpawnManager::m_persistentDataInfos");
}

// Binary VA: 0x76c650 / 0x76c710
SpawnManager::SpawnManager(unsigned int *outInitResult)
    : glf::Singleton<SpawnManager>()
    , m_activeTaskRunner(nullptr)
    , m_mutex{nullptr}
    , m_activeSpawnTask(nullptr)
    , m_flag5C(false)
    , m_flag5D(false)
    , m_field78(1.0f)
    , m_persistentDataInfos{nullptr, nullptr, nullptr}
{
    glf::Mutex::Construct(&m_mutex, 0);
    std::memset(m_taskQueuesA, 0, sizeof(m_taskQueuesA));
    std::memset(m_taskQueuesB, 0, sizeof(m_taskQueuesB));
    std::memset(m_field60, 0, sizeof(m_field60));
    const unsigned int res = sub_76C3C0(this);
    if (outInitResult != nullptr)
        *outInitResult = res;
}

// Binary VA: 0x76f420 (D1) / 0x76f5b0 (D0)
SpawnManager::~SpawnManager()
{
    sub_76F0F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    (void)glf::TaskDirector::GetInstance();
    W3eSpawnW4ThreadRecord *threadRec = GetSpawnThreadRecord();
    if (threadRec->threadCount > 0)
    {
        auto *director = reinterpret_cast<glf::TaskDirector::Self *>(
            static_cast<uintptr_t>(glf::TaskDirector::GetInstance()));
        W3eSpawnW4ThreadRecord *stopRec = GetSpawnThreadRecord();
        glf::TaskDirector::StopThread(
            director,
            static_cast<int>(reinterpret_cast<uintptr_t>(stopRec)),
            0);
    }

    if (m_persistentDataInfos.m_start != nullptr)
        opDelete(m_persistentDataInfos.m_start);

    glf::Mutex::Destroy(reinterpret_cast<pthread_mutex_t **>(&m_mutex));
}

SpawnManager *SpawnManager::GetInstance()
{
    if (byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
    {
        new (&dword_20D5C20) SpawnManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
        __cxa_atexit(&DestroySpawnManagerAtExit, &dword_20D5C20, &unk_20D1280);
    }
    return (byte_20D5C24 == 0) ? reinterpret_cast<SpawnManager *>(&dword_20D5C20) : nullptr;
}

// ============================================================================
// SpawnGroupManager
// ============================================================================

void SpawnGroupManager::VerifyLayout()
{
    static_assert(sizeof(SpawnGroupManager) == 0x14, "SpawnGroupManager size mismatch");
    static_assert(alignof(SpawnGroupManager) == 4, "SpawnGroupManager align mismatch");
    static_assert(offsetof(SpawnGroupManager, m_groups) == 0x08, "SpawnGroupManager::m_groups");
}

// Binary VA: 0x8f71a0
SpawnGroupManager::SpawnGroupManager()
    : glf::Singleton<SpawnGroupManager>()
    , m_groups{nullptr, nullptr, nullptr}
{
}

// Binary VA: 0x8e88b0 (D1) / 0x8e8920 (D0)
SpawnGroupManager::~SpawnGroupManager()
{
    char *begin = static_cast<char *>(m_groups.m_start);
    char *end = static_cast<char *>(m_groups.m_finish);
    for (char *elem = begin; elem != end; elem += 20)
        sub_960200(elem);
    if (begin != nullptr)
        opDelete(begin);
}

SpawnGroupManager *SpawnGroupManager::GetInstance()
{
    if (byte_20D5110 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5110)) != 0)
    {
        new (unk_20D5118) SpawnGroupManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5110));
        __cxa_atexit(&DestroySpawnGroupManagerAtExit, unk_20D5118, &unk_20D1280);
    }
    return (byte_20D511C == 0) ? reinterpret_cast<SpawnGroupManager *>(unk_20D5118) : nullptr;
}

// ============================================================================
// Wave 3E Mandatory C Exports (Recovered/*.c ABI bridges)
// ============================================================================

// Binary VA: 0x71ff00
// Original v1.8.2f behavior: x86 hardcodes &dword_20D5D20 and ignores its parameter
// (callers pass an uninitialized local). Construct directly in &dword_20D5D20.
extern "C" int32_t g4w3e_71ff00(int32_t /*g4p_a1*/)
{
    ::new (&dword_20D5D20) PickupableManager();
    return 1;
}

// Binary VA: 0x76f420
extern "C" __typeof__(int32_t (*)(int32_t)) *g4w3e_76f420(void **g4p_a1)
{
    reinterpret_cast<SpawnManager *>(g4p_a1)->SpawnManager::~SpawnManager();
    return reinterpret_cast<__typeof__(int32_t (*)(int32_t)) *>(&off_2048CA0);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059718, _ZTV17PickupableManager, 8); // [ZTV] 0x2059718
G4_BIND_VTABLE(off_2059780, _ZTV12SpawnManager, 8); // [ZTV] 0x2059780
G4_BIND_VTABLE(off_2064E00, _ZTV17SpawnGroupManager, 8); // [ZTV] 0x2064e00
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
