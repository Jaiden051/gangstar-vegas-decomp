// Tire skid and vehicle trail mesh management (extracted from TU04).

#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Online/LargeCoreManagers.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GrapherLegacyDecls.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr int32_t kDefaultTrailMaxLifetimeMs = 600;
constexpr float kDefaultTrailWidthCm = 25.0f;
constexpr float kTrailAlphaMax = 232.0f;
constexpr float kTrailUvScalePerCm = 0.001f;
constexpr float kTrailGapCapOffsetCm = 10.0f;
constexpr int32_t kTrailPoolCount = 6;
constexpr uint32_t kBufferMapWriteFlags = 2u;

struct TrailPoint {
    G4Vec3f pos;        // +0x00..+0x0b
    G4Vec3f normal;     // +0x0c..+0x17
    int32_t lifetimeMs; // +0x18..+0x1b
    uint8_t isBreak;    // +0x1c
    uint8_t pad[3];     // +0x1d..+0x1f
};
static_assert(sizeof(TrailPoint) == 32, "TrailPoint must be 32 bytes");

struct TrailVertex {
    G4Vec3f  pos;    // +0x00..+0x0b
    G4Vec3f  normal; // +0x0c..+0x17
    uint32_t color;  // +0x18..+0x1b (RGBA packed; byte +0x1b is alpha)
    float    u;      // +0x1c..+0x1f
    float    v;      // +0x20..+0x23
};
static_assert(sizeof(TrailVertex) == 36, "TrailVertex must be 36 bytes");

struct TrailVertexPair {
    TrailVertex left;  // +0x00..+0x23
    TrailVertex right; // +0x24..+0x47
};
static_assert(sizeof(TrailVertexPair) == 72, "TrailVertexPair must be 72 bytes");

// Exact layout views for G4TrailRaw opaque slots (+0x14..+0x23, +0x48..+0x4f, +0x60..+0x67).
float MinStepDistSq(const G4TrailRaw &trail)
{
    float value = 0.0f;
    std::memcpy(&value, &trail.m_words48[0], sizeof(value));
    return value;
}

float MaxStepDistSq(const G4TrailRaw &trail)
{
    float value = 0.0f;
    std::memcpy(&value, &trail.m_words48[1], sizeof(value));
    return value;
}

uint32_t TrailColorPacked(const G4TrailRaw &trail)
{
    uint32_t color = 0;
    std::memcpy(&color, trail.m_colorRGBA, sizeof(color));
    return color;
}

uint32_t *&TrailMeshRef(G4TrailRaw &trail)
{
    return reinterpret_cast<uint32_t *&>(trail.m_words60[0]);
}

void *&TrailSceneNodeRef(G4TrailRaw &trail)
{
    return reinterpret_cast<void *&>(trail.m_words60[1]);
}

void SetVertexAlpha(TrailVertex &vertex, uint8_t alpha)
{
    reinterpret_cast<uint8_t *>(&vertex.color)[3] = alpha;
}

