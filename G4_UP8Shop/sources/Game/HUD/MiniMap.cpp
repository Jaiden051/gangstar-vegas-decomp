#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/SwfMinimapHud.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/HUD/MiniMap.h"

#include <cmath>
#include <cstring>
#include <new>

namespace {

constexpr uint32_t kNumGpsCategories = 7u;
constexpr uint32_t kNumGpsRoutes = 2u;
constexpr float kRadiansToDegrees = 57.2957763671875f;
constexpr float kInitialMinDistSq = 999999733760.0f;
constexpr float kGpsRecomputeMaxDistSq = 6250000.0f;
constexpr int32_t kGpsRecomputeIntervalMs = 1499;
constexpr float kMetersToCentimeters = 100.0f;

struct GpsListNode {
    GpsListNode *next;
    GpsListNode *prev;
    float        x;
    float        y;
};

struct GpsRouteData {
    uint32_t  targetObj;   // +0x00
    uint32_t *nodesBegin;  // +0x04
    uint32_t *nodesEnd;    // +0x08
};

inline IGraphicHUD *AsGraphicHud(uint32_t rawHud)
{
    return reinterpret_cast<IGraphicHUD *>(static_cast<uintptr_t>(rawHud));
}

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline int GetGpsManagerSingleton()
{
    if (byte_20D6390 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390)) != 0)
    {
        sub_7ADD70(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D63A0))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6390));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7ACFB0), &dword_20D63A0, &unk_20D1280);
    }
    return (byte_20D63A4 == 0)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D63A0)) // G4_PTR32
        : 0;
}

inline int GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0)
        ? static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4E60)) // G4_PTR32
        : 0;
}

inline float ClampUnit(float value)
{
    return std::fmin(std::fmax(value, -1.0f), 1.0f);
}

inline void Normalize2D(float &x, float &y)
{
    const float lenSq = x * x + y * y;
    if (lenSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
        x *= refined;
        y *= refined;
    }
}

inline void Normalize3D(float &x, float &y, float &z)
{
    const float lenSq = x * x + y * y + z * z;
    if (lenSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        const float refined = (lenSq * invLen * invLen - 3.0f) * (invLen * -0.5f);
        x *= refined;
        y *= refined;
        z *= refined;
    }
}

inline void AppendGpsPointNode(int *listHead, float x, float y)
{
    const int nodeAddr = sub_4EB830(sizeof(GpsListNode));
    if (nodeAddr != -8)
    {
        auto *node = reinterpret_cast<GpsListNode *>(static_cast<uintptr_t>(nodeAddr));
        node->x = x;
        node->y = y;
    }
    sub_1901920(nodeAddr, listHead);
}

// Binary VA: 0x7fed40 (exact 4-arg helper: routeIdx, outSegmentIdx, outClosestPoint)
float FindClosestGpsSegmentInternal(uint32_t routeIdx, uint32_t *outSegIdx, float *outPoint)
{
    const int routeRaw = sub_787DC0(GetGpsManagerSingleton(), routeIdx);
    const auto *route = reinterpret_cast<const GpsRouteData *>(static_cast<uintptr_t>(routeRaw));

    const int player = sub_8F0680();
    G4Vec3f playerPos{};
    G4_VCALL<void>(player, 52, &playerPos);

    float minDistSq = kInitialMinDistSq;
    const uint32_t *segBegin = route->nodesBegin;
    const uint32_t segCount = static_cast<uint32_t>(route->nodesEnd - segBegin);

    for (uint32_t segIdx = 0; segIdx < segCount; ++segIdx)
    {
        float segEndpoints[6]{}; // [0..2] = start, [3..5] = end
        sub_6E3C90(reinterpret_cast<uint32_t *>(segEndpoints), static_cast<int>(segBegin[segIdx]));

        float projX = segEndpoints[3];
        float projY = segEndpoints[4];
        const float dx = segEndpoints[3] - segEndpoints[0];
        const float dy = segEndpoints[4] - segEndpoints[1];
        const float dz = segEndpoints[5] - segEndpoints[2];
        const float segLen = std::sqrt(dx * dx + dy * dy + dz * dz);

        if (segLen != 0.0f)
        {
            const float invLen = 1.0f / segLen;
            const float dirX = dx * invLen;
            const float dirY = dy * invLen;
            const float t = (playerPos.x - segEndpoints[0]) * dirX
                          + (playerPos.y - segEndpoints[1]) * dirY
                          + (playerPos.z - segEndpoints[2]) * dz * invLen;
            if (t < 0.0f)
            {
                projX = segEndpoints[0];
                projY = segEndpoints[1];
            }
            else if (t <= segLen)
            {
                projX = dirX * t + segEndpoints[0];
                projY = dirY * t + segEndpoints[1];
            }
        }

        const float distSq = (projY - playerPos.y) * (projY - playerPos.y)
                           + (projX - playerPos.x) * (projX - playerPos.x);
        if (distSq - minDistSq < 100.0f)
        {
            minDistSq = distSq;
            *outSegIdx = segIdx;
            outPoint[0] = projX;
            outPoint[1] = projY;
            outPoint[2] = playerPos.z;
        }
        segBegin = route->nodesBegin;
    }

    return minDistSq;
}

