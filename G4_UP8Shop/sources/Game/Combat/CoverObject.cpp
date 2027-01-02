// Combat cover objects (CoverObject) and cover selection queries (CoverQuery).

#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Combat/TU16_CollisionGrenadesAndSpawn.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Online/StockItem.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Spawn/SpawnManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Inventory.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstring>
#include <new>

namespace {

constexpr int32_t kLevelObjectTypeCover = 32;
constexpr size_t kSceneNodeFlagsOffset = 0xf5u;
constexpr uint8_t kSceneNodeUseBBoxCenterFlag = 0x08u;

// Cover-to-threat horizontal distance bounds (3 m .. 100 m in world cm).
constexpr float kMinCoverThreatDistSqCm = 90000.0f;
constexpr float kMaxCoverThreatDistSqCm = 100000000.0f;
constexpr float kMaxCoverYawDeg = 60.0f;
constexpr float kMaxCoverElevationDeg = 40.0f;
constexpr double kRadToDegDouble = 57.29577951308232;
constexpr float kRadToDegFloat = 57.2957763671875f;

constexpr size_t kMaxPointerVectorCapacity = 0x3fffffffu;

// Un-named Character fields verified against v1.8.2f x86 (0x9239b0 / 0x92d9f0).
constexpr size_t kCharacterCoverStateOffset = 0x884u;
constexpr size_t kCharacterCoverHandleOffset = 0x888u;
constexpr size_t kCharacterCoverSearchRangeOffset = 0x12ecu;

struct CharacterListNode {
    CharacterListNode *next;
    CharacterListNode *prev;
    const Character *value;
};

struct RttiNode {
    const void *reserved;
    const RttiNode *parent;
};

// ----------------------------------------------------------------------------
// Boundary helpers for uncleaned engine / entity subsystems
// ----------------------------------------------------------------------------

int DeclareIntProperty(XmlMap *self, const char *name, size_t offset, int32_t defaultVal)
{
    char allocDummy;
    auto *prop = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x10u)));
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8));
    const char *symName = self->m_alwaysNeedSymbols ? name : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(prop + 2)),
        symName,
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocDummy)));
    prop[1] = static_cast<uint32_t>(offset);
    prop[3] = static_cast<uint32_t>(defaultVal);
    prop[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188));
    return sub_A7A910(self, name, prop);
}

void DeclareEmptyStringProperty(XmlMap *self, const char *name, G4CowStringSlot &field)
{
    void *emptyStr = &dword_213B814;
    sub_8DF240(
        static_cast<int>(reinterpret_cast<uintptr_t>(self)),
        const_cast<char *>(name),
        static_cast<int>(reinterpret_cast<uintptr_t>(&field)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&emptyStr)));
    g4_std::string::Destroy(&emptyStr);
}

uint32_t *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4A60) : nullptr;
}

GameObjectInterface *FindGameObjectByName(uint32_t *gom, const char *name)
{
    return reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(sub_5C8D90(gom, name, 0)));
}

GameObjectInterface *CreateGameObjectFromTemplate(uint32_t *gom, int32_t templateIdRaw)
{
    return reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(
        sub_5C89A0(static_cast<int>(reinterpret_cast<uintptr_t>(gom)), templateIdRaw)));
}

LevelObject *GetFirstLevelObject(const LevelObject *object)
{
    const auto *objManager = static_cast<const uint8_t *>(object->m_objManager);
    const auto *levelObjectRegistry = *reinterpret_cast<const uint8_t *const *>(objManager + 0x20);
    return *reinterpret_cast<LevelObject *const *>(levelObjectRegistry + 0x58);
}

void UnregisterStrongHandle(const void *handleSlot, LevelObject *target)
{
    // LevelObject +0x10 is Gangstar::Handleable::m_strongHandles (+0x0c base + 0x04).
    sub_5459F0(handleSlot, reinterpret_cast<uint8_t *>(target) + 0x10);
}

