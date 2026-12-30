#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/Inventory.h"

extern "C" int32_t g4r_93f690(uint32_t *g4p_a1);
extern "C" int32_t g4r_93fde0(uint32_t *g4p_a1);

namespace {

inline bool UnequipCommon(Inventory *self, int32_t slot)
{
    if (slot < 0)
        return false;
    uint32_t *weapons = static_cast<uint32_t *>(self->m_weapons.m_start);
    uint32_t count = static_cast<uint32_t>(
        (static_cast<uint8_t *>(self->m_weapons.m_finish) -
         static_cast<uint8_t *>(self->m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(slot) >= count || slot == 0)
        return false;
    uint32_t weaponPtr = weapons[slot];
    if (weaponPtr == 0)
        return false;

    WeaponryManager *wm = WeaponryManager::GetInstance();
    sub_78D050(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), static_cast<int>(weaponPtr)); // G4_PTR32
    sub_962000(&weapons[slot], 0);
    return true;
}

inline void *GetSaveOrModeSingleton()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D5038))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_8136E0), &unk_20D5038, &unk_20D1280);
    }
    return (byte_20D503C == 0) ? static_cast<void *>(&unk_20D5038) : nullptr;
}

} // namespace

void Inventory::VerifyLayout()
{
    static_assert(sizeof(G4AABBox3Df) == 24 && alignof(G4AABBox3Df) == 4, "G4AABBox3Df layout mismatch");
    static_assert(sizeof(G4SecureInt32) == 8 && alignof(G4SecureInt32) == 4, "G4SecureInt32 layout mismatch");
    static_assert(sizeof(G4TemplateID) == 12 && alignof(G4TemplateID) == 4, "G4TemplateID layout mismatch");
    static_assert(sizeof(G4VoxEmitterHandle) == 12 && alignof(G4VoxEmitterHandle) == 4, "G4VoxEmitterHandle layout mismatch");
    static_assert(sizeof(G4ListRaw) == 8 && alignof(G4ListRaw) == 4, "G4ListRaw layout mismatch");

    static_assert(sizeof(Inventory) == 0x54, "Inventory size mismatch");
    static_assert(alignof(Inventory) == 4, "Inventory align mismatch");
    static_assert(offsetof(Inventory, m_weapons) == 0x04, "Inventory::m_weapons offset mismatch");
    static_assert(offsetof(Inventory, m_items10) == 0x10, "Inventory::m_items10 offset mismatch");
    static_assert(offsetof(Inventory, m_grenades) == 0x1c, "Inventory::m_grenades offset mismatch");
    static_assert(offsetof(Inventory, m_currentWeaponIdx) == 0x34, "Inventory::m_currentWeaponIdx offset mismatch");
    static_assert(offsetof(Inventory, m_isInitialized) == 0x38, "Inventory::m_isInitialized offset mismatch");
    static_assert(offsetof(Inventory, m_equippedGrenadeSlot) == 0x3c, "Inventory::m_equippedGrenadeSlot offset mismatch");
    static_assert(offsetof(Inventory, m_equippedGrenadeId) == 0x40, "Inventory::m_equippedGrenadeId offset mismatch");
    static_assert(offsetof(Inventory, m_field4C) == 0x4c, "Inventory::m_field4C offset mismatch");
    static_assert(offsetof(Inventory, m_field50) == 0x50, "Inventory::m_field50 offset mismatch");

    static_assert(sizeof(UnlimitedInventory) == 0x54, "UnlimitedInventory size mismatch");
    static_assert(sizeof(VehicleInventory) == 0x54, "VehicleInventory size mismatch");
    static_assert(sizeof(EmptyInventory) == 0x54, "EmptyInventory size mismatch");
}

// ============================================================================
// Inventory
// ============================================================================

// Binary VA: 0x8ecb50
Inventory::Inventory()
    : m_weapons{nullptr, nullptr, nullptr}
    , m_items10{nullptr, nullptr, nullptr}
    , m_currentWeaponIdx(0)
    , m_isInitialized(false)
    , m_equippedGrenadeSlot(-1)
    , m_field4C(-1)
    , m_field50(-1)
{
    m_grenades.m_headerColor = 0;
    m_grenades.m_parent = nullptr;
    m_grenades.m_left = &m_grenades.m_headerColor;
    m_grenades.m_right = &m_grenades.m_headerColor;
    m_grenades.m_nodeCount = 0;
    m_equippedGrenadeId.m_template = nullptr;
    m_equippedGrenadeId.m_name.data = reinterpret_cast<char *>(&dword_213B814);
}

