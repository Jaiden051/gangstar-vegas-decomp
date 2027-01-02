// Equippable exoskeleton suit entity, XML property bindings, and equip/unequip lifecycle.

#include "Core/Utils/G4VtableBind.h"
#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/Character/Character.h"
#include "Game/Character/Player.h"
#include "Game/HUD/CHudManager.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/StockItem.h"
#include "Game/Weapon/Inventory.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

namespace {

constexpr size_t  kHandleableSubobjectOffset  = 0x0c;    // Gangstar::Handleable subobject in Character / Exoskeleton
constexpr size_t  kHandleListHeadOffset       = 0x10;    // Intrusive weak-handle list head in Character
constexpr size_t  kAmmoDefinitionCount        = 57;      // Inventory::m_items10 entries (57 * 12 == 684 B)
constexpr int32_t kFistsItemOid               = 126;     // Default unarmed/fists weapon stock OID (0x7e)
constexpr size_t  kModularMeshSkinBufferSize  = 92;

// Unmapped Player fields inside Player::m_pad1390 (0x1390..0x150b), verified from v1.8.2f x86:
//   +0x13a0 (5024): saved/pending weapon OID restored when leaving vehicles/states
//   +0x14e0 (5344): std::map<std::string, int> mapping modular slot name -> equipped StockItem OID
//   +0x14f8 (5368): Exoskeleton* currently equipped on the player
constexpr size_t  kPlayerSavedWeaponOidOffset = 0x13a0;
constexpr size_t  kPlayerModularItemMapOffset = 0x14e0;
constexpr size_t  kPlayerExoskeletonOffset    = 0x14f8;

static_assert(kPlayerExoskeletonOffset + sizeof(Exoskeleton *) <= sizeof(Player),
              "Player exoskeleton offset out of bounds");

// Entry 0 of gear_.xml.bin Custom_Category_01 table (loaded by sub_A4AD90 into dword_20D9FF0).
struct CustomModuleNamesRow {
    void       *vptr;            // +0x00
    uint32_t    id;              // +0x04
    const char *headModuleName;  // +0x08 ("HeadModuleName")
    const char *torsoModuleName; // +0x0c ("TorsoModuleName")
    const char *legsModuleName;  // +0x10 ("LegsModuleName")
};
static_assert(sizeof(CustomModuleNamesRow) == 20, "CustomModuleNamesRow size mismatch");
static_assert(offsetof(CustomModuleNamesRow, headModuleName) == 8, "headModuleName offset mismatch");
static_assert(offsetof(CustomModuleNamesRow, torsoModuleName) == 12, "torsoModuleName offset mismatch");
static_assert(offsetof(CustomModuleNamesRow, legsModuleName) == 16, "legsModuleName offset mismatch");

// ABI-compatible 12-byte AmmoDefinition element stored in Inventory::m_items10
// (matches Inventory.cpp: 8-byte G4SecureInt32 + bool isUnlimited + 3 pad).
struct AmmoDefinitionRaw {
    G4SecureInt32 count;
    bool          isUnlimited;
    uint8_t       pad09[3];
};
static_assert(sizeof(AmmoDefinitionRaw) == 12, "AmmoDefinitionRaw size mismatch");
static_assert(alignof(AmmoDefinitionRaw) == 4, "AmmoDefinitionRaw align mismatch");
static_assert(offsetof(AmmoDefinitionRaw, isUnlimited) == 8, "AmmoDefinitionRaw::isUnlimited offset mismatch");

// ============================================================================
// XML Property Registration Helpers (Exoskeleton::DeclareProperties)
// ============================================================================

void DeclareIntProperty(XmlMap *map, const char *name, size_t offset, int32_t defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *symName = map->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(&prop[2], symName);
    prop[1] = static_cast<uint32_t>(offset);
    prop[3] = static_cast<uint32_t>(defaultValue);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188));
    sub_A7A910(map, name, prop);
}

