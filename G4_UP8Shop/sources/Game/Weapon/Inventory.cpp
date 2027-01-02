// Character, NPC, and vehicle weapon & grenade inventory implementations.

#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Weapon/Inventory.h"
#include "Game/Weapon/Weapon.h"

#include <cstddef>
#include <cstdint>
#include <new>

namespace {

constexpr size_t   kDefaultWeaponSlotCount = 9;
constexpr size_t   kVehicleWeaponSlotCount = 3;
constexpr size_t   kAmmoDefinitionCount    = 57;
constexpr int32_t  kFistsItemOid           = 126;
constexpr int32_t  kStockSectionGrenade    = 8;
constexpr int32_t  kStockSubtypeDefault    = 0;
constexpr size_t   kStockItemStrideBytes   = 276;
constexpr size_t   kStockItemSubtypeOff    = 116;
constexpr size_t   kStockItemSectionOff    = 120;
constexpr int32_t  kHudEventGrenadeChanged = 6;
constexpr uint32_t kMaxVec32Elements       = 0x3FFFFFFFu;

// ABI-compatible 12-byte AmmoDefinition / GrenadeDefinition element stored in
// Inventory::m_items10 and Inventory::m_grenades (8-byte G4SecureInt32 + bool + 3 pad).
struct AmmoDefinitionRaw {
    G4SecureInt32 count;
    bool          flag08;
    uint8_t       pad09[3];
};
static_assert(sizeof(AmmoDefinitionRaw) == 12, "AmmoDefinitionRaw size mismatch");

// ABI-compatible GNU libstdc++ std::_Rb_tree_node<pair<const int, GrenadeDefinition>> layout.
struct GrenadeRbNode {
    int32_t        color;
    GrenadeRbNode *parent;
    GrenadeRbNode *left;
    GrenadeRbNode *right;
    int32_t        key;
};

inline uint32_t GetWeaponSlotCount(const G4VectorRaw &weapons)
{
    auto *begin = static_cast<Weapon *const *>(weapons.m_start);
    auto *end = static_cast<Weapon *const *>(weapons.m_finish);
    return static_cast<uint32_t>(end - begin);
}

inline bool HasWeaponWithOid(const G4VectorRaw &weapons, int32_t oid)
{
    auto *const *slots = static_cast<Weapon *const *>(weapons.m_start);
    const uint32_t count = GetWeaponSlotCount(weapons);
    for (uint32_t i = 0; i < count; ++i)
    {
        if (slots[i] != nullptr && slots[i]->m_weaponSlotIndex == oid)
            return true;
    }
    return false;
}

inline void AssignWeaponHandle(uint32_t *slot, int handleablePtr)
{
    sub_962000(slot, handleablePtr);
}

// Boundary helper for legacy packed-int64 sub_5B2D10(Weapon*, bool) ABI.
inline void SetWeaponEquippedFlag(uint32_t weaponPtr, bool flag)
{
    int64_t packed = 0;
    HIDWORD(packed) = flag ? 1 : 0;
    LODWORD(packed) = weaponPtr;
    sub_5B2D10(packed);
}

inline void *GetSaveOrModeSingleton()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        sub_804900(&unk_20D5038);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_8136E0), &unk_20D5038, &unk_20D1280);
    }
    return (byte_20D503C == 0) ? static_cast<void *>(&unk_20D5038) : nullptr;
}

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