// Preserves x86 rsqrtss + 1 Newton-Raphson refinement step used in Trail geometry math.
void NormalizeFast(G4Vec3f &vec)
{
    const float lenSq = vec.y * vec.y + vec.x * vec.x + vec.z * vec.z;
    if (lenSq == 0.0f)
        return;

    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = ((lenSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
    vec.x *= refined;
    vec.y *= refined;
    vec.z *= refined;
}

// Scoped ref-counted map/unmap helper matching Glitch IBuffer::mapInternal(2, 0, size, 0).
struct MappedTrailVertexBuffer {
    glitch::video::IBuffer::Self *bufferRef = nullptr;
    TrailVertexPair *pairs = nullptr;

    explicit MappedTrailVertexBuffer(G4TrailRaw &trail)
    {
        auto *ref = static_cast<volatile int32_t *>(trail.m_vertexBuffer);
        bufferRef = reinterpret_cast<glitch::video::IBuffer::Self *>(const_cast<int32_t *>(ref));
        unsigned int *rawBuf = nullptr;
        if (ref != nullptr)
        {
            __sync_add_and_fetch(ref + 1, 1u);
            rawBuf = static_cast<unsigned int *>(trail.m_vertexBuffer);
        }
        const int mappedAddr = glitch::video::IBuffer::mapInternal(
            reinterpret_cast<glitch::video::IBuffer::Self *>(rawBuf),
            kBufferMapWriteFlags,
            0,
            rawBuf[5],
            0);
        pairs = reinterpret_cast<TrailVertexPair *>(static_cast<uintptr_t>(mappedAddr));
    }

    int Release()
    {
        if (pairs != nullptr)
        {
            glitch::video::IBuffer::unmap(bufferRef);
            pairs = nullptr;
        }
        if (bufferRef != nullptr)
        {
            auto *ref = reinterpret_cast<volatile int32_t *>(bufferRef);
            bufferRef = nullptr;
            return sub_5459C0(ref);
        }
        return 0;
    }

    ~MappedTrailVertexBuffer()
    {
        if (pairs != nullptr || bufferRef != nullptr)
            Release();
    }
};

void ResetTrailFields(G4TrailRaw &trail)
{
    trail.m_maxLifetimeMs = kDefaultTrailMaxLifetimeMs;
    trail.m_width = kDefaultTrailWidthCm;
    trail.m_maxPoints = 0;
    trail.m_words14[0] = 0;
    trail.m_words14[1] = 0;
    trail.m_words14[2] = 0;
    trail.m_words14[3] = 0;
    trail.m_word28 = 0;
    trail.m_activePointCount = 0;
}

// Updates a single trail's point lifetimes, mesh index count, vertex alphas, and node visibility.
int UpdateTrailInstance(G4TrailRaw &trail)
{
    const int32_t maxPoints = trail.m_maxPoints;
    trail.m_activePointCount = 0;

    int32_t visible = 0;
    if (maxPoints > 0)
    {
        auto *points = static_cast<TrailPoint *>(trail.m_points);
        for (int32_t i = 0; i < maxPoints; ++i)
        {
            int32_t remaining = points[i].lifetimeMs - 1;
            if (remaining < 0)
                remaining = 0;
            points[i].lifetimeMs = remaining;
            if (remaining <= 0)
                break;
            ++trail.m_activePointCount;
        }

        const int32_t indexCount = 2 * (3 * trail.m_activePointCount - 3);
        if (indexCount > 0)
        {
            uint32_t *mesh = TrailMeshRef(trail);
            mesh[7] = trail.m_words14[2];
            mesh[5] = static_cast<uint32_t>(indexCount);
            mesh[4] = 0;
            mesh[6] = 0;

            MappedTrailVertexBuffer mapped(trail);
            for (int32_t i = 0; i < trail.m_maxPoints; ++i)
            {
                const TrailPoint &pt = static_cast<const TrailPoint *>(trail.m_points)[i];
                uint8_t alpha = 0;
                if (pt.isBreak == 0)
                {
                    const float ratio = static_cast<float>(pt.lifetimeMs)
                        / static_cast<float>(trail.m_maxLifetimeMs);
                    alpha = static_cast<uint8_t>(static_cast<int32_t>(ratio * kTrailAlphaMax));
                }
                SetVertexAlpha(mapped.pairs[i].left, alpha);
                SetVertexAlpha(mapped.pairs[i].right, alpha);
            }
            mapped.Release();
            visible = 1;
        }
    }

    return G4_VCALL<int>(TrailSceneNodeRef(trail), 76, visible);
}

int UpdateTrailPointVertices(G4TrailRaw &trail, int32_t pointIndex, bool isBreak)
{
    auto *points = static_cast<const TrailPoint *>(trail.m_points);
    const TrailPoint &cur = points[pointIndex];

    G4Vec3f tangent{};
    if (pointIndex != 0)
    {
        const TrailPoint &prev = points[pointIndex - 1];
        tangent.x = cur.pos.x - prev.pos.x;
        tangent.y = cur.pos.y - prev.pos.y;
        tangent.z = cur.pos.z - prev.pos.z;
    }
    else
    {
        const TrailPoint &next = points[1];
        tangent.x = next.pos.x - cur.pos.x;
        tangent.y = next.pos.y - cur.pos.y;
        tangent.z = next.pos.z - cur.pos.z;
    }
    NormalizeFast(tangent);

    // Side vector = cross(tangent, cur.normal), normalized.
    G4Vec3f side{
        tangent.y * cur.normal.z - tangent.z * cur.normal.y,
        cur.normal.x * tangent.z - tangent.x * cur.normal.z,
        cur.normal.y * tangent.x - cur.normal.x * tangent.y,
    };
    NormalizeFast(side);

    const float halfWidth = 0.5f * trail.m_width;
    const G4Vec3f offset{side.x * halfWidth, side.y * halfWidth, side.z * halfWidth};
    const G4Vec3f leftPos{cur.pos.x - offset.x, cur.pos.y - offset.y, cur.pos.z - offset.z};
    const G4Vec3f rightPos{cur.pos.x + offset.x, cur.pos.y + offset.y, cur.pos.z + offset.z};

    float uDelta = 0.0f;
    if (trail.m_activePointCount != pointIndex)
    {
        const TrailPoint &next = points[pointIndex + 1];
        const float dx = cur.pos.x - next.pos.x;
        const float dy = cur.pos.y - next.pos.y;
        const float dz = cur.pos.z - next.pos.z;
        uDelta = std::sqrt((dy * dy + dx * dx) + dz * dz) * kTrailUvScalePerCm;
    }

    MappedTrailVertexBuffer mapped(trail);
    float leftU = 0.0f;
    float rightU = 0.0f;
    if (pointIndex == 0)
    {
        leftU = mapped.pairs[1].left.u + uDelta;
        rightU = mapped.pairs[1].right.u + uDelta;
    }

    TrailVertexPair &pair = mapped.pairs[pointIndex];
    const uint32_t packedColor = TrailColorPacked(trail);
    pair.left.pos = leftPos;
    pair.left.color = packedColor;
    pair.right.pos = rightPos;
    pair.right.color = packedColor;

    if (isBreak)
    {
        pair.left.u = 0.0f;
        pair.left.v = 0.0f;
        pair.right.u = 0.0f;
        pair.right.v = 0.0f;
        SetVertexAlpha(pair.right, 0);
        SetVertexAlpha(pair.left, 0);
    }
    else
    {
        const int32_t styleIdx = trail.m_uvStyleIndex;
        const float *uvTableRight = reinterpret_cast<const float *>(&unk_1C81BA0);
        pair.left.u = leftU;
        pair.left.v = 1.0f - dword_1C81BA4[2 * styleIdx];
        pair.right.u = rightU;
        pair.right.v = 1.0f - uvTableRight[2 * styleIdx];
    }

    return mapped.Release();
}

int AddTrailPoint(G4TrailRaw &trail, const G4Vec3f &pos, const G4Vec3f &normal, bool isBreak)
{
    MappedTrailVertexBuffer mapped(trail);

    const int32_t maxPoints = trail.m_maxPoints;
    trail.m_lastPos = pos;
    trail.m_lastDir = normal;

    if (maxPoints - 1 > 0)
    {
        for (int32_t i = maxPoints - 1; i > 0; --i)
        {
            auto *points = static_cast<TrailPoint *>(trail.m_points);
            points[i].pos = points[i - 1].pos;
            points[i].normal = points[i - 1].normal;
            points[i].lifetimeMs = points[i - 1].lifetimeMs;
            points[i].isBreak = points[i - 1].isBreak;
            mapped.pairs[i] = mapped.pairs[i - 1];
        }
    }

    auto *points = static_cast<TrailPoint *>(trail.m_points);
    points[0].lifetimeMs = trail.m_maxLifetimeMs;
    points[0].pos = pos;
    points[0].normal = normal;
    points[0].isBreak = isBreak ? 1u : 0u;

    int32_t activeCount = trail.m_activePointCount + 1;
    if (activeCount > trail.m_maxPoints)
        activeCount = trail.m_maxPoints;
    trail.m_activePointCount = activeCount;

    if (activeCount == 2)
    {
        UpdateTrailPointVertices(trail, 0, isBreak);
        UpdateTrailPointVertices(trail, 1, isBreak);
        activeCount = trail.m_activePointCount;
    }
    if (activeCount > 1)
        UpdateTrailPointVertices(trail, 0, isBreak);

    return mapped.Release();
}

} // namespace

// ============================================================================
// TrailMgr / Trail destructors (D1/D0 legacy bridges)
// ============================================================================

// Binary VA: 0x61ecd0
int sub_61ECD0(uint32_t *trailMgrRaw)
{
    reinterpret_cast<TrailMgr *>(trailMgrRaw)->TrailMgr::~TrailMgr();
    return 0;
}

// Binary VA: 0x61f150
void sub_61F150(char *trailMgrRaw)
{
    auto *trailMgr = reinterpret_cast<TrailMgr *>(trailMgrRaw);
    trailMgr->TrailMgr::~TrailMgr();
    opDelete(trailMgr);
}

// Binary VA: 0x625f90
void sub_625F90(void *trailRaw)
{
    auto *trail = static_cast<Trail *>(trailRaw);
    trail->Trail::~Trail();
    opDelete(trailRaw);
}

// ============================================================================
// Trail methods
// ============================================================================

// Binary VA: 0x6348c0 — Trail::Clean
void sub_6348C0(int trailAddr)
{
    auto *trail = reinterpret_cast<G4TrailRaw *>(static_cast<uintptr_t>(trailAddr));

    if (TrailSceneNodeRef(*trail) != nullptr)
        G4_VCALL<void>(TrailSceneNodeRef(*trail), 132);

    uint32_t *mesh = TrailMeshRef(*trail);
    if (mesh != nullptr)
    {
        TrailMeshRef(*trail) = nullptr;
        sub_5459C0(reinterpret_cast<volatile int32_t *>(mesh));
    }

    void *points = trail->m_points;
    ResetTrailFields(*trail);
    if (points != nullptr)
        opDeleteArray(points);
    trail->m_points = nullptr;
    trail->m_isActive = false;
}

// Binary VA: 0x634980 — Trail::Update
int sub_634980(int trailAddr)
{
    auto *trail = reinterpret_cast<G4TrailRaw *>(static_cast<uintptr_t>(trailAddr));
    return UpdateTrailInstance(*trail);
}

// Binary VA: 0x634bc0 — Trail::UpdatePointVertices
int sub_634BC0(int trailAddr, int pointIndex, char isBreak)
{
    auto *trail = reinterpret_cast<G4TrailRaw *>(static_cast<uintptr_t>(trailAddr));
    return UpdateTrailPointVertices(*trail, pointIndex, isBreak != 0);
}

// Binary VA: 0x634fb0 — Trail::AddPoint
int sub_634FB0(uint32_t *trailRaw, uint32_t *posRaw, uint32_t *normalRaw, char isBreak)
{
    auto *trail = reinterpret_cast<G4TrailRaw *>(trailRaw);
    G4Vec3f pos{};
    G4Vec3f normal{};
    std::memcpy(&pos, posRaw, sizeof(pos));
    std::memcpy(&normal, normalRaw, sizeof(normal));
    return AddTrailPoint(*trail, pos, normal, isBreak != 0);
}

// Binary VA: 0x635360 — Trail::PushPoint
int sub_635360(int trailAddr, int posAddr, uint32_t *normalRaw, char forceNew)
{
    auto *trail = reinterpret_cast<G4TrailRaw *>(static_cast<uintptr_t>(trailAddr));
    G4Vec3f pos{};
    G4Vec3f normal{};
    std::memcpy(&pos, reinterpret_cast<const void *>(static_cast<uintptr_t>(posAddr)), sizeof(pos));
    std::memcpy(&normal, normalRaw, sizeof(normal));

    if (trail->m_activePointCount <= 1)
    {
        AddTrailPoint(*trail, pos, normal, true);
        return 1;
    }

    const G4Vec3f lastPos = trail->m_lastPos;
    const float dx = pos.x - lastPos.x;
    const float dy = pos.y - lastPos.y;
    const float distSq2D = dy * dy + dx * dx;

    if (forceNew == 0 && distSq2D <= MinStepDistSq(*trail))
    {
        auto *points = static_cast<TrailPoint *>(trail->m_points);
        trail->m_isActive = false;
        points[0].lifetimeMs = trail->m_maxLifetimeMs;
        points[0].pos = pos;
        points[0].normal = normal;
        UpdateTrailPointVertices(*trail, 0, false);
        return 0;
    }

    if (distSq2D < MaxStepDistSq(*trail) || !trail->m_isActive)
    {
        if (distSq2D < MaxStepDistSq(*trail))
            trail->m_isActive = false;
        AddTrailPoint(*trail, pos, normal, false);
        return 1;
    }

    // Trail was interrupted and resumed beyond MaxStepDistSq: insert two transparent break caps
    // offset 10 cm along the gap so the previous strip does not stretch across to the new segment.
    const G4Vec3f lastNormal = trail->m_lastDir;
    G4Vec3f delta{dx, dy, pos.z - lastPos.z};
    NormalizeFast(delta);

    const G4Vec3f capStep{
        delta.x * kTrailGapCapOffsetCm,
        delta.y * kTrailGapCapOffsetCm,
        delta.z * kTrailGapCapOffsetCm,
    };
    const G4Vec3f prevCapPos{lastPos.x + capStep.x, lastPos.y + capStep.y, lastPos.z + capStep.z};
    const G4Vec3f nextCapPos{pos.x - capStep.x, pos.y - capStep.y, pos.z - capStep.z};

    AddTrailPoint(*trail, prevCapPos, lastNormal, true);
    AddTrailPoint(*trail, nextCapPos, normal, true);
    AddTrailPoint(*trail, pos, normal, false);
    trail->m_isActive = false;
    return 1;
}

// ============================================================================
// TrailMgr methods
// ============================================================================

// Binary VA: 0x635600 — TrailMgr own-field initializer
void g4_TrailMgr_InitOwnFields(TrailMgr *self)
{
    for (int32_t i = 0; i < kTrailPoolCount; ++i)
    {
        G4TrailRaw &trail = self->m_trails[i];
        std::memset(&trail, 0, sizeof(trail));
        trail.m_vptr = &off_204B618;
        trail.m_maxLifetimeMs = kDefaultTrailMaxLifetimeMs;
        trail.m_width = kDefaultTrailWidthCm;
        trail.m_colorRGBA[0] = 0xFFu;
        trail.m_colorRGBA[1] = 0xFFu;
        trail.m_colorRGBA[2] = 0xFFu;
        trail.m_colorRGBA[3] = 0xFFu;
        self->m_trailInUse[i] = false;
    }

    self->m_numTrails = 0;
    self->m_stepSize = 0.0f;
    self->m_trailType = 0;
}

// Binary VA: 0x635600 — TrailMgr::TrailMgr placement wrapper
int sub_635600(int trailMgrAddr)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(trailMgrAddr))) TrailMgr();
    return trailMgrAddr;
}

