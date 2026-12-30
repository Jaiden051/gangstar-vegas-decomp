#include "Core/Utils/DecompTypes.h"
#include "Game/Online/StockItem.h"

#include <cstddef>
#include <cstdint>

extern "C" void *g4r_8dbea0(void);

namespace {

inline int g4_ptr32(const void *p)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

} // namespace

// ============================================================================
// Base: StockItem (TU16, off_2064E28, sizeof=208, dsize=208)
// ============================================================================

// Binary VA: 0x92b4f0
StockItem::StockItem(int32_t itemIdx, bool isBundle)
{
    sub_92B4F0(g4_ptr32(this), itemIdx, isBundle ? 1 : 0);
}

// Binary VA: 0x92c260 (D1) / 0x92cec0 (D0)
StockItem::~StockItem()
{
    sub_5F76C0(reinterpret_cast<uint32_t *>(&m_resourceHandle), 0);
    if (m_ownedData94 != nullptr)
        sub_4EB870(g4_ptr32(m_ownedData94));
    if (m_ownedData88 != nullptr)
        opDelete(static_cast<uint32_t *>(m_ownedData88));
    g4_std::string::Destroy(&m_itemDescStr78);
    g4_std::string::Destroy(&m_itemName1C);
}

const void *StockItem::GetRtti() const { return &dword_20D6F90; }
void StockItem::OnActivated() {}
void StockItem::OnDeactivated() {}
bool StockItem::OnBuy(Player *) { return true; }
bool StockItem::OnBuyAccessories(Player *) { return true; }

void StockItem::Remove()
{
    int32_t q = GetQty() - 1;
    if (q < 0)
        q = 0;
    SetQty(q);
}

void StockItem::OnEquip(bool, bool) {}
void StockItem::OnUnequip() {}
void StockItem::OnUse() {}
int32_t StockItem::GetQty() const { return 1; }
int32_t StockItem::GetMaxQuantity() const { return 0; }

void StockItem::VerifyLayout()
{
    static_assert(sizeof(G4EncryptedIntRaw) == 8, "G4EncryptedIntRaw size mismatch");
    static_assert(alignof(G4EncryptedIntRaw) == 4, "G4EncryptedIntRaw align mismatch");
    static_assert(sizeof(StockItem) == 208, "StockItem size mismatch");
    static_assert(alignof(StockItem) == 4, "StockItem align mismatch");
    static_assert(offsetof(StockItem, m_itemName1C) == 0x1c, "m_itemName1C offset mismatch");
    static_assert(offsetof(StockItem, m_itemDescStr78) == 0x78, "m_itemDescStr78 offset mismatch");
    static_assert(offsetof(StockItem, m_ownedData88) == 0x88, "m_ownedData88 offset mismatch");
    static_assert(offsetof(StockItem, m_ownedData94) == 0x94, "m_ownedData94 offset mismatch");
    static_assert(offsetof(StockItem, m_resourceHandle) == 0xb0, "m_resourceHandle offset mismatch");
    static_assert(offsetof(StockItem, m_fieldCC) == 0xcc, "m_fieldCC offset mismatch");
}

// ============================================================================
// 1. ItemWithQuantity (TU16, off_2066668, sizeof=216)
// ============================================================================

// Binary VA: 0x92b7d0
ItemWithQuantity::ItemWithQuantity(int32_t itemIdx)
    : StockItem(itemIdx, false)
{
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_quantity), 0);
}

ItemWithQuantity::~ItemWithQuantity() = default;

int32_t ItemWithQuantity::GetQty() const
{
    sub_BDED60(const_cast<int32_t *>(&m_quantity.m_value));
    return sub_BDEDA0(g4_ptr32(&m_quantity));
}

void ItemWithQuantity::SetQty(int32_t qty)
{
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_quantity), qty);
}

void ItemWithQuantity::VerifyLayout()
{
    static_assert(sizeof(ItemWithQuantity) == 216, "ItemWithQuantity size mismatch");
    static_assert(alignof(ItemWithQuantity) == 4, "ItemWithQuantity align mismatch");
    static_assert(offsetof(ItemWithQuantity, m_quantity) == 0xd0, "m_quantity offset mismatch");
}