// Binary VA: 0x7feff0 (exact 2-arg helper taking delta time in ms)
void UpdateGpsRouteWithDt(MiniMap *self, void *currentZone, int32_t &gpsTimerMs,
                          int32_t imgWidth, int32_t imgHeight, int32_t dt)
{
    (void)self;
    sub_788100(reinterpret_cast<int *>(static_cast<uintptr_t>(GetGpsManagerSingleton())));

    for (uint32_t routeIdx = 0; routeIdx < kNumGpsRoutes; ++routeIdx)
    {
        const int routeRaw = sub_787DC0(GetGpsManagerSingleton(), routeIdx);
        if (routeRaw == 0 || *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(routeRaw) + 40u) == 0)
            continue;

        const auto *route = reinterpret_cast<const GpsRouteData *>(static_cast<uintptr_t>(routeRaw));
        if (route->targetObj == 0)
            continue;

        uint32_t closestSegIdx = 0xFFFFFFFFu;
        float closestPoint[3]{ 0.0f, 0.0f, 0.0f };
        const float closestDistSq = FindClosestGpsSegmentInternal(routeIdx, &closestSegIdx, closestPoint);
        gpsTimerMs += dt;

        if ((closestSegIdx & 0x80000000u) != 0 || closestDistSq > kGpsRecomputeMaxDistSq)
        {
            if (gpsTimerMs > kGpsRecomputeIntervalMs)
            {
                closestSegIdx = 0xFFFFFFFFu;
                gpsTimerMs = 0;
                if (static_cast<uint8_t>(sub_787B70(GetGpsManagerSingleton(), routeIdx, 1u)) != 0)
                    FindClosestGpsSegmentInternal(routeIdx, &closestSegIdx, closestPoint);
            }
            if (static_cast<int32_t>(closestSegIdx) < 0)
                continue;
        }

        int pointList[2];
        pointList[0] = static_cast<int>(reinterpret_cast<uintptr_t>(pointList)); // G4_PTR32
        pointList[1] = pointList[0];

        const int zoneInt = static_cast<int>(reinterpret_cast<uintptr_t>(currentZone)); // G4_PTR32
        float mapPt[2]{ 0.0f, 0.0f };
        sub_78D980(zoneInt, closestPoint, mapPt, 1);
        AppendGpsPointNode(pointList, static_cast<float>(imgWidth) * mapPt[0], static_cast<float>(imgHeight) * mapPt[1]);

        const uint32_t totalNodes = static_cast<uint32_t>(route->nodesEnd - route->nodesBegin);
        for (uint32_t nodeIdx = closestSegIdx + 1u; nodeIdx < totalNodes; ++nodeIdx)
        {
            const uint32_t nodeObj = route->nodesBegin[nodeIdx];
            float *nodePos = G4_VCALL<float *>(nodeObj, 8);
            sub_78D980(zoneInt, nodePos, mapPt, 1);
            AppendGpsPointNode(pointList, static_cast<float>(imgWidth) * mapPt[0], static_cast<float>(imgHeight) * mapPt[1]);
        }

        G4Vec3f targetPos{};
        G4_VCALL<void>(route->targetObj, 52, &targetPos);
        sub_78D980(zoneInt, &targetPos.x, mapPt, 1);
        AppendGpsPointNode(pointList, static_cast<float>(imgWidth) * mapPt[0], static_cast<float>(imgHeight) * mapPt[1]);

        sub_787FC0(GetGpsManagerSingleton(), routeIdx, pointList);

        auto *cur = reinterpret_cast<GpsListNode *>(static_cast<uintptr_t>(pointList[0]));
        auto *const sentinel = reinterpret_cast<GpsListNode *>(pointList);
        while (cur != sentinel)
        {
            GpsListNode *next = cur->next;
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
            cur = next;
        }
    }
}

} // namespace

