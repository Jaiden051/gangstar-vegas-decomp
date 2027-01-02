#include "Game/Animation/AnimationSetManager.h"
#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

constexpr size_t   kAnimationDescriptorCount = 2529;
constexpr size_t   kAnimSetSlotCount         = 571;
constexpr size_t   kDefaultOverlayAnimSetIdx = 75; // 0x384 / 12 (requires set count >= 76)
constexpr int32_t  kAnimSentinelKeepCurrent  = -3;
constexpr int32_t  kAnimSentinelInheritBase  = -4;
constexpr float    kAimBlendAngleRad         = 0.19634955f; // pi / 16
constexpr uint32_t kDefaultHalfFloatBits     = 0x3F000000u; // 0.5f

// Runtime Data::AnimationDescriptor layout (sizeof == 16).
struct AnimationDescriptorEntry {
    int32_t id;
    int32_t type;
    uint8_t loop;
    uint8_t pad[3];
    int32_t interpolation;
};
static_assert(sizeof(AnimationDescriptorEntry) == 16, "AnimationDescriptorEntry size");
static_assert(offsetof(AnimationDescriptorEntry, type) == 4, "AnimationDescriptorEntry::type");
static_assert(offsetof(AnimationDescriptorEntry, loop) == 8, "AnimationDescriptorEntry::loop");
static_assert(offsetof(AnimationDescriptorEntry, interpolation) == 12, "AnimationDescriptorEntry::interpolation");

// Binary XML record in dword_20DA210 (sizeof == 24, 2529 entries = 60696 bytes).
struct AnimationDescriptorXmlRecord {
    uint32_t baseHeader[2];
    int32_t  id;
    int32_t  type;
    uint8_t  loop;
    uint8_t  pad[3];
    int32_t  interpolation;
};
static_assert(sizeof(AnimationDescriptorXmlRecord) == 24, "AnimationDescriptorXmlRecord size");
static_assert(offsetof(AnimationDescriptorXmlRecord, id) == 8, "AnimationDescriptorXmlRecord::id");

// Binary XML record in dword_20DA230 (sizeof == 2292: 8-byte base_struct + 571 slot IDs).
struct AnimationSetXmlRecord {
    uint32_t baseHeader[2];
    int32_t  slots[kAnimSetSlotCount];
};
static_assert(sizeof(AnimationSetXmlRecord) == 2292, "AnimationSetXmlRecord size");

// GNU libstdc++ 32-bit vector<int, GameAllocator<int>> (sizeof == 12).
struct AnimIntVectorRaw {
    int32_t *begin;
    int32_t *end;
    int32_t *cap;

    size_t Size() const { return static_cast<size_t>(end - begin); }
};
static_assert(sizeof(AnimIntVectorRaw) == 12, "AnimIntVectorRaw size");

struct AnimSetTableRaw {
    AnimIntVectorRaw *begin;
    AnimIntVectorRaw *end;
    AnimIntVectorRaw *cap;

    size_t Size() const { return static_cast<size_t>(end - begin); }
    size_t Capacity() const { return static_cast<size_t>(cap - begin); }
};
static_assert(sizeof(AnimSetTableRaw) == 12, "AnimSetTableRaw size");

struct AnimDescriptorTableRaw {
    AnimationDescriptorEntry *begin;
    AnimationDescriptorEntry *end;
    AnimationDescriptorEntry *cap;

    size_t Size() const { return static_cast<size_t>(end - begin); }
    size_t Capacity() const { return static_cast<size_t>(cap - begin); }
};
static_assert(sizeof(AnimDescriptorTableRaw) == 12, "AnimDescriptorTableRaw size");

// AnimationSetManager singleton data overlay (+0x48 = active slot count, 571 after LoadAll).
struct AnimationSetManagerData {
    uint8_t pad00[72];
    int32_t m_slotCount; // +0x48
};
static_assert(offsetof(AnimationSetManagerData, m_slotCount) == 72, "m_slotCount offset");