void DeclareBoolProperty(XmlMap *map, const char *name, size_t offset, bool defaultValue)
{
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *symName = map->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(&prop[2], symName);
    prop[1] = static_cast<uint32_t>(offset);
    reinterpret_cast<uint8_t *>(prop)[12] = defaultValue ? 1u : 0u;
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A448));
    sub_A7A910(map, name, prop);
}

void DeclareEmptyStringProperty(XmlMap *map, const char *name, size_t offset)
{
    G4CowStringRaw emptyStr{reinterpret_cast<char *>(&dword_213B814)};
    G4CowStringRaw copyA{};
    G4CowStringRaw copyB{};
    g4_std::string::construct_copy(&copyA, &emptyStr);
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x14u)));
    g4_std::string::construct_copy(&copyB, &copyA);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *symName = map->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(&prop[2], symName);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488));
    prop[1] = static_cast<uint32_t>(offset);
    g4_std::string::construct_copy(&prop[3], &copyB);
    g4_std::string::Destroy(&copyB);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8));
    g4_std::string::construct_copy(&prop[4], &copyA);
    sub_A7A910(map, name, prop);
    g4_std::string::Destroy(&copyA);
    g4_std::string::Destroy(&emptyStr);
}

void DeclareFloatProperty(XmlMap *map, const char *name, float &field, float defaultValue)
{
    uint32_t defaultBits = 0u;
    std::memcpy(&defaultBits, &defaultValue, sizeof(defaultBits));
    sub_8B7B60(
        static_cast<int>(reinterpret_cast<uintptr_t>(map)),
        const_cast<char *>(name),
        static_cast<int>(reinterpret_cast<uintptr_t>(&field)),
        static_cast<int>(defaultBits));
}

// ============================================================================
// Boundary Helpers for Unmigrated Subsystems & Player Unmapped Fields
// ============================================================================

inline const CustomModuleNamesRow *GetCustomModuleNames()
{
    return reinterpret_cast<const CustomModuleNamesRow *>(static_cast<uintptr_t>(dword_20D9FF0));
}

inline Exoskeleton *&GetPlayerExoskeletonSlot(Player *player)
{
    return *reinterpret_cast<Exoskeleton **>(
        reinterpret_cast<uint8_t *>(player) + kPlayerExoskeletonOffset);
}

inline Exoskeleton *GetPlayerExoskeleton(const Player *player)
{
    return *reinterpret_cast<Exoskeleton *const *>(
        reinterpret_cast<const uint8_t *>(player) + kPlayerExoskeletonOffset);
}

inline int32_t &GetPlayerSavedWeaponOid(Player *player)
{
    return *reinterpret_cast<int32_t *>(
        reinterpret_cast<uint8_t *>(player) + kPlayerSavedWeaponOidOffset);
}

inline uint32_t *GetPlayerModularItemMap(Player *player)
{
    return reinterpret_cast<uint32_t *>(
        reinterpret_cast<uint8_t *>(player) + kPlayerModularItemMapOffset);
}

inline bool IsNonEmptyCstr(const char *str)
{
    return str != nullptr && str[0] != '\0';
}

void SetInventoryAmmoUnlimited(Inventory *inventory, bool unlimited)
{
    auto *entries = static_cast<AmmoDefinitionRaw *>(inventory->m_items10.m_start);
    for (size_t i = 0; i < kAmmoDefinitionCount; ++i)
    {
        entries[i].isUnlimited = unlimited;
    }
}

void AttachModularSkin(Character *character, const char *slotName, const char *skinModule)
{
    if (!IsNonEmptyCstr(skinModule))
    {
        return;
    }
    char meshSkinName[kModularMeshSkinBufferSize];
    std::snprintf(meshSkinName, sizeof(meshSkinName), "#%s_%s-mesh-skin", slotName, skinModule);
    character->vslot97_v182_attachModularMesh(slotName, meshSkinName);
}

void SetPlayerModularItemEntry(Player *player, const char *slotKey, uint32_t itemId)
{
    G4CowStringRaw keyStr{};
    g4_std::string::construct_from_cstr(&keyStr, slotKey);
    auto *entry = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_8E2020(GetPlayerModularItemMap(player), reinterpret_cast<const void **>(&keyStr))));
    *entry = itemId;
    g4_std::string::Destroy(&keyStr);
}