void MiniMap::VerifyLayout()
{
    static_assert(sizeof(MiniMap) == 0xe8, "MiniMap size mismatch");
    static_assert(offsetof(MiniMap, m_gpsPathType) == 0x74, "MiniMap::m_gpsPathType offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZone) == 0x78, "MiniMap::m_currentZone offset mismatch");
    static_assert(offsetof(MiniMap, m_mapTargetHandle) == 0x7c, "MiniMap::m_mapTargetHandle offset mismatch");
    static_assert(offsetof(MiniMap, m_radius) == 0x80, "MiniMap::m_radius offset mismatch");
    static_assert(offsetof(MiniMap, m_worldToMapScale) == 0x84, "MiniMap::m_worldToMapScale offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZoomScale) == 0x94, "MiniMap::m_currentZoomScale offset mismatch");
    static_assert(offsetof(MiniMap, m_angleMcName) == 0x9c, "MiniMap::m_angleMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_positionMcName) == 0xa0, "MiniMap::m_positionMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_imageContainerName) == 0xa4, "MiniMap::m_imageContainerName offset mismatch");
    static_assert(offsetof(MiniMap, m_northMcName) == 0xa8, "MiniMap::m_northMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_playerMcName) == 0xac, "MiniMap::m_playerMcName offset mismatch");
    static_assert(offsetof(MiniMap, m_imgWidth) == 0xb0, "MiniMap::m_imgWidth offset mismatch");
    static_assert(offsetof(MiniMap, m_imgHeight) == 0xb4, "MiniMap::m_imgHeight offset mismatch");
    static_assert(offsetof(MiniMap, m_swfMinimapHud) == 0xb8, "MiniMap::m_swfMinimapHud offset mismatch");
    static_assert(offsetof(MiniMap, m_isZoomTransitioning) == 0xbc, "MiniMap::m_isZoomTransitioning offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomElapsedMs) == 0xc0, "MiniMap::m_zoomElapsedMs offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomDurationMs) == 0xc8, "MiniMap::m_zoomDurationMs offset mismatch");
    static_assert(offsetof(MiniMap, m_zoomLevels) == 0xd8, "MiniMap::m_zoomLevels offset mismatch");
    static_assert(offsetof(MiniMap, m_currentZoomMode) == 0xe4, "MiniMap::m_currentZoomMode offset mismatch");
}

// Binary VA: 0x812e70
MiniMap::MiniMap(GraphicHUD *hud, const char *name, const char *imgContainer)
    : VirtualButton(hud, name, static_cast<EvVButton::ButtonType::Type>(7), false, true)
    , m_gpsPathType(nullptr)
    , m_currentZone(nullptr)
    , m_mapTargetHandle(0)
    , m_radius(0.0f)
    , m_worldToMapScale(0.0f)
    , m_field88(0.0f)
    , m_field8C(0.0f)
    , m_field90(0.0f)
    , m_currentZoomScale(1.0f)
    , m_field98(0.0f)
    , m_angleMcName{ nullptr }
    , m_positionMcName{ nullptr }
    , m_imageContainerName{ nullptr }
    , m_northMcName{ nullptr }
    , m_playerMcName{ nullptr }
    , m_imgWidth(0)
    , m_imgHeight(0)
    , m_swfMinimapHud(nullptr)
    , m_isZoomTransitioning(false)
    , m_flagBD(false)
    , m_zoomElapsedMs(0)
    , m_zoomDelta(0.0f)
    , m_zoomDurationMs(0)
    , m_zoomDirection(1.0f)
    , m_fieldD0(1.0f)
    , m_fieldD4(1.0f)
    , m_zoomLevels{ 0.0f, 0.0f, 0.0f }
    , m_currentZoomMode(-1)
{
    sub_5F76C0(&m_mapTargetHandle, 0);

    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_angleMcName), const_cast<char *>("Angle_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_positionMcName), const_cast<char *>("Angle_mc.Position_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_imageContainerName), const_cast<char *>(imgContainer));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_northMcName), const_cast<char *>("North_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_playerMcName), const_cast<char *>("player_mc"));

    IGraphicHUD *igHud = AsGraphicHud(getIGraphicHud());
    void *swfMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(SwfMinimapHud), 1)));
    m_swfMinimapHud = new (swfMem) SwfMinimapHud(igHud);

    const float *tweaksF = reinterpret_cast<const float *>(dword_20D9230);
    const int32_t *tweaksI = reinterpret_cast<const int32_t *>(tweaksF);
    m_zoomDurationMs = static_cast<int32_t>(static_cast<float>(tweaksI[23]));
    m_zoomLevels[0] = tweaksF[21];
    m_zoomLevels[1] = tweaksF[20];
    m_zoomLevels[2] = tweaksF[22];

    float radius = -0.5f;
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        ig->SetValue("mouseEnabled", 0.0f, m_name, nullptr);
        if (IGraphicHUD *ig2 = AsGraphicHud(getIGraphicHud()))
        {
            ig2->SetValue("mouseChildren", 0.0f, m_name, nullptr);
            if (IGraphicHUD *ig3 = AsGraphicHud(getIGraphicHud()))
                radius = static_cast<float>(ig3->GetValue("width", m_name, "mc_diameter", false)) * 0.5f;
        }
    }
    m_radius = radius;

    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    byte_20D6621 = 1;
    void **menuCtrl = (byte_20D2D64 == 0) ? reinterpret_cast<void **>(&unk_20D2D60) : nullptr;
    m_gpsPathType = menuCtrl[27];
}

