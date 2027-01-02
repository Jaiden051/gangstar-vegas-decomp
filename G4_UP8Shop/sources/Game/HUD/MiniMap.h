#pragma once

#include "Game/HUD/VirtualButton.h"
#include "Game/Persistence/Persistence.h"

class SwfMinimapHud;

// Gameplay circular minimap HUD widget (original: MiniMap.cpp / TU11,
// vtables off_205AB88 [+0, 25 slots] / off_205ABF4 [+4, 3 slots], sizeof == 0xe8).
class MiniMap : public VirtualButton {
public:
    MiniMap(GraphicHUD *hud, const char *name, const char *imgContainer); // 0x812e70
    ~MiniMap() override;                                                  // +0x00 D1 (0x80e080), +0x04 D0 (0x80e3e0)

    void update(int dt) override;                                         // +0x08 (0x8113f0)
    void Poke() override;                                                 // +0x0c (0x7f3c40)
    void CurrentModeChanged(uint32_t mode) override;                      // +0x1c (0x7f58b0)
    void OnAttachObject(int index) override;                              // +0x58 (0x7f4a50)
    void OnDetachObject(int index) override;                              // +0x5c (0x80e7a0)

    // Non-virtual MiniMap methods extracted from TU11 (Stage 1 Wave 2A)
    void    SetZone(int32_t zoneId);                                      // 0x7fe7f0
    float   FindClosestGpsSegmentDist(const float *pos) const;            // 0x7fed40 [g4r]
    void    UpdateGpsRoute(const float *playerPos);                       // 0x7feff0
    bool    ShouldShowObjectIcon(void *levelObj) const;                   // 0x7ff550
    bool    IsObjectInCurrentZone(void *levelObj) const;                  // 0x7ff600
    void    UpdateZoomTransition(int32_t dt);                             // 0x7ff640
    void    UpdateZoomDirection();                                        // 0x7ff790
    void    SetCurrentZoneFlag(bool flag);                                // 0x7ff7e0
    int32_t GetMissionIconId(void *levelObj) const;                       // 0x801230
    void    SetMapTarget(void *levelObj);                                 // 0x80d1e0
    void    ClearIcons();                                                 // 0x80d6e0
    void    DetachIconForObject(void *levelObj);                          // 0x80e880
    void    UpdateSingleIcon(void *levelObj, const float *playerPos);     // 0x8106f0
    void    UpdateCategoryIcons(uint32_t category, const float *playerPos); // 0x8109f0
    void    UpdateActivePoolIcons(const float *playerPos);                // 0x810c30
    void    UpdateAllIcons(const float *playerPos);                       // 0x810f00 [g4r]

    static void VerifyLayout();

protected:
    void          *m_gpsPathType;         // +0x74
    void          *m_currentZone;         // +0x78
    uint32_t       m_mapTargetHandle;     // +0x7c (Gangstar::Handle<LevelObject>)
    float          m_radius;              // +0x80
    float          m_worldToMapScale;     // +0x84
    float          m_field88;             // +0x88
    float          m_field8C;             // +0x8c
    float          m_field90;             // +0x90
    float          m_currentZoomScale;    // +0x94
    float          m_field98;             // +0x98
    G4CowStringRaw m_angleMcName;         // +0x9c
    G4CowStringRaw m_positionMcName;      // +0xa0
    G4CowStringRaw m_imageContainerName;  // +0xa4
    G4CowStringRaw m_northMcName;         // +0xa8
    G4CowStringRaw m_playerMcName;        // +0xac
    int32_t        m_imgWidth;            // +0xb0
    int32_t        m_imgHeight;           // +0xb4
    SwfMinimapHud *m_swfMinimapHud;       // +0xb8
    bool           m_isZoomTransitioning; // +0xbc
    bool           m_flagBD;              // +0xbd
    int32_t        m_zoomElapsedMs;       // +0xc0
    float          m_zoomDelta;           // +0xc4
    int32_t        m_zoomDurationMs;      // +0xc8
    float          m_zoomDirection;       // +0xcc
    float          m_fieldD0;             // +0xd0
    float          m_fieldD4;             // +0xd4
    float          m_zoomLevels[3];       // +0xd8..+0xe3
    int32_t        m_currentZoomMode;     // +0xe4
};
