#pragma once

#include "Game/Entity/GameObjectInterface.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Weapon/WeaponryManager.h"

#include <cstddef>
#include <cstdint>

struct Weapon;

// Base character/entity weapon & grenade inventory
// (original: Inventory.cpp / TU16, vtable off_20643C8 [12 slots], sizeof == 0x54).
class Inventory {
public:
    Inventory();                                                           // 0x8ecb50
    virtual ~Inventory();                                                  // [0..1] D1 (0x92fab0), D0 (0x92fb40)
    virtual bool Init();                                                   // [2] +0x08 (0x93f690) [g4r]
    virtual void Release();                                                // [3] +0x0c (0x92f8f0)
    virtual void Reset();                                                  // [4] +0x10 (0x8db810)
    virtual bool InitEquipment();                                          // [5] +0x14 (0x92f690)
    virtual bool Equip(int32_t oid, bool select);                          // [6] +0x18 (0x92f430)
    virtual bool Unequip(int32_t slot);                                    // [7] +0x1c (0x92f2f0)
    virtual Weapon *GetCurrentWeapon();                                    // [8] +0x20 (0x8db840)
    virtual void SetCurrentWeapon(int32_t idx);                            // [9] +0x24 (0x8db870)
    virtual void SetGrenadeByOid(int32_t grenadeType, int32_t count);      // [10] +0x28 (0x922980)
    virtual void SetEquippedGrenadeOid(int32_t slot, const G4TemplateID &id); // [11] +0x2c (0x8dc7a0)

    static void VerifyLayout();

    G4VectorRaw  m_weapons;             // +0x04..+0x0f (vector<G4Handle<Weapon>>)
    G4VectorRaw  m_items10;             // +0x10..+0x1b (vector<uint32_t>)
    G4RbTreeRaw  m_grenades;            // +0x1c..+0x33 (map<int, GrenadeDefinition>)
    int32_t      m_currentWeaponIdx;    // +0x34
    bool         m_isInitialized;       // +0x38
    int32_t      m_equippedGrenadeSlot; // +0x3c
    G4TemplateID m_equippedGrenadeId;   // +0x40..+0x4b
    int32_t      m_field4C;             // +0x4c
    int32_t      m_field50;             // +0x50
};

// Unlimited-ammo NPC / mission inventory
// (original: UnlimitedInventory / TU16, vtable off_2064408 [12 slots], sizeof == 0x54).
class UnlimitedInventory : public Inventory {
public:
    ~UnlimitedInventory() override;               // [0..1] D1 (0x962070), D0 (0x9621a0)
    bool Init() override;                         // [2] (0x93ffe0)
    bool InitEquipment() override;                // [5] (0x92f1c0)
    bool Equip(int32_t oid, bool select) override;// [6] (0x92ef80)
    bool Unequip(int32_t slot) override;          // [7] (0x92ee40)
};

// Mounted vehicle weapons inventory
// (original: VehicleInventory / TU16, vtable off_2064448 [12 slots], sizeof == 0x54).
class VehicleInventory : public Inventory {
public:
    ~VehicleInventory() override;                 // [0..1] D1 (0x962240), D0 (0x962100)
    bool Init() override;                         // [2] (0x93fde0) [g4r]
    bool InitEquipment() override;                // [5] (0x92ee00)
    bool Equip(int32_t oid, bool select) override;// [6] (0x92ebc0)
    bool Unequip(int32_t slot) override;          // [7] (0x92ea80)
};

// No-op empty inventory subclass
// (original: EmptyInventory / TU15, vtable off_2061AA8 [12 slots], sizeof == 0x54).
class EmptyInventory : public UnlimitedInventory {
public:
    ~EmptyInventory() override;                                       // [0..1] D1 (0x8aee30), D0 (0x8afac0)
    bool Equip(int32_t oid, bool select) override;                    // [6] (0x8ad460)
    bool Unequip(int32_t slot) override;                              // [7] (0x8ad470)
    void SetCurrentWeapon(int32_t idx) override;                      // [9] (0x8ad480)
    void SetGrenadeByOid(int32_t grenadeType, int32_t count) override;// [10] (0x8ad490)
};