// Binary VA: 0x80e080 (D1) / 0x80e3e0 (D0)
MiniMap::~MiniMap()
{
    ClearIcons();
    g4_std::string::Destroy(&m_playerMcName);
    g4_std::string::Destroy(&m_northMcName);
    g4_std::string::Destroy(&m_imageContainerName);
    g4_std::string::Destroy(&m_positionMcName);
    g4_std::string::Destroy(&m_angleMcName);
    sub_5F76C0(&m_mapTargetHandle, 0);
}

// Binary VA: 0x8113f0
void MiniMap::update(int dt)
{
    if (static_cast<uint8_t>(sub_B9EDF0()) != 0
        && *reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(m_currentZone) + 24u) == 0
        && byte_20D6621 != 0)
    {
        byte_20D6621 = 0;
        const int hudMgr = static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())); // G4_PTR32
        sub_82B980(hudMgr, 0x1Cu, 2, 1);
        sub_82B980(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())), 0x1Cu, 2, 0);
    }

    if (m_mapTargetHandle == 0 || !isVisible())
        return;

    G4Vec3f targetPos{};
    G4_VCALL<void>(m_mapTargetHandle, 52, &targetPos);

    if (m_isZoomTransitioning
        && m_currentZone != nullptr
        && *reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(m_currentZone) + 25u) != 0)
    {
        UpdateZoomTransition(dt);
    }

    // Rotate player arrow from target's 2D forward vector relative to map north basis (m_field90, m_currentZoomScale).
    G4Vec3f targetFwd{};
    G4_VCALL<void>(m_mapTargetHandle, 296, &targetFwd);
    targetFwd.z = 0.0f;
    Normalize2D(targetFwd.x, targetFwd.y);

    float playerAngleDeg =
        std::acos(ClampUnit(targetFwd.y * m_currentZoomScale + targetFwd.x * m_field90)) * kRadiansToDegrees;
    if (targetFwd.x <= 0.0f)
        playerAngleDeg = -playerAngleDeg;

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("rotation", playerAngleDeg, m_name, m_playerMcName.m_data);

    // Rotate minimap & north marker from camera 2D look direction.
    G4Vec3f camOrigin{};
    sub_974130(static_cast<int>(reinterpret_cast<uintptr_t>(&camOrigin)), GetCameraManagerSingleton()); // G4_PTR32
    G4Vec3f camTarget{};
    sub_974210(reinterpret_cast<uint32_t *>(&camTarget), GetCameraManagerSingleton());

    float camDirX = camTarget.x - camOrigin.x;
    float camDirY = camTarget.y - camOrigin.y;
    Normalize2D(camDirX, camDirY);

    float camAngleRad = std::acos(ClampUnit(camDirY * m_currentZoomScale + camDirX * m_field90));
    if (camDirX <= 0.0f)
        camAngleRad = -camAngleRad;

    const int32_t mapRotationDeg = static_cast<int32_t>(-camAngleRad * kRadiansToDegrees);
    // x86 proven: +0x88 (m_field88 in Phase 2 header) stores int32_t map rotation degrees.
    *reinterpret_cast<int32_t *>(&m_field88) = mapRotationDeg;

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        ig->SetValue("rotation", static_cast<float>(mapRotationDeg), m_name, m_northMcName.m_data);

    float targetMapPos[2]{ 0.0f, 0.0f };
    const int zoneInt = static_cast<int>(reinterpret_cast<uintptr_t>(m_currentZone)); // G4_PTR32
    sub_78D980(zoneInt, &targetPos.x, targetMapPos, 0);

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        ig->SetPosition(-targetMapPos[0], -targetMapPos[1], m_name, m_positionMcName.m_data);
        if (IGraphicHUD *ig2 = AsGraphicHud(getIGraphicHud()))
            ig2->SetValue("rotation", static_cast<float>(mapRotationDeg), m_name, m_angleMcName.m_data);
    }

    UpdateAllIcons(&targetPos.x);

    // Update police wanted search-radius circle overlay.
    if (m_swfMinimapHud != nullptr && m_currentZone != nullptr)
    {
        WantedLevelManager *wantedMgr = WantedLevelManager::GetInstance();
        const int32_t wantedLevel = wantedMgr->GetWantedLevel();
        const float searchRadiusMeters = wantedMgr->GetCurrentSearchRadiusMeters();

        const auto *zoneBytes = reinterpret_cast<const uint8_t *>(m_currentZone);
        const float worldSpanX = *reinterpret_cast<const float *>(zoneBytes + 16u)
                               - *reinterpret_cast<const float *>(zoneBytes + 8u);
        const float circleRadiusPx = (worldSpanX != 0.0f)
            ? ((static_cast<float>(*reinterpret_cast<const int32_t *>(zoneBytes + 28u)) / worldSpanX)
               * kMetersToCentimeters * searchRadiusMeters)
            : 0.0f;

        float circlePos[2]{ 0.0f, 0.0f };
        sub_78D980(zoneInt, &wantedMgr->m_lastKnownPlayerPos.x, circlePos, 0);
        m_swfMinimapHud->SetSearchRadius(wantedLevel > 0, circlePos[0], circlePos[1], circleRadiusPx);
    }

    // x86 proven: +0x8c (m_field8C in Phase 2 header) stores int32_t GPS recompute timer in ms.
    int32_t &gpsTimerMs = *reinterpret_cast<int32_t *>(&m_field8C);
    UpdateGpsRouteWithDt(this, m_currentZone, gpsTimerMs, m_imgWidth, m_imgHeight, dt);
}