// Binary VA: 0x635b90 — TrailMgr::SetAllTrailsWidth
int sub_635B90(int trailMgrAddr, int widthFloatBits)
{
    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    const int32_t count = mgr->m_numTrails;
    if (count <= 0)
        return count;

    float width = 0.0f;
    std::memcpy(&width, &widthFloatBits, sizeof(width));
    int32_t i = 0;
    for (; i < mgr->m_numTrails; ++i)
        mgr->m_trails[i].m_width = width;
    return i;
}

// Binary VA: 0x635bc0 — TrailMgr::AcquireTrail
int sub_635BC0(int trailMgrAddr)
{
    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    const int32_t count = mgr->m_numTrails;
    for (int32_t i = 0; i < count; ++i)
    {
        if (!mgr->m_trailInUse[i])
        {
            mgr->m_trailInUse[i] = true;
            G4TrailRaw &trail = mgr->m_trails[i];
            trail.m_isActive = true;
            return static_cast<int>(reinterpret_cast<uintptr_t>(&trail));
        }
    }
    return 0;
}

// Binary VA: 0x635c10 — TrailMgr::AcquireTrails
int sub_635C10(int trailMgrAddr, int *outTrails, int requestedCount)
{
    // Original v1.8.2f behavior: checks trailMgr + 4 != 0 (&m_trails[0] != nullptr).
    if (trailMgrAddr == -4)
        return 0;

    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    int32_t acquiredCount = 0;

    // Original v1.8.2f behavior: scans all m_numTrails slots without stopping early at requestedCount.
    for (int32_t i = 0; i < mgr->m_numTrails; ++i)
    {
        if (!mgr->m_trailInUse[i])
        {
            const auto *points = static_cast<const TrailPoint *>(mgr->m_trails[i].m_points);
            if (points[0].lifetimeMs <= 0)
            {
                outTrails[acquiredCount] = static_cast<int>(
                    reinterpret_cast<uintptr_t>(&mgr->m_trails[i]));
                mgr->m_trailInUse[i] = true;
                ++acquiredCount;
            }
        }
    }

    if (acquiredCount == requestedCount)
        return 1;

    const int32_t numTrails = mgr->m_numTrails;
    if (numTrails <= 0 || requestedCount <= 0)
        return 0;

    // Roll back partially acquired trail slots.
    int32_t slotIdx = 0;
    int32_t outIdx = 0;
    int targetAddr = outTrails[0];
    while (targetAddr != 0)
    {
        const int slotAddr = static_cast<int>(
            reinterpret_cast<uintptr_t>(&mgr->m_trails[slotIdx]));
        if (targetAddr == slotAddr)
        {
            mgr->m_trailInUse[slotIdx] = false;
            ++outIdx;
        }
        ++slotIdx;
        if (outIdx >= requestedCount || slotIdx >= numTrails)
            break;
        targetAddr = outTrails[outIdx];
    }
    return 0;
}

