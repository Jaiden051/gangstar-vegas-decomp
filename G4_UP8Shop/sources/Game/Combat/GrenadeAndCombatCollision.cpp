// Grenade inventory map operations (Inventory::m_grenades) and player-vs-character
// collision push/contact processing (CombatCollision).

#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/Character.h"
#include "Game/Character/Player.h"
#include "Game/Combat/TU16_CollisionGrenadesAndSpawn.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Online/StockItem.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Weapon/Inventory.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>

namespace {

// ============================================================================
// Binary-layout views & compile-time layout guards (v1.8.2f ARM32 / x86)
// ============================================================================

struct GrenadeDefinitionView {
    G4SecureInt32 m_count;     // +0x00..+0x07
    uint8_t       m_unlimited; // +0x08
    uint8_t       m_pad[3];    // +0x09..+0x0b

    GrenadeDefinitionView() : m_count(0), m_unlimited(0), m_pad{0, 0, 0} {}
};
static_assert(sizeof(GrenadeDefinitionView) == 12, "GrenadeDefinitionView must be 12 bytes");
static_assert(alignof(GrenadeDefinitionView) == 4, "GrenadeDefinitionView must be 4-byte aligned");
static_assert(offsetof(GrenadeDefinitionView, m_count) == 0, "GrenadeDefinitionView::m_count offset");
static_assert(offsetof(GrenadeDefinitionView, m_unlimited) == 8, "GrenadeDefinitionView::m_unlimited offset");

// GNU libstdc++ _Rb_tree_node<std::pair<const int, GrenadeDefinition>> (32 B).
struct GrenadeMapNode {
    uint32_t              m_color;  // +0x00
    GrenadeMapNode       *m_parent; // +0x04
    GrenadeMapNode       *m_left;   // +0x08
    GrenadeMapNode       *m_right;  // +0x0c
    int32_t               m_key;    // +0x10 (grenade OID)
    GrenadeDefinitionView m_value;  // +0x14..+0x1f
};
static_assert(sizeof(GrenadeMapNode) == 0x20, "GrenadeMapNode must be 32 bytes");
static_assert(alignof(GrenadeMapNode) == 4, "GrenadeMapNode must be 4-byte aligned");
static_assert(offsetof(GrenadeMapNode, m_left) == 0x08, "GrenadeMapNode::m_left offset");
static_assert(offsetof(GrenadeMapNode, m_right) == 0x0c, "GrenadeMapNode::m_right offset");
static_assert(offsetof(GrenadeMapNode, m_key) == 0x10, "GrenadeMapNode::m_key offset");
static_assert(offsetof(GrenadeMapNode, m_value) == 0x14, "GrenadeMapNode::m_value offset");

// Value payload passed to _Rb_tree insertion helpers (std::pair<const int, GrenadeDefinition>, 16 B).
struct GrenadeMapEntry {
    int32_t               m_key;   // +0x00
    GrenadeDefinitionView m_value; // +0x04..+0x0f