// Binary VA: 0x7f3c40
void MiniMap::Poke()
{
    int32_t width = -1;
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        width = ig->GetValue("width", m_name, m_imageContainerName.m_data, false);
    m_imgWidth = width;

    int32_t height = -1;
    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
        height = ig->GetValue("height", m_name, m_imageContainerName.m_data, false);
    m_imgHeight = height;

    auto *zoneBytes = reinterpret_cast<uint8_t *>(m_currentZone);
    *reinterpret_cast<int32_t *>(zoneBytes + 28) = m_imgWidth;
    *reinterpret_cast<int32_t *>(zoneBytes + 32) = m_imgHeight;

    float scale = 0.0f;
    if (m_imgWidth != 0)
    {
        const float maxX = *reinterpret_cast<const float *>(zoneBytes + 16);
        const float minX = *reinterpret_cast<const float *>(zoneBytes + 8);
        scale = (maxX - minX) * (m_radius / static_cast<float>(m_imgWidth));
    }
    m_worldToMapScale = scale;
}

// Binary VA: 0x7f58b0
void MiniMap::CurrentModeChanged(uint32_t mode)
{
    int32_t targetZoom = 1;
    if ((mode & 1u) != 0)
    {
        if (m_currentZone != nullptr)
            targetZoom = (*reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(m_currentZone) + 24) != 0) ? 2 : 0;
        else
            targetZoom = 2;
    }

    const int32_t prevZoom = m_currentZoomMode;
    if (prevZoom < targetZoom)
        m_zoomDirection = -1.0f;
    else if (prevZoom > targetZoom)
        m_zoomDirection = 1.0f;
    else
        return;

    m_isZoomTransitioning = true;
    const float delta = m_zoomLevels[targetZoom] - m_zoomLevels[prevZoom];
    m_currentZoomMode = targetZoom;
    m_zoomElapsedMs = 0;
    m_zoomDelta = std::fabs(delta);
}

// Binary VA: 0x7f4a50
void MiniMap::OnAttachObject(int index)
{
    if (m_swfMinimapHud != nullptr)
    {
        const uint32_t *entries = reinterpret_cast<const uint32_t *>(m_attachedObjects.m_start);
        sub_7B82C0(m_gpsPathType, entries[2 * index]);
    }
}

// Binary VA: 0x80e7a0
void MiniMap::OnDetachObject(int index)
{
    if (m_swfMinimapHud == nullptr)
        return;

    struct AttachedEntry {
        uint8_t *obj;
        uint32_t tag;
    };
    const auto *entries = reinterpret_cast<const AttachedEntry *>(m_attachedObjects.m_start);
    uint8_t *obj = entries[index].obj;
    if (obj != nullptr)
        m_swfMinimapHud->ReleaseIconForObject(obj);
    sub_7ACB50(m_gpsPathType, entries[index].obj);
}