// Character animation fields accessed by AnimationSetManager.
struct CharacterAnimState {
    uint8_t          pad00[189];
    uint8_t          m_isCrouchingOrCover; // +0x0bd (189)
    uint8_t          padBE[274];
    AnimIntVectorRaw m_animSlots;          // +0x1d0 (464)
    int32_t          m_baseAnimSetId;      // +0x1dc (476)
    uint8_t          pad1E0[1392];
    int32_t          m_stateFlagsLo;       // +0x750 (1872)
    uint32_t         m_stateFlagsHi;       // +0x754 (1876)
    int32_t          m_stanceMode;         // +0x758 (1880)
    uint8_t          pad75C[296];
    uint32_t         m_mountedSeatMode;    // +0x884 (2180 = 545 * 4)
    uint8_t          pad888[700];
    int32_t          m_overrideAnimA;      // +0xb44 (2884)
    int32_t          m_overrideAnimB;      // +0xb48 (2888)
    uint8_t          padB4C[684];
    float            m_blendVec0[3];       // +0xdf8 (3576)
    float            m_blendVec1[3];       // +0xe04 (3588)
    float            m_blendVec2[3];       // +0xe10 (3600)
    float            m_blendVec3[3];       // +0xe1c (3612)
    float            m_blendPair4[2];      // +0xe28 (3624)
    float            m_blendVec5[3];       // +0xe30 (3632)
    uint8_t          padE3C[149];
    uint8_t          m_isInCoverOrAim;     // +0xed1 (3793)
    uint8_t          padED2[114];
    float            m_aimBlendSpeed;      // +0xf44 (3908)
};
static_assert(offsetof(CharacterAnimState, m_isCrouchingOrCover) == 189, "m_isCrouchingOrCover");
static_assert(offsetof(CharacterAnimState, m_animSlots) == 464, "m_animSlots");
static_assert(offsetof(CharacterAnimState, m_baseAnimSetId) == 476, "m_baseAnimSetId");
static_assert(offsetof(CharacterAnimState, m_stateFlagsLo) == 1872, "m_stateFlagsLo");
static_assert(offsetof(CharacterAnimState, m_stanceMode) == 1880, "m_stanceMode");
static_assert(offsetof(CharacterAnimState, m_mountedSeatMode) == 2180, "m_mountedSeatMode");
static_assert(offsetof(CharacterAnimState, m_overrideAnimA) == 2884, "m_overrideAnimA");
static_assert(offsetof(CharacterAnimState, m_blendVec0) == 3576, "m_blendVec0");
static_assert(offsetof(CharacterAnimState, m_blendVec5) == 3632, "m_blendVec5");
static_assert(offsetof(CharacterAnimState, m_isInCoverOrAim) == 3793, "m_isInCoverOrAim");
static_assert(offsetof(CharacterAnimState, m_aimBlendSpeed) == 3908, "m_aimBlendSpeed");

struct VehicleAnimSource {
    uint8_t pad00[640];
    int32_t m_animSetId; // +0x280 (640)
};
static_assert(offsetof(VehicleAnimSource, m_animSetId) == 640, "VehicleAnimSource::m_animSetId");

struct WeaponAnimConfig {
    uint32_t pad00[115];
    int32_t  m_stance1AnimSetId;      // [115] (+460)
    int32_t  m_defaultAnimSetId;      // [116] (+464)
    int32_t  m_crouchAnimSetId;       // [117] (+468)
    int32_t  m_mountedDefaultSetId;   // [118] (+472)
    int32_t  pad119[2];
    int32_t  m_coverAimAnimSetId;     // [121] (+484)
    int32_t  m_mountedCoverAnimSetId; // [122] (+488)
};

struct AnimRequestEntry {
    uint8_t pad00[24];
    int32_t m_animType; // +0x18 (24)
};
static_assert(offsetof(AnimRequestEntry, m_animType) == 24, "AnimRequestEntry::m_animType");

AnimSetTableRaw &GlobalAnimSets()
{
    return *reinterpret_cast<AnimSetTableRaw *>(&dword_20DE700);
}

AnimDescriptorTableRaw &GlobalAnimDescriptors()
{
    return *reinterpret_cast<AnimDescriptorTableRaw *>(&dword_20DE710);
}

void *GameAlloc(size_t bytes)
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EB830(bytes)));
}

void GameFree(void *ptr)
{
    sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(ptr)));
}

const AnimationDescriptorEntry &GetDescriptorClamped(int32_t animId)
{
    const AnimDescriptorTableRaw &table = GlobalAnimDescriptors();
    const int32_t count = static_cast<int32_t>(table.Size());
    const int32_t idx = (animId < count) ? animId : 0;
    return table.begin[idx];
}

const AnimIntVectorRaw &GetAnimSetClamped(int32_t animSetId)
{
    const AnimSetTableRaw &sets = GlobalAnimSets();
    const size_t idx = (animSetId >= 0 && static_cast<size_t>(animSetId) < sets.Size())
                           ? static_cast<size_t>(animSetId)
                           : 0u;
    return sets.begin[idx];
}

// Merges srcAnimSet into dstSlots, resolving -4 from character->m_baseAnimSetId and skipping -3.
int32_t MergeAnimSetIntoSlots(
    const AnimationSetManagerData *mgr,
    const CharacterAnimState *character,
    AnimIntVectorRaw *dstSlots,
    const AnimIntVectorRaw *srcAnimSet)
{
    const int32_t slotCount = static_cast<int32_t>(srcAnimSet->Size());
    const AnimSetTableRaw &sets = GlobalAnimSets();
    for (int32_t i = 0; i < slotCount; ++i)
    {
        int32_t animId = srcAnimSet->begin[i];
        if (animId == kAnimSentinelInheritBase)
        {
            const int32_t baseSetId = character->m_baseAnimSetId;
            if (baseSetId >= 0 && static_cast<size_t>(baseSetId) < sets.Size())
            {
                animId = sets.begin[baseSetId].begin[i];
                if (animId == kAnimSentinelKeepCurrent)
                    continue;
            }
        }
        else if (animId == kAnimSentinelKeepCurrent)
        {
            continue;
        }

        const int32_t dstIndex = (i < mgr->m_slotCount) ? i : 0;
        dstSlots->begin[dstIndex] = animId;
    }
    return slotCount;
}