    explicit GrenadeMapEntry(int32_t key) : m_key(key), m_value() {}
};
static_assert(sizeof(GrenadeMapEntry) == 16, "GrenadeMapEntry must be 16 bytes");
static_assert(offsetof(GrenadeMapEntry, m_value) == 4, "GrenadeMapEntry::m_value offset");

// Verified 84-byte PhysicsWorld::CollideOutput element layout (proven from sub_6A42B0,
// sub_69C860, sub_9242C0, and x86 0x924350).
struct CollideOutputView {
    uint32_t     m_flags00;           // +0x00 (zeroed in sub_6A42B0)
    PhysicsBody *m_body;              // +0x04 (G4Handle<PhysicsBody>; registered in Handleable::m_strongHandles)
    G4Vec3f      m_hitTriangle[3];    // +0x08..+0x2b (36 B; hit shape triangle vertices via sub_69C860)
    uint32_t     m_primitiveUserData; // +0x2c (hkpBvCompressedMeshShape::getPrimitiveUserData / shape+0x0c)
    uint32_t     m_shapeKey;          // +0x30 (deepest non--1 shape key)
    G4Vec3f      m_normal;            // +0x34..+0x3f (12 B; surface normal)
    G4Vec3f      m_positionCm;        // +0x40..+0x4b (12 B; world contact position in cm)
    float        m_distanceCm;        // +0x4c (4 B; hit distance in cm)
    float        m_hitFraction;       // +0x50 (4 B; normalized cast fraction)
};
static_assert(sizeof(CollideOutputView) == sizeof(PhysicsWorld::CollideOutput) &&
              sizeof(CollideOutputView) == 84,
              "CollideOutputView must match 84-byte PhysicsWorld::CollideOutput");
static_assert(alignof(CollideOutputView) == 4, "CollideOutputView must be 4-byte aligned");
static_assert(offsetof(CollideOutputView, m_body) == 0x04, "CollideOutputView::m_body offset");

// Aim-state block cleared at Character+0xdf8..+0xe2c when pushing while aiming a ranged weapon.
struct AimPushResetBlock {
    G4Vec3f  m_vec0;     // +0xdf8..+0xe03 -> {0, -1, 0}
    G4Vec3f  m_vec1;     // +0xe04..+0xe0f -> {0, -1, 0}
    G4Vec3f  m_vec2;     // +0xe10..+0xe1b -> {0, -1, 0}
    uint32_t m_words[5]; // +0xe1c..+0xe2f -> 0
};
static_assert(sizeof(AimPushResetBlock) == 56, "AimPushResetBlock must be 56 bytes (14 dwords)");

// Layout assertions for offsets accessed across Inventory, StockItem, Character, and QueryLinearCast.
static_assert(offsetof(Inventory, m_grenades) == 0x1c, "Inventory::m_grenades offset");
static_assert(offsetof(G4RbTreeRaw, m_headerColor) == 0x04, "G4RbTreeRaw::m_headerColor offset");
static_assert(offsetof(StockItem, m_itemDesc04) == 0x04, "StockItem::m_itemDesc04 offset");
static_assert(offsetof(CharacterAnimator, m_animSlots) + (4 * sizeof(CharacterAnimator::m_animSlots[0])) == 0x54,
              "CharacterAnimator::m_animSlots[4] offset (+0x1cc + 0x54 == 0x220)");
static_assert(offsetof(Character, m_inventory) == 0x46c, "Character::m_inventory offset");
static_assert(offsetof(Character, m_physicsCharacterBody) == 0x72c, "Character::m_physicsCharacterBody offset");
static_assert(offsetof(Character, m_pad77C) == 0x77c, "Character::m_pad77C offset");
static_assert(offsetof(Character, m_combatTarget) == 0x8f8, "Character::m_combatTarget offset");
static_assert(offsetof(Character, m_isInCombatPose) == 0x920, "Character::m_isInCombatPose offset");
static_assert(offsetof(Character, m_fieldB44) == 0xb44, "Character::m_fieldB44 offset");
static_assert(offsetof(Character, m_padC83) == 0xc83, "Character::m_padC83 offset");
static_assert(offsetof(Character, m_padDCE) + 0x2a == 0xdf8, "Character aim-push reset offset");
static_assert(offsetof(Character, m_padF34) + 0x0c == 0xf40, "Character push-charge flag offset");
static_assert(offsetof(Character, m_flag1030) == 0x1030, "Character::m_flag1030 offset");
static_assert(offsetof(Character, m_flag1031) == 0x1031, "Character::m_flag1031 offset");
static_assert(offsetof(PhysicsCollisionInput, m_otherBody) == 0x3c, "PhysicsCollisionInput::m_otherBody offset");
static_assert(offsetof(PhysicsCollision, m_collisionInputs) == 0x04, "PhysicsCollision::m_collisionInputs offset");
static_assert(offsetof(Gangstar::Handleable, m_strongHandles) == 0x04, "Handleable::m_strongHandles offset");
static_assert(sizeof(PhysicsWorld::QueryShapeSphere) == 8 &&
              offsetof(PhysicsWorld::QueryShapeSphere, m_radius) == 4,
              "QueryShapeSphere layout");
static_assert(sizeof(PhysicsWorld::QueryLinearCast) == 48 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_collisionFilter) == 4 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_ignoreBody) == 8 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_flag0C) == 12 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_position) == 16 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_shape) == 28 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_endPos) == 32 &&
              offsetof(PhysicsWorld::QueryLinearCast, m_maxExtraPenetration) == 44,
              "QueryLinearCast layout");

// ============================================================================
// Combat collision constants
// ============================================================================

constexpr uint32_t kPhysicsBodyTypeCharacter   = 4;
constexpr uint32_t kLevelObjectFlagPushable    = 0x04u;
constexpr uint32_t kMaxVectorPointerCount      = 0x3FFFFFFFu;
constexpr float    kImmovableBodyMass          = 1000000.0f;
constexpr float    kHalfPiRad                  = 1.5707963705062866f; // 0x3FC90FDB
constexpr float    kPushCastDistanceCm         = 100.0f;
constexpr float    kPushCastSphereRadiusCm     = 40.0f;
constexpr float    kPushCastMaxExtraPenetration = 4.0f;
constexpr float    kDefaultPushBlendMs         = 125.0f;
constexpr int32_t  kDefaultPushBlendIntMs      = 125;

// Character animation action IDs for player-vs-NPC shove/push reactions.
constexpr int32_t kActionPushFront           = 357; // 0x165
constexpr int32_t kActionPushLeft            = 358; // 0x166
constexpr int32_t kActionPushRight           = 359; // 0x167
constexpr int32_t kActionPushLeftAiming      = 360; // 0x168
constexpr int32_t kActionPushRightAiming     = 361; // 0x169
constexpr int32_t kActionPushedReactionLeft  = 362; // 0x16a
constexpr int32_t kActionPushedReactionRight = 363; // 0x16b
constexpr int32_t kPushReactionAnimGroup     = 71;  // 0x47
constexpr int32_t kPushSoundEventId          = 13;  // 0x0d