inline StockItem *GetStockItemByOid(int32_t itemOid)
{
    return reinterpret_cast<StockItem *>(sub_5B5800(StockManager::GetInstance(), itemOid));
}

inline int32_t GetStockWeaponSlotByOid(int32_t weaponOid)
{
    return sub_5B77D0(StockManager::GetInstance(), weaponOid);
}

inline void TriggerWeaponVfxUpdate4(void *weapon)
{
    sub_5B2F90(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)));
}

inline void TryRestoreFallbackWeapon(Player *player, int32_t unequippedWeaponOid)
{
    sub_906870(reinterpret_cast<uint32_t *>(player), unequippedWeaponOid);
}

inline void RefreshCharacterWeaponState(Player *player, bool flag)
{
    sub_9EE090(static_cast<int>(reinterpret_cast<uintptr_t>(player)), flag ? 1 : 0);
}

inline void UpdateHudWeaponsList(CHudManager *hudManager, void *weapon, bool lockCurrent, bool forceLock)
{
    sub_82ADA0(
        static_cast<int>(reinterpret_cast<uintptr_t>(hudManager)),
        static_cast<int>(reinterpret_cast<uintptr_t>(weapon)),
        lockCurrent ? 1 : 0,
        forceLock ? 1 : 0);
}

inline int CopyCharacterAppearanceFallback(Player *dstPlayer, Player *srcPlayer)
{
    return sub_95B620(reinterpret_cast<uint32_t *>(dstPlayer), reinterpret_cast<uint32_t *>(srcPlayer));
}

void UnbindOwnerHandle(G4Handle<Character> &handle)
{
    if (handle.ptr != nullptr)
    {
        sub_5459F0(&handle, reinterpret_cast<uint8_t *>(handle.ptr) + kHandleListHeadOffset);
    }
    handle.ptr = nullptr;
}

void BindOwnerHandle(G4Handle<Character> &handle, Character *target)
{
    if (handle.ptr != nullptr)
    {
        sub_5459F0(&handle, reinterpret_cast<uint8_t *>(handle.ptr) + kHandleListHeadOffset);
    }
    handle.ptr = target;
    auto *handleable = reinterpret_cast<uint8_t *>(target) + kHandleableSubobjectOffset;
    sub_923700(
        static_cast<int>(reinterpret_cast<uintptr_t>(handleable)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&handle)));
}

void LoadTemplateIntoExoskeleton(Exoskeleton *exoskeleton, const char *templateName)
{
    G4CowStringRaw nameStr{};
    g4_std::string::construct_from_cstr(&nameStr, templateName);

    const int exoAddr = static_cast<int>(reinterpret_cast<uintptr_t>(exoskeleton));
    sub_A6AA10(exoAddr);
    sub_A7BB00(exoAddr);

    G4CowStringRaw nameCopy{};
    g4_std::string::construct_copy(&nameCopy, &nameStr);
    g4_std::string::assign_str(&exoskeleton->m_templateName, &nameCopy);
    g4_std::string::Destroy(&nameCopy);

    G4TemplateID templateRec{};
    sub_AB7AC0(&templateRec, reinterpret_cast<glf::Self *>(nameStr.m_data));
    sub_A7C410(exoAddr, static_cast<int>(reinterpret_cast<uintptr_t>(templateRec.m_template)));
    g4_std::string::Destroy(&templateRec.m_name);

    g4_std::string::Destroy(&nameStr);
}

// ============================================================================
// Exoskeleton Suit Lifecycle Helpers (Moved from TU16)
// ============================================================================

// Binary VA: 0x8f4e30
bool HasEquippedExoskeleton(const Player *player)
{
    return GetPlayerExoskeleton(player) != nullptr;
}

// Binary VA: 0x8f4e40
Exoskeleton *GetEquippedExoskeleton(const Player *player)
{
    return GetPlayerExoskeleton(player);
}