void RegisterHandle(LevelObject *target, void *handleSlot)
{
    // LevelObject +0x0c is the Gangstar::Handleable subobject.
    sub_923700(
        static_cast<int>(reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(target) + 0x0c)),
        static_cast<int>(reinterpret_cast<uintptr_t>(handleSlot)));
}

void AddSceneNodeRef(void *sceneNode)
{
    const auto *vptr = *reinterpret_cast<const uint8_t *const *>(sceneNode);
    int32_t vbaseOffset = 0;
    std::memcpy(&vbaseOffset, vptr - 16, sizeof(vbaseOffset));
    auto *refCount = reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(sceneNode) + vbaseOffset + 4);
    __sync_add_and_fetch(refCount, 1u);
}

void ReleaseSceneNode(void **sceneNodeSlot)
{
    sub_5EDFE0(reinterpret_cast<uint32_t **>(sceneNodeSlot));
}

bool VehicleHasOccupants(const Vehicle *vehicle)
{
    return sub_86C0B0(static_cast<int>(reinterpret_cast<uintptr_t>(vehicle))) != 0;
}

uint32_t &CharacterCoverState(Character *character)
{
    return *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(character) + kCharacterCoverStateOffset);
}

G4Handle<CoverObject> &CharacterCoverHandle(Character *character)
{
    return *reinterpret_cast<G4Handle<CoverObject> *>(
        reinterpret_cast<uint8_t *>(character) + kCharacterCoverHandleOffset);
}

float GetCharacterCoverSearchRange(const Character *character)
{
    return *reinterpret_cast<const float *>(
        reinterpret_cast<const uint8_t *>(character) + kCharacterCoverSearchRangeOffset);
}

bool IsCowStringEmpty(const G4CowStringSlot &slot)
{
    uint32_t length = 0;
    std::memcpy(&length, slot.data - 12, sizeof(length));
    return length == 0;
}

bool IsDerivedFromRtti(const void *rtti, const void *baseRtti)
{
    for (const auto *node = static_cast<const RttiNode *>(rtti); node != nullptr; node = node->parent)
    {
        if (node == baseRtti)
            return true;
    }
    return false;
}