constexpr const char *kPushFrontQueryCacheName = "MCPushFront";

inline int32_t FloatToRawBits(float value)
{
    int32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

// ============================================================================
// File-local boundary helpers for uncleaned external subsystems
// ============================================================================

inline int PtrToLegacyInt(const void *ptr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(ptr));
}

inline Player *GetGlobalPlayer()
{
    return reinterpret_cast<Player *>(static_cast<uintptr_t>(dword_20D7070));
}

inline PhysicsWorld *GetPhysicsWorld()
{
    return reinterpret_cast<PhysicsWorld *>(static_cast<uintptr_t>(sub_6645E0()));
}

inline bool IsWeaponMeleeOrFists(const void *weapon)
{
    return weapon != nullptr && sub_5B1A50(PtrToLegacyInt(weapon));
}

inline bool IsAnimatorPlayingAction(const CharacterAnimator *animator, int32_t actionId)
{
    return sub_9882C0(PtrToLegacyInt(animator), actionId);
}

inline bool IsAnimatorQueuedAction(const CharacterAnimator *animator, int32_t actionId)
{
    return sub_9882F0(PtrToLegacyInt(animator), actionId);
}

inline bool IsCharacterMovingOrSprinting(const Character *character)
{
    const int addr = PtrToLegacyInt(character);
    return sub_9874E0(addr) || sub_9874C0(addr);
}

inline bool IsCharacterInCoverState(const Character *character)
{
    return static_cast<uint8_t>(sub_9878E0(PtrToLegacyInt(character))) != 0;
}

inline Character *DynamicCastCharacter(void *obj)
{
    return reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_7E79E0(PtrToLegacyInt(obj))));
}

inline bool IsCharacterPushable(const Character *character)
{
    return static_cast<uint8_t>(sub_987DB0(PtrToLegacyInt(character))) != 0;
}

inline bool IsAimingRangedWeapon(Player *player)
{
    return static_cast<uint8_t>(sub_987EE0(reinterpret_cast<uint32_t *>(player))) != 0;
}

inline G4Vec3f NormalizeVectorInPlace(G4Vec3f vec)
{
    float *normalized = sub_5ED3D0(&vec.x);
    return {normalized[0], normalized[1], normalized[2]};
}

inline G4Vec3f GetAnimSlotWorldPosition(Player *player)
{
    uint8_t *slotNode = sub_520290(&player->m_animSlots[4]);
    G4Vec3f worldPos{0.0f, 0.0f, 0.0f};
    sub_5EBF20(&worldPos.x, reinterpret_cast<int *>(slotNode));
    return worldPos;
}

inline void PlayCharacterAction(
    Character *character,
    int32_t actionId,
    float playbackSpeed,
    int32_t blendTimeMs,
    int32_t extraParam,
    bool forcePlay)
{
    // sub_9D4450 unpacks its 3rd int parameter via COERCE_FLOAT(a3).
    sub_9D4450(
        PtrToLegacyInt(character),
        actionId,
        FloatToRawBits(playbackSpeed),
        blendTimeMs,
        extraParam,
        forcePlay ? 1 : 0);
}

inline void PlayCharacterLinkedAction(
    Character *character,
    int32_t targetActionGroup,
    int32_t sourceActionId,
    float playbackSpeed,
    float blendTimeMs)
{
    sub_9D6E60(
        PtrToLegacyInt(character),
        targetActionGroup,
        sourceActionId,
        FloatToRawBits(playbackSpeed),
        blendTimeMs);
}