// Binary VA: 0x92fab0 (D1) / 0x92fb40 (D0)
Inventory::~Inventory()
{
    Inventory::Release();
    g4_std::string::Destroy(&m_equippedGrenadeId.m_name);
    g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase(&m_grenades, m_grenades.m_parent);
    if (m_items10.m_start != nullptr)
        opDelete(m_items10.m_start);

    char *end = static_cast<char *>(m_weapons.m_finish);
    char *cur = static_cast<char *>(m_weapons.m_start);
    if (end != cur)
    {
        do
        {
            void *elem = cur;
            cur += 4;
            sub_962000(elem, 0);
        }
        while (end != cur);
        cur = static_cast<char *>(m_weapons.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);
}

// Binary VA: 0x93f690 (g4r-backed)
bool Inventory::Init()
{
    return g4r_93f690(reinterpret_cast<uint32_t *>(this)) != 0;
}

// Binary VA: 0x92f8f0
void Inventory::Release()
{
    uint32_t *end = static_cast<uint32_t *>(m_weapons.m_finish);
    uint32_t *begin = static_cast<uint32_t *>(m_weapons.m_start);
    int32_t count = static_cast<int32_t>(end - begin);
    if (count > 0)
    {
        for (int32_t i = 0; i < count; ++i)
        {
            uint32_t weaponPtr = begin[i];
            WeaponryManager *wm = WeaponryManager::GetInstance();
            sub_78D050(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), static_cast<int>(weaponPtr)); // G4_PTR32
            sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[i], 0);
            begin = static_cast<uint32_t *>(m_weapons.m_start);
        }
        begin = static_cast<uint32_t *>(m_weapons.m_start);
        end = static_cast<uint32_t *>(m_weapons.m_finish);
    }

    if (begin != end)
    {
        uint32_t *cur = begin;
        do
        {
            uint32_t *elem = cur++;
            sub_962000(elem, 0);
        }
        while (cur != end);
    }

    m_weapons.m_finish = begin;
    m_items10.m_finish = m_items10.m_start;
    g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase(&m_grenades, m_grenades.m_parent);
    m_grenades.m_parent = nullptr;
    m_grenades.m_nodeCount = 0;
    m_grenades.m_left = &m_grenades.m_headerColor;
    m_grenades.m_right = &m_grenades.m_headerColor;
}

// Binary VA: 0x8db810
void Inventory::Reset()
{
    G4_VCALL<void>(this, 12);
    G4_VCALL<void>(this, 8);
    G4_VCALL<void>(this, 20);
}

// Binary VA: 0x92f690
bool Inventory::InitEquipment()
{
    m_currentWeaponIdx = 0;
    int *profileMgr = sub_59D770();
    uint32_t *fistItem = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_5B5800(static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr)), 126))); // G4_PTR32
    int *profileMgr2 = sub_59D770();
    sub_5B6CE0(profileMgr2, fistItem, 1);

    int32_t oid = static_cast<int32_t>(fistItem[1]);
    WeaponryManager *wm = WeaponryManager::GetInstance();
    int weaponPtr = sub_78CE70(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), oid); // G4_PTR32
    int handleablePtr = (weaponPtr != 0) ? (weaponPtr + 12) : 0;
    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    sub_962000(&weapons[m_currentWeaponIdx], handleablePtr);

    int64_t packed = 0;
    HIDWORD(packed) = 1;
    LODWORD(packed) = static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx];
    sub_5B2D10(packed);
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92f430
bool Inventory::Equip(int32_t oid, bool select)
{
    int *profileMgr = sub_59D770();
    int32_t slot = sub_5B77D0(static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr)), oid); // G4_PTR32
    if (slot < 0)
        return false;

    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    int32_t count = static_cast<int32_t>(
        (static_cast<uint8_t *>(m_weapons.m_finish) -
         static_cast<uint8_t *>(m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(slot) >= static_cast<uint32_t>(count))
        return false;

    bool found = false;
    for (uint32_t i = 0; i < static_cast<uint32_t>(count); ++i)
    {
        uint32_t w = weapons[i];
        if (w != 0 && oid == *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(w + 492))) // G4_PTR32
        {
            found = true;
            break;
        }
    }

    if (!found)
    {
        int *profileMgr2 = sub_59D770();
        int item = sub_5B5800(static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr2)), oid); // G4_PTR32
        if (item == 0 || G4_VCALL<int>(item, 44) <= 0)
            return false;

        WeaponryManager *wm = WeaponryManager::GetInstance();
        int weaponPtr = sub_78CE70(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), oid); // G4_PTR32
        if (weaponPtr == 0 || sub_5B1B10(weaponPtr))
            return false;

        void *modeMgr = GetSaveOrModeSingleton();
        char flag = sub_804A50(static_cast<int>(reinterpret_cast<uintptr_t>(modeMgr))); // G4_PTR32
        sub_5B31B0(weaponPtr, flag);
        sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        G4_VCALL<void>(this, 36, slot);
    return true;
}