void DestroyRawListNodes(G4ListRaw &list)
{
    void **node = static_cast<void **>(list.m_next);
    void **sentinel = reinterpret_cast<void **>(&list);
    while (node != sentinel)
    {
        void **next = static_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
}

bool IsListEmpty(const G4ListRaw &list)
{
    return list.m_next == &list;
}

bool ListContainsCharacter(const G4ListRaw &list, const Character *character)
{
    const auto *sentinel = reinterpret_cast<const CharacterListNode *>(&list);
    for (const auto *node = static_cast<const CharacterListNode *>(list.m_next);
         node != sentinel;
         node = node->next)
    {
        if (node->value == character)
            return true;
    }
    return false;
}

float DistanceSq3D(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return (dy * dy + dx * dx) + (dz * dz);
}

// GNU libstdc++ std::vector<T *>::_M_insert_aux preserving exact GameAllocator / opNew growth.
template <typename T>
void InsertPointerAux(G4VectorRaw &vec, T **pos, T *const *valuePtr)
{
    auto *start = static_cast<T **>(vec.m_start);
    auto *finish = static_cast<T **>(vec.m_finish);
    auto *endOfStorage = static_cast<T **>(vec.m_endOfStorage);

    if (finish != endOfStorage)
    {
        T *const valueCopy = *valuePtr;
        if (pos == finish)
        {
            if (finish != nullptr)
                *finish = valueCopy;
            vec.m_finish = finish + 1;
            return;
        }

        if (finish != nullptr)
            *finish = *(finish - 1);
        vec.m_finish = finish + 1;

        const size_t tailCount = static_cast<size_t>((finish - 1) - pos);
        if (tailCount != 0)
            std::memmove(pos + 1, pos, tailCount * sizeof(T *));
        *pos = valueCopy;
        return;
    }

    const size_t oldSize = static_cast<size_t>(finish - start);
    size_t newCap = 1;
    if (oldSize != 0)
    {
        newCap = oldSize * 2;
        if (newCap < oldSize || newCap > kMaxPointerVectorCapacity)
            newCap = kMaxPointerVectorCapacity;
    }

    const size_t elemsBefore = static_cast<size_t>(pos - start);
    const size_t elemsAfter = static_cast<size_t>(finish - pos);

    auto *newStart = (newCap != 0)
        ? reinterpret_cast<T **>(static_cast<uintptr_t>(opNew(newCap * sizeof(T *))))
        : nullptr;

    if (newStart + elemsBefore != nullptr)
        newStart[elemsBefore] = *valuePtr;
    if (elemsBefore != 0)
        std::memmove(newStart, start, elemsBefore * sizeof(T *));
    if (elemsAfter != 0)
        std::memmove(newStart + elemsBefore + 1, pos, elemsAfter * sizeof(T *));

    if (start != nullptr)
        opDelete(start);

    vec.m_start = newStart;
    vec.m_finish = newStart + elemsBefore + 1 + elemsAfter;
    vec.m_endOfStorage = newStart + newCap;
}

template <typename T>
void PushBackPointer(G4VectorRaw &vec, T *value)
{
    auto *finish = static_cast<T **>(vec.m_finish);
    if (finish != static_cast<T **>(vec.m_endOfStorage))
    {
        if (finish != nullptr)
            *finish = value;
        vec.m_finish = finish + 1;
        return;
    }
    InsertPointerAux<T>(vec, finish, &value);
}

// Binary VA: 0x8df400
void PushStrafePoint(G4VectorRaw &strafePoints, GameObjectInterface *const *valuePtr)
{
    InsertPointerAux<GameObjectInterface>(
        strafePoints,
        static_cast<GameObjectInterface **>(strafePoints.m_finish),
        valuePtr);
}

void ResolveStrafePoint(const G4CowStringSlot &nameSlot, G4VectorRaw &outVec)
{
    if (IsCowStringEmpty(nameSlot))
        return;

    uint32_t *gom = GetGameObjectManagerSingleton();
    GameObjectInterface *found = FindGameObjectByName(gom, nameSlot.data);
    if (found == nullptr)
        return;

    PushBackPointer(outVec, found);
}

bool IsCoverEligibleForCharacter(const CoverObject *cover, const Character *character)
{
    if (cover->m_type != kLevelObjectTypeCover)
        return false;

    // Non-empty m_eligibleList acts as a whitelist; otherwise m_ineligibleList acts as a blacklist.
    if (!IsListEmpty(cover->m_eligibleList))
    {
        if (!ListContainsCharacter(cover->m_eligibleList, character))
            return false;
    }
    else if (ListContainsCharacter(cover->m_ineligibleList, character))
    {
        return false;
    }

    if (cover->m_user != nullptr && cover->m_user != character)
        return false;

    Vehicle *vehicle = cover->m_coverVehicle.ptr;
    if (vehicle != nullptr)
    {
        if (!vehicle->isAlive())
            return false;
        if (VehicleHasOccupants(cover->m_coverVehicle.ptr))
            return false;
    }

    return true;
}

// Binary VA: 0x9239b0
CoverObject *AssignCoverUser(Character *character, CoverObject *cover)
{
    Character *previousUser = cover->m_user;
    if (previousUser != nullptr)
    {
        G4Handle<CoverObject> &prevHandle = CharacterCoverHandle(previousUser);
        if (prevHandle.ptr != nullptr)
        {
            CharacterCoverState(previousUser) = 0;
            prevHandle.ptr->m_user = nullptr;
            if (prevHandle.ptr != nullptr)
                UnregisterStrongHandle(&prevHandle, prevHandle.ptr);
            prevHandle.ptr = nullptr;
        }
        previousUser->m_fieldB48 = -1;
    }

    G4Handle<CoverObject> &charHandle = CharacterCoverHandle(character);
    if (charHandle.ptr != nullptr)
        UnregisterStrongHandle(&charHandle, charHandle.ptr);

    charHandle.ptr = cover;
    RegisterHandle(cover, &charHandle);

    CoverObject *assignedCover = charHandle.ptr;
    assignedCover->m_user = character;
    return assignedCover;
}

// Binary VA: 0x924140
CoverObject *AttachCoverToVehicleById(Vehicle *vehicle, void **sceneNodeSlot, int32_t templateIdRaw)
{
    uint32_t *gom = GetGameObjectManagerSingleton();
    GameObjectInterface *created = CreateGameObjectFromTemplate(gom, templateIdRaw);
    if (created == nullptr)
        return nullptr;

    // Original v1.8.2f behavior: validates LevelObject RTTI (0x20de814) rather than CoverObject RTTI.
    if (!IsDerivedFromRtti(created->GetRtti(), LevelObject::GetRttiStatic()))
        return nullptr;

    auto *cover = static_cast<CoverObject *>(created);
    if (cover->m_coverVehicle.ptr != nullptr)
        UnregisterStrongHandle(&cover->m_coverVehicle, cover->m_coverVehicle.ptr);

    if (vehicle != nullptr)
    {
        cover->m_coverVehicle.ptr = vehicle;
        RegisterHandle(vehicle, &cover->m_coverVehicle);
    }
    else
    {
        cover->m_coverVehicle.ptr = nullptr;
    }

    void *newNode = *sceneNodeSlot;
    if (newNode != nullptr)
        AddSceneNodeRef(newNode);

    void *oldNode = cover->m_attachNode;
    cover->m_attachNode = newNode;
    ReleaseSceneNode(&oldNode);

    return cover;
}

} // namespace

