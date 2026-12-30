#include "Core/Utils/DecompTypes.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstring>
#include <new>

extern "C" void *g4r_76f420(void **g4p_a1);

namespace {

static void DestroyPickupableManagerAtExit(void *p)
{
    static_cast<PickupableManager *>(p)->~PickupableManager();
}

static void DestroySpawnManagerAtExit(void *p)
{
    static_cast<SpawnManager *>(p)->~SpawnManager();
}

static void DestroySpawnGroupManagerAtExit(void *p)
{
    static_cast<SpawnGroupManager *>(p)->~SpawnGroupManager();
}

static void ReleaseIntrusiveSceneNode(void *nodePtr)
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
    static_assert(offsetof(PickupableManager, m_vec14) == 0x14, "PickupableManager::m_vec14");
    static_assert(offsetof(PickupableManager, m_pickupables) == 0x20, "PickupableManager::m_pickupables");
    static_assert(offsetof(PickupableManager, m_field38) == 0x38, "PickupableManager::m_field38");
    static_assert(offsetof(PickupableManager, m_field3C) == 0x3c, "PickupableManager::m_field3C");
    static_assert(offsetof(PickupableManager, m_rootNode) == 0x40, "PickupableManager::m_rootNode");
}

// Binary VA: 0x71ff00
PickupableManager::PickupableManager()
    : glf::Singleton<PickupableManager>()
    , m_field08(-1)
    , m_field0C(-1)
    , m_str10{reinterpret_cast<char *>(&dword_213B814)}
    , m_vec14{nullptr, nullptr, nullptr}
    , m_pickupables{{nullptr, nullptr, nullptr}, {nullptr, nullptr, nullptr}}
    , m_field38(nullptr)
    , m_field3C(nullptr)
    , m_rootNode(nullptr)
{
    uint32_t sceneMgr = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_B97E00() + 16)); // G4_PTR32
    using AddSceneNodeFn = void (*)(uint32_t **, uint32_t, const char *, uint32_t);
    AddSceneNodeFn addFn = *reinterpret_cast<AddSceneNodeFn *>(
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneMgr)) + 96); // G4_PTR32

    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D80))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    void *worldObj = (reinterpret_cast<uint8_t *>(&unk_20D4D80)[4] == 0)
                         ? static_cast<void *>(&unk_20D4D80)
                         : nullptr;
    uint32_t parentNode = static_cast<uint32_t>(sub_5B9810(
        static_cast<int>(reinterpret_cast<uintptr_t>(worldObj)))); // G4_PTR32

    uint32_t *createdNode = nullptr;
    addFn(&createdNode, sceneMgr, "empty", parentNode);

    if (createdNode != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(
                reinterpret_cast<char *>(createdNode) +
                *reinterpret_cast<int32_t *>(*createdNode - 16) + 4),
            1u);
    }
    void *oldNode = m_rootNode;
    m_rootNode = createdNode;
    ReleaseIntrusiveSceneNode(oldNode);
    ReleaseIntrusiveSceneNode(createdNode);

    using SetNameFn = void (*)(void *, const char *);
    using SetVisibleFn = int (*)(void *, int);
    uint32_t *nodeVtbl = *static_cast<uint32_t **>(m_rootNode);
    reinterpret_cast<SetNameFn>(static_cast<uintptr_t>(nodeVtbl[52 / 4]))(m_rootNode, "PickupableManagerRoot");
    reinterpret_cast<SetVisibleFn>(static_cast<uintptr_t>(nodeVtbl[76 / 4]))(m_rootNode, 1);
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
    if (m_vec14.m_start != nullptr)
        opDelete(m_vec14.m_start);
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
    static_assert(offsetof(SpawnManager, m_field08) == 0x08, "SpawnManager::m_field08");
    static_assert(offsetof(SpawnManager, m_mutex) == 0x0c, "SpawnManager::m_mutex");
    static_assert(offsetof(SpawnManager, m_taskHead) == 0x10, "SpawnManager::m_taskHead");
    static_assert(offsetof(SpawnManager, m_taskQueuesA) == 0x14, "SpawnManager::m_taskQueuesA");
    static_assert(offsetof(SpawnManager, m_taskQueuesB) == 0x38, "SpawnManager::m_taskQueuesB");
    static_assert(offsetof(SpawnManager, m_flag5C) == 0x5c, "SpawnManager::m_flag5C");
    static_assert(offsetof(SpawnManager, m_flag5D) == 0x5d, "SpawnManager::m_flag5D");
    static_assert(offsetof(SpawnManager, m_field60) == 0x60, "SpawnManager::m_field60");
    static_assert(offsetof(SpawnManager, m_field78) == 0x78, "SpawnManager::m_field78");
    static_assert(offsetof(SpawnManager, m_vec7C) == 0x7c, "SpawnManager::m_vec7C");
}

// Binary VA: 0x76c650 / 0x76c710
SpawnManager::SpawnManager(unsigned int *outInitResult)
    : glf::Singleton<SpawnManager>()
    , m_field08(0)
    , m_mutex{nullptr}
    , m_taskHead(nullptr)
    , m_flag5C(false)
    , m_flag5D(false)
    , m_field78(1.0f)
    , m_vec7C{nullptr, nullptr, nullptr}
{
    glf::Mutex::Construct(&m_mutex, 0);
    std::memset(m_taskQueuesA, 0, sizeof(m_taskQueuesA));
    std::memset(m_taskQueuesB, 0, sizeof(m_taskQueuesB));
    std::memset(m_field60, 0, sizeof(m_field60));
    unsigned int res = sub_76C3C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    if (outInitResult != nullptr)
        *outInitResult = res;
}

// Binary VA: 0x76f420 (D1) / 0x76f5b0 (D0)
SpawnManager::~SpawnManager()
{
    // Delegate non-circularly to recovered_havok.c (async TaskDirector cancellation + mutex destroy).
    g4r_76f420(reinterpret_cast<void **>(this));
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
    char *end = static_cast<char *>(m_groups.m_finish);
    char *cur = static_cast<char *>(m_groups.m_start);
    if (end != cur)
    {
        do
        {
            char *elem = cur;
            cur += 20;
            sub_960200(static_cast<int>(reinterpret_cast<uintptr_t>(elem))); // G4_PTR32
        }
        while (end != cur);
        cur = static_cast<char *>(m_groups.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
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

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059718, _ZTV17PickupableManager, 8); // [ZTV] 0x2059718
G4_BIND_VTABLE(off_2059780, _ZTV12SpawnManager, 8); // [ZTV] 0x2059780
G4_BIND_VTABLE(off_2064E00, _ZTV17SpawnGroupManager, 8); // [ZTV] 0x2064e00
// Bound 3 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