// Resizes m_weapons to slotCount null handles and reallocates to exact capacity,
// matching v1.8.2f std::vector<Handle<Weapon>>::resize + assign-shrink behavior.
void ResetWeaponSlotVector(G4VectorRaw &weapons, size_t slotCount)
{
    uint32_t nullHandle = 0;
    AssignWeaponHandle(&nullHandle, 0);

    auto *begin = static_cast<uint32_t *>(weapons.m_start);
    auto *end = static_cast<uint32_t *>(weapons.m_finish);
    const size_t currentCount = static_cast<size_t>(end - begin);
    if (currentCount < slotCount)
    {
        sub_92FBE0(reinterpret_cast<uint32_t *>(&weapons), end,
                   static_cast<unsigned int>(slotCount - currentCount), &nullHandle);
    }
    else if (currentCount > slotCount)
    {
        uint32_t *newEnd = begin + slotCount;
        for (uint32_t *it = newEnd; it != end; ++it)
            AssignWeaponHandle(it, 0);
        weapons.m_finish = newEnd;
    }
    AssignWeaponHandle(&nullHandle, 0);

    begin = static_cast<uint32_t *>(weapons.m_start);
    end = static_cast<uint32_t *>(weapons.m_finish);
    const size_t finalCount = static_cast<size_t>(end - begin);

    uint32_t *newBuf = nullptr;
    uint32_t *newEnd = nullptr;
    if (finalCount != 0)
    {
        if (finalCount > kMaxVec32Elements)
            sub_18FFEE0();
        newBuf = reinterpret_cast<uint32_t *>(opNew(finalCount * sizeof(uint32_t)));
        newEnd = newBuf + finalCount;
        for (size_t i = 0; i < finalCount; ++i)
        {
            newBuf[i] = 0;
            AssignWeaponHandle(&newBuf[i], 0);
        }
    }

    uint32_t *oldBegin = static_cast<uint32_t *>(weapons.m_start);
    uint32_t *oldEnd = static_cast<uint32_t *>(weapons.m_finish);
    weapons.m_start = newBuf;
    weapons.m_finish = newEnd;
    weapons.m_endOfStorage = newEnd;

    for (uint32_t *it = oldBegin; it != oldEnd; ++it)
        AssignWeaponHandle(it, 0);
    if (oldBegin != nullptr)
        opDelete(oldBegin);
}

bool HasGrenadeKey(const G4RbTreeRaw &grenades, int32_t key)
{
    const auto *node = static_cast<const GrenadeRbNode *>(grenades.m_parent);
    if (node == nullptr)
        return false;

    const auto *header = reinterpret_cast<const GrenadeRbNode *>(&grenades.m_headerColor);
    const GrenadeRbNode *lowerBound = header;
    while (node != nullptr)
    {
        if (key <= node->key)
        {
            lowerBound = node;
            node = node->left;
        }
        else
        {
            node = node->right;
        }
    }
    return lowerBound != header && key >= lowerBound->key;
}

inline bool UnequipCommon(Inventory *self, int32_t slot)
{
    if (slot <= 0)
        return false;
    const uint32_t count = GetWeaponSlotCount(self->m_weapons);
    if (static_cast<uint32_t>(slot) >= count)
        return false;

    auto *weapons = static_cast<uint32_t *>(self->m_weapons.m_start);
    const uint32_t weaponPtr = weapons[slot];
    if (weaponPtr == 0)
        return false;

    WeaponryManager *wm = WeaponryManager::GetInstance();
    sub_78D050(wm, static_cast<int>(weaponPtr));
    AssignWeaponHandle(&weapons[slot], 0);
    return true;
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

    auto *begin = static_cast<uint32_t *>(m_weapons.m_start);
    auto *end = static_cast<uint32_t *>(m_weapons.m_finish);
    for (uint32_t *it = begin; it != end; ++it)
        AssignWeaponHandle(it, 0);

    if (begin != nullptr)
        opDelete(begin);
}

