#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/HudTouchControls.h"

#include <cmath>
#include <cstring>

extern "C" {
char g4r_80c490(int32_t g4p_a1);
uint32_t *g4r_8003f0(uint8_t *g4p_a1, int32_t g4p_a2);
int32_t g4r_808f10(void);
int16_t *g4r_7f3d70(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_7f4c00(int32_t g4p_a1);
}

namespace {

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

inline int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

} // namespace

// ============================================================================
// HudScreen
// ============================================================================

void HudScreen::VerifyLayout()
{
    static_assert(sizeof(ControllerIDInfo) == 0x20, "ControllerIDInfo size mismatch");
    static_assert(alignof(ControllerIDInfo) == 4, "ControllerIDInfo align mismatch");
    static_assert(offsetof(ControllerIDInfo, m_isDown) == 0x00, "m_isDown offset");
    static_assert(offsetof(ControllerIDInfo, m_isDragging) == 0x01, "m_isDragging offset");
    static_assert(offsetof(ControllerIDInfo, m_field04) == 0x04, "m_field04 offset");
    static_assert(offsetof(ControllerIDInfo, m_touchStartTimeMs) == 0x08, "m_touchStartTimeMs offset");
    static_assert(offsetof(ControllerIDInfo, m_curX) == 0x0c, "m_curX offset");
    static_assert(offsetof(ControllerIDInfo, m_curY) == 0x0e, "m_curY offset");
    static_assert(offsetof(ControllerIDInfo, m_prevX) == 0x10, "m_prevX offset");
    static_assert(offsetof(ControllerIDInfo, m_prevY) == 0x12, "m_prevY offset");
    static_assert(offsetof(ControllerIDInfo, m_deltaX) == 0x14, "m_deltaX offset");
    static_assert(offsetof(ControllerIDInfo, m_deltaY) == 0x16, "m_deltaY offset");
    static_assert(offsetof(ControllerIDInfo, m_action) == 0x18, "m_action offset");
    static_assert(offsetof(ControllerIDInfo, m_field1C) == 0x1c, "m_field1C offset");

    static_assert(sizeof(HudScreen) == 0x9c, "HudScreen size mismatch");
    static_assert(alignof(HudScreen) == 4, "HudScreen align mismatch");
    static_assert(offsetof(HudScreen, m_analogStick) == 0x68, "m_analogStick offset");
    static_assert(offsetof(HudScreen, m_zoneLeft) == 0x6c, "m_zoneLeft offset");
    static_assert(offsetof(HudScreen, m_zoneTop) == 0x70, "m_zoneTop offset");
    static_assert(offsetof(HudScreen, m_zoneRight) == 0x74, "m_zoneRight offset");
    static_assert(offsetof(HudScreen, m_zoneBottom) == 0x78, "m_zoneBottom offset");
    static_assert(offsetof(HudScreen, m_defaultZoneLeft) == 0x7c, "m_defaultZoneLeft offset");
    static_assert(offsetof(HudScreen, m_defaultZoneTop) == 0x80, "m_defaultZoneTop offset");
    static_assert(offsetof(HudScreen, m_defaultZoneRight) == 0x84, "m_defaultZoneRight offset");
    static_assert(offsetof(HudScreen, m_defaultZoneBottom) == 0x88, "m_defaultZoneBottom offset");
    static_assert(offsetof(HudScreen, m_controllers) == 0x8c, "m_controllers offset");
    static_assert(offsetof(HudScreen, m_actionTouchIds) == 0x90, "m_actionTouchIds offset");
    static_assert(offsetof(HudScreen, m_field98) == 0x98, "m_field98 offset");
}

// Binary VA: 0x7ffae0
HudScreen::HudScreen(GraphicHUD *hud, const char *name, HudElement *analogStick)
    : HudElement(hud, name, true, nullptr, false, true)
    , m_analogStick(analogStick)
    , m_zoneLeft(0)
    , m_zoneTop(0)
    , m_zoneRight(0)
    , m_zoneBottom(0)
    , m_defaultZoneLeft(0)
    , m_defaultZoneTop(0)
    , m_defaultZoneRight(0)
    , m_defaultZoneBottom(0)
    , m_controllers(nullptr)
    , m_actionTouchIds{-1, -1}
    , m_field98(false)
{
    m_controllers = reinterpret_cast<ControllerIDInfo *>(sub_4EBC30(4u * sizeof(ControllerIDInfo), 1));
    for (int i = 0; i < 4; ++i)
    {
        m_controllers[i].m_isDown = false;
        m_controllers[i].m_isDragging = false;
        m_controllers[i].m_field04 = 0;
        m_controllers[i].m_touchStartTimeMs = 0;
        m_controllers[i].m_curX = 0;
        m_controllers[i].m_curY = 0;
        m_controllers[i].m_prevX = 0;
        m_controllers[i].m_prevY = 0;
        m_controllers[i].m_deltaX = 0;
        m_controllers[i].m_deltaY = 0;
        m_controllers[i].m_action = -1;
        m_controllers[i].m_field1C = false;
    }

    int screenW = 0;
    int screenH[4] = {0, 0, 0, 0};
    sub_B9D330(dword_20DDDC0, &screenW, screenH);

    const float halfH = static_cast<float>(screenH[0] >> 1);
    const float spanH = static_cast<float>(100 * (screenH[0] >> 1)) * 0.01f;
    const float halfW = static_cast<float>(screenW >> 1);
    const float spanW = static_cast<float>(100 * (screenW >> 1)) * 0.01f;

    const int32_t top = static_cast<int32_t>(halfH - spanH);
    const int32_t bottom = static_cast<int32_t>(spanH + halfH);
    const int32_t left = static_cast<int32_t>(halfW - spanW);
    const int32_t right = static_cast<int32_t>(spanW + halfW);

    m_zoneTop = top;
    m_zoneBottom = bottom;
    m_defaultZoneTop = top;
    m_defaultZoneBottom = bottom;
    m_zoneLeft = left;
    m_defaultZoneLeft = left;
    m_zoneRight = right;
    m_defaultZoneRight = right;

    show();
    m_allowTouchWhenLocked = true;
}

// Binary VA: 0x80d9a0 (D1) / 0x80e520 (D0)
HudScreen::~HudScreen()
{
    if (m_controllers != nullptr)
    {
        opDeleteArray(m_controllers);
        m_controllers = nullptr;
    }
}

// Binary VA: 0x80c490 (g4r_80c490)
void HudScreen::update(int dt)
{
    (void)dt;
    g4r_80c490(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f5dd0
void HudScreen::lock(bool locked)
{
    if (locked)
        m_flags |= FLAG_LOCKED;
    else
        m_flags &= ~FLAG_LOCKED;

    for (int i = 0; i < 4; ++i)
    {
        if (m_controllers[i].m_isDown)
            processTouchRelease(i);
    }
}

// Binary VA: 0x7f3d50 (sec thunk 0x7f3d40)
bool HudScreen::isUsed(int touchId) const
{
    if (static_cast<uint32_t>(touchId) <= 3u)
        return m_controllers[touchId].m_isDown;
    return false;
}

// Binary VA: 0x808bb0 (kept in TU11)
void HudScreen::OnProcessTouch(int touchId)
{
    sub_808BB0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<unsigned int>(touchId)); // G4_PTR32
}

// Binary VA: 0x8092b0
void HudScreen::OnProcessTouchRelease(int touchId)
{
    if (static_cast<uint32_t>(touchId) > 3u)
        return;

    ControllerIDInfo &ctrl = m_controllers[touchId];
    const uint32_t action = static_cast<uint32_t>(ctrl.m_action);
    if (action <= 1u)
    {
        m_actionTouchIds[action] = -1;
        ctrl.m_action = -1;
        if (action == 1u)
        {
            m_analogStick->processTouchRelease(touchId);
            m_analogStick->HideHighlight();
            if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9B70) + 8u) != 0)
            {
                m_analogStick->ResetPositionToDefault();
            }
            else
            {
                uint32_t ig = getIGraphicHud();
                if (ig != 0)
                {
                    const char *stickName = reinterpret_cast<const char *>(m_analogStick) + 0x18;
                    G4_VCALL<void>(ig, 24, "hide", 1, stickName, 0);
                }
            }
        }
    }

    if (ctrl.m_isDragging)
    {
        uint32_t **camMgr = reinterpret_cast<uint32_t **>(sub_5F2A60());
        if (camMgr[5] != nullptr)
        {
            camMgr = reinterpret_cast<uint32_t **>(sub_5F2A60());
            if (camMgr[5] != nullptr)
            {
                camMgr = reinterpret_cast<uint32_t **>(sub_5F2A60());
                G4_VCALL<void>(camMgr[5], 44);
            }
        }
        ctrl.m_isDragging = false;
    }
    else if (action != 1u)
    {
        ++ctrl.m_field04;
    }
    ctrl.m_isDown = false;
}