inline void TriggerPushReactionEvent(Player *player)
{
    // x86 passes float -1.0f bit pattern (0xBF800000) in the 4th 32-bit slot of sub_913030.
    sub_913030(
        PtrToLegacyInt(player),
        kPushSoundEventId,
        0,
        reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
}

inline void ClearPlayerChargeState(Player *player)
{
    const int addr = PtrToLegacyInt(player);
    sub_987490(addr);
    sub_987840(addr, 0);
    sub_9879B0(addr, 0);
    player->m_fieldB44 = -1;
    sub_9D6900(addr, 0);
}

inline void PrepareTargetForFrontPush(Character *target)
{
    const int addr = PtrToLegacyInt(target);
    sub_9D6900(addr, 0);
    sub_9D6780(addr, 0);
    sub_983220(reinterpret_cast<uint8_t *>(target), 0, 1);
}

inline void ResetAimPushState(Player *player)
{
    auto *block = reinterpret_cast<AimPushResetBlock *>(
        reinterpret_cast<uint8_t *>(player) + 0xdf8);
    block->m_vec0 = {0.0f, -1.0f, 0.0f};
    block->m_vec1 = {0.0f, -1.0f, 0.0f};
    block->m_vec2 = {0.0f, -1.0f, 0.0f};
    block->m_words[0] = 0;
    block->m_words[1] = 0;
    block->m_words[2] = 0;
    block->m_words[3] = 0;
    block->m_words[4] = 0;
}

inline void UnregisterStrongHandle(const void *handleSlot, PhysicsBody *body)
{
    sub_5459F0(handleSlot, &body->m_strongHandles);
}

inline float AngleBetweenNormalizedDirAndAxis(const G4Vec3f &dir, const G4Vec3f &axis)
{
    // Preserve exact x86 accumulation order: ((dir.y * axis.y) + (dir.x * axis.x)) + (dir.z * axis.z).
    const float dot = ((dir.y * axis.y) + (dir.x * axis.x)) + (dir.z * axis.z);
    const float clamped = std::fmin(std::fmax(dot, -1.0f), 1.0f);
    return static_cast<float>(std::acos(static_cast<double>(clamped)));
}

// ============================================================================
// Grenade RB-tree helpers (GNU libstdc++ _Rb_tree<int, pair<const int, GrenadeDefinition>>)
// ============================================================================

inline const GrenadeMapNode *GetRbTreeHeader(const G4RbTreeRaw &tree)
{
    return reinterpret_cast<const GrenadeMapNode *>(&tree.m_headerColor);
}

inline GrenadeMapNode *GetRbTreeHeader(G4RbTreeRaw &tree)
{
    return reinterpret_cast<GrenadeMapNode *>(&tree.m_headerColor);
}

const GrenadeMapNode *LowerBoundGrenadeNode(const G4RbTreeRaw &tree, int32_t grenadeId)
{
    const GrenadeMapNode *header = GetRbTreeHeader(tree);
    const GrenadeMapNode *current = static_cast<const GrenadeMapNode *>(tree.m_parent);
    const GrenadeMapNode *candidate = header;
    while (current != nullptr)
    {
        if (current->m_key >= grenadeId)
        {
            candidate = current;
            current = current->m_left;
        }
        else
        {
            current = current->m_right;
        }
    }
    return candidate;
}

GrenadeMapNode *LowerBoundGrenadeNode(G4RbTreeRaw &tree, int32_t grenadeId)
{
    GrenadeMapNode *header = GetRbTreeHeader(tree);
    GrenadeMapNode *current = static_cast<GrenadeMapNode *>(tree.m_parent);
    GrenadeMapNode *candidate = header;
    while (current != nullptr)
    {
        if (current->m_key >= grenadeId)
        {
            candidate = current;
            current = current->m_left;
        }
        else
        {
            current = current->m_right;
        }
    }
    return candidate;
}

const GrenadeDefinitionView *FindGrenadeEntry(const G4RbTreeRaw &tree, int32_t grenadeId)
{
    const GrenadeMapNode *header = GetRbTreeHeader(tree);
    const GrenadeMapNode *node = LowerBoundGrenadeNode(tree, grenadeId);
    if (node == header || grenadeId < node->m_key)
        return nullptr;
    return &node->m_value;
}

GrenadeDefinitionView *FindGrenadeEntry(G4RbTreeRaw &tree, int32_t grenadeId)
{
    GrenadeMapNode *header = GetRbTreeHeader(tree);
    GrenadeMapNode *node = LowerBoundGrenadeNode(tree, grenadeId);
    if (node == header || grenadeId < node->m_key)
        return nullptr;
    return &node->m_value;
}

inline GrenadeMapNode *InsertGrenadeNodeAt(
    G4RbTreeRaw *tree,
    GrenadeMapNode *hintLeft,
    GrenadeMapNode *parent,
    const GrenadeMapEntry &entry)
{
    uint32_t outNodeWords[2] = {0, 0};
    GrenadeMapEntry entryCopy = entry;
    sub_8DEAD0(
        outNodeWords,
        PtrToLegacyInt(tree),
        PtrToLegacyInt(hintLeft),
        PtrToLegacyInt(parent),
        reinterpret_cast<uint32_t *>(&entryCopy));
    return reinterpret_cast<GrenadeMapNode *>(static_cast<uintptr_t>(outNodeWords[0]));
}

inline GrenadeMapNode *InsertGrenadeNodeUnique(G4RbTreeRaw *tree, const GrenadeMapEntry &entry)
{
    struct RbInsertPair {
        GrenadeMapNode *m_node;
        uint8_t         m_inserted;
        uint8_t         m_pad[3];
    };
    static_assert(sizeof(RbInsertPair) == 8, "RbInsertPair must be 8 bytes");

    RbInsertPair result{nullptr, 0, {0, 0, 0}};
    GrenadeMapEntry entryCopy = entry;
    sub_8E5410(
        PtrToLegacyInt(&result),
        reinterpret_cast<uint32_t *>(tree),
        reinterpret_cast<int *>(&entryCopy));
    return result.m_node;
}

inline GrenadeMapNode *DecrementRbNode(GrenadeMapNode *node)
{
    return reinterpret_cast<GrenadeMapNode *>(static_cast<uintptr_t>(sub_1904940(node)));
}

inline void RebalanceRbTreeInsert(
    bool insertLeft,
    GrenadeMapNode *newNode,
    GrenadeMapNode *parent,
    GrenadeMapNode *header)
{
    sub_1904970(insertLeft ? 1 : 0, newNode, parent, header);
}

// ============================================================================
// Clean subsystem implementations (GrenadeInventory & CombatCollision)
// ============================================================================

// Binary VA: 0x922740
bool GrenadeInventory_IsUnlimited(const Inventory *inventory, int32_t grenadeId)
{
    const GrenadeDefinitionView *entry = FindGrenadeEntry(inventory->m_grenades, grenadeId);
    return entry != nullptr && entry->m_unlimited != 0;
}

// Binary VA: 0x9227c0
GrenadeDefinitionView *GrenadeInventory_SetUnlimited(
    Inventory *inventory,
    int32_t grenadeId,
    bool unlimited)
{
    GrenadeDefinitionView *entry = FindGrenadeEntry(inventory->m_grenades, grenadeId);
    if (entry == nullptr)
        return nullptr;

    entry->m_unlimited = unlimited ? 1u : 0u;
    return entry;
}

// Binary VA: 0x922840
bool GrenadeInventory_HasGrenade(const Inventory *inventory, int32_t grenadeId)
{
    const GrenadeDefinitionView *entry = FindGrenadeEntry(inventory->m_grenades, grenadeId);
    if (entry == nullptr)
        return false;

    if (entry->m_unlimited != 0)
        return true;

    return entry->m_count > 0;
}

// Binary VA: 0x9228f0
int32_t GrenadeInventory_GetCount(const Inventory *inventory, int32_t grenadeId)
{
    const GrenadeDefinitionView *entry = FindGrenadeEntry(inventory->m_grenades, grenadeId);
    return entry != nullptr ? entry->m_count.GetValue() : 0;
}

// Binary VA: 0x922a70
void GrenadeInventory_AddCount(
    Inventory *inventory,
    int32_t grenadeId,
    int32_t delta,
    int32_t maxCount)
{
    GrenadeDefinitionView *entry = FindGrenadeEntry(inventory->m_grenades, grenadeId);
    if (entry == nullptr || entry->m_unlimited != 0)
        return;

    int32_t newCount = entry->m_count.GetValue();
    if (delta > 0)
    {
        newCount = entry->m_count + delta;
        if (newCount > maxCount)
            newCount = maxCount;
    }
    else if (delta < 0)
    {
        newCount = entry->m_count + delta;
        if (newCount < 0)
            newCount = 0;
    }

    inventory->SetGrenadeByOid(grenadeId, newCount);
}

// Binary VA: 0x922b40
int32_t GrenadeInventory_GetPlayerItemCount(const StockItem *item)
{
    const int32_t grenadeId = static_cast<int32_t>(item->m_itemDesc04[0]);
    const Player *player = GetGlobalPlayer();
    return GrenadeInventory_GetCount(player->m_inventory, grenadeId);
}

// Binary VA: 0x9614c0
GrenadeDefinitionView *GrenadeInventory_MapOperatorIndex(G4RbTreeRaw *tree, const int32_t *keyPtr)
{
    const int32_t key = *keyPtr;
    GrenadeMapNode *header = GetRbTreeHeader(*tree);
    GrenadeMapNode *hint = LowerBoundGrenadeNode(*tree, key);

    if (hint != header && hint->m_key <= key)
        return &hint->m_value;

    GrenadeMapEntry entry(key);

    if (hint == header)
    {
        auto *rightmost = static_cast<GrenadeMapNode *>(tree->m_right);
        if (tree->m_nodeCount != 0 && rightmost->m_key < key)
            return &InsertGrenadeNodeAt(tree, nullptr, rightmost, entry)->m_value;
        return &InsertGrenadeNodeUnique(tree, entry)->m_value;
    }

    auto *leftmost = static_cast<GrenadeMapNode *>(tree->m_left);
    if (hint == leftmost)
        return &InsertGrenadeNodeAt(tree, hint, hint, entry)->m_value;

    GrenadeMapNode *prev = DecrementRbNode(hint);
    if (prev->m_key >= key)
        return &InsertGrenadeNodeUnique(tree, entry)->m_value;

    if (prev->m_right == nullptr)
        return &InsertGrenadeNodeAt(tree, nullptr, prev, entry)->m_value;

    auto *newNode = reinterpret_cast<GrenadeMapNode *>(static_cast<uintptr_t>(opNew(sizeof(GrenadeMapNode))));
    if (newNode != nullptr)
    {
        newNode->m_key = entry.m_key;
        newNode->m_value = entry.m_value;
    }
    RebalanceRbTreeInsert(true, newNode, hint, header);
    ++tree->m_nodeCount;
    return &newNode->m_value;
}

// Binary VA: 0x961e50
void GrenadeInventory_EraseGrenadeTree(GrenadeMapNode *node)
{
    // Original x86 binary unrolled 8 levels of std::_Rb_tree::_M_erase recursion on m_right.
    while (node != nullptr)
    {
        GrenadeInventory_EraseGrenadeTree(node->m_right);
        GrenadeMapNode *left = node->m_left;
        opDelete(node);
        node = left;
    }
}

// Binary VA: 0x961140 (migrated from g4r_961140)
void *CopyPhysicsCollisionInputVector(G4VectorRaw *dst, const G4VectorRaw *src)
{
    dst->m_start = nullptr;
    dst->m_finish = nullptr;
    dst->m_endOfStorage = nullptr;

    const auto *srcStart = static_cast<PhysicsCollisionInput *const *>(src->m_start);
    const auto *srcFinish = static_cast<PhysicsCollisionInput *const *>(src->m_finish);
    const uint32_t count = static_cast<uint32_t>(srcFinish - srcStart);

    PhysicsCollisionInput **buffer = nullptr;
    if (count != 0)
    {
        if (count > kMaxVectorPointerCount)
            sub_18FFEE0();

        const size_t allocBytes = static_cast<size_t>(count) * sizeof(PhysicsCollisionInput *);
        buffer = reinterpret_cast<PhysicsCollisionInput **>(static_cast<uintptr_t>(opNew(allocBytes)));
    }

    dst->m_start = buffer;
    dst->m_finish = buffer;
    dst->m_endOfStorage = (buffer != nullptr) ? (buffer + count) : nullptr;

    const uint32_t copyCount = static_cast<uint32_t>(
        static_cast<PhysicsCollisionInput *const *>(src->m_finish) -
        static_cast<PhysicsCollisionInput *const *>(src->m_start));
    void *result = nullptr;
    if (copyCount != 0)
    {
        const size_t copiedBytes = static_cast<size_t>(copyCount) * sizeof(PhysicsCollisionInput *);
        result = std::memmove(buffer, src->m_start, copiedBytes);
    }

    dst->m_finish = (buffer != nullptr) ? (buffer + copyCount) : nullptr;
    return result;
}

// Binary VA: 0x9242c0
void CombatCollision_DestroyContacts(G4VectorRaw *contacts)
{
    auto *begin = static_cast<CollideOutputView *>(contacts->m_start);
    auto *end = static_cast<CollideOutputView *>(contacts->m_finish);

    for (CollideOutputView *entry = begin; entry != end; ++entry)
    {
        if (entry->m_body != nullptr)
        {
            UnregisterStrongHandle(&entry->m_body, entry->m_body);
            entry->m_body = nullptr;
        }
    }

    if (contacts->m_start != nullptr)
        opDelete(contacts->m_start);
}

// Binary VA: 0x924350 (migrated from g4r_924350)
void CombatCollision_ProcessPlayerContacts(Player *player)
{
    const void *weapon = player->getWeapon();
    const bool hasMeleeWeapon = IsWeaponMeleeOrFists(weapon);

    // Block shove/push processing while player is in an incompatible locomotion or weapon state.
    if (player->m_pad77C[0] != 0)
        return;

    if (hasMeleeWeapon &&
        (player->m_flag44E ||
         player->m_flag1031 ||
         player->m_flag1030 ||
         player->m_padF34[0x0c] != 0))
    {
        return;
    }

    // Do not interrupt an active or queued shove/push animation.
    // Original v1.8.2f behavior: action ID 361 is checked twice (360 is not checked here).
    const auto *animator = static_cast<const CharacterAnimator *>(player);
    if (IsAnimatorPlayingAction(animator, kActionPushFront) ||
        IsAnimatorQueuedAction(animator, kActionPushLeft) ||
        IsAnimatorQueuedAction(animator, kActionPushRight) ||
        IsAnimatorQueuedAction(animator, kActionPushRightAiming))
    {
        return;
    }

    // Phase 1: Check existing per-frame physics collision inputs against nearby NPCs.
    if (IsCharacterMovingOrSprinting(player) || player->m_isInCombatPose)
    {
        PhysicsCollision *initialCollision = player->m_physicsCharacterBody->GetCollision();
        const auto *initialStart =
            static_cast<PhysicsCollisionInput *const *>(initialCollision->m_collisionInputs.m_start);
        const auto *initialFinish =
            static_cast<PhysicsCollisionInput *const *>(initialCollision->m_collisionInputs.m_finish);
        const int32_t contactCount = static_cast<int32_t>(initialFinish - initialStart);

        for (int32_t i = 0; i < contactCount; ++i)
        {
            PhysicsCollision *collision = player->m_physicsCharacterBody->GetCollision();
            const auto *inputsStart =
                static_cast<PhysicsCollisionInput *const *>(collision->m_collisionInputs.m_start);
            const auto *inputsFinish =
                static_cast<PhysicsCollisionInput *const *>(collision->m_collisionInputs.m_finish);
            if (i >= static_cast<int32_t>(inputsFinish - inputsStart))
                break;

            PhysicsBody *otherBody = inputsStart[i]->m_otherBody.ptr;
            if (otherBody == nullptr || otherBody->GetType() != kPhysicsBodyTypeCharacter)
                continue;

            void *userData = otherBody->getUserData();
            Character *otherChar = DynamicCastCharacter(userData);
            if (otherChar == nullptr ||
                !IsCharacterPushable(otherChar) ||
                player == otherChar->m_combatTarget ||
                otherChar->m_physicsCharacterBody == nullptr)
            {
                continue;
            }

            if (static_cast<float>(otherChar->m_physicsCharacterBody->getMass()) == kImmovableBodyMass)
                continue;

            const G4Vec3f playerPos = player->GetPosition();
            const G4Vec3f targetPos = otherChar->GetPosition();
            const G4Vec3f dirToTarget = NormalizeVectorInPlace({
                targetPos.x - playerPos.x,
                targetPos.y - playerPos.y,
                targetPos.z - playerPos.z
            });

            const float angleToRight = AngleBetweenNormalizedDirAndAxis(dirToTarget, player->GetRight());
            const float angleToFront = AngleBetweenNormalizedDirAndAxis(dirToTarget, player->GetFront());
            if (angleToFront >= kHalfPiRad)
                continue;

            const bool targetOnRight = (angleToRight < kHalfPiRad);
            if (IsAimingRangedWeapon(player))
                ResetAimPushState(player);

            const bool aimingRanged = IsAimingRangedWeapon(player);
            const int32_t playerPushAction = targetOnRight
                ? (aimingRanged ? kActionPushRightAiming : kActionPushRight)
                : (aimingRanged ? kActionPushLeftAiming : kActionPushLeft);
            const int32_t targetReactionAction = targetOnRight
                ? kActionPushedReactionRight
                : kActionPushedReactionLeft;

            PlayCharacterAction(player, playerPushAction, 1.0f, 0, 0, false);
            otherChar->m_padC83 = 1;
            PlayCharacterLinkedAction(
                otherChar,
                kPushReactionAnimGroup,
                targetReactionAction,
                1.0f,
                kDefaultPushBlendMs);
            TriggerPushReactionEvent(player);
        }
    }

    // Phase 2: Forward sphere linear cast ("MCPushFront") when sprinting/charging unarmed.
    if (IsAnimatorPlayingAction(animator, kActionPushFront) ||
        player->m_padF34[0x0c] == 0 ||
        hasMeleeWeapon ||
        IsCharacterInCoverState(player))
    {
        return;
    }

    const G4Vec3f startPos = GetAnimSlotWorldPosition(player);
    const G4Vec3f playerFront = player->GetFront();
    const G4Vec3f endOrigin = GetAnimSlotWorldPosition(player);
    const G4Vec3f endPos{
        (playerFront.x * kPushCastDistanceCm) + endOrigin.x,
        (playerFront.y * kPushCastDistanceCm) + endOrigin.y,
        (playerFront.z * kPushCastDistanceCm) + endOrigin.z
    };

    PhysicsWorld::QueryShapeSphere sphereShape;
    sphereShape.m_radius = kPushCastSphereRadiusCm;

    // PropertyAndPhysicsQuery.h names QueryInput +0x04/+0x08 m_collisionFilter/m_ignoreBody,
    // but PhysicsHavokWorld::Query (0x6ad560 / 0x6a4530) reads +0x04 as the cache name C-string
    // and +0x08 as the uint32_t collision filter mask.
    const uint32_t collisionFilter = player->m_physicsCharacterBody->getCollisionFilterInfo();
    PhysicsWorld::QueryLinearCast linearCast;
    linearCast.m_collisionFilter =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(kPushFrontQueryCacheName));
    linearCast.m_ignoreBody = reinterpret_cast<void *>(static_cast<uintptr_t>(collisionFilter));
    linearCast.m_flag0C = true;
    linearCast.m_position = startPos;
    linearCast.m_shape = &sphereShape;
    linearCast.m_endPos = endPos;
    linearCast.m_maxExtraPenetration = kPushCastMaxExtraPenetration;

    G4VectorRaw contacts{nullptr, nullptr, nullptr};
    PhysicsWorld *world = GetPhysicsWorld();
    if (world->Query(linearCast, contacts))
    {
        const auto *begin = static_cast<const CollideOutputView *>(contacts.m_start);
        const auto *end = static_cast<const CollideOutputView *>(contacts.m_finish);

        Character *pushTarget = nullptr;
        for (const CollideOutputView *entry = begin; entry != end; ++entry)
        {
            PhysicsBody *hitBody = entry->m_body;
            if (hitBody == nullptr || hitBody->GetType() != kPhysicsBodyTypeCharacter)
                continue;

            auto *candidate = static_cast<Character *>(hitBody->getUserData());
            if (candidate == player ||
                !IsCharacterPushable(candidate) ||
                candidate->m_physicsCharacterBody == nullptr)
            {
                continue;
            }

            if (static_cast<float>(candidate->m_physicsCharacterBody->getMass()) == kImmovableBodyMass)
                continue;

            if ((candidate->m_flags & kLevelObjectFlagPushable) != 0)
            {
                pushTarget = candidate;
                break;
            }
        }

        if (pushTarget != nullptr && pushTarget->m_padC83 == 0)
        {
            const G4Vec3f playerPos = player->GetPosition();
            const G4Vec3f targetPos = pushTarget->GetPosition();
            const G4Vec3f dirToTarget = NormalizeVectorInPlace({
                targetPos.x - playerPos.x,
                targetPos.y - playerPos.y,
                targetPos.z - playerPos.z
            });

            const float angleToFront =
                AngleBetweenNormalizedDirAndAxis(dirToTarget, player->GetFront());
            if (angleToFront < kHalfPiRad)
            {
                ClearPlayerChargeState(player);
                PlayCharacterAction(
                    player,
                    kActionPushFront,
                    1.0f,
                    kDefaultPushBlendIntMs,
                    0,
                    false);

                const int32_t targetReactionAction =
                    kActionPushedReactionRight - (static_cast<int32_t>(lrand48()) & 1);
                pushTarget->m_padC83 = 1;
                PrepareTargetForFrontPush(pushTarget);
                PlayCharacterLinkedAction(
                    pushTarget,
                    kPushReactionAnimGroup,
                    targetReactionAction,
                    1.0f,
                    kDefaultPushBlendMs);
                TriggerPushReactionEvent(player);
            }
        }
    }

    CombatCollision_DestroyContacts(&contacts);
}

} // namespace