// Binary VA: 0x7fe7f0
void MiniMap::SetZone(int32_t zoneId)
{
    m_currentZone = reinterpret_cast<void *>(static_cast<uintptr_t>(
        sub_79C340(static_cast<int>(reinterpret_cast<uintptr_t>(m_gpsPathType)), zoneId))); // G4_PTR32
    if (m_currentZone != nullptr)
    {
        m_flagBD = true;
        int *hudMgr = GetHudManagerSingleton();
        CurrentModeChanged(static_cast<uint32_t>(hudMgr[12]));
    }
}

// Binary VA: 0x7fed40
float MiniMap::FindClosestGpsSegmentDist(const float *pos) const
{
    (void)pos;
    uint32_t segIdx = 0xFFFFFFFFu;
    float closestPt[3]{ 0.0f, 0.0f, 0.0f };
    return FindClosestGpsSegmentInternal(0u, &segIdx, closestPt);
}

// Binary VA: 0x7feff0
void MiniMap::UpdateGpsRoute(const float *playerPos)
{
    const int32_t dt = (playerPos != nullptr) ? static_cast<int32_t>(*reinterpret_cast<const int32_t *>(playerPos)) : 0;
    int32_t &gpsTimerMs = *reinterpret_cast<int32_t *>(&m_field8C);
    UpdateGpsRouteWithDt(this, m_currentZone, gpsTimerMs, m_imgWidth, m_imgHeight, dt);
}

// Binary VA: 0x7ff550
bool MiniMap::ShouldShowObjectIcon(void *levelObj) const
{
    const int objInt = static_cast<int>(reinterpret_cast<uintptr_t>(levelObj)); // G4_PTR32
    const uint8_t flags = static_cast<uint8_t>(sub_C163D0(objInt));
    const bool isActive = (static_cast<uint8_t>(sub_C170A0(objInt)) != 0);
    const auto *objBytes = static_cast<const uint8_t *>(levelObj);

    bool visible = false;
    if (isActive && (flags & 0x02u) == 0 && *reinterpret_cast<const uint32_t *>(objBytes + 168u) != 22u)
        visible = IsObjectInCurrentZone(levelObj);

    const bool hasWantedLevel = (WantedLevelManager::GetInstance()->GetWantedLevel() > 0);
    if (!hasWantedLevel && (flags & 0x40u) != 0)
        return false;
    return visible;
}

// Binary VA: 0x7ff600
bool MiniMap::IsObjectInCurrentZone(void *levelObj) const
{
    const int32_t objZone = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(levelObj) + 384u);
    if (objZone >= 0 && static_cast<uint32_t>(objZone) < static_cast<uint32_t>(dword_20D92E0))
    {
        const int32_t activeZone = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(m_gpsPathType) + 28u);
        return (objZone == activeZone);
    }
    return true;
}

// Binary VA: 0x7ff640
void MiniMap::UpdateZoomTransition(int32_t dt)
{
    m_zoomElapsedMs += dt;
    float scaleX = 0.0f;
    if (m_flagBD || m_zoomElapsedMs > m_zoomDurationMs)
    {
        scaleX = m_zoomLevels[m_currentZoomMode];
        m_isZoomTransitioning = false;
        m_flagBD = false;
        m_fieldD0 = scaleX;
        m_fieldD4 = scaleX;
    }
    else
    {
        const float step = (m_zoomDirection * m_zoomDelta)
                         * (static_cast<float>(dt) / static_cast<float>(m_zoomDurationMs));
        scaleX = m_fieldD0 + step;
        m_fieldD0 = scaleX;
        m_fieldD4 += step;
    }

    if (IGraphicHUD *ig = AsGraphicHud(getIGraphicHud()))
    {
        ig->SetValue("scaleX", scaleX, m_name, m_imageContainerName.m_data);
        if (IGraphicHUD *ig2 = AsGraphicHud(getIGraphicHud()))
            ig2->SetValue("scaleY", m_fieldD4, m_name, m_imageContainerName.m_data);
    }
    Poke();
}

// Binary VA: 0x7ff790
void MiniMap::UpdateZoomDirection()
{
    int *hudMgr = GetHudManagerSingleton();
    const uint32_t mode = static_cast<uint32_t>(hudMgr[12]);

    int32_t targetZoom = 1;
    if ((mode & 1u) != 0)
    {
        if (m_currentZone != nullptr)
            targetZoom = (*reinterpret_cast<const uint8_t *>(reinterpret_cast<const uint8_t *>(m_currentZone) + 24u) != 0) ? 2 : 0;
        else
            targetZoom = 2;
    }

    if (targetZoom > m_currentZoomMode)
        m_zoomDirection = -1.0f;
    else if (targetZoom < m_currentZoomMode)
        m_zoomDirection = 1.0f;
}

