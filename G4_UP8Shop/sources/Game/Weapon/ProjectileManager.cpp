#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/ProjectileManager.h"

void ProjectileManager::VerifyLayout()
{
    static_assert(sizeof(ProjectileManager) == 0x28, "ProjectileManager size mismatch");
    static_assert(alignof(ProjectileManager) == 4, "ProjectileManager align mismatch");
    static_assert(offsetof(ProjectileManager, m_vec08) == 0x08, "ProjectileManager::m_vec08 offset mismatch");
    static_assert(offsetof(ProjectileManager, m_activeProjectiles) == 0x14, "ProjectileManager::m_activeProjectiles offset mismatch");
    static_assert(offsetof(ProjectileManager, m_isClearing) == 0x20, "ProjectileManager::m_isClearing offset mismatch");
    static_assert(offsetof(ProjectileManager, m_rootSceneNode) == 0x24, "ProjectileManager::m_rootSceneNode offset mismatch");
}

// Binary VA: 0x5bfe60
ProjectileManager::ProjectileManager()
    : glf::Singleton<ProjectileManager>()
    , m_vec08{nullptr, nullptr, nullptr}
    , m_activeProjectiles{nullptr, nullptr, nullptr}
    , m_isClearing(false)
    , m_rootSceneNode(nullptr)
{
    uint32_t sceneMgr = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_B97E00() + 16)); // G4_PTR32
    using AddSceneNodeFn = void *(*)(uint32_t **, uint32_t, const char *, uint32_t);
    AddSceneNodeFn addFn = *reinterpret_cast<AddSceneNodeFn *>(
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneMgr)) + 96); // G4_PTR32

    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D80))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10),
                     &unk_20D4D80, &unk_20D1280);
    }
    uint32_t worldObj = (reinterpret_cast<uint8_t *>(&unk_20D4D80)[4] == 0)
                            ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&unk_20D4D80))
                            : 0u; // G4_PTR32
    uint32_t parentNode = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(worldObj + 176)); // G4_PTR32

    uint32_t *createdNode = nullptr;
    addFn(&createdNode, sceneMgr, "empty", parentNode);

    uint32_t *newRef = nullptr;
    uint32_t *tmpRef = createdNode;
    if (createdNode != nullptr)
    {
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(
                reinterpret_cast<char *>(createdNode) +
                *reinterpret_cast<uint32_t *>(*createdNode - 16) + 4),
            1u);
        newRef = tmpRef;
    }
    uint32_t *oldNode = static_cast<uint32_t *>(m_rootSceneNode);
    m_rootSceneNode = newRef;
    tmpRef = oldNode;
    sub_5EDFE0(&tmpRef);
    sub_5EDFE0(&createdNode);

    using SetNameFn = void (*)(void *, const char *);
    using SetVisibleFn = int (*)(void *, int);
    uint32_t *nodeVtbl = *static_cast<uint32_t **>(m_rootSceneNode);
    reinterpret_cast<SetNameFn>(static_cast<uintptr_t>(nodeVtbl[52 / 4]))(m_rootSceneNode, "ProjectileManagerRoot");
    reinterpret_cast<SetVisibleFn>(static_cast<uintptr_t>(nodeVtbl[76 / 4]))(m_rootSceneNode, 1);
}

// Binary VA: 0x5c01a0 (D1) / 0x5c00b0 (D0)
ProjectileManager::~ProjectileManager()
{
    Clear();
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_rootSceneNode));
    if (m_activeProjectiles.m_start != nullptr)
        opDelete(m_activeProjectiles.m_start);
    if (m_vec08.m_start != nullptr)
        opDelete(m_vec08.m_start);
}

// Binary VA: 0x5c0010
void ProjectileManager::Clear()
{
    uint32_t *cur = static_cast<uint32_t *>(m_activeProjectiles.m_start);
    uint32_t *end = static_cast<uint32_t *>(m_activeProjectiles.m_finish);
    m_isClearing = true;
    if (cur != end)
    {
        do
        {
            if (*cur != 0)
            {
                G4_VCALL<void>(*cur, 12);
                end = static_cast<uint32_t *>(m_activeProjectiles.m_finish);
            }
            ++cur;
        }
        while (cur != end);
        cur = static_cast<uint32_t *>(m_activeProjectiles.m_start);
    }
    m_activeProjectiles.m_finish = cur;

    uint32_t *end08 = static_cast<uint32_t *>(m_vec08.m_finish);
    uint32_t *cur08 = static_cast<uint32_t *>(m_vec08.m_start);
    if (cur08 != end08)
    {
        do
        {
            if (*cur08 != 0)
            {
                G4_VCALL<void>(*cur08, 12);
                end08 = static_cast<uint32_t *>(m_vec08.m_finish);
            }
            ++cur08;
        }
        while (cur08 != end08);
        cur08 = static_cast<uint32_t *>(m_vec08.m_start);
    }
    m_vec08.m_finish = cur08;
    m_isClearing = false;

    if (m_rootSceneNode != nullptr)
    {
        G4_VCALL<void>(m_rootSceneNode, 132);
        uint32_t *oldNode = static_cast<uint32_t *>(m_rootSceneNode);
        m_rootSceneNode = nullptr;
        uint32_t releaseSlot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(oldNode)); // G4_PTR32
        sub_5EDFE0(&releaseSlot);
    }
}

ProjectileManager *ProjectileManager::GetInstance()
{
    if (byte_20D4A00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A00)) != 0)
    {
        sub_5BFE60(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4A20))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5C01A0),
                     &unk_20D4A20, &unk_20D1280);
    }
    return (byte_20D4A24 == 0) ? reinterpret_cast<ProjectileManager *>(&unk_20D4A20) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049818, _ZTV17ProjectileManager, 8); // [ZTV] 0x2049818
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
