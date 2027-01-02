// Spawn point & spawn zone world entities: RespawnPoint, ShopSpawnPoint,
// SpawnPoint, ParkedSpawnPoint, RoadBlockSpawnPoint, SpawnZone.

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Spawn/SpawnEntities.h"

#include <cfloat>
#include <cstring>
#include <new>

namespace {

template <typename Base>
struct W3eSpawnW4TailProbe : public Base {
    uint8_t tailByte;
};

constexpr float kDebugSphereRadiusCm = 25.0f;
constexpr int32_t kShopSpawnPointDebugColor = -12124316;       // 0xFF46FF64 (ARGB)
constexpr int32_t kParkedSpawnPointDebugColor = -12124241;     // 0xFF46FFAF (ARGB)
constexpr int32_t kRoadBlockSpawnPointDebugColor = -47516;     // 0xFFFF4664 (ARGB)
constexpr int32_t kSpawnZoneDebugColor = -10184961;            // 0xFF6496FF (ARGB)

inline void AddVec3Property(XmlMap *obj, const char *propName, uint32_t offset)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4PropVec3>)))))
        SimpleTypeProperty<G4PropVec3>(offset, label, G4PropVec3{0.0f, 0.0f, 0.0f});
    sub_A7A910(obj, const_cast<char *>(propName), desc);
}

inline void AddIntProperty(XmlMap *obj, const char *propName, uint32_t offset, int32_t defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<int32_t>)))))
        SimpleTypeProperty<int32_t>(offset, label, defaultVal);
    sub_A7A910(obj, const_cast<char *>(propName), desc);
}

inline void AddStringProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);

    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4CowStringSlot>)))))
        SimpleTypeProperty<G4CowStringSlot>(offset, label, tmpCopy, defaultCopy);
    g4_std::string::Destroy(&tmpCopy);
    sub_A7A910(obj, const_cast<char *>(propName), desc);

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
}

inline int *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(&dword_20D4A60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline bool IsCowStringNonEmpty(const G4CowStringSlot &str)
{
    return *reinterpret_cast<const uint32_t *>(str.data - 12) != 0;
}

inline bool MatchesRttiHierarchy(void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    auto *rtti = reinterpret_cast<const void *const *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 16)));
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return false;
}

} // namespace

// ============================================================================
// RespawnPoint
// ============================================================================

void RespawnPoint::VerifyLayout()
{
    static_assert(sizeof(RespawnPoint) == 0x5c, "RespawnPoint size mismatch");
    static_assert(alignof(RespawnPoint) == 4, "RespawnPoint align mismatch");
    static_assert(offsetof(RespawnPoint, m_name) == 0x58, "RespawnPoint::m_name offset mismatch");
}

// Binary VA: 0x7361d0
RespawnPoint::RespawnPoint(const char *className)
    : Transformation(className)
    , m_name{ reinterpret_cast<char *>(&dword_213B814) }
{
}

// Binary VA: 0x71d850
void RespawnPoint::DeclareProperties()
{
    Transformation::DeclareProperties();
    AddStringProperty(this, "name", static_cast<uint32_t>(offsetof(RespawnPoint, m_name)));
}

// Binary VA: 0x71c560 (D1) / 0x71c6e0 (D0), thunks -12: 0x71c550 / 0x71c6d0
RespawnPoint::~RespawnPoint()
{
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0x7741c0
const void *RespawnPoint::GetRttiStatic()
{
    return &dword_20D61B8;
}

const void *RespawnPoint::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x7741e0
const char *RespawnPoint::GetName() const
{
    return m_name.data;
}

// ============================================================================
// ShopSpawnPoint
// ============================================================================

void ShopSpawnPoint::VerifyLayout()
{
    static_assert(sizeof(ShopSpawnPoint) == 0x5c, "ShopSpawnPoint size mismatch");
    static_assert(alignof(ShopSpawnPoint) == 4, "ShopSpawnPoint align mismatch");
    static_assert(offsetof(ShopSpawnPoint, m_shopSpawnPointType) == 0x58, "ShopSpawnPoint::m_shopSpawnPointType offset mismatch");
}

// Binary VA: 0x734280
ShopSpawnPoint::ShopSpawnPoint(const char *className)
    : Transformation(className)
    , m_shopSpawnPointType(0)
{
}

// Binary VA: 0x71bf80
void ShopSpawnPoint::DeclareProperties()
{
    Transformation::DeclareProperties();
    AddIntProperty(this, "shopSpawnPointType", static_cast<uint32_t>(offsetof(ShopSpawnPoint, m_shopSpawnPointType)), 0);
}

// Binary VA: 0x71c4c0 (D1) / 0x71c2c0 (D0), thunks -12: 0x71c4b0 / 0x71c2b0
ShopSpawnPoint::~ShopSpawnPoint() = default;

// Binary VA: 0x7742c0
const void *ShopSpawnPoint::GetRttiStatic()
{
    return &dword_20D6220;
}

const void *ShopSpawnPoint::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x715110
void ShopSpawnPoint::DBG_Draw()
{
    G4Vec3f pos = GetPosition();
    sub_62DC90(&pos.x, 0.0f, kDebugSphereRadiusCm, kShopSpawnPointDebugColor);
}

// ============================================================================
// SpawnPoint
// ============================================================================

void SpawnPoint::VerifyLayout()
{
    static_assert(sizeof(SpawnPoint) == 0x60, "SpawnPoint size mismatch");
    static_assert(alignof(SpawnPoint) == 4, "SpawnPoint align mismatch");
    static_assert(offsetof(SpawnPoint, m_type) == 0x58, "SpawnPoint::m_type offset mismatch");
    static_assert(offsetof(SpawnPoint, m_spawnObjects) == 0x5c, "SpawnPoint::m_spawnObjects offset mismatch");
}

// Binary VA: 0x734330
SpawnPoint::SpawnPoint(const char *className)
    : Transformation(className)
    , m_type(0)
    , m_spawnObjects{ nullptr }
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_spawnObjects),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)));
}