// Boundary helpers for uncleaned Character / LevelObject functions.
void ResetCharacterAnimController(CharacterAnimState *character)
{
    sub_987840(static_cast<int>(reinterpret_cast<uintptr_t>(character)), 0);
}

bool IsCharacterMounted(CharacterAnimState *character)
{
    return static_cast<uint8_t>(sub_9878E0(static_cast<int>(reinterpret_cast<uintptr_t>(character)))) != 0;
}

void ResetCharacterUpperBodyAim(CharacterAnimState *character)
{
    const int charAddr = static_cast<int>(reinterpret_cast<uintptr_t>(character));
    alignas(16) uint32_t rotQuat[11];
    sub_9DA470(charAddr, 1);
    sub_C17BB0(rotQuat, reinterpret_cast<uint32_t *>(character));
    sub_9D9CA0(charAddr, rotQuat, character->m_aimBlendSpeed, kAimBlendAngleRad, 0);
}

void RefreshMountedWeaponPose(CharacterAnimState *character)
{
    sub_8E8FA0(reinterpret_cast<uint32_t *>(character));
}

void ClearAllAnimSetEntries()
{
    AnimSetTableRaw &sets = GlobalAnimSets();
    for (AnimIntVectorRaw *it = sets.begin; it != sets.end; ++it)
    {
        if (it->begin != nullptr)
            GameFree(it->begin);
    }
    sets.end = sets.begin;

    AnimDescriptorTableRaw &descriptors = GlobalAnimDescriptors();
    descriptors.end = descriptors.begin;
}

} // namespace

// Binary VA: 0xc00f90
void AnimationSetManager_DestroySingleton()
{
    void *instance = reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20DE720));
    if (instance == nullptr)
        return;

    ClearAllAnimSetEntries();
    opDelete(instance);
    dword_20DE720 = 0;
}

// Binary VA: 0xc01030
AnimationSetManager *AnimationSetManager_Construct(AnimationSetManager *self)
{
    reinterpret_cast<AnimationSetManagerData *>(self)->m_slotCount = 0;
    return self;
}

// Binary VA: 0xc01040
void *AnimationSetManager_ClearTables()
{
    ClearAllAnimSetEntries();
    return GlobalAnimDescriptors().begin;
}

// Binary VA: 0xc010a0
int32_t AnimationSetManager_ApplyVehicleAnimSet(
    const AnimationSetManager *self,
    void *characterPtr,
    const void *vehiclePtr)
{
    const auto *mgr = reinterpret_cast<const AnimationSetManagerData *>(self);
    auto *character = reinterpret_cast<CharacterAnimState *>(characterPtr);
    const auto *vehicle = reinterpret_cast<const VehicleAnimSource *>(vehiclePtr);

    const AnimIntVectorRaw &srcSet = GetAnimSetClamped(vehicle->m_animSetId);
    if (static_cast<int32_t>(srcSet.Size()) <= 0)
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(&character->m_animSlots));

    return MergeAnimSetIntoSlots(mgr, character, &character->m_animSlots, &srcSet);
}

// Binary VA: 0xc011b0
void AnimationSetManager_MergeAnimSetIntoSlots(
    const AnimationSetManager *self,
    const void *characterPtr,
    uint32_t *dstSlotsRaw,
    const int32_t *srcAnimSetRaw)
{
    const auto *mgr = reinterpret_cast<const AnimationSetManagerData *>(self);
    const auto *character = reinterpret_cast<const CharacterAnimState *>(characterPtr);
    auto *dstSlots = reinterpret_cast<AnimIntVectorRaw *>(dstSlotsRaw);
    const auto *srcSet = reinterpret_cast<const AnimIntVectorRaw *>(srcAnimSetRaw);

    if (static_cast<int32_t>(srcSet->Size()) > 0)
        MergeAnimSetIntoSlots(mgr, character, dstSlots, srcSet);
}

