#include "Core/Utils/DecompTypes.h"
#include "Game/Navigation/NavMeshManager.h"

#include <new>

namespace {

static void DestroyNavMeshManagerAtExit(void *p)
{
    static_cast<NavMeshManager *>(p)->~NavMeshManager();
}

} // namespace

void NavMeshManager::VerifyLayout()
{
    static_assert(sizeof(NavMeshManager) == 0x34, "NavMeshManager size mismatch");
    static_assert(alignof(NavMeshManager) == 4, "NavMeshManager align mismatch");
    static_assert(offsetof(NavMeshManager, m_navMeshes) == 0x08, "NavMeshManager::m_navMeshes");
    static_assert(offsetof(NavMeshManager, m_field20) == 0x20, "NavMeshManager::m_field20");
}

// Binary VA: 0x6dfaa0
NavMeshManager::NavMeshManager()
    : glf::Singleton<NavMeshManager>()
    , m_navMeshes{0, 0, nullptr, &m_navMeshes.m_headerColor, &m_navMeshes.m_headerColor, 0}
    , m_field20{0, 0, 0, 0, 0}
{
}

// Binary VA: 0x6fcb10 (D1) / 0x6fcbd0 (D0)
NavMeshManager::~NavMeshManager()
{
    void *sentinel = &m_navMeshes.m_headerColor;
    for (void *cur = m_navMeshes.m_left; cur != sentinel;
         cur = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_1904890(cur))))
    {
        uint32_t *node = static_cast<uint32_t *>(cur);
        if (node[5] != 0)
            G4_VCALL<void>(node[5], 4);
        node[5] = 0;
        if (node[6] != 0)
            G4_VCALL<void>(node[6], 4);
        node[6] = 0;
    }

    int treeAddr = static_cast<int>(reinterpret_cast<uintptr_t>(&m_navMeshes)); // G4_PTR32
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(treeAddr, m_navMeshes.m_parent);
    m_navMeshes.m_left = sentinel;
    m_navMeshes.m_right = sentinel;
    m_navMeshes.m_parent = nullptr;
    m_navMeshes.m_nodeCount = 0;
    g4_std::Rb_tree_unsigned_int_pair_unsign_e4a9de::M_erase(treeAddr, nullptr);
}

NavMeshManager *NavMeshManager::GetInstance()
{
    if (byte_20D5160 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5160)) != 0)
    {
        new (&dword_20D5180) NavMeshManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5160));
        __cxa_atexit(&DestroyNavMeshManagerAtExit, &dword_20D5180, &unk_20D1280);
    }
    return (byte_20D5184 == 0) ? reinterpret_cast<NavMeshManager *>(&dword_20D5180) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20586E8, _ZTV14NavMeshManager, 8); // [ZTV] 0x20586e8
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