// Binary VA: 0x92f2f0
bool Inventory::Unequip(int32_t slot)
{
    return UnequipCommon(this, slot);
}

// Binary VA: 0x8db840
Weapon *Inventory::GetCurrentWeapon()
{
    if (m_currentWeaponIdx < 0)
        return nullptr;
    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    uint32_t count = static_cast<uint32_t>(
        (static_cast<uint8_t *>(m_weapons.m_finish) -
         static_cast<uint8_t *>(m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(m_currentWeaponIdx) < count)
        return reinterpret_cast<Weapon *>(static_cast<uintptr_t>(weapons[m_currentWeaponIdx])); // G4_PTR32
    return nullptr;
}

// Binary VA: 0x8db870
void Inventory::SetCurrentWeapon(int32_t idx)
{
    if (idx < 0)
        return;
    uint32_t count = static_cast<uint32_t>(
        (static_cast<uint8_t *>(m_weapons.m_finish) -
         static_cast<uint8_t *>(m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(idx) < count)
        m_currentWeaponIdx = idx;
}

// Binary VA: 0x922980
void Inventory::SetGrenadeByOid(int32_t grenadeType, int32_t count)
{
    uint32_t *node = static_cast<uint32_t *>(m_grenades.m_parent);
    if (node == nullptr)
        return;

    uint32_t *header = &m_grenades.m_headerColor;
    uint32_t *lb = header;
    do
    {
        while (grenadeType <= static_cast<int32_t>(node[4]))
        {
            lb = node;
            node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2])); // G4_PTR32
            if (node == nullptr)
                goto done_search;
        }
        node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])); // G4_PTR32
    }
    while (node != nullptr);

done_search:
    if (lb == header || grenadeType < static_cast<int32_t>(lb[4]))
        return;

    int key = grenadeType;
    int entry = static_cast<int>(reinterpret_cast<uintptr_t>(
        g4_std::map_int_GrenadeDefinition_e33f47::opIndex(
            reinterpret_cast<std::map<int, GrenadeDefinition> *>(&m_grenades), &key))); // G4_PTR32
    sub_BDEE30(entry, count);

    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D49A0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    int *hudMgr = (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
    sub_82A560(static_cast<int>(reinterpret_cast<uintptr_t>(hudMgr)), 6); // G4_PTR32
}

// Binary VA: 0x8dc7a0
void Inventory::SetEquippedGrenadeOid(int32_t slot, const G4TemplateID &id)
{
    m_equippedGrenadeSlot = slot;
    m_equippedGrenadeId.m_template = id.m_template;
    g4_std::string::assign_str(&m_equippedGrenadeId.m_name, &id.m_name);
}

// ============================================================================
// UnlimitedInventory
// ============================================================================

// Binary VA: 0x962070 (D1) / 0x9621a0 (D0)
UnlimitedInventory::~UnlimitedInventory() = default;

// Binary VA: 0x93ffe0
bool UnlimitedInventory::Init()
{
    Inventory::Init();
    sub_8E80B0(reinterpret_cast<uint32_t *>(this));
    return true;
}