// Binary VA: 0x90a3f0
void UnequipFromCharacter(Exoskeleton *exoskeleton, Player *player)
{
    if (player == nullptr)
    {
        return;
    }

    if (exoskeleton->m_owner.ptr != nullptr && exoskeleton->m_owner.ptr->m_inventory != nullptr)
    {
        SetInventoryAmmoUnlimited(exoskeleton->m_owner.ptr->m_inventory, false);
    }

    const int32_t exoWeaponOid = exoskeleton->m_weapon;
    if (player->getWeapon() != nullptr)
    {
        TriggerWeaponVfxUpdate4(player->getWeapon());
    }

    const int32_t weaponSlot = GetStockWeaponSlotByOid(exoWeaponOid);
    player->m_inventory->Unequip(weaponSlot);

    if (player->getWeapon() == nullptr)
    {
        TryRestoreFallbackWeapon(player, exoWeaponOid);
    }

    if (player->getWeapon() == nullptr)
    {
        player->m_inventory->m_currentWeaponIdx = 0;
        RefreshCharacterWeaponState(player, false);
        void *restoredWeapon = player->getWeapon();
        UpdateHudWeaponsList(CHudManager::GetInstance(), restoredWeapon, true, false);
    }

    player->onSetWeapon(kFistsItemOid);

    AttachModularSkin(player, GetCustomModuleNames()->headModuleName, exoskeleton->m_defaultHead.data);
    AttachModularSkin(player, GetCustomModuleNames()->torsoModuleName, exoskeleton->m_defaultTorso.data);
    AttachModularSkin(player, GetCustomModuleNames()->legsModuleName, exoskeleton->m_defaultLegs.data);
}

// Binary VA: 0x90a6b0
void UnequipAndDestroy(Player *player)
{
    Exoskeleton *&equipped = GetPlayerExoskeletonSlot(player);
    if (equipped != nullptr)
    {
        UnequipFromCharacter(equipped, player);
        // Re-read slot in case UnequipFromCharacter cleared or replaced it (matches x86 0x90a6cf).
        delete equipped;
        equipped = nullptr;
    }
}

// Binary VA: 0x923770
void EquipOnCharacter(Exoskeleton *exoskeleton, Player *player)
{
    if (player == nullptr)
    {
        return;
    }

    AttachModularSkin(player, GetCustomModuleNames()->torsoModuleName, exoskeleton->m_module.data);

    const char *headSkin = exoskeleton->m_useDefaultHead
        ? exoskeleton->m_defaultHead.data
        : exoskeleton->m_module.data;
    AttachModularSkin(player, GetCustomModuleNames()->headModuleName, headSkin);

    AttachModularSkin(player, GetCustomModuleNames()->legsModuleName, exoskeleton->m_module.data);

    const auto *stockItem = static_cast<const StockItem *>(exoskeleton->m_stockItem);
    SetPlayerModularItemEntry(player, "mc_exoskeleton", stockItem->m_itemDesc04[0]);

    StockItem *weaponItem = GetStockItemByOid(exoskeleton->m_weapon);
    weaponItem->SetQty(1);
    player->onSetWeapon(exoskeleton->m_weapon);

    BindOwnerHandle(exoskeleton->m_owner, player);

    if (exoskeleton->m_owner.ptr != nullptr && exoskeleton->m_owner.ptr->m_inventory != nullptr)
    {
        SetInventoryAmmoUnlimited(exoskeleton->m_owner.ptr->m_inventory, true);
    }
}

// Binary VA: 0x923ca0
void EquipTemplateOnCharacter(Player *player, StockItem *stockItem, const char *templateName)
{
    UnequipAndDestroy(player);

    auto *exoskeleton = new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(Exoskeleton)))))
        Exoskeleton("Exoskeleton");
    GetPlayerExoskeletonSlot(player) = exoskeleton;

    LoadTemplateIntoExoskeleton(exoskeleton, templateName);

    Exoskeleton *equipped = GetPlayerExoskeletonSlot(player);
    equipped->m_stockItem = stockItem;
    EquipOnCharacter(equipped, player);

    int32_t &savedWeaponOid = GetPlayerSavedWeaponOid(player);
    if (savedWeaponOid != kFistsItemOid)
    {
        savedWeaponOid = GetPlayerExoskeletonSlot(player)->m_weapon;
    }
}