// ============================================================================
// CoverQuery
// ============================================================================

namespace CoverQuery {

// Binary VA: 0x961c90
void InsertCoverObjectAux(G4VectorRaw &vec, CoverObject **pos, CoverObject *const *valuePtr)
{
    InsertPointerAux<CoverObject>(vec, pos, valuePtr);
}

// Binary VA: 0x92d8c0
void FindEligibleCovers(const Character *character, G4VectorRaw &outCovers)
{
    for (LevelObject *obj = GetFirstLevelObject(character); obj != nullptr; obj = obj->m_loNext)
    {
        auto *cover = static_cast<CoverObject *>(obj);
        if (IsCoverEligibleForCharacter(cover, character))
            PushBackPointer(outCovers, cover);
    }
}

// Binary VA: 0x92d9f0
void FindBestCover(const Character *character, const LevelObject *threat, G4VectorRaw &outCovers)
{
    LevelObject *firstObj = GetFirstLevelObject(character);
    if (firstObj == nullptr)
        return;

    G4VectorRaw eligibleCovers{nullptr, nullptr, nullptr};
    for (LevelObject *obj = firstObj; obj != nullptr; obj = obj->m_loNext)
    {
        auto *cover = static_cast<CoverObject *>(obj);
        if (IsCoverEligibleForCharacter(cover, character))
            PushBackPointer(eligibleCovers, cover);
    }

    auto *coversBegin = static_cast<CoverObject **>(eligibleCovers.m_start);
    auto *coversEnd = static_cast<CoverObject **>(eligibleCovers.m_finish);
    if (coversBegin != coversEnd)
    {
        const G4Vec3f threatPos = threat->GetPosition();
        const size_t coverCount = static_cast<size_t>(coversEnd - coversBegin);
        for (size_t idx = 0; idx < coverCount; ++idx)
        {
            CoverObject *cover = coversBegin[idx];
            const G4Vec3f coverPos = cover->GetPosition();
            const float coverToThreatDistSq = DistanceSq3D(coverPos, threatPos);
            const G4Vec3f charPos = character->GetPosition();
            const float maxRange = GetCharacterCoverSearchRange(character);
            const float maxRangeSq = maxRange * maxRange;

            if (coverToThreatDistSq > maxRangeSq || DistanceSq3D(coverPos, charPos) > maxRangeSq)
                continue;

            const G4Vec3f coverFront = cover->GetFront();
            const float toThreatX = threatPos.x - coverPos.x;
            const float toThreatY = threatPos.y - coverPos.y;
            const float horizDistSq = (toThreatY * toThreatY) + (toThreatX * toThreatX);

            if (horizDistSq < kMinCoverThreatDistSqCm || horizDistSq >= kMaxCoverThreatDistSqCm)
                continue;

            // Cover faces away from threat: check horizontal angle between -coverFront and (threat - cover).
            const float backX = -coverFront.x;
            const float backY = -coverFront.y;
            const double dot2D = static_cast<double>((toThreatY * backY) + (toThreatX * backX));
            // Original v1.8.2f behavior: skips exact 90-degree dot product (0.0) before acos.
            if (dot2D == 0.0)
                continue;

            const double denom =
                static_cast<double>(std::sqrt(horizDistSq))
                * static_cast<double>(std::sqrt((backY * backY) + (backX * backX)));
            const double clampedCosYaw = std::fmin(std::fmax(dot2D / denom, -1.0), 1.0);
            const float yawAngleDeg = static_cast<float>(std::acos(clampedCosYaw) * kRadToDegDouble);
            if (yawAngleDeg >= kMaxCoverYawDeg)
                continue;

            // Check vertical elevation angle between cover and threat (< 40 deg).
            const float toThreatZ = threatPos.z - coverPos.z;
            const float dist3DSq = (toThreatZ * toThreatZ) + horizDistSq;
            const float cosElevation = std::sqrt(horizDistSq) / std::sqrt(dist3DSq);
            const float elevationDeg = acosf(cosElevation) * kRadToDegFloat;
            if (elevationDeg >= kMaxCoverElevationDeg)
                continue;

            PushBackPointer(outCovers, cover);
        }
    }

    if (eligibleCovers.m_start != nullptr)
        opDelete(eligibleCovers.m_start);
}

} // namespace CoverQuery