// Binary VA: 0x93f690
bool Inventory::Init()
{
    Release();
    ResetWeaponSlotVector(m_weapons, kDefaultWeaponSlotCount);

    // Resize ammo definition table to 57 entries and reset each to 0.
    AmmoDefinitionRaw defaultAmmo;
    defaultAmmo.flag08 = false;
    defaultAmmo.pad09[0] = 0;
    defaultAmmo.pad09[1] = 0;
    defaultAmmo.pad09[2] = 0;

    auto *ammoBegin = static_cast<AmmoDefinitionRaw *>(m_items10.m_start);
    auto *ammoEnd = static_cast<AmmoDefinitionRaw *>(m_items10.m_finish);
    size_t ammoCount = static_cast<size_t>(ammoEnd - ammoBegin);
    if (ammoCount < kAmmoDefinitionCount)
    {
        g4_std::vector_AmmoDefinition_4ffde8::M_fill_insert(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_items10)),
            reinterpret_cast<char *>(ammoEnd),
            static_cast<unsigned int>(kAmmoDefinitionCount - ammoCount),
            reinterpret_cast<uint32_t *>(&defaultAmmo));
        ammoBegin = static_cast<AmmoDefinitionRaw *>(m_items10.m_start);
        ammoEnd = static_cast<AmmoDefinitionRaw *>(m_items10.m_finish);
        ammoCount = static_cast<size_t>(ammoEnd - ammoBegin);
    }
    else if (ammoCount > kAmmoDefinitionCount)
    {
        ammoCount = kAmmoDefinitionCount;
        m_items10.m_finish = ammoBegin + kAmmoDefinitionCount;
    }

    for (size_t i = 0; i < ammoCount; ++i)
    {
        ammoBegin = static_cast<AmmoDefinitionRaw *>(m_items10.m_start);
        ammoBegin[i].count = 0;
        ammoBegin[i].flag08 = false;
    }

    // Seed grenade map entries for every stock item in the Grenade section (section 8, subtype 0).
    const int32_t stockItemCount = static_cast<int32_t>(dword_20D7EA0);
    for (int32_t itemIdx = 0; itemIdx < stockItemCount; ++itemIdx)
    {
        const uint8_t *stockEntry =
            reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D7E90)) +
            kStockItemStrideBytes * static_cast<size_t>(itemIdx);
        const int32_t sectionId = *reinterpret_cast<const int32_t *>(stockEntry + kStockItemSectionOff);
        const int32_t subtype = *reinterpret_cast<const int32_t *>(stockEntry + kStockItemSubtypeOff);
        if (sectionId != kStockSectionGrenade || subtype != kStockSubtypeDefault)
            continue;

        G4SecureInt32 zeroCount(0);
        int key = itemIdx;
        auto *entry = reinterpret_cast<AmmoDefinitionRaw *>(
            g4_std::map_int_GrenadeDefinition_e33f47::opIndex(
                reinterpret_cast<std::map<int, GrenadeDefinition> *>(&m_grenades), &key));
        entry->count = zeroCount;
        entry->flag08 = false;
    }

    m_currentWeaponIdx = 0;
    return true;
}

// Stage 1 Option A ABI bridge for unmigrated sources/Recovered/*.c callers of Inventory::Init.
// Binary VA: 0x93f690
extern "C" int32_t Inventory_Init_93f690(void *self)
{
    return reinterpret_cast<Inventory *>(self)->Inventory::Init() ? 1 : 0;
}

// Binary VA: 0x92f8f0
void Inventory::Release()
{
    auto *begin = static_cast<uint32_t *>(m_weapons.m_start);
    auto *end = static_cast<uint32_t *>(m_weapons.m_finish);
    const int32_t count = static_cast<int32_t>(end - begin);
    if (count > 0)
    {
        for (int32_t i = 0; i < count; ++i)
        {
            const uint32_t weaponPtr = begin[i];
            WeaponryManager *wm = WeaponryManager::GetInstance();
            sub_78D050(wm, static_cast<int>(weaponPtr));
            AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[i], 0);
            begin = static_cast<uint32_t *>(m_weapons.m_start);
        }
        begin = static_cast<uint32_t *>(m_weapons.m_start);
        end = static_cast<uint32_t *>(m_weapons.m_finish);
    }

    for (uint32_t *it = begin; it != end; ++it)
        AssignWeaponHandle(it, 0);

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
    Release();
    Init();
    InitEquipment();
}