// Binary VA: 0x7ff7e0
void MiniMap::SetCurrentZoneFlag(bool flag)
{
    *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(m_currentZone) + 25u) = flag ? 1u : 0u;
}

// Binary VA: 0x801230
int32_t MiniMap::GetMissionIconId(void *levelObj) const
{
    if (levelObj == nullptr)
        return -1;

    const auto *words = static_cast<const uint32_t *>(levelObj);
    const auto *missionStr = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(words[102]));
    if (*reinterpret_cast<const uint32_t *>(missionStr - 12) == 0)
        return -1;

    const uint32_t subObj = words[101];
    if (subObj == 0 || G4_VCALL<int>(subObj, 28) != 18)
        return -1;

    const int32_t missionIdx = G4_VCALL<int>(words, 196);
    if (missionIdx < 0 || static_cast<uint32_t>(missionIdx) >= static_cast<uint32_t>(dword_20D9980))
        return -1;

    const int32_t categoryIdx = *reinterpret_cast<const int32_t *>(dword_20D9970 + 164u * static_cast<uint32_t>(missionIdx) + 8u);
    if (categoryIdx < 0 || static_cast<uint32_t>(categoryIdx) >= static_cast<uint32_t>(dword_20D9A20))
        return -1;

    if (*reinterpret_cast<const uint32_t *>(dword_20D9A10 + 32u * static_cast<uint32_t>(categoryIdx) + 12u) != 0)
        return -1;

    const int32_t missionIdx2 = G4_VCALL<int>(words, 196);
    return *reinterpret_cast<const int32_t *>(dword_20D9970 + 164u * static_cast<uint32_t>(missionIdx2) + 24u);
}

// Binary VA: 0x80d1e0
void MiniMap::SetMapTarget(void *levelObj)
{
    const uint32_t node = (levelObj != nullptr)
        ? (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(levelObj)) + 12u) // G4_PTR32
        : 0u;
    sub_5F76C0(&m_mapTargetHandle, node);
}

// Binary VA: 0x80d6e0
void MiniMap::ClearIcons()
{
    for (uint32_t cat = 0; cat < kNumGpsCategories; ++cat)
    {
        auto *vec = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
            sub_78DB10(static_cast<int>(reinterpret_cast<uintptr_t>(m_gpsPathType)), cat))); // G4_PTR32
        auto *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vec[0]));
        auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vec[1]));
        for (; cur != end; ++cur)
        {
            if (*cur != 0)
                sub_C167D0(*cur, -1);
        }
    }

    if (m_swfMinimapHud != nullptr)
        m_swfMinimapHud->ClearAllIcons();

    if (m_currentZone != nullptr)
        *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(m_currentZone) + 25u) = 0;

    if (m_swfMinimapHud != nullptr)
    {
        delete m_swfMinimapHud;
        m_swfMinimapHud = nullptr;
    }
}

// Binary VA: 0x80e880
void MiniMap::DetachIconForObject(void *levelObj)
{
    if (m_swfMinimapHud != nullptr && levelObj != nullptr)
        m_swfMinimapHud->ReleaseIconForObject(levelObj);
}

// Binary VA: 0x8106f0
void MiniMap::UpdateSingleIcon(void *levelObj, const float *playerPos)
{
    const int objInt = static_cast<int>(reinterpret_cast<uintptr_t>(levelObj)); // G4_PTR32
    const bool isPinnedEdgeIcon = ((sub_C163D0(objInt) & 0x10) != 0);

    G4Vec3f objPos{};
    G4_VCALL<void>(levelObj, 52, &objPos);

    const float dx = objPos.x - playerPos[0];
    const float dy = objPos.y - playerPos[1];
    const float dz = objPos.z - playerPos[2];
    const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);

    const int zoneInt = static_cast<int>(reinterpret_cast<uintptr_t>(m_currentZone)); // G4_PTR32
    const int32_t rotationDeg = *reinterpret_cast<const int32_t *>(&m_field88);

    if (dist < m_worldToMapScale)
    {
        float mapPos[2]{ 0.0f, 0.0f };
        G4Vec3f posAgain{};
        G4_VCALL<void>(levelObj, 52, &posAgain);
        sub_78D980(zoneInt, &posAgain.x, mapPos, 0);
        m_swfMinimapHud->UpdateIcon(mapPos, levelObj, isPinnedEdgeIcon, rotationDeg);
    }
    else if (isPinnedEdgeIcon)
    {
        G4Vec3f posAgain{};
        G4_VCALL<void>(levelObj, 52, &posAgain);
        float dirX = posAgain.x - playerPos[0];
        float dirY = posAgain.y - playerPos[1];
        float dirZ = posAgain.z - playerPos[2];
        Normalize3D(dirX, dirY, dirZ);

        float clampedPos[3]{
            dirX * m_worldToMapScale + playerPos[0],
            dirY * m_worldToMapScale + playerPos[1],
            dirZ * m_worldToMapScale + playerPos[2]
        };
        float mapPos[2]{ 0.0f, 0.0f };
        sub_78D980(zoneInt, clampedPos, mapPos, 0);
        m_swfMinimapHud->UpdateIcon(mapPos, levelObj, true, rotationDeg);
    }
    else
    {
        const int32_t iconIdx = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(levelObj) + 148u);
        if (iconIdx >= 0)
            m_swfMinimapHud->ReleaseIconForObject(levelObj);
    }
}