// ============================================================================
// Option-A C ABI export for sources/Recovered/recovered_flagged.c (g4r_938580)
// ============================================================================

// Binary VA: 0x924350
extern "C" int32_t g4w3c_924350(void *player)
{
    CombatCollision_ProcessPlayerContacts(static_cast<Player *>(player));
    return 0;
}

// ============================================================================
// Exported link-contract entry points (all 11 VAs preserved intact)
// ============================================================================

// Binary VA: 0x922740
int sub_922740(uint32_t *a1, int a2)
{
    return GrenadeInventory_IsUnlimited(reinterpret_cast<const Inventory *>(a1), a2) ? 1 : 0;
}

// Binary VA: 0x9227c0
uint32_t * sub_9227C0(uint32_t *a1, int a2, char a3)
{
    return reinterpret_cast<uint32_t *>(
        GrenadeInventory_SetUnlimited(reinterpret_cast<Inventory *>(a1), a2, a3 != 0));
}

// Binary VA: 0x922840
int sub_922840(uint32_t *a1, int a2)
{
    return GrenadeInventory_HasGrenade(reinterpret_cast<const Inventory *>(a1), a2) ? 1 : 0;
}

// Binary VA: 0x9228f0
int sub_9228F0(uint32_t *a1, int a2)
{
    return GrenadeInventory_GetCount(reinterpret_cast<const Inventory *>(a1), a2);
}