// Binary VA: 0x7ffd10
bool HudScreen::GetTouchScreenAction(int x, int y)
{
    int *hudMgr = GetHudManagerSingleton();
    if ((hudMgr[12] & 2) != 0)
    {
        uint32_t stickModeMask = *reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(m_analogStick) + 0x38);
        if ((static_cast<uint32_t>(hudMgr[14]) & stickModeMask) == 0)
            return false;
    }

    const float *cfg = reinterpret_cast<const float *>(
        static_cast<uintptr_t>(dword_20D90F0) + static_cast<uintptr_t>(540 * dword_20BAD70));
    const float zoneW = static_cast<float>(m_zoneRight - m_zoneLeft);
    const float minX = cfg[96] * zoneW;
    const float fracH = cfg[95];
    const float fracW = cfg[94];
    const float fracTop = cfg[97];

    if (static_cast<int>(minX) <= x)
    {
        const float zoneH = static_cast<float>(m_zoneBottom - m_zoneTop);
        const float minY = fracTop * zoneH;
        if (static_cast<int>(minY) <= y &&
            static_cast<int>(zoneW * fracW) + static_cast<int>(minX) >= x)
        {
            return static_cast<int>(zoneH * fracH) + static_cast<int>(minY) >= y;
        }
    }
    return false;
}

