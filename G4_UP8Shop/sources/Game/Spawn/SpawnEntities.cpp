#include "Core/Utils/DecompTypes.h"
#include "Game/Spawn/SpawnEntities.h"

#include <cfloat>
#include <cstring>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tailByte;
};

inline void AddVec3Property(XmlMap *obj, const char *propName, uint32_t offset)
{
    char allocTag = 0;
    uint32_t *desc = reinterpret_cast<uint32_t *>(opNew(0x18u));
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(desc + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    desc[1] = offset;
    desc[3] = 0;
    desc[4] = 0;
    desc[5] = 0;
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B1E8)); // G4_PTR32
    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(obj)), const_cast<char *>(propName), desc); // G4_PTR32
}

inline void AddIntProperty(XmlMap *obj, const char *propName, uint32_t offset, int32_t defaultVal)
{
    char allocTag = 0;
    uint32_t *desc = reinterpret_cast<uint32_t *>(opNew(0x10u));
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(desc + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    desc[1] = offset;
    desc[3] = static_cast<uint32_t>(defaultVal);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188)); // G4_PTR32
    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(obj)), const_cast<char *>(propName), desc); // G4_PTR32
}

inline void AddStringProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    char allocTag = 0;
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);

    uint32_t *desc = reinterpret_cast<uint32_t *>(opNew(0x14u));
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(desc + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    desc[1] = offset;
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488)); // G4_PTR32
    g4_std::string::construct_copy(desc + 3, &tmpCopy);
    g4_std::string::Destroy(&tmpCopy);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8)); // G4_PTR32
    g4_std::string::construct_copy(desc + 4, &defaultCopy);
    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(obj)), const_cast<char *>(propName), desc); // G4_PTR32

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
}

inline int *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4A60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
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
    sub_62DC90(&pos.x, 0.0f, 25.0f, -12124316);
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
    int allocTmp[3];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_spawnObjects)),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)),
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTmp))); // G4_PTR32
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
    sub_62DC90(&pos.x, 0.0f, 25.0f, -12124241);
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
    uint32_t *begin = reinterpret_cast<uint32_t *>(m_spawnedHandles.m_start);
    uint32_t *end = reinterpret_cast<uint32_t *>(m_spawnedHandles.m_finish);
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
    sub_62DC90(&pos.x, 0.0f, 25.0f, -47516);
}

// ============================================================================
// SpawnZone
// ============================================================================

void SpawnZone::VerifyLayout()
{
    static_assert(sizeof(SpawnZone) == 0xf8, "SpawnZone size mismatch");
    static_assert(alignof(SpawnZone) == 4, "SpawnZone align mismatch");
    static_assert(offsetof(TailProbe<SpawnZone>, tailByte) == 0xf5, "SpawnZone dsize != 0xf5 (tail pad!)");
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
    int allocTmp[3];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_customPath)),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)),
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTmp))); // G4_PTR32

    std::memset(&m_invTransform, 0, sizeof(m_invTransform));
    m_invTransform.m[0] = 1.0f;
    m_invTransform.m[5] = 1.0f;
    m_invTransform.m[10] = 1.0f;
    m_invTransform.m[15] = 1.0f;

    uint32_t *node = reinterpret_cast<uint32_t *>(opNew(0xCu));
    if (node != nullptr)
        node[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
    sub_1901920(static_cast<int>(reinterpret_cast<uintptr_t>(node)), &dword_20D6200); // G4_PTR32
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
    float scale[3] = { 1.0f, 1.0f, 1.0f };
    G4Mat4f mat;
    sub_7178C0(
        mat.m,
        &pos2.x,
        const_cast<float *>(&rot.x),
        scale);
    m_invTransform = mat;
}

// Binary VA: 0x71c7b0 (D1) / 0x71cba0 (D0), thunks -12: 0x71c7a0 / 0x71cb90
SpawnZone::~SpawnZone()
{
    uint32_t *sentinel = reinterpret_cast<uint32_t *>(&dword_20D6200);
    uint32_t *node = reinterpret_cast<uint32_t *>(dword_20D6200);
    while (node != sentinel)
    {
        uint32_t *next = reinterpret_cast<uint32_t *>(node[0]);
        if (node[2] == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))) // G4_PTR32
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
    float mat[19];
    std::memset(mat, 0, 0x40u);
    mat[0] = 1.0f;
    mat[5] = 1.0f;
    mat[10] = 1.0f;
    mat[15] = 1.0f;
    sub_715740(m_invTransform.m, mat);
    sub_62B870(&m_worldBounds.minEdge.x, -10184961, mat);
}

// Binary VA: 0x71be70
void SpawnZone::PostLoad()
{
    char *pathName = m_customPath.data;
    if (*reinterpret_cast<const int *>(pathName - 12) == 0)
        return;

    int *obj = reinterpret_cast<int *>(sub_5C8D90(GetGameObjectManagerSingleton(), pathName, 0));
    void *resolved = nullptr;
    if (obj != nullptr)
    {
        int *rtti = reinterpret_cast<int *>(G4_VCALL<int>(obj, 16));
        while (rtti != nullptr)
        {
            if (rtti == reinterpret_cast<int *>(&dword_20D70A4))
            {
                resolved = obj;
                break;
            }
            rtti = reinterpret_cast<int *>(rtti[1]);
        }
    }
    m_customPathPtr = resolved;
}
