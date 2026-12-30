#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/MiniMap.h"

#include <cmath>

// Recovered body (sources/Recovered)
extern "C" void g4r_8113f0(void);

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
    , m_gpsPathType(0)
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

    uint8_t allocScratch[5] = {};
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_angleMcName)), "Angle_mc", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[0]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_positionMcName)), "Angle_mc.Position_mc", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[1]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_imageContainerName)), const_cast<char *>(imgContainer), static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[2]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_northMcName)), "North_mc", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[3]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_playerMcName)), "player_mc", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[4]))); // G4_PTR32

    uint32_t igHud = getIGraphicHud();
    auto *swfMinimap = reinterpret_cast<gameswf::Self *>(static_cast<uintptr_t>(sub_4EBBF0(0x94u, 1)));
    sub_812060(swfMinimap, static_cast<int>(igHud));
    m_swfMinimapHud = reinterpret_cast<SwfMinimapHud *>(swfMinimap);

    const float *tweaksF = reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9230)); // G4_PTR32
    const int32_t *tweaksI = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9230)); // G4_PTR32
    m_zoomDurationMs = static_cast<int32_t>(static_cast<float>(tweaksI[23]));
    m_zoomLevels[0] = tweaksF[21];
    m_zoomLevels[1] = tweaksF[20];
    m_zoomLevels[2] = tweaksF[22];

    float radius = -0.5f;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
    {
        G4_VCALL<void>(iface, 40, "mouseEnabled", 0, m_name, 0);
        iface = getIGraphicHud();
        if (iface != 0)
        {
            G4_VCALL<void>(iface, 40, "mouseChildren", 0, m_name, 0);
            iface = getIGraphicHud();
            if (iface != 0)
                radius = static_cast<float>(G4_VCALL<int>(iface, 76, "width", m_name, "mc_diameter", 0)) * 0.5f;
        }
    }
    m_radius = radius;

    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D2D60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    byte_20D6621 = 1;
    uint32_t *menuCtrl = (byte_20D2D64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D2D60) : nullptr;
    m_gpsPathType = static_cast<int32_t>(menuCtrl[27]);
}

// Binary VA: 0x80e080 (D1) / 0x80e3e0 (D0)
MiniMap::~MiniMap()
{
    sub_80D6E0(reinterpret_cast<int *>(this));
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
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8113f0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(dt));
}

// Binary VA: 0x7f3c40
void MiniMap::Poke()
{
    int32_t width = -1;
    uint32_t iface = getIGraphicHud();
    if (iface != 0)
        width = G4_VCALL<int>(iface, 76, "width", m_name, m_imageContainerName.m_data, 0);
    m_imgWidth = width;

    int32_t height = -1;
    iface = getIGraphicHud();
    if (iface != 0)
        height = G4_VCALL<int>(iface, 76, "height", m_name, m_imageContainerName.m_data, 0);
    m_imgHeight = height;

    auto *zoneBytes = reinterpret_cast<uint8_t *>(m_currentZone);
    *reinterpret_cast<int32_t *>(zoneBytes + 28) = m_imgWidth;
    *reinterpret_cast<int32_t *>(zoneBytes + 32) = m_imgHeight;

    float scale = 0.0f;
    if (m_imgWidth != 0)
    {
        float maxX = *reinterpret_cast<const float *>(zoneBytes + 16);
        float minX = *reinterpret_cast<const float *>(zoneBytes + 8);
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

    int32_t prevZoom = m_currentZoomMode;
    if (prevZoom < targetZoom)
        m_zoomDirection = -1.0f;
    else if (prevZoom > targetZoom)
        m_zoomDirection = 1.0f;
    else
        return;

    m_isZoomTransitioning = true;
    float delta = m_zoomLevels[targetZoom] - m_zoomLevels[prevZoom];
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

    const uint32_t *entries = reinterpret_cast<const uint32_t *>(m_attachedObjects.m_start);
    uint32_t obj = entries[2 * index];
    uint32_t passObj = 0;
    if (obj != 0)
    {
        char flags = sub_C163D0(static_cast<int>(obj));
        auto *hudBytes = reinterpret_cast<uint8_t *>(m_swfMinimapHud);
        uint32_t *iconVec = reinterpret_cast<uint32_t *>(hudBytes + ((flags & 0x10) != 0 ? 4 : 56));
        int32_t iconIdx = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(obj) + 148u); // G4_PTR32
        uint32_t vecCount = static_cast<uint32_t>(-991146299 * (static_cast<int32_t>(iconVec[1] - iconVec[0]) >> 2));
        if (iconIdx >= 0 && static_cast<uint32_t>(iconIdx) < vecCount)
        {
            uintptr_t iconAddr = static_cast<uintptr_t>(iconVec[0]) + 52u * static_cast<uint32_t>(iconIdx); // G4_PTR32
            gameswf::CharacterHandle::setVisible(reinterpret_cast<gameswf::CharacterHandle::Self *>(iconAddr), false);
            *reinterpret_cast<uint8_t *>(iconAddr + 36u) = 1;
            sub_5F76C0(reinterpret_cast<uint32_t *>(iconAddr + 40u), 0);
            sub_C167D0(static_cast<int>(obj), -1);
        }
        passObj = entries[2 * index];
    }
    sub_7ACB50(m_gpsPathType, static_cast<int>(passObj));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AB88, _ZTV7MiniMap, 8); // [ZTV] 0x205ab88
G4_BIND_VTABLE(off_205ABF4, _ZTV7MiniMap, 116); // [ZTV] 0x205abf4
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