// ============================================================================
// 2. VehicleItem (TU16, off_2064E68, sizeof=236, dsize=233 [TAIL PAD TRAP])
// ============================================================================

// Binary VA: 0x92bbd0
VehicleItem::VehicleItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx),
      m_vehicleFieldE0(0),
      m_vehicleFieldE4(-1),
      m_vehicleFlagE8(false)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_vehicleParamD8), *reinterpret_cast<const int32_t *>(row + 68u));
    m_vehicleFieldE0 = *reinterpret_cast<const int32_t *>(row + 112u);
    const uint32_t groupIdx = *reinterpret_cast<const uint32_t *>(row + 196u);
    m_vehicleFieldE4 = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9630) + 16u * groupIdx + 8u);
}

VehicleItem::~VehicleItem() = default;
const void *VehicleItem::GetRtti() const { return &dword_20D6F78; }
void VehicleItem::OnActivated() { sub_92A3A0(g4_ptr32(this)); }
bool VehicleItem::OnBuy(Player *) { return static_cast<uint8_t>(sub_8DBA60(g4_ptr32(this))) != 0; }
void VehicleItem::OnEquip(bool flagA, bool flagB)
{
    sub_95CFB0(g4_ptr32(this), flagA ? 1 : 0, flagB ? 1u : 0u);
}

void VehicleItem::VerifyLayout()
{
    struct TailProbe : public VehicleItem {
        uint8_t m_probe;
    };
    static_assert(sizeof(VehicleItem) == 236, "VehicleItem size mismatch");
    static_assert(alignof(VehicleItem) == 4, "VehicleItem align mismatch");
    static_assert(offsetof(VehicleItem, m_vehicleParamD8) == 0xd8, "m_vehicleParamD8 offset mismatch");
    static_assert(offsetof(VehicleItem, m_vehicleFieldE0) == 0xe0, "m_vehicleFieldE0 offset mismatch");
    static_assert(offsetof(VehicleItem, m_vehicleFieldE4) == 0xe4, "m_vehicleFieldE4 offset mismatch");
    static_assert(offsetof(VehicleItem, m_vehicleFlagE8) == 0xe8, "m_vehicleFlagE8 offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 233, "VehicleItem dsize mismatch");
}

// ============================================================================
// 3. CustomItem (TU16, off_2064EA8, sizeof=228)
// ============================================================================

// Binary VA: 0x92baf0
CustomItem::CustomItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx),
      m_customStrD8{nullptr},
      m_customStrDC{nullptr},
      m_customSlotId(0)
{
    uint8_t allocTags[4] = {};
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    g4_std::string::construct_from_cstr(
        g4_ptr32(&m_customStrD8),
        *reinterpret_cast<char *const *>(row + 104u),
        g4_ptr32(&allocTags[0]));
    g4_std::string::construct_from_cstr(
        g4_ptr32(&m_customStrDC),
        *reinterpret_cast<char *const *>(row + 76u),
        g4_ptr32(&allocTags[1]));
    m_customSlotId = *reinterpret_cast<const int32_t *>(row + 72u);
}

CustomItem::~CustomItem()
{
    g4_std::string::Destroy(&m_customStrDC);
    g4_std::string::Destroy(&m_customStrD8);
}

const void *CustomItem::GetRtti() const { return &dword_20D6F6C; }
void CustomItem::OnActivated() { sub_92A180(reinterpret_cast<uint32_t *>(this)); }
void CustomItem::OnDeactivated() { sub_95B8A0(g4_ptr32(this)); }
void CustomItem::OnEquip(bool, bool) { sub_95BB70(g4_ptr32(this)); }
void CustomItem::SetQty(int32_t qty) { sub_95B9C0(g4_ptr32(this), qty); }
void CustomItem::ApplyToCharacter(Character *character)
{
    sub_90A700(reinterpret_cast<uint32_t *>(this), g4_ptr32(character));
}

void CustomItem::VerifyLayout()
{
    static_assert(sizeof(CustomItem) == 228, "CustomItem size mismatch");
    static_assert(alignof(CustomItem) == 4, "CustomItem align mismatch");
    static_assert(offsetof(CustomItem, m_customStrD8) == 0xd8, "m_customStrD8 offset mismatch");
    static_assert(offsetof(CustomItem, m_customStrDC) == 0xdc, "m_customStrDC offset mismatch");
    static_assert(offsetof(CustomItem, m_customSlotId) == 0xe0, "m_customSlotId offset mismatch");
}