// ============================================================================
// CoverObject
// ============================================================================

void CoverObject::VerifyLayout()
{
    static_assert(sizeof(CoverObject) == 0x21c, "CoverObject size mismatch");
    static_assert(alignof(CoverObject) == 4, "CoverObject align mismatch");
    static_assert(offsetof(CoverObject, m_coverType) == 0x1e8, "CoverObject::m_coverType");
    static_assert(offsetof(CoverObject, m_user) == 0x1ec, "CoverObject::m_user");
    static_assert(offsetof(CoverObject, m_strafePoint1) == 0x1f0, "CoverObject::m_strafePoint1");
    static_assert(offsetof(CoverObject, m_strafePoint2) == 0x1f4, "CoverObject::m_strafePoint2");
    static_assert(offsetof(CoverObject, m_strafePoints) == 0x1f8, "CoverObject::m_strafePoints");
    static_assert(offsetof(CoverObject, m_eligibleList) == 0x204, "CoverObject::m_eligibleList");
    static_assert(offsetof(CoverObject, m_ineligibleList) == 0x20c, "CoverObject::m_ineligibleList");
    static_assert(offsetof(CoverObject, m_coverVehicle) == 0x214, "CoverObject::m_coverVehicle");
    static_assert(offsetof(CoverObject, m_attachNode) == 0x218, "CoverObject::m_attachNode");
}