// Binary VA: 0x923e40
void EquipFromStockItem(ExoskeletonItem *item, Player *player)
{
    EquipTemplateOnCharacter(player, item, item->m_exoAssetName.m_data);
}

// Binary VA: 0x95b7e0
int CopyFromCharacter(Player *dstPlayer, Player *srcPlayer)
{
    UnequipAndDestroy(dstPlayer);

    Exoskeleton *srcExoskeleton = GetPlayerExoskeletonSlot(srcPlayer);
    if (srcExoskeleton == nullptr)
    {
        return CopyCharacterAppearanceFallback(dstPlayer, srcPlayer);
    }

    G4CowStringRaw templateNameCopy{};
    g4_std::string::construct_copy(&templateNameCopy, &srcExoskeleton->m_templateName);
    auto *stockItem = static_cast<StockItem *>(GetPlayerExoskeletonSlot(srcPlayer)->m_stockItem);
    EquipTemplateOnCharacter(dstPlayer, stockItem, templateNameCopy.m_data);
    g4_std::string::Destroy(&templateNameCopy);
    return 0;
}

} // namespace

// ============================================================================
// Exoskeleton
// ============================================================================

void Exoskeleton::VerifyLayout()
{
    static_assert(sizeof(Exoskeleton) == 0x90, "Exoskeleton size mismatch");
    static_assert(alignof(Exoskeleton) == 4, "Exoskeleton align mismatch");
    static_assert(offsetof(Exoskeleton, m_module) == 0x3c, "Exoskeleton::m_module");
    static_assert(offsetof(Exoskeleton, m_templateName) == 0x40, "Exoskeleton::m_templateName");
    static_assert(offsetof(Exoskeleton, m_stockItem) == 0x44, "Exoskeleton::m_stockItem");
    static_assert(offsetof(Exoskeleton, m_owner) == 0x48, "Exoskeleton::m_owner");
    static_assert(offsetof(Exoskeleton, m_weapon) == 0x4c, "Exoskeleton::m_weapon");
    static_assert(offsetof(Exoskeleton, m_useDefaultHead) == 0x50, "Exoskeleton::m_useDefaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultHead) == 0x54, "Exoskeleton::m_defaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultTorso) == 0x58, "Exoskeleton::m_defaultTorso");
    static_assert(offsetof(Exoskeleton, m_defaultLegs) == 0x5c, "Exoskeleton::m_defaultLegs");
    static_assert(offsetof(Exoskeleton, m_rotation) == 0x60, "Exoskeleton::m_rotation");
    static_assert(offsetof(Exoskeleton, m_sprintSpeedFactor) == 0x70, "Exoskeleton::m_sprintSpeedFactor");
    static_assert(offsetof(Exoskeleton, m_meleeFactor) == 0x8c, "Exoskeleton::m_meleeFactor");
}