// Binary VA: 0xc01270
int32_t AnimationSetManager_CopyAnimSlot(
    const AnimationSetManager *self,
    uint32_t *dstSlotsRaw,
    int32_t dstIndex,
    const uint32_t *srcSlotsRaw,
    int32_t srcIndex)
{
    const auto *mgr = reinterpret_cast<const AnimationSetManagerData *>(self);
    auto *dstSlots = reinterpret_cast<AnimIntVectorRaw *>(dstSlotsRaw);
    const auto *srcSlots = reinterpret_cast<const AnimIntVectorRaw *>(srcSlotsRaw);

    const int32_t clampedIndex = (dstIndex >= 0 && dstIndex < mgr->m_slotCount) ? dstIndex : 0;
    dstSlots->begin[clampedIndex] = srcSlots->begin[srcIndex];
    return clampedIndex * static_cast<int32_t>(sizeof(int32_t));
}

// Binary VA: 0xc012c0
void AnimationSetManager_ApplyWeaponAnimSet(
    const AnimationSetManager *self,
    void *characterPtr,
    const uint32_t *weaponConfigRaw)
{
    const auto *mgr = reinterpret_cast<const AnimationSetManagerData *>(self);
    auto *character = reinterpret_cast<CharacterAnimState *>(characterPtr);
    const auto *weaponCfg = reinterpret_cast<const WeaponAnimConfig *>(weaponConfigRaw);

    character->m_overrideAnimA = -1;
    character->m_overrideAnimB = -1;
    ResetCharacterAnimController(character);

    character->m_blendVec0[0] = 0.0f;
    character->m_blendVec0[1] = -1.0f;
    character->m_blendVec0[2] = 0.0f;
    character->m_blendVec1[0] = 0.0f;
    character->m_blendVec1[1] = -1.0f;
    character->m_blendVec1[2] = 0.0f;
    character->m_blendVec2[0] = 0.0f;
    character->m_blendVec2[1] = -1.0f;
    character->m_blendVec2[2] = 0.0f;
    character->m_blendPair4[0] = 0.0f;
    character->m_blendPair4[1] = 0.0f;
    character->m_blendVec3[0] = 0.0f;
    character->m_blendVec3[1] = 0.0f;
    character->m_blendVec3[2] = 0.0f;
    character->m_blendVec5[0] = 0.0f;
    character->m_blendVec5[1] = -1.0f;
    character->m_blendVec5[2] = 0.0f;

    if (!IsCharacterMounted(character))
    {
        const bool hasAimOverride = G4_VCALL<int>(character, 456) != 0;
        const bool keepCurrentOrientation =
            hasAimOverride
            && (character->m_stateFlagsLo & 0x100) != 0
            && character->m_stateFlagsLo >= 0
            && (character->m_stateFlagsHi & 1u) == 0
            && (character->m_stateFlagsHi & 4u) == 0;
        if (!keepCurrentOrientation)
            ResetCharacterUpperBodyAim(character);
    }

    if (!IsCharacterMounted(character))
    {
        int32_t selectedSetId = weaponCfg->m_defaultAnimSetId;
        if (character->m_isInCoverOrAim != 0)
        {
            selectedSetId = weaponCfg->m_coverAimAnimSetId;
        }
        else if (character->m_isCrouchingOrCover != 0 && weaponCfg->m_crouchAnimSetId != -1)
        {
            selectedSetId = weaponCfg->m_crouchAnimSetId;
        }
        else if (character->m_stanceMode == 1)
        {
            selectedSetId = weaponCfg->m_stance1AnimSetId;
        }

        const AnimIntVectorRaw &srcSet = GetAnimSetClamped(selectedSetId);
        AnimationSetManager_MergeAnimSetIntoSlots(
            self,
            character,
            reinterpret_cast<uint32_t *>(&character->m_animSlots),
            reinterpret_cast<const int32_t *>(&srcSet));
        return;
    }

    const int32_t mountedSetId =
        (character->m_isInCoverOrAim != 0)
            ? weaponCfg->m_mountedCoverAnimSetId
            : weaponCfg->m_mountedDefaultSetId;
    const AnimIntVectorRaw &mountedSet = GetAnimSetClamped(mountedSetId);
    if (static_cast<int32_t>(mountedSet.Size()) > 0)
        MergeAnimSetIntoSlots(mgr, character, &character->m_animSlots, &mountedSet);

    if (G4_VCALL<uint8_t>(character, 724) == 0 && character->m_mountedSeatMode == 4u)
        RefreshMountedWeaponPose(character);
}

// Binary VA: 0xc01660
int32_t AnimationSetManager_ApplyBaseAndDefaultOverlayAnimSets(
    const AnimationSetManager *self,
    void *characterPtr)
{
    const auto *mgr = reinterpret_cast<const AnimationSetManagerData *>(self);
    auto *character = reinterpret_cast<CharacterAnimState *>(characterPtr);

    const int32_t baseSetId = character->m_baseAnimSetId;
    if (baseSetId < 0)
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(character));

    const AnimSetTableRaw &sets = GlobalAnimSets();
    if (static_cast<size_t>(baseSetId) >= sets.Size() || character->m_animSlots.Size() == 0)
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sets.begin));

    const AnimIntVectorRaw &baseSet = sets.begin[baseSetId];
    if (static_cast<int32_t>(baseSet.Size()) > 0)
        MergeAnimSetIntoSlots(mgr, character, &character->m_animSlots, &baseSet);

    const size_t overlayIdx = (sets.Size() > kDefaultOverlayAnimSetIdx) ? kDefaultOverlayAnimSetIdx : 0u;
    const AnimIntVectorRaw &overlaySet = sets.begin[overlayIdx];
    if (static_cast<int32_t>(overlaySet.Size()) <= 0)
        return static_cast<int32_t>(reinterpret_cast<uintptr_t>(sets.begin));

    return MergeAnimSetIntoSlots(mgr, character, &character->m_animSlots, &overlaySet);
}