// Binary VA: 0x923f90
CoverObject::CoverObject(const char *className)
    : RioTransformation(className)
    , m_coverType(-1)
    , m_user(nullptr)
    , m_strafePoint1{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoint2{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoints{nullptr, nullptr, nullptr}
    , m_eligibleList()
    , m_ineligibleList()
    , m_coverVehicle{nullptr}
    , m_attachNode(nullptr)
{
    sub_8E1420(reinterpret_cast<uint32_t *>(&m_attachNode), nullptr);
}

// Binary VA: 0x8e58e0
void CoverObject::DeclareProperties()
{
    LevelObject::DeclareProperties();
    DeclareIntProperty(this, "CoverType", offsetof(CoverObject, m_coverType), 0);
    DeclareEmptyStringProperty(this, "StrafePoint1", m_strafePoint1);
    DeclareEmptyStringProperty(this, "StrafePoint2", m_strafePoint2);
}

// Binary VA: 0x8dd1c0
void CoverObject::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
}

// Binary VA: 0x923e80 (D1) / 0x927ce0 (D0), thunks -12: 0x923e70 / 0x927cd0
CoverObject::~CoverObject()
{
    m_strafePoints.m_finish = m_strafePoints.m_start;
    ReleaseSceneNode(&m_attachNode);

    if (m_coverVehicle.ptr != nullptr)
        UnregisterStrongHandle(&m_coverVehicle, m_coverVehicle.ptr);
    m_coverVehicle.ptr = nullptr;

    DestroyRawListNodes(m_ineligibleList);
    DestroyRawListNodes(m_eligibleList);
    if (m_strafePoints.m_start != nullptr)
        opDelete(m_strafePoints.m_start);
    g4_std::string::Destroy(&m_strafePoint2);
    g4_std::string::Destroy(&m_strafePoint1);
}

// Binary VA: 0x95ecc0
const void *CoverObject::GetRtti() const
{
    return GetRttiStatic();
}

const void *CoverObject::GetRttiStatic()
{
    return &dword_20D70F4;
}

// Binary VA: 0x8db660
void CoverObject::DBG_Draw()
{
}

// Binary VA: 0x8e2b00
void CoverObject::PostLoad()
{
    ResolveStrafePoint(m_strafePoint1, m_strafePoints);
    ResolveStrafePoint(m_strafePoint2, m_strafePoints);
}

// Binary VA: 0x8e5a00 (sret)
G4Vec3f CoverObject::GetPosition() const
{
    if (m_attachNode != nullptr)
    {
        const uint8_t flags = static_cast<const uint8_t *>(m_attachNode)[kSceneNodeFlagsOffset];
        if ((flags & kSceneNodeUseBBoxCenterFlag) != 0)
        {
            const auto *bbox = G4_VCALL<const G4AABBox3Df *>(m_attachNode, 64);
            return G4Vec3f{
                (bbox->maxEdge.x + bbox->minEdge.x) * 0.5f,
                (bbox->maxEdge.y + bbox->minEdge.y) * 0.5f,
                (bbox->maxEdge.z + bbox->minEdge.z) * 0.5f,
            };
        }
        const float *worldMatrix = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{worldMatrix[12], worldMatrix[13], worldMatrix[14]};
    }
    return m_rioPosition;
}

// Binary VA: 0x8ddf30
const G4Quatf &CoverObject::GetRotation() const
{
    if (m_attachNode != nullptr)
        return *G4_VCALL<const G4Quatf *>(m_attachNode, 172);
    return m_rioRotation;
}

// Binary VA: 0x8e48e0 (sret)
G4Vec3f CoverObject::GetRight() const
{
    if (m_attachNode != nullptr)
    {
        const float *worldMatrix = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{-worldMatrix[0], -worldMatrix[1], -worldMatrix[2]};
    }

    // Transform local right axis (-1, 0, 0) by m_rioRotation.
    const float qx = m_rioRotation.x;
    const float qy = m_rioRotation.y;
    const float qz = m_rioRotation.z;
    const float qw = m_rioRotation.w;
    const float negQz = -qz;
    const float twoQw = qw + qw;
    const float yyPlusZz = (qy * qy) - (qz * negQz);
    const float negQxQy = -(qx * qy);
    return G4Vec3f{
        (yyPlusZz + yyPlusZz) - 1.0f,
        (negQxQy + negQxQy) + (twoQw * negQz),
        ((qx + qx) * negQz) + (twoQw * qy),
    };
}

// Binary VA: 0x8e47e0 (sret)
G4Vec3f CoverObject::GetFront() const
{
    if (m_attachNode != nullptr)
    {
        const float *worldMatrix = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{-worldMatrix[4], -worldMatrix[5], -worldMatrix[6]};
    }

    // Transform local front axis (0, -1, 0) by m_rioRotation.
    const float qx = m_rioRotation.x;
    const float qy = m_rioRotation.y;
    const float qz = m_rioRotation.z;
    const float qw = m_rioRotation.w;
    const float negQx = -qx;
    const float twoQw = qw + qw;
    const float xxPlusZz = (qz * qz) - (qx * negQx);
    const float negQzQy = -(qz * qy);
    return G4Vec3f{
        ((qy + qy) * negQx) + (twoQw * qz),
        (xxPlusZz + xxPlusZz) - 1.0f,
        (negQzQy + negQzQy) + (twoQw * negQx),
    };
}

G4_BIND_VTABLE(off_2063FC8, _ZTV11CoverObject, 8);   // [ZTV] 0x2063fc8
G4_BIND_VTABLE(off_206413C, _ZTV11CoverObject, 380); // [ZTV] 0x206413c

// ============================================================================
// Stage 1 temporary ABI bridges for legacy TU & sources/Recovered/*.c callers
// ============================================================================

// Binary VA: 0x8dd1c0
// Stage 1 temporary ABI bridge for legacy callers.
int sub_8DD1C0(int selfRaw)
{
    reinterpret_cast<CoverObject *>(static_cast<uintptr_t>(selfRaw))->CoverObject::PostLoadProperties();
    return 0;
}

// Binary VA: 0x8ddf30
// Stage 1 temporary ABI bridge for legacy callers.
int sub_8DDF30(int selfRaw)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        &reinterpret_cast<const CoverObject *>(static_cast<uintptr_t>(selfRaw))->CoverObject::GetRotation()));
}

