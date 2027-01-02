#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include <new>
#include "Game/HUD/HudTouchControls.h"

#include <cmath>
#include <cstring>

extern "C" {
char g4r_80c490(void *g4p_a1);
uint32_t *g4r_8003f0(uint8_t *g4p_a1, const void *g4p_a2);
int32_t g4r_808f10(void);
int16_t *g4r_7f3d70(void *g4p_a1, int32_t g4p_a2);
int32_t g4r_7f4c00(void *g4p_a1);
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
    g4r_80c490(this);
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
    sub_808BB0(this, static_cast<unsigned int>(touchId));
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
        &info);
}

// Binary VA: 0x808f10 (g4r_808f10)
void HudScreen::endDrag()
{
    g4r_808f10();
}

// Binary VA: 0x80c1a0 (kept in TU11)
void HudScreen::singleTap(int x, int y)
{
    sub_80C1A0(this, x, y);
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
    sub_7F8AE0(this);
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
    g4r_7f3d70(this, touchId);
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
        *reinterpret_cast<void **>(ev) = &off_205B668;
        ev[1] = 10u;
        ev[2] = m_isLeft ? 1u : 0u;
        std::memcpy(&ev[3], &m_value, sizeof(ev[3]));
        sub_A736A0(GetEventManagerSingleton(), ev);
        *reinterpret_cast<void **>(ev) = &off_204B178;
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
    g4r_7f4c00(this);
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


// ============================================================================
// Moved verbatim from TU11_SwfHudAndMinimap.cpp (Stage 1 Wave 2A Move)
// ============================================================================
extern "C" void g4r_7fa290(void);
extern "C" void g4r_80ba60(void);

// ----------------------------------------------------------------------------
// Function: sub_7F3D40  (binary VA: 0x7f3d40)
// Original: sub_7F3D40
// ----------------------------------------------------------------------------
int sub_7F3D50(const void *a1, unsigned int a2);
int sub_7F3D40(const void *a1, int a2)
{
  return sub_7F3D50(static_cast<const uint8_t *>(a1) - 4, static_cast<unsigned int>(a2));
}

// ----------------------------------------------------------------------------
// Function: sub_7F3D50  (binary VA: 0x7f3d50)
// Original: sub_7F3D50
// ----------------------------------------------------------------------------
int sub_7F3D50(const void *a1, unsigned int a2)
{
  return static_cast<const HudScreen *>(a1)->HudScreen::isUsed(static_cast<int>(a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_7F3D70  (binary VA: 0x7f3d70)
// Original: sub_7F3D70
// ----------------------------------------------------------------------------
int sub_7F3D70(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_7f3d70)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_7F3E70  (binary VA: 0x7f3e70)
// Original: sub_7F3E70
// ----------------------------------------------------------------------------
uint32_t * sub_7F3E70(uint32_t *a1)
{
  reinterpret_cast<SlideControl *>(a1)->SlideControl::ResetPosition();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7F4B40  (binary VA: 0x7f4b40)
// Original: sub_7F4B40
// ----------------------------------------------------------------------------
void sub_7F4B40(void *a1)
{
  reinterpret_cast<SlideControl *>(a1)->SlideControl::Press();
}

// ----------------------------------------------------------------------------
// Function: sub_7F4C00  (binary VA: 0x7f4c00)
// Original: sub_7F4C00
// ----------------------------------------------------------------------------
int sub_7F4C00(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_7f4c00)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_7F5DD0  (binary VA: 0x7f5dd0)
// Original: sub_7F5DD0
// ----------------------------------------------------------------------------
uint8_t * sub_7F5DD0(uint32_t *a1, char a2)
{
  reinterpret_cast<HudScreen *>(a1)->HudScreen::lock(a2 != 0);
  return nullptr;
}

// Address:   0x7f8030 (size: 345 bytes)
// Symbol:    sub_7F8030
// Demangled: sub_7F8030
// ============================================================================
int (**sub_7F8030(void *a1))(int)
{
  reinterpret_cast<SlideControl *>(a1)->SlideControl::OnProcessTouchRelease(0);
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_7F8AE0  (binary VA: 0x7f8ae0)
// Original: sub_7F8AE0
// ----------------------------------------------------------------------------
int * sub_7F8AE0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int *result;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  float v7; // xmm0_4
  unsigned int v8;
  bool v9;
  int *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t v15[4];

  result = *(int **)(a1 + 8);
  if ( ((uint8_t)(uintptr_t)(result) & 1) == 0 )
    return result;
  if ( ((uint8_t)(uintptr_t)(result) & 2) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 156);
    if ( v1 == 0 )
    {
      v3 = *(uint32_t *)(a1 + 108);
      if ( (int32_t)(*(uint32_t *)(a1 + 164) - *(uint32_t *)(a1 + 128)) <= v3 )
        v3 = *(uint32_t *)(a1 + 164) - *(uint32_t *)(a1 + 128);
      if ( v3 < (int32_t)*(uint32_t *)(a1 + 104) )
        v3 = *(uint32_t *)(a1 + 104);
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
      if ( v4 != 0 )
        (*(void (**)(uint32_t, const char *, float, int, const char *))(*(uint32_t *)v4 + 40))(
          *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
          "x",
          (float)(int32_t)((v3 - *(uint32_t *)(a1 + 120))),
          a1 + 24,
          "SlideButton_mc");
      v5 = *(uint32_t *)(a1 + 112);
      *(uint32_t *)(a1 + 116) = v3;
      v6 = v5 - v3;
      v7 = 0.0;
      if ( v5 != 0 )
        v7 = (float)(int)__builtin_abs(v6) / (float)v5;
      v8 = v6 >> 31;
      v9 = byte_20D5480 == 0;
      *(uint8_t *)(a1 + 173) = v8;
      *(float *)(a1 + 160) = v7;
      v15[1] = 9;
      v15[0] = (uint32_t)(uintptr_t)(&off_205B680);
      LOBYTE(v15[2]) = v8;
      *(float *)&v15[3] = v7;
      if ( v9 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
      {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
        __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
      }
      v10 = nullptr;
      if ( byte_20D54A8 == 0 )
        v10 = (int *)(&dword_20D54A0);
      return (int *)sub_A736A0(v10, v15);
    }
  }
  else if ( *(uint32_t *)(a1 + 156) != 1 )
  {
    return result;
  }
  v11 = *(uint32_t *)(a1 + 108);
  if ( (int32_t)(*(uint32_t *)(a1 + 168) - *(uint32_t *)(a1 + 132)) <= v11 )
    v11 = *(uint32_t *)(a1 + 168) - *(uint32_t *)(a1 + 132);
  if ( v11 < (int32_t)*(uint32_t *)(a1 + 104) )
    v11 = *(uint32_t *)(a1 + 104);
  v12 = *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4);
  if ( v12 != 0 )
    (*(void (**)(uint32_t, const char *, float, int, const char *))(*(uint32_t *)v12 + 40))(
      *(uint32_t *)(*(uint32_t *)(a1 + 12) + 4),
      "y",
      (float)(int32_t)((v11 - *(uint32_t *)(a1 + 124))),
      a1 + 24,
      "SlideButton_mc");
  v13 = *(uint32_t *)(a1 + 112);
  *(uint32_t *)(a1 + 116) = v11;
  v9 = byte_20D4980 == 0;
  *(float *)(a1 + 160) = (float)(v13 - v11) / (float)*(int *)(a1 + 152);
  if ( v9 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
  {
    sub_82DAB0(&dword_20D49A0);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D49A8 == 0 )
    result = (int *)(&dword_20D49A0);
  if ( *((uint8_t *)result + 72) == 0 )
  {
    v14 = sub_8F0680(v1);
    return (int *)G4_VCALL<int>(v14, 396, *(uint32_t *)(a1 + 160));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FA290  (binary VA: 0x7fa290)
// Original: sub_7FA290
// ----------------------------------------------------------------------------
bool sub_7FA290(int a1, uint32_t *a2, int a3)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_7fa290)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_7FFAE0  (binary VA: 0x7ffae0)
// Original: sub_7FFAE0
// ----------------------------------------------------------------------------
unsigned int sub_7FFAE0(void *a1, void *a2, char *a3, void *a4)
{
  new (a1) HudScreen(
      static_cast<GraphicHUD *>(a2),
      a3,
      static_cast<HudElement *>(a4));
  return 0u;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFD10  (binary VA: 0x7ffd10)
// Original: sub_7FFD10
// ----------------------------------------------------------------------------
bool sub_7FFD10(uint32_t *a1, int a2, int a3)
{
  return reinterpret_cast<HudScreen *>(a1)->HudScreen::GetTouchScreenAction(a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_7FFE70  (binary VA: 0x7ffe70)
// Original: sub_7FFE70
// ----------------------------------------------------------------------------
uint8_t * sub_7FFE70(uint32_t *a1)
{
  uint8_t *result;

  result = (uint8_t *)a1[35];
  if ( *result != 0 )
  {
    G4_VCALL<void>(a1, 52, 0);
    result = (uint8_t *)a1[35];
    if ( result[32] == 0 )
    {
LABEL_3:
      if ( result[64] == 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  else if ( result[32] == 0 )
  {
    goto LABEL_3;
  }
  G4_VCALL<void>(a1, 52, 1);
  result = (uint8_t *)a1[35];
  if ( result[64] == 0 )
  {
LABEL_4:
    if ( result[96] == 0 )
      return result;
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  }
LABEL_8:
  G4_VCALL<void>(a1, 52, 2);
  result = (uint8_t *)a1[35];
  if ( result[96] != 0 )
    return (uint8_t *)G4_VCALL<int>(a1, 52, 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_7FFF10  (binary VA: 0x7fff10)
// Original: sub_7FFF10
// ----------------------------------------------------------------------------
bool sub_7FFF10(int a1, int a2, uint32_t *a3)
{
  void *v3;

  if ( a2 == 0 )
    return false;
  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v3 = nullptr;
  if ( byte_20D4E64 == 0 )
    v3 = &unk_20D4E60;
  return sub_974E20(v3) != 0 && sub_7FA290(a2, a3, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_800000  (binary VA: 0x800000)
// Original: sub_800000
// ----------------------------------------------------------------------------
char sub_800000(int a1, int a2)
{
  int v2;
  void *v3;
  int v5;
  __m128i v6;

  LOBYTE(v2) = 0;
  v6 = *(__m128i *)(a1 + 108);
  if ( a2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v2 = sub_974E20(v3);
    if ( v2 != 0 )
      v2 = sub_7FA290(a2, &v6, v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_8000D0  (binary VA: 0x8000d0)
// Original: sub_8000D0
// ----------------------------------------------------------------------------
char sub_8000D0(int a1, int a2)
{
  int v2;
  void *v3;
  int v5;
  __m128i v6;

  LOBYTE(v2) = 0;
  v6 = *(__m128i *)(a1 + 124);
  if ( a2 != 0 )
  {
    if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
    {
      sub_9C9CC0(&unk_20D4E60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
      __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D4E64 == 0 )
      v3 = &unk_20D4E60;
    v2 = sub_974E20(v3);
    if ( v2 != 0 )
      v2 = sub_7FA290(a2, &v6, v5);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_800320  (binary VA: 0x800320)
// Original: sub_800320
// ----------------------------------------------------------------------------
int sub_800320(uint32_t *a1)
{
  float v1; // xmm3_4
  float v2; // xmm1_4
  float v3; // xmm2_4
  int v4;
  float v5; // xmm0_4
  int result;
  int v7;
  alignas(8) int v8;
  int v9;

  sub_B9D330(dword_20DDDC0, &v8, &v9);
  v1 = (float)(v9 >> 1);
  v2 = (float)(100 * (v9 >> 1)) * 0.01f;
  v3 = (float)(v8 >> 1);
  v4 = (int)(float)(v1 - v2);
  v5 = (float)(100 * (v8 >> 1)) * 0.01f;
  result = (int)(float)(v2 + v1);
  a1[28] = v4;
  a1[30] = result;
  a1[32] = v4;
  a1[34] = result;
  v7 = (int)(float)(v5 + v3);
  a1[27] = (int)(float)(v3 - v5);
  a1[29] = v7;
  a1[31] = (int)(float)(v3 - v5);
  a1[33] = v7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_8003F0  (binary VA: 0x8003f0)
// Original: sub_8003F0
// ----------------------------------------------------------------------------
uint32_t * sub_8003F0(uint8_t *a1, int a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8003f0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_8006A0  (binary VA: 0x8006a0)
// Original: sub_8006A0
// ----------------------------------------------------------------------------
uint32_t * sub_8006A0()
{
  char v0;
  uint32_t *result;
  uint32_t **v2;

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v0 = byte_20D4E64;
  result = nullptr;
  if ( byte_20D4E64 == 0 )
    result = (uint32_t *)(&unk_20D4E60);
  if ( result[5] != 0 )
  {
    if ( byte_20D4E40 == 0 )
    {
      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v0 = byte_20D4E64;
    }
    result = nullptr;
    if ( v0 == 0 )
      result = (uint32_t *)(&unk_20D4E60);
    if ( result[5] != 0 )
    {
      if ( byte_20D4E40 == 0 )
      {
        if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
        {
          sub_9C9CC0(&unk_20D4E60);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
          __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
        }
        v0 = byte_20D4E64;
      }
      v2 = nullptr;
      if ( v0 == 0 )
        v2 = (uint32_t **)&unk_20D4E60;
      return (uint32_t *)(*(int (**)(uint32_t *))(*v2[5] + 44))(v2[5]);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_800830  (binary VA: 0x800830)
// Original: sub_800830
// ----------------------------------------------------------------------------
void sub_800830()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_800840  (binary VA: 0x800840)
// Original: sub_800840
// ----------------------------------------------------------------------------
void sub_800840(uint32_t *a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21; // kr04_4
  int v22;
  int v23;

  v1 = a1[3];
  if ( v1 != 0 )
  {
    v2 = *(uint32_t *)(v1 + 4);
    v3 = -1;
    if ( a1[39] != 0 )
    {
      if ( v2 != 0 )
      {
        v3 = G4_VCALL<int>(v2, 76, "height", a1 + 6, "bg", 0);
        v1 = a1[3];
      }
      a1[38] = v3;
      v4 = *(uint32_t *)(v1 + 4);
      v5 = 0;
      if ( v4 != 0 )
      {
        v6 = G4_VCALL<int>(v4, 76, "height", a1 + 6, "SlideButton_mc", 0);
        v1 = a1[3];
        v5 = v6 / 2;
      }
      a1[33] = v5;
      v7 = *(uint32_t *)(v1 + 4);
      v8 = -1;
      if ( v7 != 0 )
      {
        v8 = G4_VCALL<int>(v7, 76, "y", a1 + 6, 0, 0);
        v5 = a1[33];
        v1 = a1[3];
      }
      v9 = a1[38];
      a1[31] = v8;
      v10 = v8 + v9;
      a1[26] = v8 - v5;
      v11 = a1[39];
      v12 = v10 - v5;
      a1[28] = v12;
      a1[27] = v12;
      v13 = a1[29];
      if ( v11 == 0 )
      {
LABEL_10:
        v14 = *(uint32_t *)(v1 + 4);
        if ( v14 != 0 )
          G4_VCALL<void>(v14, 40, "x", (float)(v13 - a1[30]), a1 + 6, "SlideButton_mc");
LABEL_12:
        a1[29] = v13;
        return;
      }
    }
    else
    {
      if ( v2 != 0 )
      {
        v3 = G4_VCALL<int>(v2, 76, "width", a1 + 6, "bg", 0);
        v1 = a1[3];
      }
      a1[38] = v3;
      v15 = *(uint32_t *)(v1 + 4);
      v16 = 0;
      if ( v15 != 0 )
      {
        v17 = (*(int (**)(uint32_t, const char *, uint32_t *, const char *, uint32_t))(*(uint32_t *)v15 + 76))(
                *(uint32_t *)(v1 + 4),
                "width",
                a1 + 6,
                "SlideButton_mc",
                0);
        v1 = a1[3];
        v16 = v17 / 2;
      }
      a1[32] = v16;
      v18 = *(uint32_t *)(v1 + 4);
      v19 = -1;
      if ( v18 != 0 )
      {
        v19 = G4_VCALL<int>(v18, 76, "x", a1 + 6, 0, 0);
        v1 = a1[3];
      }
      a1[30] = v19;
      v20 = a1[38];
      a1[27] = v20;
      a1[26] = 0;
      v21 = v20;
      v22 = a1[39];
      v13 = v21 / 2;
      a1[28] = v21 / 2;
      a1[29] = v21 / 2;
      if ( v22 == 0 )
        goto LABEL_10;
    }
    v23 = *(uint32_t *)(v1 + 4);
    if ( v23 != 0 )
      G4_VCALL<void>(v23, 40, "y", (float)(v13 - a1[31]), a1 + 6, "SlideButton_mc");
    goto LABEL_12;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_800AD0  (binary VA: 0x800ad0)
// Original: sub_800AD0
// ----------------------------------------------------------------------------
int sub_800AD0(int a1, int a2, char *a3, int a4)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SlideControl(
      reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
      a3,
      static_cast<SlideControl::SlideControlMode>(a4));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_800BE0  (binary VA: 0x800be0)
// Original: sub_800BE0
// ----------------------------------------------------------------------------
int sub_800BE0(uint32_t *a1, int a2, int a3)
{
  reinterpret_cast<SlideControl *>(a1)->SlideControl::SetSlideControl(a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_800CB0  (binary VA: 0x800cb0)
// Original: sub_800CB0
// ----------------------------------------------------------------------------
void *sub_800CB0(void *a1, float a2)
{
  static_cast<SlideControl *>(a1)->SlideControl::SetSlidePosition(a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_800D50  (binary VA: 0x800d50)
// Original: sub_800D50
// ----------------------------------------------------------------------------
long double sub_800D50(const void *a1)
{
  return static_cast<long double>(
      static_cast<const SlideControl *>(a1)->SlideControl::GetSlidePosition());
}



// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_808BB0  (binary VA: 0x808bb0)
// Original: sub_808BB0
// ----------------------------------------------------------------------------
void sub_808BB0(const void *a1_ptr, unsigned int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int16_t *v2;
  int v3;
  int16_t v4;
  bool v5;
  int16_t *v6;
  char v7;
  int v8;
  uint8_t *v9;
  int16_t *v10;
  uint32_t *v11;
  int *v12;
  int v13;
  unsigned int v14;
  char v15;
  char v16;
  int v17;
  void *lpdso_handle;
  union {
    int16_t *v19;
    int16_t *v20;
    int16_t *v21;
    int16_t *v22;
    int16_t *v23;
  };
  union { int16_t v24; uint32_t *v25; unsigned int v26; };
  g4_cxa_guard_t *v27;
  alignas(16) uint16_t v28[8];

  if ( a2 > 3 )
    return;
  v2 = (int16_t *)G4_VCALL<int>(dword_20D42C0, 56, a2);
  if ( v2 == nullptr )
    return;
  v3 = *(uint32_t *)(a1 + 140) + 32 * a2;
  v24 = v2[1];
  *(uint16_t *)(v3 + 12) = *v2;
  *(uint16_t *)(v3 + 14) = v24;
  v19 = v2;
  (*(void (**)(uint16_t *, int, int))(*(uint32_t *)dword_20D42C0 + 68))(v28, (int)(uintptr_t)(dword_20D42C0), (int)(uintptr_t)(a2));
  v4 = v28[1];
  v5 = v28[0] == 0;
  *(uint16_t *)(v3 + 20) = v28[0];
  *(uint16_t *)(v3 + 22) = v4;
  v6 = v19;
  if ( !v5 || v4 != 0 )
  {
    v7 = G4_VCALL<int>(a1, 40);
    v6 = v19;
    if ( v7 == 0 )
    {
      if ( *(uint8_t *)(v3 + 1) == 0 )
        *(uint8_t *)(v3 + 1) = 1;
      if ( a2 == *(uint32_t *)(a1 + 148) )
        (*(void (**)(uint32_t, unsigned int))(**(uint32_t **)(a1 + 104) + 48))(*(uint32_t *)(a1 + 104), a2);
      else
        sub_8003F0((uint8_t *)a1, v3);
      goto LABEL_12;
    }
  }
  if ( *(uint8_t *)v3 != 0 )
  {
LABEL_12:
    v8 = *(uint32_t *)(v3 + 12);
    *(uint8_t *)v3 = 1;
    *(uint32_t *)(v3 + 16) = v8;
    return;
  }
  *(uint32_t *)(v3 + 8) = dword_20DDD80;
  v20 = v6;
  v9 = sub_5BC940();
  v10 = v20;
  if ( *(uint8_t *)(v9 + 4) == 0 )
  {
    v15 = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 32))(*(uint32_t *)(a1 + 104));
    v10 = v20;
    if ( v15 == 0 )
      goto LABEL_22;
LABEL_28:
    v21 = v10;
    v14 = sub_7FFD10((uint32_t *)a1, *v10, v10[1]);
    v26 = v14;
    v10 = v21;
    if ( v14 > 1 )
      goto LABEL_12;
    goto LABEL_23;
  }
  v11 = *(uint32_t **)(a1 + 104);
  v25 = v11;
  if ( v11[24] != -1 )
  {
    if ( byte_20D4980 == 0 )
    {
      v17 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980);
      v10 = v20;
      if ( v17 != 0 )
      {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
        v10 = v20;
      }
    }
    v12 = nullptr;
    if ( byte_20D49A8 == 0 )
      v12 = (int *)(&dword_20D49A0);
    if ( *((uint8_t *)v12 + 74) == 0 )
    {
      v13 = v25[24];
      if ( v13 < 0 || v13 >= (unsigned int)dword_20D9320 || *(uint8_t *)(dword_20D9310 + 20 * v13 + 16) == 0 )
        goto LABEL_22;
    }
    v11 = *(uint32_t **)(a1 + 104);
  }
  v22 = v10;
  v16 = G4_VCALL<int>(v11, 32);
  v10 = v22;
  if ( v16 != 0 )
    goto LABEL_28;
LABEL_22:
  v26 = 0;
  v14 = 0;
LABEL_23:
  v27 = (g4_cxa_guard_t *)(v14 + 36);
  if ( *(int *)(a1 + 4 * (v14 + 36)) >= 0 )
    goto LABEL_12;
  if ( v26 != 1 )
  {
LABEL_25:
    *(uint32_t *)(a1 + 4 * (uint32_t)(uintptr_t)(v27)) = a2;
    *(uint32_t *)(v3 + 24) = v26;
    goto LABEL_12;
  }
  v23 = v10;
  if ( (*(uint8_t (**)(uint32_t))(**(uint32_t **)(a1 + 104) + 40))(*(uint32_t *)(a1 + 104)) == 0
    && *((uint8_t *)sub_5EE750() + 69) != 0 )
  {
    lpdso_handle = (void *)v23[1];
    sub_7FD410(*(uint32_t **)(a1 + 104), *v23, v23[1]);
    sub_7FD530(*(uint32_t **)(a1 + 104));
    if ( *(uint8_t *)(dword_20D9B70 + 8) == 0 )
      sub_7FCC60(*(uint32_t **)(a1 + 104));
    (*(void (**)(uint32_t, unsigned int, void *))(**(uint32_t **)(a1 + 104) + 48))(
      *(uint32_t *)(a1 + 104),
      a2,
      lpdso_handle);
    goto LABEL_25;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_808F10  (binary VA: 0x808f10)
// Original: sub_808F10
// ----------------------------------------------------------------------------
int sub_808F10()
{
  return (int)reinterpret_cast<uint32_t (*)()>(&g4r_808f10)();
}

// ----------------------------------------------------------------------------
// Function: sub_8092B0  (binary VA: 0x8092b0)
// Original: sub_8092B0
// ----------------------------------------------------------------------------
int sub_8092B0(void *a1, unsigned int a2)
{
  reinterpret_cast<HudScreen *>(a1)->HudScreen::OnProcessTouchRelease(static_cast<int>(a2));
  return static_cast<int>(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80BA60  (binary VA: 0x80ba60)
// Original: sub_80BA60
// ----------------------------------------------------------------------------
int sub_80BA60(int a1, int *a2, int a3, int a4, int a5, int a6, int a7, char *a8, char *a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_80ba60)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_80C1A0  (binary VA: 0x80c1a0)
// Original: sub_80C1A0
// ----------------------------------------------------------------------------
uint32_t * sub_80C1A0(const void *a1_ptr, int a2, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;
  uint32_t *v4;
  uint32_t *result;
  int v6;
  int v7;
  char v8;
  uint32_t *v9;
  uint32_t **v10;
  uint32_t *v11;
  int v12;
  void *v13;
  uint8_t v14; // di
  void *obj;
  uint32_t v16[2];
  uint32_t v17[6];

  if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
  {
    sub_9C9CC0(&unk_20D4E60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
    __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4E64 == 0 )
    v4 = (uint32_t *)(&unk_20D4E60);
  result = (uint32_t *)v4[5];
  if ( result != nullptr )
  {
    v6 = sub_8F0680(v3);
    result = (uint32_t *)G4_VCALL<int>(v6, 568);
    if ( (uint8_t)(uintptr_t)(result) == 0 )
    {
      if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
      {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
        __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
      }
      v8 = byte_20D4E64;
      v9 = nullptr;
      if ( byte_20D4E64 == 0 )
        v9 = (uint32_t *)(&unk_20D4E60);
      if ( v9[5] != 0 )
      {
        if ( byte_20D4E40 == 0 )
        {
          if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
          {
            sub_9C9CC0(&unk_20D4E60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
            __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
          }
          v8 = byte_20D4E64;
        }
        v10 = nullptr;
        if ( v8 == 0 )
          v10 = (uint32_t **)&unk_20D4E60;
        v11 = (uint32_t *)(*(int (**)(uint32_t *))(*v10[5] + 12))(v10[5]);
        v17[0] = *v11;
        v17[1] = v11[1];
        v17[2] = v11[2];
      }
      else
      {
        obj = (void *)sub_8F0680(v7);
        (*(void (**)(uint32_t *, uint32_t))(*(uint32_t *)obj + 52))(v17, (uint32_t)(uintptr_t)(obj));
      }
      v16[0] = a2;
      v16[1] = a3;
      v12 = sub_80BDB0(a1, v16, v17);
      if ( v12 != 0 )
      {
        if ( *(uint8_t *)(v6 + 2408) != 0 && v12 == *(uint32_t *)(v6 + 2296) )
        {
          return (uint32_t *)G4_VCALL<int>(v6, 464, 1);
        }
        else
        {
          sub_90DA60(v6, v12, 1);
          v13 = sub_5F2A60();
          result = (uint32_t *)sub_9742A0(v13, 0);
          if ( (uint8_t)(uintptr_t)(result) != 0 )
          {
            result = (uint32_t *)(sub_5F2A60());
            result[2] = *(uint32_t *)(dword_20DA1B0 + 60);
          }
        }
      }
      else
      {
        v14 = *(uint8_t *)(v6 + 2408);
        if ( *(uint32_t *)(v6 + 2296) != 0 )
          sub_8F1F90(v6, 0, 1, 1);
        return (uint32_t *)G4_VCALL<int>(v6, 464, v14);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_80C490  (binary VA: 0x80c490)
// Original: sub_80C490
// ----------------------------------------------------------------------------
unsigned int sub_80C490(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_80c490)((uint32_t)a1);
}

// Address:   0x80d9a0 (size: 90 bytes)
// Symbol:    sub_80D9A0
// Demangled: sub_80D9A0
// ============================================================================
int (**sub_80D9A0(void *a1))(int)
{
  static_cast<HudScreen *>(a1)->HudScreen::~HudScreen();
  return nullptr;
}
// ----------------------------------------------------------------------------
// Function: sub_80E520  (binary VA: 0x80e520)
// Original: sub_80E520
// ----------------------------------------------------------------------------
void sub_80E520(void *a1)
{
  auto *self = reinterpret_cast<HudScreen *>(a1);
  self->HudScreen::~HudScreen();
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sub_818830  (binary VA: 0x818830)
// Original: sub_818830
// ----------------------------------------------------------------------------
uint32_t * sub_818830(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818850  (binary VA: 0x818850)
// Original: sub_818850
// ----------------------------------------------------------------------------
uint32_t * sub_818850(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818870  (binary VA: 0x818870)
// Original: sub_818870
// ----------------------------------------------------------------------------
uint32_t * sub_818870(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_818A70  (binary VA: 0x818a70)
// Original: sub_818A70
// ----------------------------------------------------------------------------
void sub_818A70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818AA0  (binary VA: 0x818aa0)
// Original: sub_818AA0
// ----------------------------------------------------------------------------
void sub_818AA0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_818AD0  (binary VA: 0x818ad0)
// Original: sub_818AD0
// ----------------------------------------------------------------------------
void sub_818AD0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204B178);
  opDelete(a1);
}

// Address:   0x81a880 (size: 34 bytes)
// Symbol:    sub_81A880
// Demangled: sub_81A880
// ============================================================================
int (**sub_81A880(uint32_t *a1))(int)
{
  reinterpret_cast<SlideControl *>(a1)->SlideControl::~SlideControl();
  return nullptr;
}


// ============================================================================
// ----------------------------------------------------------------------------
// Function: sub_81A950  (binary VA: 0x81a950)
// Original: sub_81A950
// ----------------------------------------------------------------------------
void sub_81A950(uint32_t *a1)
{
  auto *self = reinterpret_cast<SlideControl *>(a1);
  self->SlideControl::~SlideControl();
  opDelete(self);
}


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AD88, _ZTV9HudScreen, 8); // [ZTV] 0x205ad88
G4_BIND_VTABLE(off_205ADF4, _ZTV9HudScreen, 116); // [ZTV] 0x205adf4
G4_BIND_VTABLE(off_205AE08, _ZTV12SlideControl, 8); // [ZTV] 0x205ae08
G4_BIND_VTABLE(off_205AE74, _ZTV12SlideControl, 116); // [ZTV] 0x205ae74
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