// Binary VA: 0x922a70
int sub_922A70(uint32_t *a1, int a2, int a3, int a4)
{
    GrenadeInventory_AddCount(reinterpret_cast<Inventory *>(a1), a2, a3, a4);
    return 0;
}

// Binary VA: 0x922b40
int sub_922B40(const void *a1_raw)
{
    return GrenadeInventory_GetPlayerItemCount(static_cast<const StockItem *>(a1_raw));
}

// Binary VA: 0x9242c0
void sub_9242C0(void **a1)
{
    CombatCollision_DestroyContacts(reinterpret_cast<G4VectorRaw *>(a1));
}

// Binary VA: 0x924350
void sub_924350(uint32_t *a1)
{
    CombatCollision_ProcessPlayerContacts(reinterpret_cast<Player *>(a1));
}

// Binary VA: 0x961140
void * g4_std::vector_PhysicsCollisionInput_0c5c6a::Construct(
    std::vector<PhysicsCollisionInput *> *self,
    const std::vector<PhysicsCollisionInput *> *a2)
{
    return CopyPhysicsCollisionInputVector(
        reinterpret_cast<G4VectorRaw *>(self),
        reinterpret_cast<const G4VectorRaw *>(a2));
}

// Binary VA: 0x9614c0
uint32_t * g4_std::map_int_GrenadeDefinition_e33f47::opIndex(
    std::map<int,GrenadeDefinition> *self,
    int *a2)
{
    return reinterpret_cast<uint32_t *>(
        GrenadeInventory_MapOperatorIndex(reinterpret_cast<G4RbTreeRaw *>(self), a2));
}

// Binary VA: 0x961e50
void g4_std::Rb_tree_int_pair_int_const_Grena_9fd8e2::M_erase(int a1, uint32_t *a2)
{
    (void)a1;
    GrenadeInventory_EraseGrenadeTree(reinterpret_cast<GrenadeMapNode *>(a2));
}
