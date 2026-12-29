#pragma once

// Phase 2 Wave 22 Slice C (Cluster 1): TU16 StockItem Hierarchy
// (11 classes, 11 sub-vtables, 159 slots; v1.8.2f x86 ground truth).
// Zero-PCH: 0 namespace collisions in DecompForwardDecls.h.
// All 11 RTTI names locked in TU17 sub_963A10; all 10 concrete allocs in TU03 sub_5D5720.
//
// CRITICAL ARM32 LAYOUT & ABI NOTES:
//   1. `VehicleItem`: sizeof == 236, dsize == 233 (TAIL-PAD TRAP: `bool m_vehicleFlagE8` at +232,
//      NO explicit trailing pad bytes!).
//   2. `G4EncryptedIntRaw` (8 B, sub_BDECE0) MUST stay two 32-bit fields (align == 4, NEVER int64_t).
//   3. Four v1.8.2f NEW classes: `ExoskeletonItem`, `BundleItem`, `ClanLogoItem`, `CertificateItem`
//      (plus `CustomItem` added slot [14] `ApplyToCharacter` vs v1.0.0).
//   4. `ProjectileItem::OnUnequip` (0x8dbea0) calls `g4r_8dbea0()` directly (bypassing variadic TU16 wrapper).

#include "Game/Camera/Camera.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

struct Player;

// 8-byte anti-tamper encrypted integer (sub_BDECE0: m_value = v, m_checksum = dword_20DE620 + v).
// Align == 4 (NEVER int64_t!).
struct G4EncryptedIntRaw {
    int32_t  m_value;    // +0x00
    uint32_t m_checksum; // +0x04
};

// Base abstract shop/inventory item (TU16, off_2064E28 [14 slots; dtor at [9..10], [12] PURE],
// C2: 0x92b4f0, D1: 0x92c260, D0: 0x92cec0, sizeof=208, dsize=208, align=4)
class StockItem {
public:
    StockItem(int32_t itemIdx, bool isBundle);                          // C2: 0x92b4f0
    virtual const void *GetRtti() const;                                // [0]  +0x00 (0x95ed00)
    virtual void OnActivated();                                         // [1]  +0x04 (0x95ed20, nop)
    virtual void OnDeactivated();                                       // [2]  +0x08 (0x95ed30, nop)
    virtual bool OnBuy(Player *player);                                 // [3]  +0x0c (0x95ed40 -> 1)
    virtual bool OnBuyAccessories(Player *player);                      // [4]  +0x10 (0x95ed50 -> 1)
    virtual void Remove();                                              // [5]  +0x14 (0x95ed60)
    virtual void OnEquip(bool flagA, bool flagB);                       // [6]  +0x18 (0x95eda0, nop)
    virtual void OnUnequip();                                           // [7]  +0x1c (0x95edb0, nop)
    virtual void OnUse();                                               // [8]  +0x20 (0x95edc0, nop)
    virtual ~StockItem();                                               // [9..10] D1 (0x92c260), D0 (0x92cec0)
    virtual int32_t GetQty() const;                                     // [11] +0x2c (0x95edd0 -> 1)
    virtual void SetQty(int32_t qty) = 0;                               // [12] +0x30 (__cxa_pure_virtual)
    virtual int32_t GetMaxQuantity() const;                             // [13] +0x34 (0x95ede0 -> 0)

    static void VerifyLayout();

    uint32_t       m_itemDesc04[6];                                     // +0x04..+0x1b (ShopItemInfo +0x00..+0x17)
    G4CowStringRaw m_itemName1C;                                        // +0x1c (+28, destroyed in D1)
    uint32_t       m_itemDesc20[22];                                    // +0x20..+0x77
    G4CowStringRaw m_itemDescStr78;                                     // +0x78 (+120, destroyed in D1)
    uint32_t       m_itemDesc7C[3];                                     // +0x7c..+0x87
    void          *m_ownedData88;                                       // +0x88 (+136, opDelete in D1)
    uint32_t       m_itemDesc8C[2];                                     // +0x8c..+0x93
    void          *m_ownedData94;                                       // +0x94 (+148, sub_4EB870 in D1)
    uint32_t       m_itemDesc98[6];                                     // +0x98..+0xaf
    void          *m_resourceHandle;                                    // +0xb0 (+176, sub_5F76C0 in D1)
    int16_t        m_shortB4;                                           // +0xb4 (-1)
    int16_t        m_shortB6;                                           // +0xb6 (-1)
    uint32_t       m_fieldB8;                                           // +0xb8
    bool           m_flagBC;                                            // +0xbc
    bool           m_flagBD;                                            // +0xbd
    bool           m_flagBE;                                            // +0xbe (+1 pad)
    uint32_t       m_fieldC0;                                           // +0xc0
    bool           m_flagC4;                                            // +0xc4 (+3 pad)
    int32_t        m_fieldC8;                                           // +0xc8
    uint32_t       m_fieldCC;                                           // +0xcc (ends 208)
};