// ============================================================================
// 4. ExoskeletonItem (TU16, off_2064F08, sizeof=232)
// ============================================================================

// Binary VA: 0x92bcb0
ExoskeletonItem::ExoskeletonItem(int32_t itemIdx)
    : CustomItem(itemIdx),
      m_exoAssetName{nullptr}
{
    uint8_t allocTag = 0;
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    g4_std::string::construct_from_cstr(
        g4_ptr32(&m_exoAssetName),
        *reinterpret_cast<char *const *>(row + 108u),
        g4_ptr32(&allocTag));
}

ExoskeletonItem::~ExoskeletonItem()
{
    g4_std::string::Destroy(&m_exoAssetName);
}

const void *ExoskeletonItem::GetRtti() const { return &dword_20D6F60; }
void ExoskeletonItem::ApplyToCharacter(Character *character)
{
    sub_923E40(g4_ptr32(this), reinterpret_cast<uint32_t *>(character));
}

void ExoskeletonItem::VerifyLayout()
{
    static_assert(sizeof(ExoskeletonItem) == 232, "ExoskeletonItem size mismatch");
    static_assert(alignof(ExoskeletonItem) == 4, "ExoskeletonItem align mismatch");
    static_assert(offsetof(ExoskeletonItem, m_exoAssetName) == 0xe4, "m_exoAssetName offset mismatch");
}

// ============================================================================
// 5. WeaponItem (TU16, off_2064F68, sizeof=240)
// ============================================================================

// Binary VA: 0x92b910
WeaponItem::WeaponItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx),
      m_maxAmmo(0),
      m_isFull(false),
      m_weaponFieldE8(-1),
      m_weaponFieldEC(-1)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    sub_BDECE0(reinterpret_cast<uint32_t *>(&m_ammoCount), *reinterpret_cast<const int32_t *>(row + 36u));

    if (byte_20D5130 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130)) != 0)
    {
        byte_20D5144 = 0;
        dword_20D5140 = g4_ptr32(&off_204A6C0);
        dword_20D5148 = 0;
        dword_20D514C = 0;
        dword_20D5150 = 0;
        dword_20D5154 = 0;
        dword_20D5158 = 0;
        dword_20D515C = 0;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5E79C0), &dword_20D5140, &unk_20D1280);
    }

    int *mgr = (byte_20D5144 == 0) ? reinterpret_cast<int *>(&dword_20D5140) : nullptr;
    int infoBuf[4] = {};
    const uint64_t packed =
        (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(mgr)) << 32) |
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(infoBuf)); // G4_PTR32
    sub_78D010(static_cast<int64_t>(packed), itemIdx);
    if (infoBuf[0] != 0)
    {
        sub_78D7D0(reinterpret_cast<uint32_t *>(infoBuf));
        m_maxAmmo = *reinterpret_cast<const int32_t *>(row + 40u) * sub_78D7A0(infoBuf);
        m_weaponFieldE8 = sub_78D800(infoBuf);
        m_weaponFieldEC = sub_78D830(infoBuf);
    }
}

WeaponItem::~WeaponItem() = default;
const void *WeaponItem::GetRtti() const { return &dword_20D6F84; }
void WeaponItem::OnActivated() { sub_929FD0(g4_ptr32(this)); }
void WeaponItem::OnDeactivated() { sub_8E0580(reinterpret_cast<int *>(this)); }
bool WeaponItem::OnBuy(Player *player)
{
    return static_cast<uint8_t>(sub_909C90(reinterpret_cast<uint32_t *>(this), g4_ptr32(player))) != 0;
}
bool WeaponItem::OnBuyAccessories(Player *player)
{
    return static_cast<uint8_t>(sub_9205E0(reinterpret_cast<uint32_t *>(this), g4_ptr32(player))) != 0;
}
void WeaponItem::OnEquip(bool, bool) { sub_91DD40(g4_ptr32(this)); }
void WeaponItem::OnUnequip() { sub_909F70(g4_ptr32(this)); }
bool WeaponItem::isFull(Player *) const { return m_isFull; }
void WeaponItem::Full(Player *) { m_isFull = true; }
void WeaponItem::NotFull(Player *) { m_isFull = false; }