// Binary VA: 0x71e450
void SpawnPoint::DeclareProperties()
{
    Transformation::DeclareProperties();
    AddStringProperty(this, "spawnObjects", static_cast<uint32_t>(offsetof(SpawnPoint, m_spawnObjects)));
    AddIntProperty(this, "type", static_cast<uint32_t>(offsetof(SpawnPoint, m_type)), 0);
}

// Binary VA: 0x714b60
void SpawnPoint::PostLoadProperties()
{
}

// Binary VA: 0x71c620 (D1) / 0x71c940 (D0), thunks -12: 0x71c610 / 0x71c930
SpawnPoint::~SpawnPoint()
{
    g4_std::string::Destroy(&m_spawnObjects);
}

// Binary VA: 0x774260
const void *SpawnPoint::GetRttiStatic()
{
    return &dword_20D6214;
}

const void *SpawnPoint::GetRtti() const
{
    return GetRttiStatic();
}

// ============================================================================
// ParkedSpawnPoint
// ============================================================================

void ParkedSpawnPoint::VerifyLayout()
{
    static_assert(sizeof(ParkedSpawnPoint) == 0x60, "ParkedSpawnPoint size mismatch");
    static_assert(alignof(ParkedSpawnPoint) == 4, "ParkedSpawnPoint align mismatch");
}

// Binary VA: 0x7340c0
ParkedSpawnPoint::ParkedSpawnPoint(const char *className)
    : SpawnPoint(className)
{
}

// Binary VA: 0x71ca10 (D1) / 0x71cad0 (D0), thunks -12: 0x71ca00 / 0x71cac0
ParkedSpawnPoint::~ParkedSpawnPoint() = default;

// Binary VA: 0x774280
const void *ParkedSpawnPoint::GetRttiStatic()
{
    return &dword_20D6238;
}

const void *ParkedSpawnPoint::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x7151d0
void ParkedSpawnPoint::DBG_Draw()
{
    G4Vec3f pos = GetPosition();
    sub_62DC90(&pos.x, 0.0f, kDebugSphereRadiusCm, kParkedSpawnPointDebugColor);
}

// ============================================================================
// RoadBlockSpawnPoint
// ============================================================================

void RoadBlockSpawnPoint::VerifyLayout()
{
    static_assert(sizeof(RoadBlockSpawnPoint) == 0x70, "RoadBlockSpawnPoint size mismatch");
    static_assert(alignof(RoadBlockSpawnPoint) == 4, "RoadBlockSpawnPoint align mismatch");
    static_assert(offsetof(RoadBlockSpawnPoint, m_spawnedHandles) == 0x60, "RoadBlockSpawnPoint::m_spawnedHandles offset mismatch");
    static_assert(offsetof(RoadBlockSpawnPoint, m_requiredWantedLevel) == 0x6c, "RoadBlockSpawnPoint::m_requiredWantedLevel offset mismatch");
}

// Binary VA: 0x734190
RoadBlockSpawnPoint::RoadBlockSpawnPoint(const char *className)
    : SpawnPoint(className)
    , m_spawnedHandles{ nullptr, nullptr, nullptr }
    , m_requiredWantedLevel(0)
{
}

// Binary VA: 0x71d370
void RoadBlockSpawnPoint::DeclareProperties()
{
    SpawnPoint::DeclareProperties();
    AddIntProperty(this, "requiredWantedLevel", static_cast<uint32_t>(offsetof(RoadBlockSpawnPoint, m_requiredWantedLevel)), 0);
}