// Binary VA: 0xc01840
bool AnimationSetManager_IsAnimType1Or4Or6(int32_t animId)
{
    if (animId < 0)
        return false;
    const int32_t type = GetDescriptorClamped(animId).type;
    return type == 1 || type == 4 || type == 6;
}

// Binary VA: 0xc018d0
bool AnimationSetManager_IsAnimType6Or8(int32_t animId)
{
    if (animId < 0)
        return false;
    const int32_t type = GetDescriptorClamped(animId).type;
    return type == 6 || type == 8;
}

// Binary VA: 0xc01940
bool AnimationSetManager_IsAnimType7Or8(int32_t animId)
{
    if (animId < 0)
        return false;
    const int32_t type = GetDescriptorClamped(animId).type;
    return type == 7 || type == 8;
}

// Binary VA: 0xc019b0
bool AnimationSetManager_IsAnimType3Or7Or8OrInvalid(int32_t animId)
{
    if (animId < 0)
        return true;
    const int32_t type = GetDescriptorClamped(animId).type;
    return type == 3 || type == 7 || type == 8;
}

// Binary VA: 0xc01a30
bool AnimationSetManager_IsAnimTypeNot3Or7Or8(int32_t animId)
{
    if (animId < 0)
        return false;
    const int32_t type = GetDescriptorClamped(animId).type;
    return type != 3 && type != 7 && type != 8;
}

// Binary VA: 0xc01ab0
bool AnimationSetManager_IsAnimType5(int32_t animId)
{
    if (animId < 0)
        return false;
    return GetDescriptorClamped(animId).type == 5;
}

// Binary VA: 0xc01b00
bool AnimationSetManager_IsAnimType4(int32_t animId)
{
    if (animId < 0)
        return false;
    return GetDescriptorClamped(animId).type == 4;
}

// Binary VA: 0xc01b50
bool AnimationSetManager_IsRequestAnimType5(int32_t /*unused1*/, int32_t /*unused2*/, const void *requestPtr)
{
    return reinterpret_cast<const AnimRequestEntry *>(requestPtr)->m_animType == 5;
}

// Binary VA: 0xc01b60
bool AnimationSetManager_IsPairedAnimTransition(int32_t prevSlot, int32_t nextSlot)
{
    if (nextSlot == 163 && prevSlot == 162)
        return true;
    if (nextSlot == 200 && prevSlot == 160)
        return true;
    if (nextSlot == 77 && prevSlot == 155)
        return true;
    return nextSlot == 78 && prevSlot == 76;
}

// Binary VA: 0xc01bc0
int32_t AnimationSetManager_LoadDescriptors()
{
    AnimDescriptorTableRaw &table = GlobalAnimDescriptors();
    const size_t currentSize = table.Size();

    if (currentSize > kAnimationDescriptorCount)
    {
        table.end = table.begin + kAnimationDescriptorCount;
    }
    else if (currentSize < kAnimationDescriptorCount)
    {
        const size_t needed = kAnimationDescriptorCount - currentSize;
        const size_t available = static_cast<size_t>(table.cap - table.end);
        if (needed <= available)
        {
            std::memset(table.end, 0, needed * sizeof(AnimationDescriptorEntry));
            table.end += needed;
        }
        else
        {
            const size_t growBy = (needed < currentSize) ? currentSize : needed;
            const size_t newCap = currentSize + growBy;
            auto *newBuf = static_cast<AnimationDescriptorEntry *>(
                GameAlloc(newCap * sizeof(AnimationDescriptorEntry)));
            if (currentSize > 0)
                std::memcpy(newBuf, table.begin, currentSize * sizeof(AnimationDescriptorEntry));
            std::memset(newBuf + currentSize, 0, needed * sizeof(AnimationDescriptorEntry));
            if (table.begin != nullptr)
                GameFree(table.begin);
            table.begin = newBuf;
            table.end = newBuf + kAnimationDescriptorCount;
            table.cap = newBuf + newCap;
        }
    }

    const auto *xmlRecords = reinterpret_cast<const AnimationDescriptorXmlRecord *>(
        static_cast<uintptr_t>(dword_20DA210));
    int32_t lastLoop = 0;
    for (size_t i = 0; i < kAnimationDescriptorCount; ++i)
    {
        const AnimationDescriptorXmlRecord &rec = xmlRecords[i];
        AnimationDescriptorEntry &dst = table.begin[rec.id];
        dst.id = rec.id;
        dst.type = rec.type;
        dst.loop = rec.loop;
        dst.interpolation = rec.interpolation;
        lastLoop = rec.loop;
    }
    return lastLoop;
}