// 1. ItemWithQuantity (TU16, off_2066668 [14 slots], C1: 0x92b7d0, alloc 0xD8, sizeof=216, dsize=216)
class ItemWithQuantity : public StockItem {
public:
    explicit ItemWithQuantity(int32_t itemIdx);                         // C1: 0x92b7d0
    ~ItemWithQuantity() override;                                       // [9..10] 0x9617a0 / 0x9619a0
    int32_t GetQty() const override;                                    // [11] 0x95f500
    void SetQty(int32_t qty) override;                                  // [12] 0x95f4a0

    static void VerifyLayout();

    G4EncryptedIntRaw m_quantity;                                       // +0xd0..+0xd7 (8 B, align 4)
};

// 2. VehicleItem (TU16, off_2064E68 [14 slots], C1: 0x92bbd0, alloc 0xEC, sizeof=236, dsize=233 [TAIL PAD TRAP])
class VehicleItem : public ItemWithQuantity {
public:
    explicit VehicleItem(int32_t itemIdx);                              // C1: 0x92bbd0
    const void *GetRtti() const override;                               // [0]  0x95edf0
    void OnActivated() override;                                        // [1]  0x92a3a0
    bool OnBuy(Player *player) override;                                // [3]  0x8dba60
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x95cfb0
    ~VehicleItem() override;                                            // [9..10] 0x92d0c0 / 0x927df0

    static void VerifyLayout();

    G4EncryptedIntRaw m_vehicleParamD8;                                 // +0xd8..+0xdf (8 B)
    int32_t           m_vehicleFieldE0;                                 // +0xe0
    int32_t           m_vehicleFieldE4;                                 // +0xe4 (-1)
    bool              m_vehicleFlagE8;                                  // +0xe8 (+232; dsize == 233, NO explicit tail pad!)
};

// 3. CustomItem (TU16, off_2064EA8 [15 slots], C1: 0x92baf0, alloc 0xE4, sizeof=228, dsize=228)
class CustomItem : public ItemWithQuantity {
public:
    explicit CustomItem(int32_t itemIdx);                               // C1: 0x92baf0
    const void *GetRtti() const override;                               // [0]  0x95ee10
    void OnActivated() override;                                        // [1]  0x92a180
    void OnDeactivated() override;                                      // [2]  0x95b8a0
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x95bb70
    ~CustomItem() override;                                             // [9..10] 0x92ce20 / 0x92cd80
    void SetQty(int32_t qty) override;                                  // [12] 0x95b9c0
    virtual void ApplyToCharacter(Character *character);                // [14] +0x38 (0x90a700, NEW in v1.8.2f!)

    static void VerifyLayout();

    G4CowStringRaw m_customStrD8;                                       // +0xd8 (+216, destroyed in D1)
    G4CowStringRaw m_customStrDC;                                       // +0xdc (+220, destroyed in D1)
    int32_t        m_customSlotId;                                      // +0xe0 (+224, ends 228)
};

// 4. ExoskeletonItem (v1.8.2f NEW, TU16, off_2064F08 [15 slots], C1: 0x92bcb0, alloc 0xE8, sizeof=232, dsize=232)
class ExoskeletonItem : public CustomItem {
public:
    explicit ExoskeletonItem(int32_t itemIdx);                          // C1: 0x92bcb0
    const void *GetRtti() const override;                               // [0]  0x95ee30
    ~ExoskeletonItem() override;                                        // [9..10] 0x961be0 / 0x961b20
    void ApplyToCharacter(Character *character) override;               // [14] 0x923e40

    static void VerifyLayout();

    G4CowStringRaw m_exoAssetName;                                      // +0xe4 (+228, destroyed in D1, ends 232)
};

// 5. WeaponItem (TU16, off_2064F68 [17 slots], C1: 0x92b910, alloc 0xF0, sizeof=240, dsize=240)
class WeaponItem : public ItemWithQuantity {
public:
    explicit WeaponItem(int32_t itemIdx);                               // C1: 0x92b910
    const void *GetRtti() const override;                               // [0]  0x95ee50
    void OnActivated() override;                                        // [1]  0x929fd0
    void OnDeactivated() override;                                      // [2]  0x8e0580
    bool OnBuy(Player *player) override;                                // [3]  0x909c90
    bool OnBuyAccessories(Player *player) override;                     // [4]  0x9205e0
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x91dd40
    void OnUnequip() override;                                          // [7]  0x909f70
    ~WeaponItem() override;                                             // [9..10] 0x92d040 / 0x92d1f0
    virtual bool isFull(Player *player) const;                          // [14] +0x38 (0x95ee70)
    virtual void Full(Player *player);                                  // [15] +0x3c (0x95ee80)
    virtual void NotFull(Player *player);                               // [16] +0x40 (0x95ee90)