// Binary VA: 0x766d90 (D1) / 0x766350 (D0), thunks -12: 0x766d80 / 0x766340
RoadBlockSpawnPoint::~RoadBlockSpawnPoint()
{
    auto *begin = reinterpret_cast<uint32_t *>(m_spawnedHandles.m_start);
    auto *end = reinterpret_cast<uint32_t *>(m_spawnedHandles.m_finish);
    for (uint32_t *it = begin; it != end; ++it)
        sub_5F76C0(it, 0);
    if (begin != nullptr)
        opDelete(begin);
}

// Binary VA: 0x7742a0
const void *RoadBlockSpawnPoint::GetRttiStatic()
{
    return &dword_20D622C;
}

const void *RoadBlockSpawnPoint::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x715170
void RoadBlockSpawnPoint::DBG_Draw()
{
    G4Vec3f pos = GetPosition();
    sub_62DC90(&pos.x, 0.0f, kDebugSphereRadiusCm, kRoadBlockSpawnPointDebugColor);
}

// ============================================================================
// SpawnZone
// ============================================================================

void SpawnZone::VerifyLayout()
{
    static_assert(sizeof(SpawnZone) == 0xf8, "SpawnZone size mismatch");
    static_assert(alignof(SpawnZone) == 4, "SpawnZone align mismatch");
    static_assert(offsetof(W3eSpawnW4TailProbe<SpawnZone>, tailByte) == 0xf5, "SpawnZone dsize != 0xf5 (tail pad!)");
    static_assert(offsetof(SpawnZone, m_dimensions) == 0x60, "SpawnZone::m_dimensions");
    static_assert(offsetof(SpawnZone, m_filter) == 0x6c, "SpawnZone::m_filter");
    static_assert(offsetof(SpawnZone, m_spawnType) == 0x70, "SpawnZone::m_spawnType");
    static_assert(offsetof(SpawnZone, m_maxSpawns) == 0x74, "SpawnZone::m_maxSpawns");
    static_assert(offsetof(SpawnZone, m_customPath) == 0x78, "SpawnZone::m_customPath");
    static_assert(offsetof(SpawnZone, m_customPathPtr) == 0x7c, "SpawnZone::m_customPathPtr");
    static_assert(offsetof(SpawnZone, m_customPathStartWaypoint) == 0x80, "SpawnZone::m_customPathStartWaypoint");
    static_assert(offsetof(SpawnZone, m_localBounds) == 0x84, "SpawnZone::m_localBounds");
    static_assert(offsetof(SpawnZone, m_worldBounds) == 0x9c, "SpawnZone::m_worldBounds");
    static_assert(offsetof(SpawnZone, m_invTransform) == 0xb4, "SpawnZone::m_invTransform");
    static_assert(offsetof(SpawnZone, m_isEnabled) == 0xf4, "SpawnZone::m_isEnabled");
}

// Binary VA: 0x734400
SpawnZone::SpawnZone(const char *className)
    : SpawnPoint(className)
    , m_dimensions{ 0.0f, 0.0f, 0.0f }
    , m_filter(0)
    , m_spawnType(0)
    , m_maxSpawns(0)
    , m_customPath{ nullptr }
    , m_customPathPtr(nullptr)
    , m_customPathStartWaypoint(-1)
    , m_localBounds{ { FLT_MAX, FLT_MAX, FLT_MAX }, { -FLT_MAX, -FLT_MAX, -FLT_MAX } }
    , m_worldBounds{ { FLT_MAX, FLT_MAX, FLT_MAX }, { -FLT_MAX, -FLT_MAX, -FLT_MAX } }
    , m_invTransform{}
    , m_isEnabled(true)
{
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_customPath),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)));

    std::memset(&m_invTransform, 0, sizeof(m_invTransform));
    m_invTransform.m[0] = 1.0f;
    m_invTransform.m[5] = 1.0f;
    m_invTransform.m[10] = 1.0f;
    m_invTransform.m[15] = 1.0f;

    // Register this SpawnZone into the global std::list<SpawnZone*> rooted at dword_20D6200.
    auto *node = reinterpret_cast<uint32_t *>(opNew(0xCu));
    if (node != nullptr)
        reinterpret_cast<void **>(node)[2] = this;
    sub_1901920(node, &dword_20D6200);
}

// Binary VA: 0x71e730
void SpawnZone::DeclareProperties()
{
    SpawnPoint::DeclareProperties();
    AddVec3Property(this, "dimensions", static_cast<uint32_t>(offsetof(SpawnZone, m_dimensions)));
    AddIntProperty(this, "filter", static_cast<uint32_t>(offsetof(SpawnZone, m_filter)), 16);
    AddIntProperty(this, "spawnType", static_cast<uint32_t>(offsetof(SpawnZone, m_spawnType)), 0);
    AddIntProperty(this, "maxSpawns", static_cast<uint32_t>(offsetof(SpawnZone, m_maxSpawns)), 0);
    AddStringProperty(this, "customPath", static_cast<uint32_t>(offsetof(SpawnZone, m_customPath)));
    AddIntProperty(this, "customPathStartWaypoint", static_cast<uint32_t>(offsetof(SpawnZone, m_customPathStartWaypoint)), 0);
}