// Binary VA: 0x8df400
// Stage 1 temporary ABI bridge for legacy callers.
void sub_8DF400(void *vecRaw, uint32_t *valuePtr)
{
    PushStrafePoint(*static_cast<G4VectorRaw *>(vecRaw), reinterpret_cast<GameObjectInterface *const *>(valuePtr));
}

// Binary VA: 0x8e2b00
// Stage 1 temporary ABI bridge for legacy callers.
void sub_8E2B00(uint32_t *selfRaw)
{
    reinterpret_cast<CoverObject *>(selfRaw)->CoverObject::PostLoad();
}

// Binary VA: 0x8e47e0
// Stage 1 temporary ABI bridge for legacy callers.
float *sub_8E47E0(float *outVec, int selfRaw)
{
    const G4Vec3f front = reinterpret_cast<const CoverObject *>(static_cast<uintptr_t>(selfRaw))->CoverObject::GetFront();
    outVec[0] = front.x;
    outVec[1] = front.y;
    outVec[2] = front.z;
    return outVec;
}

// Binary VA: 0x8e48e0
// Stage 1 temporary ABI bridge for legacy callers.
float *sub_8E48E0(float *outVec, int selfRaw)
{
    const G4Vec3f right = reinterpret_cast<const CoverObject *>(static_cast<uintptr_t>(selfRaw))->CoverObject::GetRight();
    outVec[0] = right.x;
    outVec[1] = right.y;
    outVec[2] = right.z;
    return outVec;
}

// Binary VA: 0x8e58e0
// Stage 1 temporary ABI bridge for legacy callers.
int sub_8E58E0(const void *selfRaw)
{
    const_cast<CoverObject *>(static_cast<const CoverObject *>(selfRaw))->CoverObject::DeclareProperties();
    return 0;
}

// Binary VA: 0x8e5a00
// Stage 1 temporary ABI bridge for legacy callers.
float *sub_8E5A00(float *outVec, float *selfRaw)
{
    const G4Vec3f pos = reinterpret_cast<const CoverObject *>(selfRaw)->CoverObject::GetPosition();
    outVec[0] = pos.x;
    outVec[1] = pos.y;
    outVec[2] = pos.z;
    return outVec;
}