// Binary VA: 0x923ad0
Exoskeleton::Exoskeleton(const char *className)
    : GameObjectInterface(className)
    , m_module{reinterpret_cast<char *>(&dword_213B814)}
    , m_templateName{reinterpret_cast<char *>(&dword_213B814)}
    , m_stockItem(nullptr)
    , m_owner{nullptr}
    , m_weapon(0)
    , m_useDefaultHead(false)
    , m_defaultHead{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultTorso{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultLegs{reinterpret_cast<char *>(&dword_213B814)}
    , m_rotation{0.0f, 0.0f, 0.0f, 1.0f}
    , m_sprintSpeedFactor(0.0f)
    , m_sprintLengthFactor(0.0f)
    , m_bulletResistance(0.0f)
    , m_explosionResistance(0.0f)
    , m_collisionResistance(0.0f)
    , m_meleeResistance(0.0f)
    , m_fallResistance(0.0f)
    , m_meleeFactor(0.0f)
{
}

// Binary VA: 0x91b470
void Exoskeleton::DeclareProperties()
{
    DeclareEmptyStringProperty(this, "module", offsetof(Exoskeleton, m_module));
    DeclareBoolProperty(this, "useDefaultHead", offsetof(Exoskeleton, m_useDefaultHead), true);
    DeclareIntProperty(this, "weapon", offsetof(Exoskeleton, m_weapon), 0);
    DeclareEmptyStringProperty(this, "defaultHead", offsetof(Exoskeleton, m_defaultHead));
    DeclareEmptyStringProperty(this, "defaultTorso", offsetof(Exoskeleton, m_defaultTorso));
    DeclareEmptyStringProperty(this, "defaultLegs", offsetof(Exoskeleton, m_defaultLegs));
    DeclareFloatProperty(this, "sprintSpeedFactor", m_sprintSpeedFactor, 0.0f);
    DeclareFloatProperty(this, "sprintLengthFactor", m_sprintLengthFactor, 0.0f);
    DeclareFloatProperty(this, "bulletResistance", m_bulletResistance, 0.0f);
    DeclareFloatProperty(this, "explosionResistance", m_explosionResistance, 0.0f);
    DeclareFloatProperty(this, "collisionResistance", m_collisionResistance, 0.0f);
    DeclareFloatProperty(this, "meleeResistance", m_meleeResistance, 0.0f);
    DeclareFloatProperty(this, "fallResistance", m_fallResistance, 0.0f);
    DeclareFloatProperty(this, "meleeFactor", m_meleeFactor, 0.0f);
}

// Binary VA: 0x95ef70
void Exoskeleton::PostLoadProperties()
{
}

// Binary VA: 0x923c10 (D1) / 0x923b60 (D0), thunks -12: 0x923c00 / 0x923b50
Exoskeleton::~Exoskeleton()
{
    g4_std::string::Destroy(&m_defaultLegs);
    g4_std::string::Destroy(&m_defaultTorso);
    g4_std::string::Destroy(&m_defaultHead);
    UnbindOwnerHandle(m_owner);
    g4_std::string::Destroy(&m_templateName);
    g4_std::string::Destroy(&m_module);
}

// Binary VA: 0x95ef50
const void *Exoskeleton::GetRtti() const
{
    return GetRttiStatic();
}

const void *Exoskeleton::GetRttiStatic()
{
    return &dword_20D70E0;
}

// Binary VA: 0x95efb0
int32_t Exoskeleton::getFrameActions() const
{
    return -1;
}

// Binary VA: 0x95ef80 (sret)
G4Vec3f Exoskeleton::GetPosition() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// Binary VA: 0x95efa0
const G4Quatf &Exoskeleton::GetRotation() const
{
    return m_rotation;
}

G4_BIND_VTABLE(off_2064168, _ZTV11Exoskeleton, 8);  // [ZTV] 0x2064168
G4_BIND_VTABLE(off_20641AC, _ZTV11Exoskeleton, 76); // [ZTV] 0x20641ac

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ & sources/Recovered/*.c
// callers (remove once callers are migrated).
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated WeaponBehaviors.cpp & sources/Recovered/*.c callers.
// Binary VA: 0x8f4e30
bool sub_8F4E30(int playerPtr)
{
    return HasEquippedExoskeleton(reinterpret_cast<const Player *>(static_cast<uintptr_t>(playerPtr)));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers.
// Binary VA: 0x8f4e40
int sub_8F4E40(int playerPtr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        GetEquippedExoskeleton(reinterpret_cast<const Player *>(static_cast<uintptr_t>(playerPtr)))));
}

// Stage 1 temporary ABI bridge for unmigrated TU16 callers.
// Binary VA: 0x90a3f0
void sub_90A3F0(uint32_t *exoskeletonPtr, uint32_t *playerPtr)
{
    UnequipFromCharacter(
        reinterpret_cast<Exoskeleton *>(exoskeletonPtr),
        reinterpret_cast<Player *>(playerPtr));
}

// Stage 1 temporary ABI bridge for unmigrated callers.
// Binary VA: 0x90a6b0
int sub_90A6B0(uint32_t *playerPtr)
{
    UnequipAndDestroy(reinterpret_cast<Player *>(playerPtr));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers.
// Binary VA: 0x91b470
int sub_91B470(const void *selfPtr)
{
    static_cast<Exoskeleton *>(const_cast<void *>(selfPtr))->Exoskeleton::DeclareProperties();
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers.
// Binary VA: 0x923770
void sub_923770(int exoskeletonPtr, uint32_t *playerPtr)
{
    EquipOnCharacter(
        reinterpret_cast<Exoskeleton *>(static_cast<uintptr_t>(exoskeletonPtr)),
        reinterpret_cast<Player *>(playerPtr));
}

// Stage 1 temporary ABI bridge for unmigrated D0 deleting destructor callers.
// Binary VA: 0x923b60
void sub_923B60(uint32_t *selfPtr)
{
    auto *self = reinterpret_cast<Exoskeleton *>(selfPtr);
    self->Exoskeleton::~Exoskeleton();
    opDelete(self);
}

// Stage 1 temporary ABI bridge for unmigrated -12 D0 thunk callers.
// Binary VA: 0x923b50
int sub_923B50(int handleablePtr)
{
    sub_923B60(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(handleablePtr) - kHandleableSubobjectOffset));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated D1 destructor callers (also target of LinkerSymbolBridge _Z10sub_923C10z).
// Binary VA: 0x923c10
void (**sub_923C10(uint32_t *selfPtr))()
{
    reinterpret_cast<Exoskeleton *>(selfPtr)->Exoskeleton::~Exoskeleton();
    return reinterpret_cast<void (**)()>(&off_204A768);
}

// Stage 1 temporary ABI bridge for unmigrated -12 D1 thunk callers.
// Binary VA: 0x923c00
int sub_923C00(int handleablePtr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        sub_923C10(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(handleablePtr) - kHandleableSubobjectOffset))));
}

// Stage 1 temporary ABI bridge for unmigrated TU16 callers.
// Binary VA: 0x923ca0
void sub_923CA0(uint32_t *playerPtr, int stockItemPtr, char *templateName)
{
    EquipTemplateOnCharacter(
        reinterpret_cast<Player *>(playerPtr),
        reinterpret_cast<StockItem *>(static_cast<uintptr_t>(stockItemPtr)),
        templateName);
}

// Stage 1 temporary ABI bridge for unmigrated StockItem.cpp callers.
// Binary VA: 0x923e40
void sub_923E40(void *exoskeletonItemPtr, uint32_t *playerPtr)
{
    EquipFromStockItem(
        static_cast<ExoskeletonItem *>(exoskeletonItemPtr),
        reinterpret_cast<Player *>(playerPtr));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers.
// Binary VA: 0x95b7e0
int sub_95B7E0(int dstPlayerPtr, uint32_t *srcPlayerPtr)
{
    return CopyFromCharacter(
        reinterpret_cast<Player *>(static_cast<uintptr_t>(dstPlayerPtr)),
        reinterpret_cast<Player *>(srcPlayerPtr));
}

// Stage 1 temporary ABI bridge for unmigrated GetRtti callers.
// Binary VA: 0x95ef50
int *sub_95EF50()
{
    return const_cast<int *>(static_cast<const int *>(Exoskeleton::GetRttiStatic()));
}

// Stage 1 temporary ABI bridge for unmigrated GetPosition sret callers.
// Binary VA: 0x95ef80
uint32_t *sub_95EF80(uint32_t *outPos)
{
    const G4Vec3f zeroPos{0.0f, 0.0f, 0.0f};
    std::memcpy(outPos, &zeroPos, sizeof(G4Vec3f));
    return outPos;
}

// Stage 1 temporary ABI bridge for unmigrated GetRotation callers.
// Binary VA: 0x95efa0
int sub_95EFA0(int selfPtr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        &reinterpret_cast<const Exoskeleton *>(static_cast<uintptr_t>(selfPtr))->Exoskeleton::GetRotation()));
}

// Stage 1 temporary ABI bridge for unmigrated getFrameActions callers.
// Binary VA: 0x95efb0
int sub_95EFB0()
{
    return -1;
}
