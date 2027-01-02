#pragma once

#include "Game/HUD/HudElement.h"

#include <cstddef>
#include <cstdint>

// Full-screen touch surface HUD control (camera drag, tap-to-target, floating analog stick;
// original: HudScreen.cpp / TU11,
// vtables off_205AD88 [+0, 25 slots] / off_205ADF4 [+4, 3 slots],
// sizeof == 0x9c, dsize == 0x99).
class HudScreen : public HudElement {
public:
    struct ControllerIDInfo {
        bool     m_isDown;           // +0x00
        bool     m_isDragging;       // +0x01
        int32_t  m_field04;          // +0x04
        uint32_t m_touchStartTimeMs; // +0x08
        int16_t  m_curX;             // +0x0c
        int16_t  m_curY;             // +0x0e
        int16_t  m_prevX;            // +0x10
        int16_t  m_prevY;            // +0x12
        int16_t  m_deltaX;           // +0x14
        int16_t  m_deltaY;           // +0x16
        int32_t  m_action;           // +0x18 (init -1)
        bool     m_field1C;          // +0x1c (dsize == 0x1d)
    };

    HudScreen(GraphicHUD *hud, const char *name, HudElement *analogStick); // 0x7ffae0
    ~HudScreen() override;                                                 // +0x00 D1 (0x80d9a0), +0x04 D0 (0x80e520)

    void update(int dt) override;                                          // +0x08 (0x80c490) [g4r]
    void lock(bool locked) override;                                       // +0x10 (0x7f5dd0)
    bool isUsed(int touchId) const override;                               // +0x38 (0x7f3d50), sec+0x08 (0x7f3d40)
    void OnProcessTouch(int touchId) override;                             // +0x48 (0x808bb0)
    void OnProcessTouchRelease(int touchId) override;                      // +0x4c (0x8092b0)

    bool GetTouchScreenAction(int x, int y);                               // 0x7ffd10
    void draggingCamera(const ControllerIDInfo &info);                     // 0x8003f0 [g4r]
    void endDrag();                                                        // 0x808f10 [g4r]
    void singleTap(int x, int y);                                          // 0x80c1a0

    // Non-virtual HudScreen methods extracted from TU11 (Stage 1 Wave 2A)
    static bool  IsObjectInScreenRect(LevelObject *obj, const int32_t rect[4]); // 0x7fa290 [g4r]
    void         ReleaseAllTouches();                                           // 0x7ffe70
    bool         IsObjectInRect(LevelObject *obj, const int32_t rect[4]) const; // 0x7fff10
    bool         IsObjectInTouchZone(LevelObject *obj) const;                   // 0x800000
    bool         IsObjectInDefaultZone(LevelObject *obj) const;                 // 0x8000d0
    void         ResetTouchZones();                                             // 0x800320
    void         ResetCameraDragState();                                        // 0x8006a0
    void        *RaycastScreenTarget(const int32_t *rayData);                   // 0x80ba60 [g4r]
    LevelObject *PickTargetAtScreenPos(const int32_t *screenPos);               // 0x80bdb0 [g4r]

    static void VerifyLayout();

protected:
    HudElement       *m_analogStick;       // +0x68
    int32_t           m_zoneLeft;          // +0x6c
    int32_t           m_zoneTop;           // +0x70
    int32_t           m_zoneRight;         // +0x74
    int32_t           m_zoneBottom;        // +0x78
    int32_t           m_defaultZoneLeft;   // +0x7c
    int32_t           m_defaultZoneTop;    // +0x80
    int32_t           m_defaultZoneRight;  // +0x84
    int32_t           m_defaultZoneBottom; // +0x88
    ControllerIDInfo *m_controllers;       // +0x8c (opNewArray(0x80) = 4 entries)
    int32_t           m_actionTouchIds[2]; // +0x90..+0x97 (init -1, -1)
    bool              m_field98;           // +0x98 (dsize == 0x99)
};

// Horizontal/vertical touch slide control (steering / lift; original: SlideControl.cpp / TU11,
// vtables off_205AE08 [+0, 25 slots] / off_205AE74 [+4, 3 slots],
// sizeof == 0xb0, dsize == 0xae).
class SlideControl : public HudElement {
public:
    enum SlideControlMode : int32_t {
        MODE_HORIZONTAL = 0,
        MODE_VERTICAL   = 1
    };

    SlideControl(GraphicHUD *hud, const char *name, SlideControlMode mode); // 0x800ad0
    ~SlideControl() override;                                               // +0x00 D1 (0x81a880), +0x04 D0 (0x81a950)

    void update(int dt) override;                                           // +0x08 (0x7f8ae0)
    void Press() override;                                                  // +0x14 (0x7f4b40)
    void ResetPosition() override;                                          // +0x18 (0x7f3e70)
    void OnProcessTouch(int touchId) override;                              // +0x48 (0x7f3d70) [g4r]
    void OnProcessTouchRelease(int touchId) override;                       // +0x4c (0x7f8030)
    void OnShow() override;                                                 // +0x50 (0x7f4c00) [g4r]

    void SlideInitialization();                                             // 0x800840
    void SetSlideControl(int mode, int pos);                                // 0x800be0
    void SetSlidePosition(float value);                                     // 0x800cb0
    float GetSlidePosition() const;                                         // 0x800d50 (TU11 bridge stays long double!)

    static void VerifyLayout();

protected:
    int32_t          m_minPos;          // +0x68
    int32_t          m_maxPos;          // +0x6c
    int32_t          m_centerPos;       // +0x70
    int32_t          m_currentPos;      // +0x74
    int32_t          m_originX;         // +0x78
    int32_t          m_originY;         // +0x7c
    int32_t          m_halfThumbWidth;  // +0x80
    int32_t          m_halfThumbHeight; // +0x84
    float            m_stageOffsetX;    // +0x88
    float            m_stageOffsetY;    // +0x8c
    float            m_stageScaleX;     // +0x90 (init 1.0f)
    float            m_stageScaleY;     // +0x94 (init 1.0f)
    int32_t          m_bgLength;        // +0x98
    SlideControlMode m_mode;            // +0x9c
    float            m_value;           // +0xa0
    int32_t          m_touchX;          // +0xa4
    int32_t          m_touchY;          // +0xa8
    bool             m_fieldAC;         // +0xac
    bool             m_isLeft;          // +0xad (dsize == 0xae)
};