void WeaponItem::VerifyLayout()
{
    static_assert(sizeof(WeaponItem) == 240, "WeaponItem size mismatch");
    static_assert(alignof(WeaponItem) == 4, "WeaponItem align mismatch");
    static_assert(offsetof(WeaponItem, m_ammoCount) == 0xd8, "m_ammoCount offset mismatch");
    static_assert(offsetof(WeaponItem, m_maxAmmo) == 0xe0, "m_maxAmmo offset mismatch");
    static_assert(offsetof(WeaponItem, m_isFull) == 0xe4, "m_isFull offset mismatch");
    static_assert(offsetof(WeaponItem, m_weaponFieldE8) == 0xe8, "m_weaponFieldE8 offset mismatch");
    static_assert(offsetof(WeaponItem, m_weaponFieldEC) == 0xec, "m_weaponFieldEC offset mismatch");
}

// ============================================================================
// 6. ProjectileItem (TU16, off_2064FC8, sizeof=224)
// ============================================================================

// Binary VA: 0x92cb00
ProjectileItem::ProjectileItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx),
      m_projWeaponId(-1),
      m_projHandle(nullptr)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    m_projWeaponId = *reinterpret_cast<const int32_t *>(row + 48u);
    const uintptr_t mgr = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D7070) + 1132u);
    *(reinterpret_cast<uint8_t *>(this) + 62u) =
        (itemIdx == *reinterpret_cast<const int32_t *>(mgr + 60u)) ? 1u : 0u;
}

// Binary VA: 0x92d140 (D1) / 0x92d270 (D0)
ProjectileItem::~ProjectileItem()
{
    if (m_projHandle != nullptr)
        sub_5459F0(g4_ptr32(&m_projHandle), g4_ptr32(m_projHandle) + 16);
    m_projHandle = nullptr;
}

const void *ProjectileItem::GetRtti() const { return &dword_20D6F54; }
void ProjectileItem::OnActivated() { sub_92B340(g4_ptr32(this)); }
void ProjectileItem::OnDeactivated() { sub_8DBA80(g4_ptr32(this)); }
bool ProjectileItem::OnBuyAccessories(Player *) { return static_cast<uint8_t>(sub_8DBAC0()) != 0; }
void ProjectileItem::OnEquip(bool, bool) { sub_91D460(reinterpret_cast<uint32_t *>(this)); }
void ProjectileItem::OnUnequip() { g4r_8dbea0(); }
int32_t ProjectileItem::GetQty() const { return sub_922B40(g4_ptr32(this)); }
void ProjectileItem::SetQty(int32_t qty) { sub_8DF380(reinterpret_cast<uint32_t *>(this), qty); }
int32_t ProjectileItem::GetMaxQuantity() const { return sub_8E1880(g4_ptr32(this)); }

void ProjectileItem::VerifyLayout()
{
    static_assert(sizeof(ProjectileItem) == 224, "ProjectileItem size mismatch");
    static_assert(alignof(ProjectileItem) == 4, "ProjectileItem align mismatch");
    static_assert(offsetof(ProjectileItem, m_projWeaponId) == 0xd8, "m_projWeaponId offset mismatch");
    static_assert(offsetof(ProjectileItem, m_projHandle) == 0xdc, "m_projHandle offset mismatch");
}

// ============================================================================
// 7. ConsumableItem (TU16, off_2065008, sizeof=216)
// ============================================================================

// Binary VA: 0x92b8a0
ConsumableItem::ConsumableItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx)
{
}

ConsumableItem::~ConsumableItem() = default;
const void *ConsumableItem::GetRtti() const { return &dword_20D6F48; }
void ConsumableItem::OnActivated() { sub_929E40(g4_ptr32(this)); }
void ConsumableItem::OnEquip(bool, bool) { sub_8DDE90(g4_ptr32(this)); }
void ConsumableItem::OnUse() { sub_91D950(reinterpret_cast<uint32_t *>(this)); }
int32_t ConsumableItem::GetMaxQuantity() const { return sub_8E1A70(g4_ptr32(this)); }

