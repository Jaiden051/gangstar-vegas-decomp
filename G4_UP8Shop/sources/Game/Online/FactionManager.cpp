#include "Core/Utils/DecompTypes.h"
#include "Game/Online/FactionManager.h"

#include <new>

namespace {

static void DestroyFactionManagerAtExit(void *p)
{
    static_cast<FactionManager *>(p)->~FactionManager();
}

} // namespace

void FactionManager::VerifyLayout()
{
    static_assert(sizeof(FactionManager) == 0x20, "FactionManager size mismatch");
    static_assert(alignof(FactionManager) == 4, "FactionManager align mismatch");
    static_assert(offsetof(FactionManager, m_factionMatrix) == 0x08, "FactionManager::m_factionMatrix");
}

// Binary VA: 0x787620
FactionManager::FactionManager()
    : glf::Singleton<FactionManager>()
    , m_factionMatrix{0, 0, nullptr, &m_factionMatrix.m_headerColor, &m_factionMatrix.m_headerColor, 0}
{
}

// Binary VA: 0x7befe0 (D1) / 0x7bf030 (D0)
FactionManager::~FactionManager()
{
    g4_std::Rb_tree_int_pair_int_const_map_i_ab9dee::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_factionMatrix)), // G4_PTR32
        m_factionMatrix.m_parent);
}

FactionManager *FactionManager::GetInstance()
{
    if (byte_20D5DE0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0)) != 0)
    {
        new (unk_20D5E00) FactionManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DE0));
        __cxa_atexit(&DestroyFactionManagerAtExit, unk_20D5E00, &unk_20D1280);
    }
    return (byte_20D5E04 == 0) ? reinterpret_cast<FactionManager *>(unk_20D5E00) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205A1F8, _ZTV14FactionManager, 8); // [ZTV] 0x205a1f8
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