// Binary VA: 0x92f1c0
bool UnlimitedInventory::InitEquipment()
{
    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    m_currentWeaponIdx = 0;
    if (weapons[0] == 0)
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        int weaponPtr = sub_78CE70(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), 126); // G4_PTR32
        int handleablePtr = (weaponPtr != 0) ? (weaponPtr + 12) : 0;
        sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx], handleablePtr);
    }
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92ef80
bool UnlimitedInventory::Equip(int32_t oid, bool select)
{
    int *profileMgr = sub_59D770();
    int32_t slot = sub_5B77D0(static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr)), oid); // G4_PTR32
    if (slot < 0)
        return false;

    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    int32_t count = static_cast<int32_t>(
        (static_cast<uint8_t *>(m_weapons.m_finish) -
         static_cast<uint8_t *>(m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(slot) >= static_cast<uint32_t>(count))
        return false;

    bool found = false;
    for (uint32_t i = 0; i < static_cast<uint32_t>(count); ++i)
    {
        uint32_t w = weapons[i];
        if (w != 0 && oid == *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(w + 492))) // G4_PTR32
        {
            found = true;
            break;
        }
    }

    if (!found)
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        int weaponPtr = sub_78CE70(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), oid); // G4_PTR32
        if (weaponPtr == 0 || sub_5B1B10(weaponPtr))
            return false;

        void *modeMgr = GetSaveOrModeSingleton();
        char flag = sub_804A50(static_cast<int>(reinterpret_cast<uintptr_t>(modeMgr))); // G4_PTR32
        sub_5B31B0(weaponPtr, flag);
        sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        G4_VCALL<void>(this, 36, slot);
    return true;
}

// Binary VA: 0x92ee40
bool UnlimitedInventory::Unequip(int32_t slot)
{
    return UnequipCommon(this, slot);
}

// ============================================================================
// VehicleInventory
// ============================================================================

// Binary VA: 0x962240 (D1) / 0x962100 (D0)
VehicleInventory::~VehicleInventory() = default;

// Binary VA: 0x93fde0 (g4r-backed)
bool VehicleInventory::Init()
{
    return g4r_93fde0(reinterpret_cast<uint32_t *>(this)) != 0;
}

// Binary VA: 0x92ee00
bool VehicleInventory::InitEquipment()
{
    sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx], 0);
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92ebc0
bool VehicleInventory::Equip(int32_t oid, bool select)
{
    int *profileMgr = sub_59D770();
    int32_t slot = sub_5B77D0(static_cast<int>(reinterpret_cast<uintptr_t>(profileMgr)), oid); // G4_PTR32
    if (slot < 0)
        return false;

    uint32_t *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    int32_t count = static_cast<int32_t>(
        (static_cast<uint8_t *>(m_weapons.m_finish) -
         static_cast<uint8_t *>(m_weapons.m_start)) >> 2);
    if (static_cast<uint32_t>(slot) >= static_cast<uint32_t>(count))
        return false;

    bool found = false;
    for (uint32_t i = 0; i < static_cast<uint32_t>(count); ++i)
    {
        uint32_t w = weapons[i];
        if (w != 0 && oid == *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(w + 492))) // G4_PTR32
        {
            found = true;
            break;
        }
    }

    if (!found)
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        int weaponPtr = sub_78CE70(static_cast<int>(reinterpret_cast<uintptr_t>(wm)), oid); // G4_PTR32
        if (weaponPtr == 0 || !sub_5B1B10(weaponPtr))
            return false;

        void *modeMgr = GetSaveOrModeSingleton();
        char flag = sub_804A50(static_cast<int>(reinterpret_cast<uintptr_t>(modeMgr))); // G4_PTR32
        sub_5B31B0(weaponPtr, flag);
        sub_962000(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        G4_VCALL<void>(this, 36, slot);
    return true;
}

// Binary VA: 0x92ea80
bool VehicleInventory::Unequip(int32_t slot)
{
    return UnequipCommon(this, slot);
}

// ============================================================================
// EmptyInventory
// ============================================================================

// Binary VA: 0x8aee30 (D1) / 0x8afac0 (D0)
EmptyInventory::~EmptyInventory() = default;

// Binary VA: 0x8ad460
bool EmptyInventory::Equip(int32_t /*oid*/, bool /*select*/)
{
    return false;
}

// Binary VA: 0x8ad470
bool EmptyInventory::Unequip(int32_t /*slot*/)
{
    return false;
}

// Binary VA: 0x8ad480
void EmptyInventory::SetCurrentWeapon(int32_t /*idx*/)
{
}

// Binary VA: 0x8ad490
void EmptyInventory::SetGrenadeByOid(int32_t /*grenadeType*/, int32_t /*count*/)
{
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2061AA8, _ZTV14EmptyInventory, 8); // [ZTV] 0x2061aa8
G4_BIND_VTABLE(off_20643C8, _ZTV9Inventory, 8); // [ZTV] 0x20643c8
G4_BIND_VTABLE(off_2064408, _ZTV18UnlimitedInventory, 8); // [ZTV] 0x2064408
G4_BIND_VTABLE(off_2064448, _ZTV16VehicleInventory, 8); // [ZTV] 0x2064448
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