// Binary VA: 0x92f690
bool Inventory::InitEquipment()
{
    m_currentWeaponIdx = 0;
    int *stockMgr = sub_59D770();
    uint32_t *fistsItem = reinterpret_cast<uint32_t *>(sub_5B5800(stockMgr, kFistsItemOid));
    sub_5B6CE0(sub_59D770(), fistsItem, 1);

    const int32_t fistsOid = static_cast<int32_t>(fistsItem[1]);
    WeaponryManager *wm = WeaponryManager::GetInstance();
    const int weaponPtr = sub_78CE70(wm, fistsOid);
    const int handleablePtr = (weaponPtr != 0) ? (weaponPtr + 12) : 0;
    auto *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    AssignWeaponHandle(&weapons[m_currentWeaponIdx], handleablePtr);

    SetWeaponEquippedFlag(static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx], true);
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92f430
bool Inventory::Equip(int32_t oid, bool select)
{
    const int32_t slot = sub_5B77D0(sub_59D770(), oid);
    if (slot < 0 || static_cast<uint32_t>(slot) >= GetWeaponSlotCount(m_weapons))
        return false;

    if (!HasWeaponWithOid(m_weapons, oid))
    {
        uint8_t *stockItem = sub_5B5800(sub_59D770(), oid);
        if (stockItem == nullptr || G4_VCALL<int>(stockItem, 44) <= 0)
            return false;

        WeaponryManager *wm = WeaponryManager::GetInstance();
        const int weaponPtr = sub_78CE70(wm, oid);
        if (weaponPtr == 0 || sub_5B1B10(weaponPtr))
            return false;

        const char modeFlag = sub_804A50(GetSaveOrModeSingleton());
        sub_5B31B0(weaponPtr, modeFlag);
        AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        SetCurrentWeapon(slot);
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
    if (static_cast<uint32_t>(m_currentWeaponIdx) < GetWeaponSlotCount(m_weapons))
        return static_cast<Weapon **>(m_weapons.m_start)[m_currentWeaponIdx];
    return nullptr;
}

// Binary VA: 0x8db870
void Inventory::SetCurrentWeapon(int32_t idx)
{
    if (idx < 0)
        return;
    if (static_cast<uint32_t>(idx) < GetWeaponSlotCount(m_weapons))
        m_currentWeaponIdx = idx;
}

// Binary VA: 0x922980
void Inventory::SetGrenadeByOid(int32_t grenadeType, int32_t count)
{
    if (!HasGrenadeKey(m_grenades, grenadeType))
        return;

    int key = grenadeType;
    auto *entry = reinterpret_cast<G4SecureInt32 *>(
        g4_std::map_int_GrenadeDefinition_e33f47::opIndex(
            reinterpret_cast<std::map<int, GrenadeDefinition> *>(&m_grenades), &key));
    *entry = count;

    sub_82A560(GetHudManagerSingleton(), kHudEventGrenadeChanged);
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
    auto *weapons = static_cast<uint32_t *>(m_weapons.m_start);
    m_currentWeaponIdx = 0;
    if (weapons[0] == 0)
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        const int weaponPtr = sub_78CE70(wm, kFistsItemOid);
        const int handleablePtr = (weaponPtr != 0) ? (weaponPtr + 12) : 0;
        AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx], handleablePtr);
    }
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92ef80
bool UnlimitedInventory::Equip(int32_t oid, bool select)
{
    const int32_t slot = sub_5B77D0(sub_59D770(), oid);
    if (slot < 0 || static_cast<uint32_t>(slot) >= GetWeaponSlotCount(m_weapons))
        return false;

    if (!HasWeaponWithOid(m_weapons, oid))
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        const int weaponPtr = sub_78CE70(wm, oid);
        if (weaponPtr == 0 || sub_5B1B10(weaponPtr))
            return false;

        const char modeFlag = sub_804A50(GetSaveOrModeSingleton());
        sub_5B31B0(weaponPtr, modeFlag);
        AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        SetCurrentWeapon(slot);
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

// Binary VA: 0x93fde0
bool VehicleInventory::Init()
{
    Inventory::Init();
    ResetWeaponSlotVector(m_weapons, kVehicleWeaponSlotCount);
    sub_8E80B0(reinterpret_cast<uint32_t *>(this));
    return true;
}

// Binary VA: 0x92ee00
bool VehicleInventory::InitEquipment()
{
    AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[m_currentWeaponIdx], 0);
    m_isInitialized = true;
    return true;
}

// Binary VA: 0x92ebc0
bool VehicleInventory::Equip(int32_t oid, bool select)
{
    const int32_t slot = sub_5B77D0(sub_59D770(), oid);
    if (slot < 0 || static_cast<uint32_t>(slot) >= GetWeaponSlotCount(m_weapons))
        return false;

    if (!HasWeaponWithOid(m_weapons, oid))
    {
        WeaponryManager *wm = WeaponryManager::GetInstance();
        const int weaponPtr = sub_78CE70(wm, oid);
        if (weaponPtr == 0 || !sub_5B1B10(weaponPtr))
            return false;

        const char modeFlag = sub_804A50(GetSaveOrModeSingleton());
        sub_5B31B0(weaponPtr, modeFlag);
        AssignWeaponHandle(&static_cast<uint32_t *>(m_weapons.m_start)[slot], weaponPtr + 12);
    }

    if (select)
        SetCurrentWeapon(slot);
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