// Binary VA: 0x717b40
void SpawnZone::PostLoadProperties()
{
    const G4Vec3f pos = GetPosition();
    const float halfW = m_dimensions.x * 0.5f;
    const float halfH = m_dimensions.y * 0.5f;
    const float depth = m_dimensions.z;

    m_localBounds.minEdge = { pos.x - halfW, pos.y - halfH, pos.z };
    m_localBounds.maxEdge = { pos.x + halfW, pos.y + halfH, pos.z + depth };

    m_worldBounds.minEdge = { -halfW, -halfH, 0.0f };
    m_worldBounds.maxEdge = {  halfW,  halfH, depth };

    G4Vec3f pos2 = GetPosition();
    const G4Quatf &rot = GetRotation();
    float unitScale[3] = { 1.0f, 1.0f, 1.0f };
    G4Mat4f invMat{};
    sub_7178C0(
        invMat.m,
        &pos2.x,
        const_cast<float *>(&rot.x),
        unitScale);
    m_invTransform = invMat;
}

// Binary VA: 0x71c7b0 (D1) / 0x71cba0 (D0), thunks -12: 0x71c7a0 / 0x71cb90
SpawnZone::~SpawnZone()
{
    auto *sentinel = reinterpret_cast<uint32_t *>(&dword_20D6200);
    auto *node = reinterpret_cast<uint32_t *>(dword_20D6200);
    while (node != sentinel)
    {
        auto *next = reinterpret_cast<uint32_t *>(node[0]);
        if (reinterpret_cast<void **>(node)[2] == this)
        {
            sub_1901940(node);
            opDelete(node);
        }
        node = next;
    }
    g4_std::string::Destroy(&m_customPath);
}

// Binary VA: 0x7742e0
const void *SpawnZone::GetRttiStatic()
{
    return &dword_20D6208;
}

const void *SpawnZone::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x717830
void SpawnZone::DBG_Draw()
{
    G4Mat4f worldMat{};
    worldMat.m[0] = 1.0f;
    worldMat.m[5] = 1.0f;
    worldMat.m[10] = 1.0f;
    worldMat.m[15] = 1.0f;
    sub_715740(m_invTransform.m, worldMat.m);
    sub_62B870(&m_worldBounds.minEdge.x, kSpawnZoneDebugColor, worldMat.m);
}

// Binary VA: 0x71be70
void SpawnZone::PostLoad()
{
    if (!IsCowStringNonEmpty(m_customPath))
        return;

    void *foundObj = reinterpret_cast<void *>(
        static_cast<uintptr_t>(sub_5C8D90(GetGameObjectManagerSingleton(), m_customPath.data, 0)));
    // Resolve customPath only if the named GameObject derives from Path (RTTI dword_20D70A4).
    m_customPathPtr = MatchesRttiHierarchy(foundObj, &dword_20D70A4) ? foundObj : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059308, _ZTV16ParkedSpawnPoint, 8); // [ZTV] 0x2059308
G4_BIND_VTABLE(off_205934C, _ZTV16ParkedSpawnPoint, 76); // [ZTV] 0x205934c
G4_BIND_VTABLE(off_2059368, _ZTV19RoadBlockSpawnPoint, 8); // [ZTV] 0x2059368
G4_BIND_VTABLE(off_20593AC, _ZTV19RoadBlockSpawnPoint, 76); // [ZTV] 0x20593ac
G4_BIND_VTABLE(off_20593C8, _ZTV14ShopSpawnPoint, 8); // [ZTV] 0x20593c8
G4_BIND_VTABLE(off_205940C, _ZTV14ShopSpawnPoint, 76); // [ZTV] 0x205940c
G4_BIND_VTABLE(off_2059428, _ZTV10SpawnPoint, 8); // [ZTV] 0x2059428
G4_BIND_VTABLE(off_205946C, _ZTV10SpawnPoint, 76); // [ZTV] 0x205946c
G4_BIND_VTABLE(off_2059488, _ZTV9SpawnZone, 8); // [ZTV] 0x2059488
G4_BIND_VTABLE(off_20594CC, _ZTV9SpawnZone, 76); // [ZTV] 0x20594cc
G4_BIND_VTABLE(off_2059728, _ZTV12RespawnPoint, 8); // [ZTV] 0x2059728
G4_BIND_VTABLE(off_205976C, _ZTV12RespawnPoint, 76); // [ZTV] 0x205976c
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