// Binary VA: 0x8003f0 (g4r_8003f0)
void HudScreen::draggingCamera(const ControllerIDInfo &info)
{
    g4r_8003f0(
        reinterpret_cast<uint8_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&info))); // G4_PTR32
}

// Binary VA: 0x808f10 (g4r_808f10)
void HudScreen::endDrag()
{
    g4r_808f10();
}

// Binary VA: 0x80c1a0 (kept in TU11)
void HudScreen::singleTap(int x, int y)
{
    sub_80C1A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), x, y); // G4_PTR32
}

// ============================================================================
// SlideControl
// ============================================================================

void SlideControl::VerifyLayout()
{
    static_assert(sizeof(SlideControl) == 0xb0, "SlideControl size mismatch");
    static_assert(alignof(SlideControl) == 4, "SlideControl align mismatch");
    static_assert(offsetof(SlideControl, m_minPos) == 0x68, "m_minPos offset");
    static_assert(offsetof(SlideControl, m_maxPos) == 0x6c, "m_maxPos offset");
    static_assert(offsetof(SlideControl, m_centerPos) == 0x70, "m_centerPos offset");
    static_assert(offsetof(SlideControl, m_currentPos) == 0x74, "m_currentPos offset");
    static_assert(offsetof(SlideControl, m_originX) == 0x78, "m_originX offset");
    static_assert(offsetof(SlideControl, m_originY) == 0x7c, "m_originY offset");
    static_assert(offsetof(SlideControl, m_halfThumbWidth) == 0x80, "m_halfThumbWidth offset");
    static_assert(offsetof(SlideControl, m_halfThumbHeight) == 0x84, "m_halfThumbHeight offset");
    static_assert(offsetof(SlideControl, m_stageOffsetX) == 0x88, "m_stageOffsetX offset");
    static_assert(offsetof(SlideControl, m_stageOffsetY) == 0x8c, "m_stageOffsetY offset");
    static_assert(offsetof(SlideControl, m_stageScaleX) == 0x90, "m_stageScaleX offset");
    static_assert(offsetof(SlideControl, m_stageScaleY) == 0x94, "m_stageScaleY offset");
    static_assert(offsetof(SlideControl, m_bgLength) == 0x98, "m_bgLength offset");
    static_assert(offsetof(SlideControl, m_mode) == 0x9c, "m_mode offset");
    static_assert(offsetof(SlideControl, m_value) == 0xa0, "m_value offset");
    static_assert(offsetof(SlideControl, m_touchX) == 0xa4, "m_touchX offset");
    static_assert(offsetof(SlideControl, m_touchY) == 0xa8, "m_touchY offset");
    static_assert(offsetof(SlideControl, m_fieldAC) == 0xac, "m_fieldAC offset");
    static_assert(offsetof(SlideControl, m_isLeft) == 0xad, "m_isLeft offset");
}