// Binary VA: 0x635cf0 — TrailMgr::ReleaseTrail
void sub_635CF0(int trailMgrAddr, int trailAddr)
{
    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    const int32_t count = mgr->m_numTrails;
    for (int32_t i = 0; i < count; ++i)
    {
        const int slotAddr = static_cast<int>(
            reinterpret_cast<uintptr_t>(&mgr->m_trails[i]));
        if (slotAddr == trailAddr)
        {
            mgr->m_trailInUse[i] = false;
            mgr->m_trails[i].m_isActive = true;
            return;
        }
    }
}

// Binary VA: 0x635d40 — TrailMgr::ReleaseAllTrails
void sub_635D40(int trailMgrAddr)
{
    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    const int32_t count = mgr->m_numTrails;
    for (int32_t i = 0; i < count; ++i)
        mgr->m_trailInUse[i] = false;
}

// Binary VA: 0x635d60 — TrailMgr::UpdateAllTrails
int sub_635D60(int trailMgrAddr)
{
    auto *mgr = reinterpret_cast<TrailMgr *>(static_cast<uintptr_t>(trailMgrAddr));
    int result = mgr->m_numTrails;
    for (int32_t i = 0; i < mgr->m_numTrails; ++i)
        result = UpdateTrailInstance(mgr->m_trails[i]);
    return result;
}
