#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/WeaponryManager.h"

void WeaponryManager::VerifyLayout()
{
    static_assert(sizeof(WeaponryManager) == 0x20, "WeaponryManager size mismatch");
    static_assert(alignof(WeaponryManager) == 4, "WeaponryManager align mismatch");
    static_assert(offsetof(WeaponryManager, m_weaponEntries) == 0x08, "WeaponryManager::m_weaponEntries offset mismatch");
    static_assert(offsetof(WeaponryManager, m_field14) == 0x14, "WeaponryManager::m_field14 offset mismatch");
}

WeaponryManager::WeaponryManager()
    : glf::Singleton<WeaponryManager>()
    , m_weaponEntries{nullptr, nullptr, nullptr}
    , m_field14{nullptr, nullptr, nullptr}
{
}

// Binary VA: 0x5e79c0 (D1) / 0x5ea610 (D0)
WeaponryManager::~WeaponryManager()
{
    if (m_field14.m_start != nullptr)
        opDelete(m_field14.m_start);

    char *end = static_cast<char *>(m_weaponEntries.m_finish);
    char *cur = static_cast<char *>(m_weaponEntries.m_start);
    if (end != cur)
    {
        do
        {
            char *strSlot = cur + 4;
            cur += 8;
            g4_std::string::Destroy(strSlot);
        }
        while (end != cur);
        cur = static_cast<char *>(m_weaponEntries.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
}

WeaponryManager *WeaponryManager::GetInstance()
{
    if (byte_20D5130 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130)) != 0)
    {
        byte_20D5144 = 0;
        dword_20D5140 = static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A6C0)); // G4_PTR32
        dword_20D5148 = 0;
        dword_20D514C = 0;
        dword_20D5150 = 0;
        dword_20D5154 = 0;
        dword_20D5158 = 0;
        dword_20D515C = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5E79C0), &dword_20D5140, &unk_20D1280);
    }
    return (byte_20D5144 == 0) ? reinterpret_cast<WeaponryManager *>(&dword_20D5140) : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A6C0, _ZTV15WeaponryManager, 8); // [ZTV] 0x204a6c0
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