// Binary VA: 0x800ad0
SlideControl::SlideControl(GraphicHUD *hud, const char *name, SlideControlMode mode)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_minPos(0)
    , m_maxPos(0)
    , m_centerPos(0)
    , m_currentPos(0)
    , m_originX(0)
    , m_originY(0)
    , m_halfThumbWidth(0)
    , m_halfThumbHeight(0)
    , m_stageOffsetX(0.0f)
    , m_stageOffsetY(0.0f)
    , m_stageScaleX(1.0f)
    , m_stageScaleY(1.0f)
    , m_bgLength(0)
    , m_mode(mode)
    , m_value(0.0f)
    , m_touchX(0)
    , m_touchY(0)
    , m_fieldAC(false)
    , m_isLeft(false)
{
    SlideInitialization();
    m_touchX = m_centerPos + m_halfThumbWidth;
    m_touchY = m_centerPos + m_halfThumbHeight;
}

// Binary VA: 0x81a880 (D1) / 0x81a950 (D0)
SlideControl::~SlideControl() = default;

// Binary VA: 0x7f8ae0 (kept in TU11)
void SlideControl::update(int dt)
{
    (void)dt;
    sub_7F8AE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x7f4b40
void SlideControl::Press()
{
    if (m_mode == MODE_VERTICAL)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0 && G4_VCALL<int>(ig, 76, "visible", m_name, "LiftArrows_mc", 0) != 0)
        {
            uint32_t ig2 = getIGraphicHud();
            if (ig2 != 0)
                G4_VCALL<void>(ig2, 40, "visible", 0, m_name, "LiftArrows_mc");
        }
    }
}

// Binary VA: 0x7f3e70
void SlideControl::ResetPosition()
{
    m_touchX = m_centerPos + m_halfThumbWidth;
    m_touchY = m_centerPos + m_halfThumbHeight;
}

// Binary VA: 0x7f3d70 (g4r_7f3d70)
void SlideControl::OnProcessTouch(int touchId)
{
    g4r_7f3d70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), touchId); // G4_PTR32
}

// Binary VA: 0x7f8030
void SlideControl::OnProcessTouchRelease(int touchId)
{
    (void)touchId;
    if ((m_flags & FLAG_VISIBLE) == 0)
        return;

    if ((m_flags & FLAG_USED) != 0)
    {
        if (m_mode != MODE_HORIZONTAL)
            return;

        uint32_t ev[4];
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B668)); // G4_PTR32
        ev[1] = 10u;
        ev[2] = m_isLeft ? 1u : 0u;
        std::memcpy(&ev[3], &m_value, sizeof(ev[3]));
        sub_A736A0(GetEventManagerSingleton(), ev);
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B178)); // G4_PTR32
    }

    if (m_mode == MODE_HORIZONTAL)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "x", static_cast<float>(m_centerPos - m_originX), m_name, "SlideButton_mc");
        m_currentPos = m_centerPos;
    }
}

// Binary VA: 0x7f4c00 (g4r_7f4c00)
void SlideControl::OnShow()
{
    g4r_7f4c00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x800840 (kept in TU11)
void SlideControl::SlideInitialization()
{
    sub_800840(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x800be0
void SlideControl::SetSlideControl(int mode, int pos)
{
    uint32_t ig = getIGraphicHud();
    if (mode != 0)
    {
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "y", static_cast<float>(pos - m_originY), m_name, "SlideButton_mc");
    }
    else
    {
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "x", static_cast<float>(pos - m_originX), m_name, "SlideButton_mc");
    }
    m_currentPos = pos;
}

// Binary VA: 0x800cb0
void SlideControl::SetSlidePosition(float value)
{
    int32_t tx = m_centerPos + m_halfThumbWidth;
    int32_t ty = m_centerPos + m_halfThumbHeight;
    float clamped = std::fmin(std::fmax(value, 0.0f), 1.0f);
    float span = static_cast<float>(m_maxPos - m_minPos) * clamped;
    if (m_mode != MODE_HORIZONTAL)
        ty = static_cast<int32_t>((static_cast<float>(ty) + 0.5f) - span);
    else
        tx = static_cast<int32_t>((static_cast<float>(tx) + 0.5f) - span);
    m_touchX = tx;
    m_touchY = ty;
    m_value = clamped;
}

// Binary VA: 0x800d50
float SlideControl::GetSlidePosition() const
{
    return m_value;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AD88, _ZTV9HudScreen, 8); // [ZTV] 0x205ad88
G4_BIND_VTABLE(off_205ADF4, _ZTV9HudScreen, 116); // [ZTV] 0x205adf4
G4_BIND_VTABLE(off_205AE08, _ZTV12SlideControl, 8); // [ZTV] 0x205ae08
G4_BIND_VTABLE(off_205AE74, _ZTV12SlideControl, 116); // [ZTV] 0x205ae74
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