// Binary VA: 0x9239b0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_9239B0(int characterRaw, int coverRaw)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(AssignCoverUser(
        reinterpret_cast<Character *>(static_cast<uintptr_t>(characterRaw)),
        reinterpret_cast<CoverObject *>(static_cast<uintptr_t>(coverRaw)))));
}

// Binary VA: 0x923e70
// Stage 1 temporary ABI bridge for legacy callers.
int sub_923E70(int handleableRaw)
{
    return sub_923E80(handleableRaw - 12);
}

// Binary VA: 0x923e80
// Stage 1 temporary ABI bridge for legacy callers.
int sub_923E80(int selfRaw)
{
    reinterpret_cast<CoverObject *>(static_cast<uintptr_t>(selfRaw))->CoverObject::~CoverObject();
    return static_cast<int>(reinterpret_cast<uintptr_t>(&off_204A768));
}

// Binary VA: 0x923f90
// Stage 1 temporary ABI bridge for legacy callers.
uint32_t *sub_923F90(uint32_t *selfRaw, int classNameRaw)
{
    auto *self = new (reinterpret_cast<CoverObject *>(selfRaw)) CoverObject(
        reinterpret_cast<const char *>(static_cast<uintptr_t>(classNameRaw)));
    return reinterpret_cast<uint32_t *>(&self->m_attachNode);
}

// Binary VA: 0x924140
// Stage 1 temporary ABI bridge for legacy callers.
uint32_t *sub_924140(int vehicleRaw, uint32_t **sceneNodeSlot, int templateIdRaw)
{
    return reinterpret_cast<uint32_t *>(AttachCoverToVehicleById(
        reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(vehicleRaw)),
        reinterpret_cast<void **>(sceneNodeSlot),
        templateIdRaw));
}

// Binary VA: 0x927cd0
// Stage 1 temporary ABI bridge for legacy callers.
int sub_927CD0(int handleableRaw)
{
    sub_927CE0(reinterpret_cast<char *>(static_cast<uintptr_t>(handleableRaw - 12)));
    return 0;
}

// Binary VA: 0x927ce0
// Stage 1 temporary ABI bridge for legacy callers.
void sub_927CE0(char *selfRaw)
{
    auto *self = reinterpret_cast<CoverObject *>(selfRaw);
    self->CoverObject::~CoverObject();
    opDelete(self);
}

// Binary VA: 0x92d8c0
// Stage 1 temporary ABI bridge for legacy callers.
uint32_t *sub_92D8C0(uint32_t *characterRaw, int outCoversRaw)
{
    auto *outCovers = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(outCoversRaw));
    CoverQuery::FindEligibleCovers(reinterpret_cast<const Character *>(characterRaw), *outCovers);
    return static_cast<uint32_t *>(outCovers->m_finish);
}

// Binary VA: 0x92d9f0
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_92D9F0(int characterRaw, int threatRaw, int outCoversRaw)
{
    CoverQuery::FindBestCover(
        reinterpret_cast<const Character *>(static_cast<uintptr_t>(characterRaw)),
        reinterpret_cast<const LevelObject *>(static_cast<uintptr_t>(threatRaw)),
        *reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(outCoversRaw)));
}

// Binary VA: 0x95ecc0
// Stage 1 temporary ABI bridge for legacy callers.
int *sub_95ECC0()
{
    return const_cast<int *>(static_cast<const int *>(CoverObject::GetRttiStatic()));
}

// Binary VA: 0x961c90
// Stage 1 temporary ABI bridge for legacy callers.
void g4_std::vector_CoverObject_0ba46b::M_insert_aux(int vecRaw, char *posRaw, int *valuePtr)
{
    CoverQuery::InsertCoverObjectAux(
        *reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(vecRaw)),
        reinterpret_cast<CoverObject **>(posRaw),
        reinterpret_cast<CoverObject *const *>(valuePtr));
}