// Binary VA: 0xc01e70
int32_t AnimationSetManager_GetDescriptorCount()
{
    return static_cast<int32_t>(GlobalAnimDescriptors().Size());
}

// Binary VA: 0xc01e90
void *AnimationSetManager_GetDescriptor(int32_t animId)
{
    AnimDescriptorTableRaw &table = GlobalAnimDescriptors();
    if (animId >= 0 && animId < static_cast<int32_t>(table.Size()))
        return &table.begin[animId];
    return table.begin;
}

// Binary VA: 0xc01ed0
void *AnimationSetManager_GetAnimSet(const AnimationSetManager * /*self*/, int32_t animSetId)
{
    return const_cast<AnimIntVectorRaw *>(&GetAnimSetClamped(animSetId));
}

// Binary VA: 0xc01f40
int32_t AnimationSetManager_GetAnimIdFromSet(
    const AnimationSetManager * /*self*/,
    int32_t animSetId,
    int32_t slotIndex)
{
    return GetAnimSetClamped(animSetId).begin[slotIndex];
}

// Binary VA: 0xc01fb0
int32_t AnimationSetManager_GetSlotAnimId(
    const AnimationSetManager * /*self*/,
    const uint32_t *animSlotsRaw,
    int32_t slotIndex)
{
    const auto *animSlots = reinterpret_cast<const AnimIntVectorRaw *>(animSlotsRaw);
    return animSlots->begin[slotIndex];
}

// Binary VA: 0xc02000
bool AnimationSetManager_AllowsActionTransition(
    int32_t actionId,
    int32_t animId,
    const void *animSlotsRaw)
{
    constexpr size_t kSpecialAction5SlotIndex = 207; // byte offset 828
    switch (actionId)
    {
    case 5:
    {
        const auto *animSlots = reinterpret_cast<const AnimIntVectorRaw *>(animSlotsRaw);
        return animSlots->begin[kSpecialAction5SlotIndex] != animId;
    }
    case 9:
    case 11:
    case 38:
    case 39:
    case 45:
    case 47:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 151:
    case 172:
    case 177:
    case 179:
        return false;
    default:
        return true;
    }
}

// Binary VA: 0xc020a0
int32_t AnimationSetManager_AlwaysTrueStub()
{
    return 1;
}

// Binary VA: 0xc02650
int32_t AnimationSetManager_CopyXmlSetSlots(const void *xmlRecordRaw, void *dstAnimSetRaw)
{
    const auto *src = reinterpret_cast<const AnimationSetXmlRecord *>(xmlRecordRaw);
    auto *dst = reinterpret_cast<AnimIntVectorRaw *>(dstAnimSetRaw);
    std::memcpy(dst->begin, src->slots, kAnimSetSlotCount * sizeof(int32_t));
    return src->slots[kAnimSetSlotCount - 1];
}