void ConsumableItem::VerifyLayout()
{
    static_assert(sizeof(ConsumableItem) == 216, "ConsumableItem size mismatch");
    static_assert(alignof(ConsumableItem) == 4, "ConsumableItem align mismatch");
}

// ============================================================================
// 8. BundleItem (TU16, off_2065048, sizeof=216)
// ============================================================================

// Binary VA: 0x92b750
BundleItem::BundleItem(int32_t itemIdx)
    : StockItem(itemIdx, true),
      m_bundleFieldD0(0u),
      m_bundleFieldD4(0u)
{
    const uintptr_t row = static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(itemIdx);
    m_bundleFieldD4 = *reinterpret_cast<const uint32_t *>(row + 216u);
}

BundleItem::~BundleItem() = default;
const void *BundleItem::GetRtti() const { return &dword_20D6F3C; }
void BundleItem::SetQty(int32_t) {}

void BundleItem::VerifyLayout()
{
    static_assert(sizeof(BundleItem) == 216, "BundleItem size mismatch");
    static_assert(alignof(BundleItem) == 4, "BundleItem align mismatch");
    static_assert(offsetof(BundleItem, m_bundleFieldD0) == 0xd0, "m_bundleFieldD0 offset mismatch");
    static_assert(offsetof(BundleItem, m_bundleFieldD4) == 0xd4, "m_bundleFieldD4 offset mismatch");
}

// ============================================================================
// 9. ClanLogoItem (TU16, off_2065088, sizeof=216)
// ============================================================================

// Binary VA: 0x92b830
ClanLogoItem::ClanLogoItem(int32_t itemIdx)
    : ItemWithQuantity(itemIdx)
{
}

ClanLogoItem::~ClanLogoItem() = default;
const void *ClanLogoItem::GetRtti() const { return &dword_20D6F30; }
void ClanLogoItem::OnEquip(bool, bool) {}

void ClanLogoItem::VerifyLayout()
{
    static_assert(sizeof(ClanLogoItem) == 216, "ClanLogoItem size mismatch");
    static_assert(alignof(ClanLogoItem) == 4, "ClanLogoItem align mismatch");
}

// ============================================================================
// 10. CertificateItem (TU16, off_20650C8, sizeof=208)
// ============================================================================

// Binary VA: 0x92b700
CertificateItem::CertificateItem(int32_t itemIdx)
    : StockItem(itemIdx, false)
{
}

CertificateItem::~CertificateItem() = default;
const void *CertificateItem::GetRtti() const { return &dword_20D6F24; }
void CertificateItem::OnEquip(bool, bool) {}
int32_t CertificateItem::GetQty() const { return 0; }
void CertificateItem::SetQty(int32_t) {}

void CertificateItem::VerifyLayout()
{
    static_assert(sizeof(CertificateItem) == 208, "CertificateItem size mismatch");
    static_assert(alignof(CertificateItem) == 4, "CertificateItem align mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2064E28, _ZTV9StockItem, 8); // [ZTV] 0x2064e28
G4_BIND_VTABLE(off_2064E68, _ZTV11VehicleItem, 8); // [ZTV] 0x2064e68
G4_BIND_VTABLE(off_2064EA8, _ZTV10CustomItem, 8); // [ZTV] 0x2064ea8
G4_BIND_VTABLE(off_2064F08, _ZTV15ExoskeletonItem, 8); // [ZTV] 0x2064f08
G4_BIND_VTABLE(off_2064F68, _ZTV10WeaponItem, 8); // [ZTV] 0x2064f68
G4_BIND_VTABLE(off_2064FC8, _ZTV14ProjectileItem, 8); // [ZTV] 0x2064fc8
G4_BIND_VTABLE(off_2065008, _ZTV14ConsumableItem, 8); // [ZTV] 0x2065008
G4_BIND_VTABLE(off_2065048, _ZTV10BundleItem, 8); // [ZTV] 0x2065048
G4_BIND_VTABLE(off_2065088, _ZTV12ClanLogoItem, 8); // [ZTV] 0x2065088
G4_BIND_VTABLE(off_20650C8, _ZTV15CertificateItem, 8); // [ZTV] 0x20650c8
G4_BIND_VTABLE(off_2066668, _ZTV16ItemWithQuantity, 8); // [ZTV] 0x2066668
// Bound 11 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