    static void VerifyLayout();

    G4EncryptedIntRaw m_ammoCount;                                      // +0xd8..+0xdf (8 B)
    int32_t           m_maxAmmo;                                        // +0xe0
    bool              m_isFull;                                         // +0xe4 (+3 pad)
    int32_t           m_weaponFieldE8;                                  // +0xe8 (-1)
    int32_t           m_weaponFieldEC;                                  // +0xec (-1, ends 240)
};

// 6. ProjectileItem (TU16, off_2064FC8 [14 slots], C1: 0x92cb00, alloc 0xE0, sizeof=224, dsize=224)
class ProjectileItem : public ItemWithQuantity {
public:
    explicit ProjectileItem(int32_t itemIdx);                           // C1: 0x92cb00
    const void *GetRtti() const override;                               // [0]  0x95eea0
    void OnActivated() override;                                        // [1]  0x92b340
    void OnDeactivated() override;                                      // [2]  0x8dba80
    bool OnBuyAccessories(Player *player) override;                     // [4]  0x8dbac0
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x91d460
    void OnUnequip() override;                                          // [7]  0x8dbea0 [g4r]
    ~ProjectileItem() override;                                         // [9..10] 0x92d140 / 0x92d270
    int32_t GetQty() const override;                                    // [11] 0x922b40
    void SetQty(int32_t qty) override;                                  // [12] 0x8df380
    int32_t GetMaxQuantity() const override;                            // [13] 0x8e1880

    static void VerifyLayout();

    int32_t m_projWeaponId;                                             // +0xd8 (-1)
    void   *m_projHandle;                                               // +0xdc (released in D1, ends 224)
};

// 7. ConsumableItem (TU16, off_2065008 [14 slots], C1: 0x92b8a0, alloc 0xD8, sizeof=216, dsize=216)
class ConsumableItem : public ItemWithQuantity {
public:
    explicit ConsumableItem(int32_t itemIdx);                           // C1: 0x92b8a0
    const void *GetRtti() const override;                               // [0]  0x95eec0
    void OnActivated() override;                                        // [1]  0x929e40
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x8dde90
    void OnUse() override;                                              // [8]  0x91d950
    ~ConsumableItem() override;                                         // [9..10] 0x92cfc0 / 0x92cf40
    int32_t GetMaxQuantity() const override;                            // [13] 0x8e1a70

    static void VerifyLayout();
};

// 8. BundleItem (v1.8.2f NEW, TU16, off_2065048 [14 slots], C1: 0x92b750, alloc 0xD8, sizeof=216, dsize=216)
class BundleItem : public StockItem {
public:
    explicit BundleItem(int32_t itemIdx);                               // C1: 0x92b750
    const void *GetRtti() const override;                               // [0]  0x95eee0
    ~BundleItem() override;                                             // [9..10] 0x961720 / 0x961920
    void SetQty(int32_t qty) override;                                  // [12] 0x8dbad0 (nop)

    static void VerifyLayout();

    uint32_t m_bundleFieldD0;                                           // +0xd0
    uint32_t m_bundleFieldD4;                                           // +0xd4 (ends 216)
};

// 9. ClanLogoItem (v1.8.2f NEW, TU16, off_2065088 [14 slots], C1: 0x92b830, alloc 0xD8, sizeof=216, dsize=216)
class ClanLogoItem : public ItemWithQuantity {
public:
    explicit ClanLogoItem(int32_t itemIdx);                             // C1: 0x92b830
    const void *GetRtti() const override;                               // [0]  0x95ef00
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x8dbae0 (nop)
    ~ClanLogoItem() override;                                           // [9..10] 0x961a20 / 0x961aa0

    static void VerifyLayout();
};

// 10. CertificateItem (v1.8.2f NEW, TU16, off_20650C8 [14 slots], C1: 0x92b700, alloc 0xD0, sizeof=208, dsize=208)
class CertificateItem : public StockItem {
public:
    explicit CertificateItem(int32_t itemIdx);                          // C1: 0x92b700
    const void *GetRtti() const override;                               // [0]  0x95ef20
    void OnEquip(bool flagA, bool flagB) override;                      // [6]  0x8dbaf0 (nop)
    ~CertificateItem() override;                                        // [9..10] 0x961820 / 0x9618a0
    int32_t GetQty() const override;                                    // [11] 0x95ef40 -> 0
    void SetQty(int32_t qty) override;                                  // [12] 0x8dbb00 (nop)

    static void VerifyLayout();
};