// Binary VA: 0xc020b0
uint32_t AnimationSetManager_LoadAnimSets(AnimationSetManager *self)
{
    auto *mgr = reinterpret_cast<AnimationSetManagerData *>(self);
    AnimSetTableRaw &sets = GlobalAnimSets();
    const size_t xmlSetCount = static_cast<size_t>(dword_20DA240);
    const size_t currentCount = sets.Size();

    if (xmlSetCount < currentCount)
    {
        for (size_t i = xmlSetCount; i < currentCount; ++i)
        {
            if (sets.begin[i].begin != nullptr)
                GameFree(sets.begin[i].begin);
        }
        sets.end = sets.begin + xmlSetCount;
    }
    else if (xmlSetCount > currentCount)
    {
        const size_t needed = xmlSetCount - currentCount;
        const size_t available = static_cast<size_t>(sets.cap - sets.end);
        if (needed <= available)
        {
            std::memset(sets.end, 0, needed * sizeof(AnimIntVectorRaw));
            sets.end += needed;
        }
        else
        {
            if (needed > 357913941u - currentCount)
                sub_1900180("vector::_M_fill_insert");

            const size_t growBy = (needed < currentCount) ? currentCount : needed;
            const size_t newCap = currentCount + growBy;
            auto *newBuf = static_cast<AnimIntVectorRaw *>(
                GameAlloc(newCap * sizeof(AnimIntVectorRaw)));

            for (size_t i = 0; i < currentCount; ++i)
            {
                const size_t elemCount = sets.begin[i].Size();
                if (elemCount > 0)
                {
                    auto *elemBuf = static_cast<int32_t *>(GameAlloc(elemCount * sizeof(int32_t)));
                    std::memcpy(elemBuf, sets.begin[i].begin, elemCount * sizeof(int32_t));
                    newBuf[i].begin = elemBuf;
                    newBuf[i].end = elemBuf + elemCount;
                    newBuf[i].cap = elemBuf + elemCount;
                }
                else
                {
                    newBuf[i] = { nullptr, nullptr, nullptr };
                }
            }

            std::memset(newBuf + currentCount, 0, needed * sizeof(AnimIntVectorRaw));

            for (size_t i = 0; i < currentCount; ++i)
            {
                if (sets.begin[i].begin != nullptr)
                    GameFree(sets.begin[i].begin);
            }
            if (sets.begin != nullptr)
                GameFree(sets.begin);

            sets.begin = newBuf;
            sets.end = newBuf + xmlSetCount;
            sets.cap = newBuf + newCap;
        }
    }

    mgr->m_slotCount = static_cast<int32_t>(kAnimSetSlotCount);
    uint32_t fillZero = 0;
    for (size_t i = 0; i < xmlSetCount; ++i)
    {
        AnimIntVectorRaw &slotVec = sets.begin[i];
        const size_t targetSize = static_cast<size_t>(mgr->m_slotCount);
        const size_t curSize = slotVec.Size();
        if (targetSize < curSize)
        {
            slotVec.end = slotVec.begin + targetSize;
        }
        else if (targetSize > curSize)
        {
            g4_std::vector_int_GameAllocator_int_96185c::M_fill_insert(
                reinterpret_cast<int *>(&slotVec),
                reinterpret_cast<char *>(slotVec.end),
                static_cast<unsigned int>(targetSize - curSize),
                &fillZero);
        }
    }

    const auto *xmlRecords = reinterpret_cast<const AnimationSetXmlRecord *>(
        static_cast<uintptr_t>(dword_20DA230));
    for (size_t i = 0; i < xmlSetCount; ++i)
        AnimationSetManager_CopyXmlSetSlots(&xmlRecords[i], &sets.begin[i]);

    return static_cast<uint32_t>(xmlSetCount);
}

// Binary VA: 0xc025a0
uint32_t AnimationSetManager_LoadAll(AnimationSetManager *self)
{
    AnimationSetManager_LoadDescriptors();
    return AnimationSetManager_LoadAnimSets(self);
}

// Binary VA: 0xc025c0
// Original: std::vector<Data::AnimationDescriptor,GameAllocator<Data::AnimationDescriptor>>::~vector
void g4_std::vector_Data_AnimationDescriptor_f287e0::Destroy(
    std::vector<Data::AnimationDescriptor, GameAllocator<Data::AnimationDescriptor>> *self)
{
    auto *table = reinterpret_cast<AnimDescriptorTableRaw *>(self);
    if (table->begin != nullptr)
        GameFree(table->begin);
}

// Binary VA: 0xc025f0
// Original: std::vector<std::vector<int,GameAllocator<int>>,GameAllocator<std::vector<int,GameAllocator<int>>>>::~vector
void g4_std::vector_vector_int_GameAllocator_9a14cd::Destroy(
    std::vector<std::vector<int, GameAllocator<int>>, GameAllocator<std::vector<int, GameAllocator<int>>>> *self)
{
    auto *sets = reinterpret_cast<AnimSetTableRaw *>(self);
    for (AnimIntVectorRaw *it = sets->begin; it != sets->end; ++it)
    {
        if (it->begin != nullptr)
            GameFree(it->begin);
    }
    if (sets->begin != nullptr)
        GameFree(sets->begin);
}

// Binary VA: 0xc044e0 (.init_array[33] static initializer for AnimationSetManager tables)
int AnimationSetManager_TuStaticInit()
{
    uint8_t allocScratch[4];
    auto *const stringDtor = reinterpret_cast<void (*)(void *)>(
        static_cast<void (*)(uint32_t *)>(g4_std::string::Destroy));

    sub_1900D70(&unk_20DE724);
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_19014D0), &unk_20DE724, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE728)),
        "UNKNOWN",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[2])));
    __cxa_atexit(stringDtor, &unk_20DE728, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE72C)),
        "IMEI",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[1])));
    __cxa_atexit(stringDtor, &unk_20DE72C, &unk_20D1280);

    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20DE730)),
        "HDIDFV",
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[0])));
    __cxa_atexit(stringDtor, &unk_20DE730, &unk_20D1280);

    dword_20DE734 = kDefaultHalfFloatBits;
    dword_20DE738 = kDefaultHalfFloatBits;
    dword_20DE73C = kDefaultHalfFloatBits;

    GlobalAnimDescriptors() = { nullptr, nullptr, nullptr };
    __cxa_atexit(
        reinterpret_cast<void (*)(void *)>(g4_std::vector_Data_AnimationDescriptor_f287e0::Destroy),
        &dword_20DE710,
        &unk_20D1280);

    GlobalAnimSets() = { nullptr, nullptr, nullptr };
    using AnimSetsDestroyFn = void (*)(std::vector<std::vector<int, GameAllocator<int>>, GameAllocator<std::vector<int, GameAllocator<int>>>> *);
    return __cxa_atexit(
        reinterpret_cast<void (*)(void *)>(static_cast<AnimSetsDestroyFn>(g4_std::vector_vector_int_GameAllocator_9a14cd::Destroy)),
        &dword_20DE700,
        &unk_20D1280);
}

// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated external C++ & sources/Recovered/*.c
// callers (remove once callers are migrated).
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated TU16/TU17 & sources/Recovered/*.c callers.
int sub_C01030(int self)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        AnimationSetManager_Construct(reinterpret_cast<AnimationSetManager *>(static_cast<uintptr_t>(self)))));
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
int sub_C010A0(int self, int character, int vehicle)
{
    return AnimationSetManager_ApplyVehicleAnimSet(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(character)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(vehicle)));
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
void sub_C011B0(int self, int character, uint32_t *dstSlots, int *srcAnimSet)
{
    AnimationSetManager_MergeAnimSetIntoSlots(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(character)),
        dstSlots,
        srcAnimSet);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
int sub_C01270(int self, uint32_t *dstSlots, int dstIndex, uint32_t *srcSlots, int srcIndex)
{
    return AnimationSetManager_CopyAnimSlot(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        dstSlots,
        dstIndex,
        srcSlots,
        srcIndex);
}

// Stage 1 temporary ABI bridge for unmigrated TU16 & sources/Recovered/*.c callers.
void sub_C012C0(int self, int character, uint32_t *weaponConfig)
{
    AnimationSetManager_ApplyWeaponAnimSet(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        reinterpret_cast<void *>(static_cast<uintptr_t>(character)),
        weaponConfig);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
bool sub_C01840(int animId)
{
    return AnimationSetManager_IsAnimType1Or4Or6(animId);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 callers.
bool sub_C018D0(int animId)
{
    return AnimationSetManager_IsAnimType6Or8(animId);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
bool sub_C01940(int animId)
{
    return AnimationSetManager_IsAnimType7Or8(animId);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
bool sub_C019B0(int animId)
{
    return AnimationSetManager_IsAnimType3Or7Or8OrInvalid(animId);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 callers.
bool sub_C01A30(int animId)
{
    return AnimationSetManager_IsAnimTypeNot3Or7Or8(animId);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
bool sub_C01B50(int unused1, int unused2, int requestPtr)
{
    return AnimationSetManager_IsRequestAnimType5(
        unused1,
        unused2,
        reinterpret_cast<const void *>(static_cast<uintptr_t>(requestPtr)));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/recovered_slots.c caller
// (REQUIRED Option B: recovered_slots.c calls G4C_c01b60(dummy, a2, a3) with phantom 1st arg).
int sub_C01B60(int /*unused*/, int prevSlot, int nextSlot)
{
    return AnimationSetManager_IsPairedAnimTransition(prevSlot, nextSlot) ? 1 : 0;
}

// Stage 1 temporary ABI bridge for unmigrated TU17 callers.
int sub_C01E70()
{
    return AnimationSetManager_GetDescriptorCount();
}

// Stage 1 temporary ABI bridge for unmigrated TU16/TU17 & sources/Recovered/*.c callers.
int sub_C01E90(int animId)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(AnimationSetManager_GetDescriptor(animId)));
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
int sub_C01ED0(int self, int animSetId)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(AnimationSetManager_GetAnimSet(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        animSetId)));
}

// Stage 1 temporary ABI bridge for unmigrated TU16/TU17 & sources/Recovered/*.c callers.
int sub_C01FB0(int self, uint32_t *animSlots, int slotIndex)
{
    return AnimationSetManager_GetSlotAnimId(
        reinterpret_cast<const AnimationSetManager *>(static_cast<uintptr_t>(self)),
        animSlots,
        slotIndex);
}

// Stage 1 temporary ABI bridge for unmigrated TU17 & sources/Recovered/*.c callers.
bool sub_C02000(int actionId, int animId, int animSlots)
{
    return AnimationSetManager_AllowsActionTransition(
        actionId,
        animId,
        reinterpret_cast<const void *>(static_cast<uintptr_t>(animSlots)));
}

// Stage 1 temporary ABI bridge for unmigrated TU17 callers.
int sub_C020A0()
{
    return AnimationSetManager_AlwaysTrueStub();
}

// Stage 1 temporary ABI bridge for unmigrated TU16/TU17 & sources/Recovered/*.c callers.
unsigned int sub_C025A0(int self)
{
    return AnimationSetManager_LoadAll(
        reinterpret_cast<AnimationSetManager *>(static_cast<uintptr_t>(self)));
}