// Binary VA: 0x8109f0
void MiniMap::UpdateCategoryIcons(uint32_t category, const float *playerPos)
{
    if (m_worldToMapScale <= 0.0f || category >= kNumGpsCategories)
        return;

    const int32_t wantedLevel = WantedLevelManager::GetInstance()->GetWantedLevel();
    auto *vec = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_78DB10(static_cast<int>(reinterpret_cast<uintptr_t>(m_gpsPathType)), category))); // G4_PTR32
    auto *cur = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vec[0]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vec[1]));

    for (; cur != end; ++cur)
    {
        const uint32_t objRaw = *cur;
        if (objRaw == 0)
            continue;

        void *obj = reinterpret_cast<void *>(static_cast<uintptr_t>(objRaw));
        const uint8_t flags = static_cast<uint8_t>(sub_C163D0(objRaw));
        const bool isActive = (static_cast<uint8_t>(sub_C170A0(objRaw)) != 0);
        const auto *objBytes = static_cast<const uint8_t *>(obj);

        bool canShow = false;
        if (isActive && (flags & 0x02u) == 0 && *reinterpret_cast<const uint32_t *>(objBytes + 168u) != 22u)
            canShow = IsObjectInCurrentZone(obj);

        if ((wantedLevel <= 0 && (flags & 0x40u) != 0) || !canShow)
        {
            const int32_t iconIdx = *reinterpret_cast<const int32_t *>(objBytes + 148u);
            if (iconIdx >= 0)
                m_swfMinimapHud->ReleaseIconForObject(obj);
            continue;
        }

        UpdateSingleIcon(obj, playerPos);
    }
}

// Binary VA: 0x810c30
void MiniMap::UpdateActivePoolIcons(const float *playerPos)
{
    m_swfMinimapHud->ReclaimStaleIcons();
    for (uint32_t cat = 0; cat < kNumGpsCategories; ++cat)
        UpdateCategoryIcons(cat, playerPos);
}

// Binary VA: 0x810f00
void MiniMap::UpdateAllIcons(const float *playerPos)
{
    UpdateActivePoolIcons(playerPos);
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_7FE7F0(int *self, int zoneId)
{
    reinterpret_cast<MiniMap *>(self)->SetZone(zoneId);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_7FEFF0(int *self, int dt)
{
    auto *minimap = reinterpret_cast<MiniMap *>(self);
    auto *bytes = reinterpret_cast<uint8_t *>(minimap);
    UpdateGpsRouteWithDt(
        minimap,
        *reinterpret_cast<void **>(bytes + 0x78),
        *reinterpret_cast<int32_t *>(bytes + 0x8c),
        *reinterpret_cast<int32_t *>(bytes + 0xb0),
        *reinterpret_cast<int32_t *>(bytes + 0xb4),
        dt);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_7FF7E0(int self, char flag)
{
    reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(self))->SetCurrentZoneFlag(flag != 0);
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
void sub_80D1E0(int self, int levelObj)
{
    reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(self))->SetMapTarget(
        reinterpret_cast<void *>(static_cast<uintptr_t>(levelObj)));
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
unsigned int sub_80E880(unsigned int self, int levelObj)
{
    reinterpret_cast<MiniMap *>(static_cast<uintptr_t>(self))->DetachIconForObject(
        reinterpret_cast<void *>(static_cast<uintptr_t>(levelObj)));
    return self;
}

// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_812E70(int self, int hud, char *name, char *imgContainer)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self))) MiniMap(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(hud)), name, imgContainer);
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB88, _ZTV7MiniMap, 8); // [ZTV] 0x205ab88
G4_BIND_VTABLE(off_205ABF4, _ZTV7MiniMap, 116); // [ZTV] 0x205abf4
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
