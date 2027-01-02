#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/GraphicHUD.h"
#include "Game/HUD/HudTouchControls.h"

#include <cmath>
#include <cstdlib>
#include <cstring>
#include <new>

// Defined in NativeRwData_3C1.cpp (g4_rw_020d65f0 + 48), not declared in GlobalSymbols.h.
extern "C" uint8_t byte_20D6620;

namespace {

constexpr int kMaxTouchControllers = 4;
constexpr int kObjectHitMarginPx = 10;

inline uint32_t FloatToBits(float value)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

inline int *GetHudManagerSingleton()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(+[](void *p) { sub_835490(p); }, &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

inline int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(+[](void *p) { sub_A732E0(p); }, &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

inline uint32_t *GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(+[](void *p) { sub_992750(p); }, &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? reinterpret_cast<uint32_t *>(&unk_20D4E60) : nullptr;
}

inline float *GetMenuManagerSingletonFloat()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0)
    {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(+[](void *p) { sub_77E4C0(p); }, &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? reinterpret_cast<float *>(&unk_20D2D60) : nullptr;
}

inline void EnsureCombatStateSingleton()
{
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(unk_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(
            +[](void *p) { sub_545B10(static_cast<int>(reinterpret_cast<uintptr_t>(p))); },
            unk_20D3300,
            &unk_20D1280);
    }
}

inline uint32_t GetSceneProjectionService()
{
    const uint32_t appObj = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832u);
    const uint32_t renderCtx = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(appObj) + 16u);
    return *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(renderCtx) + 28u);
}

inline void RetainIntrusiveRef(uint32_t *obj)
{
    if (obj != nullptr)
    {
        const int32_t baseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*obj) - 16u);
        uint32_t *refCount = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(obj) + baseOffset + 4);
        __sync_add_and_fetch(refCount, 1u);
    }
}

inline void ReleaseIntrusiveRef(uint32_t *obj)
{
    if (obj != nullptr)
    {
        const int32_t baseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*obj) - 16u);
        uint32_t *refBase = reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(obj) + baseOffset);
        if (__sync_fetch_and_add(refBase + 1, 0xFFFFFFFFu) == 1u)
        {
            G4_VCALL<void>(refBase, 8);
            G4_VCALL<void>(refBase, 4);
        }
    }
}

inline G4Vec3f GetObjectPosition(void *obj)
{
    G4Vec3f pos{0.0f, 0.0f, 0.0f};
    using GetPosFn = void (*)(G4Vec3f *, void *);
    const auto fn = *reinterpret_cast<GetPosFn *>(*reinterpret_cast<uintptr_t *>(obj) + 52u);
    fn(&pos, obj);
    return pos;
}

inline int32_t GetDeviceViewportWidth()
{
    const uintptr_t dev = static_cast<uintptr_t>(sub_B97E20());
    const uintptr_t disp = *reinterpret_cast<const uint32_t *>(dev + 304u);
    return *reinterpret_cast<const int32_t *>(disp + 48u) + *reinterpret_cast<const int32_t *>(disp + 12u);
}

inline int32_t GetDeviceViewportHeight()
{
    const uintptr_t dev = static_cast<uintptr_t>(sub_B97E20());
    const uintptr_t disp = *reinterpret_cast<const uint32_t *>(dev + 304u);
    return *reinterpret_cast<const int32_t *>(disp + 52u) + *reinterpret_cast<const int32_t *>(disp + 16u);
}

inline const char *GetHudElementName(const HudElement *elem)
{
    return reinterpret_cast<const char *>(elem) + 0x18;
}

struct RaycastDebugBox {
    int32_t m_data[6];
};
static_assert(sizeof(RaycastDebugBox) == 24, "RaycastDebugBox size mismatch");

struct PhysicsRaycastHit {
    uint32_t m_field00;
    uint32_t m_body;
    uint32_t m_rest[19];
};
static_assert(sizeof(PhysicsRaycastHit) == 84, "PhysicsRaycastHit size mismatch");

struct PhysicsRaycastHitVector {
    PhysicsRaycastHit *m_start;
    PhysicsRaycastHit *m_finish;
    PhysicsRaycastHit *m_endOfStorage;
};

// Shared implementation for HudScreen::endDrag() and temporary bridge sub_808F10().
void EndCameraDragImpl()
{
    uint32_t *camMgr = GetCameraManagerSingleton();
    const uint32_t camMode = camMgr[4];

    if (camMode == 1u || camMode == 2u)
    {
        sub_82B830(static_cast<int>(reinterpret_cast<uintptr_t>(GetHudManagerSingleton())), 0, -1);

        auto *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
        auto *vehicle = G4_VCALL<uint32_t *>(player, 456);
        if (vehicle == nullptr)
            return;

        const uint32_t stateLo = player[468];
        const uint32_t stateHi = player[469];
        const bool isDrivingValid =
            (stateLo & 0x100u) != 0 &&
            static_cast<int32_t>(stateLo) >= 0 &&
            (stateHi & 1u) == 0 &&
            (stateHi & 4u) == 0;

        if (isDrivingValid && static_cast<uint8_t>(sub_C170A0(vehicle)) != 0 && vehicle[188] == 0u)
        {
            const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u);
            auto *camCtrl = reinterpret_cast<float *>(sub_5F2A60());
            camCtrl[2] = blendTime;

            const uint32_t vehCamType = G4_VCALL<uint32_t>(vehicle, 568);
            sub_9CB030(
                static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F2A60())),
                vehCamType,
                static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)),
                blendTime,
                0,
                1u,
                0,
                static_cast<int>(FloatToBits(1.0f)));
        }
    }
    else if (sub_9742A0(camMgr, 0))
    {
        auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
        if ((player[1872] & 1u) == 0)
        {
            const float blendTime = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 64u);
            auto *camCtrl = reinterpret_cast<float *>(sub_5F2A60());
            camCtrl[2] = blendTime;

            const bool altFlag = G4_VCALL<uint8_t>(player, 724) != 0;
            sub_9CB030(
                static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F2A60())),
                0u,
                static_cast<int>(reinterpret_cast<uintptr_t>(player)),
                blendTime,
                altFlag ? 4 : 0,
                1u,
                0,
                static_cast<int>(FloatToBits(1.0f)));
        }
    }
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
    m_controllers = reinterpret_cast<ControllerIDInfo *>(
        static_cast<uintptr_t>(sub_4EBC30(kMaxTouchControllers * sizeof(ControllerIDInfo), 1)));
    for (int i = 0; i < kMaxTouchControllers; ++i)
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

    ResetTouchZones();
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

// Binary VA: 0x80c490
void HudScreen::update(int dt)
{
    (void)dt;

    const float tapTimeoutMs = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20DA1B0) + 14704u);

    for (int i = 0; i < kMaxTouchControllers; ++i)
    {
        ControllerIDInfo &ctrl = m_controllers[i];
        if (ctrl.m_field04 <= 0)
            continue;

        const uint32_t elapsedMs = dword_20DDD80 - ctrl.m_touchStartTimeMs;
        if (static_cast<float>(elapsedMs) > tapTimeoutMs)
        {
            if (ctrl.m_field04 != 1)
                endDrag();
            ctrl.m_field04 = 0;
            ctrl.m_field1C = true;
            singleTap(ctrl.m_curX, ctrl.m_curY);
        }
        else if (!ctrl.m_field1C)
        {
            ctrl.m_field1C = true;
            singleTap(ctrl.m_curX, ctrl.m_curY);
        }
    }

    if (byte_20D6620 != 0)
    {
        sub_62AB50(reinterpret_cast<int *>(&dword_20D65F0), reinterpret_cast<int *>(&dword_20D65FC), -1);

        auto *blueBegin = reinterpret_cast<RaycastDebugBox *>(static_cast<uintptr_t>(dword_20D6614));
        auto *blueEnd = reinterpret_cast<RaycastDebugBox *>(static_cast<uintptr_t>(dword_20D6618));
        uint32_t boxCount = static_cast<uint32_t>(blueEnd - blueBegin);
        for (uint16_t idx = 0; idx < boxCount; ++idx)
        {
            auto *redBegin = reinterpret_cast<RaycastDebugBox *>(static_cast<uintptr_t>(dword_20D6608));
            sub_62DAB0(blueBegin[idx].m_data, static_cast<int>(0xFF0000FFu));
            sub_62DAB0(redBegin[idx].m_data, static_cast<int>(0xFFFF0000u));

            blueBegin = reinterpret_cast<RaycastDebugBox *>(static_cast<uintptr_t>(dword_20D6614));
            blueEnd = reinterpret_cast<RaycastDebugBox *>(static_cast<uintptr_t>(dword_20D6618));
            boxCount = static_cast<uint32_t>(blueEnd - blueBegin);
        }
    }
}

// Binary VA: 0x7f5dd0
void HudScreen::lock(bool locked)
{
    if (locked)
        m_flags |= FLAG_LOCKED;
    else
        m_flags &= ~FLAG_LOCKED;

    ReleaseAllTouches();
}

// Binary VA: 0x7f3d50 (sec thunk 0x7f3d40)
bool HudScreen::isUsed(int touchId) const
{
    if (static_cast<uint32_t>(touchId) < static_cast<uint32_t>(kMaxTouchControllers))
        return m_controllers[touchId].m_isDown;
    return false;
}

// Binary VA: 0x808bb0
void HudScreen::OnProcessTouch(int touchId)
{
    if (static_cast<uint32_t>(touchId) >= static_cast<uint32_t>(kMaxTouchControllers))
        return;

    const auto *touchPt = reinterpret_cast<const int16_t *>(
        static_cast<uintptr_t>(G4_VCALL<int>(dword_20D42C0, 56, touchId)));
    if (touchPt == nullptr)
        return;

    ControllerIDInfo &ctrl = m_controllers[touchId];
    ctrl.m_curX = touchPt[0];
    ctrl.m_curY = touchPt[1];

    alignas(16) int16_t touchDelta[8] = {};
    using GetTouchDeltaFn = void (*)(int16_t *, void *, int);
    const auto getTouchDelta = *reinterpret_cast<GetTouchDeltaFn *>(*reinterpret_cast<uintptr_t *>(dword_20D42C0) + 68u);
    getTouchDelta(touchDelta, dword_20D42C0, touchId);

    ctrl.m_deltaX = touchDelta[0];
    ctrl.m_deltaY = touchDelta[1];

    if ((touchDelta[0] != 0 || touchDelta[1] != 0) && !isLocked())
    {
        if (!ctrl.m_isDragging)
            ctrl.m_isDragging = true;

        if (touchId == m_actionTouchIds[1])
            m_analogStick->processTouch(touchId);
        else
            draggingCamera(ctrl);

        ctrl.m_prevX = ctrl.m_curX;
        ctrl.m_prevY = ctrl.m_curY;
        ctrl.m_isDown = true;
        return;
    }

    if (ctrl.m_isDown)
    {
        ctrl.m_prevX = ctrl.m_curX;
        ctrl.m_prevY = ctrl.m_curY;
        ctrl.m_isDown = true;
        return;
    }

    ctrl.m_touchStartTimeMs = dword_20DDD80;

    bool canUseFloatingStick = false;
    const uint8_t *options = sub_5BC940();
    if (options[4] == 0)
        canUseFloatingStick = m_analogStick->isVisible();
    else if (m_analogStick->IsFeatureEnabled())
        canUseFloatingStick = m_analogStick->isVisible();

    const int action = canUseFloatingStick ? (GetTouchScreenAction(touchPt[0], touchPt[1]) ? 1 : 0) : 0;

    if (m_actionTouchIds[action] < 0)
    {
        if (action == 1)
        {
            const uint8_t *inputCfg = reinterpret_cast<const uint8_t *>(sub_5EE750());
            if (m_analogStick->isLocked() || inputCfg[69] == 0)
            {
                // Original v1.8.2f behavior: returns without marking controller down when stick activation is rejected.
                return;
            }

            m_analogStick->SetCurrentPosition(touchPt[0], touchPt[1]);
            m_analogStick->ShowHighlight();
            if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9B70) + 8u) == 0)
                m_analogStick->show();
            m_analogStick->processTouch(touchId);
        }

        m_actionTouchIds[action] = touchId;
        ctrl.m_action = action;
    }

    ctrl.m_prevX = ctrl.m_curX;
    ctrl.m_prevY = ctrl.m_curY;
    ctrl.m_isDown = true;
}

// Binary VA: 0x8092b0
void HudScreen::OnProcessTouchRelease(int touchId)
{
    if (static_cast<uint32_t>(touchId) >= static_cast<uint32_t>(kMaxTouchControllers))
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
                    G4_VCALL<void>(ig, 24, "hide", 1, GetHudElementName(m_analogStick), 0);
            }
        }
    }

    if (ctrl.m_isDragging)
    {
        auto **camMgr = reinterpret_cast<uint32_t **>(sub_5F2A60());
        if (camMgr[5] != nullptr)
            G4_VCALL<void>(camMgr[5], 44);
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
        const uint32_t stickModeMask =
            *reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(m_analogStick) + 0x38);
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

// Binary VA: 0x8003f0
void HudScreen::draggingCamera(const ControllerIDInfo &info)
{
    auto **camMgr = reinterpret_cast<uint32_t **>(GetCameraManagerSingleton());
    if (camMgr[5] == nullptr || isLocked())
        return;

    if (info.m_curX == info.m_prevX && info.m_curY == info.m_prevY)
        return;

    float sensitivity = GetMenuManagerSingletonFloat()[11];
    const int player = sub_8F0680();
    const int weapon = G4_VCALL<int>(player, 428);
    if (sub_5B1BB0(weapon))
    {
        EnsureCombatStateSingleton();
        if (dword_20D3350 == 3u)
            sensitivity *= 0.25f;
    }

    camMgr = reinterpret_cast<uint32_t **>(GetCameraManagerSingleton());
    G4_VCALL<void>(
        camMgr[5],
        40,
        static_cast<float>(info.m_deltaX) * sensitivity,
        static_cast<float>(info.m_deltaY) * sensitivity);
    m_field98 = true;
}

// Binary VA: 0x808f10
void HudScreen::endDrag()
{
    EndCameraDragImpl();
}

// Binary VA: 0x80c1a0
void HudScreen::singleTap(int x, int y)
{
    auto **camMgr = reinterpret_cast<uint32_t **>(GetCameraManagerSingleton());
    if (camMgr[5] == nullptr)
        return;

    auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    if (G4_VCALL<uint8_t>(player, 568) != 0)
        return;

    const int32_t screenPos[2] = {x, y};
    LevelObject *target = PickTargetAtScreenPos(screenPos);
    if (target != nullptr)
    {
        if (player[2408] != 0 && target == *reinterpret_cast<LevelObject * const *>(player + 2296))
        {
            G4_VCALL<void>(player, 464, 1);
        }
        else
        {
            sub_90DA60(
                static_cast<int>(reinterpret_cast<uintptr_t>(player)),
                static_cast<int>(reinterpret_cast<uintptr_t>(target)),
                1);
            auto *camCtrl = reinterpret_cast<uint32_t *>(sub_5F2A60());
            if (sub_9742A0(camCtrl, 0))
                camCtrl[2] = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 60u);
        }
    }
    else
    {
        const uint8_t wasAiming = player[2408];
        if (*reinterpret_cast<void * const *>(player + 2296) != nullptr)
            sub_8F1F90(static_cast<int>(reinterpret_cast<uintptr_t>(player)), 0, 1, 1);
        G4_VCALL<void>(player, 464, static_cast<int>(wasAiming));
    }
}

// Binary VA: 0x7fa290
bool HudScreen::IsObjectInScreenRect(LevelObject *obj, const int32_t rect[4])
{
    const uint32_t projService = GetSceneProjectionService();
    using ProjectFn = void (*)(int32_t *, uint32_t, const G4Vec3f *, uint32_t **);
    const auto projectWorldToScreen =
        *reinterpret_cast<ProjectFn *>(*reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(projService)) + 24u);

    uint32_t *camera = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(sub_974E20(GetCameraManagerSingleton())));
    RetainIntrusiveRef(camera);

    const G4Vec3f worldPos = GetObjectPosition(obj);
    int32_t screenPt[2] = {0, 0};
    projectWorldToScreen(screenPt, projService, &worldPos, &camera);

    ReleaseIntrusiveRef(camera);

    return screenPt[1] - kObjectHitMarginPx < rect[3] &&
           screenPt[1] + kObjectHitMarginPx > rect[1] &&
           screenPt[0] - kObjectHitMarginPx < rect[2] &&
           screenPt[0] + kObjectHitMarginPx > rect[0];
}

// Binary VA: 0x7ffe70
void HudScreen::ReleaseAllTouches()
{
    for (int i = 0; i < kMaxTouchControllers; ++i)
    {
        if (m_controllers[i].m_isDown)
            processTouchRelease(i);
    }
}

// Binary VA: 0x7fff10
bool HudScreen::IsObjectInRect(LevelObject *obj, const int32_t rect[4]) const
{
    if (obj == nullptr)
        return false;
    return sub_974E20(GetCameraManagerSingleton()) != 0 && IsObjectInScreenRect(obj, rect);
}

// Binary VA: 0x800000
bool HudScreen::IsObjectInTouchZone(LevelObject *obj) const
{
    const int32_t zoneRect[4] = {m_zoneLeft, m_zoneTop, m_zoneRight, m_zoneBottom};
    return IsObjectInRect(obj, zoneRect);
}

// Binary VA: 0x8000d0
bool HudScreen::IsObjectInDefaultZone(LevelObject *obj) const
{
    const int32_t defaultRect[4] = {m_defaultZoneLeft, m_defaultZoneTop, m_defaultZoneRight, m_defaultZoneBottom};
    return IsObjectInRect(obj, defaultRect);
}

// Binary VA: 0x800320
void HudScreen::ResetTouchZones()
{
    uint32_t screenW = 0;
    uint32_t screenH = 0;
    sub_B9D330(dword_20DDDC0, &screenW, &screenH);

    const int32_t halfHInt = static_cast<int32_t>(screenH) >> 1;
    const int32_t halfWInt = static_cast<int32_t>(screenW) >> 1;
    const float halfH = static_cast<float>(halfHInt);
    const float spanH = static_cast<float>(100 * halfHInt) * 0.01f;
    const float halfW = static_cast<float>(halfWInt);
    const float spanW = static_cast<float>(100 * halfWInt) * 0.01f;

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
}

// Binary VA: 0x8006a0
void HudScreen::ResetCameraDragState()
{
    auto **camMgr = reinterpret_cast<uint32_t **>(GetCameraManagerSingleton());
    if (camMgr[5] != nullptr)
        G4_VCALL<void>(camMgr[5], 44);
}

// Binary VA: 0x80ba60
void *HudScreen::RaycastScreenTarget(const int32_t *rayData)
{
    const int profileIdx = sub_B99A20();
    const uint32_t rayFilterParam =
        *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D90F0) + static_cast<uintptr_t>(540 * profileIdx) + 476u);

    uint32_t rayFilter[8] = {};
    rayFilter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B658));
    rayFilter[1] = rayFilterParam;
    rayFilter[2] = static_cast<uint32_t>(rayData[0]);
    rayFilter[3] = static_cast<uint32_t>(rayData[1]);
    rayFilter[4] = static_cast<uint32_t>(rayData[2]);
    rayFilter[5] = static_cast<uint32_t>(rayData[3]);
    rayFilter[6] = static_cast<uint32_t>(rayData[4]);
    rayFilter[7] = static_cast<uint32_t>(rayData[5]);

    uint32_t rayQuery[8] = {};
    rayQuery[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A240));
    rayQuery[1] = 0u;
    rayQuery[2] = 0x8000u;
    rayQuery[3] = 1u;
    rayQuery[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rayFilter));

    PhysicsRaycastHitVector hits{nullptr, nullptr, nullptr};
    const int physicsWorld = sub_6645E0();
    G4_VCALL<void>(physicsWorld, 60, rayQuery, &hits);

    int rayStart[3] = {rayData[0], rayData[1], rayData[2]};
    int rayEnd[3] = {rayData[3], rayData[4], rayData[5]};
    sub_62AB00(rayStart, rayEnd);

    void *pickedTarget = nullptr;
    for (PhysicsRaycastHit *hit = hits.m_start; hit != hits.m_finish; ++hit)
    {
        if (hit->m_body == 0u)
            continue;

        void *candidate = G4_VCALL<void *>(hit->m_body, 256);
        const uint32_t bodyType = G4_VCALL<uint32_t>(hit->m_body, 8);
        if (candidate == nullptr)
            continue;

        if (bodyType == 4u)
        {
            if (sub_97FD30(static_cast<int>(reinterpret_cast<uintptr_t>(candidate))))
                continue;
            if (static_cast<uint8_t>(sub_C170A0(candidate)) == 0)
                continue;
        }
        else if ((bodyType & 0x3FEu) == 0u)
        {
            continue;
        }

        const auto *candidateBytes = reinterpret_cast<const uint8_t *>(candidate);
        if ((candidateBytes[176] & 4u) == 0u)
            continue;

        const uint32_t namePtr = *reinterpret_cast<const uint32_t *>(candidateBytes + 408u);
        const uint32_t nameLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(namePtr) - 12u);
        const uint32_t comp404 = *reinterpret_cast<const uint32_t *>(candidateBytes + 404u);
        if (nameLen != 0u && comp404 != 0u && G4_VCALL<uint8_t>(comp404, 36) != 0)
        {
            void *playerVehicle = G4_VCALL<void *>(sub_8F0680(), 456);
            if (candidate == playerVehicle)
                continue;
        }

        if (sub_983A50(sub_8F0680(), static_cast<int>(reinterpret_cast<uintptr_t>(candidate))))
        {
            pickedTarget = candidate;
            break;
        }
    }

    for (PhysicsRaycastHit *hit = hits.m_start; hit != hits.m_finish; ++hit)
    {
        if (hit->m_body != 0u)
        {
            sub_5459F0(&hit->m_body, reinterpret_cast<void *>(static_cast<uintptr_t>(hit->m_body) + 4u));
            hit->m_body = 0u;
        }
    }
    if (hits.m_start != nullptr)
        opDelete(hits.m_start);

    return pickedTarget;
}

// Binary VA: 0x80bdb0
LevelObject *HudScreen::PickTargetAtScreenPos(const int32_t *screenPos)
{
    uint32_t screenW = 0;
    uint32_t screenH = 0;
    sub_B9D330(dword_20DDDC0, &screenW, &screenH);

    auto *camMgr = GetCameraManagerSingleton();
    const auto *camMgrFloat = reinterpret_cast<const float *>(camMgr);
    const float offsetX = static_cast<float>(static_cast<int32_t>(screenW) >> 1) * camMgrFloat[83];
    const float offsetY = static_cast<float>(static_cast<int32_t>(screenH) >> 1) * camMgrFloat[84];

    int32_t adjustedPos[2];
    adjustedPos[0] = static_cast<int32_t>(static_cast<float>(screenPos[0]) - offsetX);
    adjustedPos[1] = static_cast<int32_t>(offsetY + static_cast<float>(screenPos[1]));

    const uint32_t projService = GetSceneProjectionService();
    using UnprojectFn = void (*)(int32_t *, uint32_t, const int32_t *, uint32_t **);
    const auto unprojectScreenRay =
        *reinterpret_cast<UnprojectFn *>(*reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(projService)) + 20u);

    uint32_t *camera = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_974E20(camMgr)));
    RetainIntrusiveRef(camera);

    int32_t ray[6] = {};
    unprojectScreenRay(ray, projService, adjustedPos, &camera);

    ReleaseIntrusiveRef(camera);

    if (byte_20D6620 != 0)
    {
        std::memcpy(&dword_20D65F0, ray, sizeof(ray));
        dword_20D6618 = dword_20D6614;
        dword_20D660C = dword_20D6608;
    }

    void *target = RaycastScreenTarget(ray);
    if (target != nullptr && G4_VCALL<uint8_t>(target, 208) != 0)
        return nullptr;
    return reinterpret_cast<LevelObject *>(target);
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

// Binary VA: 0x7f8ae0
void SlideControl::update(int dt)
{
    (void)dt;

    if ((m_flags & FLAG_VISIBLE) == 0)
        return;

    if ((m_flags & FLAG_USED) != 0)
    {
        if (m_mode == MODE_HORIZONTAL)
        {
            int32_t pos = m_touchX - m_halfThumbWidth;
            if (pos > m_maxPos)
                pos = m_maxPos;
            if (pos < m_minPos)
                pos = m_minPos;

            uint32_t ig = getIGraphicHud();
            if (ig != 0)
                G4_VCALL<void>(ig, 40, "x", static_cast<float>(pos - m_originX), m_name, "SlideButton_mc");

            m_currentPos = pos;
            const int32_t delta = m_centerPos - pos;
            m_value = (m_centerPos != 0)
                ? (static_cast<float>(std::abs(delta)) / static_cast<float>(m_centerPos))
                : 0.0f;
            m_isLeft = (delta < 0);

            uint32_t ev[4] = {};
            ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B680));
            ev[1] = 9u;
            ev[2] = m_isLeft ? 1u : 0u;
            ev[3] = FloatToBits(m_value);
            sub_A736A0(reinterpret_cast<uint32_t *>(GetEventManagerSingleton()), ev);
            return;
        }
    }
    else if (m_mode != MODE_VERTICAL)
    {
        return;
    }

    int32_t pos = m_touchY - m_halfThumbHeight;
    if (pos > m_maxPos)
        pos = m_maxPos;
    if (pos < m_minPos)
        pos = m_minPos;

    uint32_t ig = getIGraphicHud();
    if (ig != 0)
        G4_VCALL<void>(ig, 40, "y", static_cast<float>(pos - m_originY), m_name, "SlideButton_mc");

    m_currentPos = pos;
    m_value = static_cast<float>(m_centerPos - pos) / static_cast<float>(m_bgLength);

    if (reinterpret_cast<const uint8_t *>(GetHudManagerSingleton())[72] == 0)
        G4_VCALL<void>(sub_8F0680(), 396, m_value);
}

// Binary VA: 0x7f4b40
void SlideControl::Press()
{
    if (m_mode == MODE_VERTICAL)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0 && G4_VCALL<int>(ig, 76, "visible", m_name, "LiftArrows_mc", 0) != 0)
            G4_VCALL<void>(ig, 40, "visible", 0.0f, m_name, "LiftArrows_mc");
    }
}

// Binary VA: 0x7f3e70
void SlideControl::ResetPosition()
{
    m_touchX = m_centerPos + m_halfThumbWidth;
    m_touchY = m_centerPos + m_halfThumbHeight;
}

// Binary VA: 0x7f3d70
void SlideControl::OnProcessTouch(int touchId)
{
    const auto *touchPt = reinterpret_cast<const int16_t *>(
        static_cast<uintptr_t>(G4_VCALL<int>(dword_20D42C0, 56, touchId)));
    if (touchPt == nullptr)
        return;

    int32_t localX = 0;
    int32_t localY = 0;
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        const int32_t stageX = static_cast<int32_t>((static_cast<float>(touchPt[0]) + m_stageOffsetX) / m_stageScaleX);
        const int32_t stageY = static_cast<int32_t>((static_cast<float>(touchPt[1]) + m_stageOffsetY) / m_stageScaleY);
        G4_VCALL<void>(ig, 32, m_name, stageX, stageY, &localX, &localY, 1);
    }

    m_touchX = localX;
    m_touchY = localY;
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

        uint32_t ev[4] = {};
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B668));
        ev[1] = 10u;
        ev[2] = m_isLeft ? 1u : 0u;
        ev[3] = FloatToBits(m_value);
        sub_A736A0(reinterpret_cast<uint32_t *>(GetEventManagerSingleton()), ev);
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B178));
    }

    if (m_mode == MODE_HORIZONTAL)
    {
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "x", static_cast<float>(m_centerPos - m_originX), m_name, "SlideButton_mc");
        m_currentPos = m_centerPos;
    }
}

// Binary VA: 0x7f4c00
void SlideControl::OnShow()
{
    if (m_mode == MODE_VERTICAL)
    {
        G4Rectf viewport{0.0f, 0.0f, 0.0f, 0.0f};
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 64, &viewport);

        const float screenH = static_cast<float>(GetDeviceViewportHeight());
        m_stageScaleY = screenH / (viewport.m_bottom - viewport.m_top);

        ig = getIGraphicHud();
        const float stageH = (ig != 0)
            ? static_cast<float>(G4_VCALL<int>(ig, 76, "stageHeight", "stage", 0, 0))
            : -1.0f;

        const float screenH2 = static_cast<float>(GetDeviceViewportHeight());
        m_stageOffsetY = (m_stageScaleY * stageH - screenH2) * 0.5f;

        ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 40, "visible", 1.0f, m_name, "LiftArrows_mc");
    }
    else if (m_mode == MODE_HORIZONTAL)
    {
        G4Rectf viewport{0.0f, 0.0f, 0.0f, 0.0f};
        uint32_t ig = getIGraphicHud();
        if (ig != 0)
            G4_VCALL<void>(ig, 64, &viewport);

        const float screenW = static_cast<float>(GetDeviceViewportWidth());
        m_stageScaleX = screenW / (viewport.m_right - viewport.m_left);

        ig = getIGraphicHud();
        const float stageW = (ig != 0)
            ? static_cast<float>(G4_VCALL<int>(ig, 76, "stageWidth", "stage", 0, 0))
            : -1.0f;

        const float screenW2 = static_cast<float>(GetDeviceViewportWidth());
        m_stageOffsetX = (m_stageScaleX * stageW - screenW2) * 0.5f;
    }
}

// Binary VA: 0x800840
void SlideControl::SlideInitialization()
{
    if (m_graphicHud == nullptr)
        return;

    uint32_t ig = getIGraphicHud();
    if (m_mode != MODE_HORIZONTAL)
    {
        m_bgLength = (ig != 0) ? G4_VCALL<int>(ig, 76, "height", m_name, "bg", 0) : -1;

        ig = getIGraphicHud();
        m_halfThumbHeight = (ig != 0) ? (G4_VCALL<int>(ig, 76, "height", m_name, "SlideButton_mc", 0) / 2) : 0;

        ig = getIGraphicHud();
        m_originY = (ig != 0) ? G4_VCALL<int>(ig, 76, "y", m_name, 0, 0) : -1;

        m_minPos = m_originY - m_halfThumbHeight;
        const int32_t bottomPos = (m_originY + m_bgLength) - m_halfThumbHeight;
        m_centerPos = bottomPos;
        m_maxPos = bottomPos;
    }
    else
    {
        m_bgLength = (ig != 0) ? G4_VCALL<int>(ig, 76, "width", m_name, "bg", 0) : -1;

        ig = getIGraphicHud();
        m_halfThumbWidth = (ig != 0) ? (G4_VCALL<int>(ig, 76, "width", m_name, "SlideButton_mc", 0) / 2) : 0;

        ig = getIGraphicHud();
        m_originX = (ig != 0) ? G4_VCALL<int>(ig, 76, "x", m_name, 0, 0) : -1;

        m_maxPos = m_bgLength;
        m_minPos = 0;
        m_centerPos = m_bgLength / 2;
        m_currentPos = m_centerPos;
    }

    SetSlideControl(static_cast<int>(m_mode), m_currentPos);
}

// Binary VA: 0x800be0
void SlideControl::SetSlideControl(int mode, int pos)
{
    uint32_t ig = getIGraphicHud();
    if (ig != 0)
    {
        if (mode != 0)
            G4_VCALL<void>(ig, 40, "y", static_cast<float>(pos - m_originY), m_name, "SlideButton_mc");
        else
            G4_VCALL<void>(ig, 40, "x", static_cast<float>(pos - m_originX), m_name, "SlideButton_mc");
    }
    m_currentPos = pos;
}

// Binary VA: 0x800cb0
void SlideControl::SetSlidePosition(float value)
{
    int32_t tx = m_centerPos + m_halfThumbWidth;
    int32_t ty = m_centerPos + m_halfThumbHeight;
    const float clamped = std::fmin(std::fmax(value, 0.0f), 1.0f);
    const float span = static_cast<float>(m_maxPos - m_minPos) * clamped;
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
// Stage 1 temporary ABI bridges (remove once unmigrated callers are updated)
// ============================================================================

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x7ffae0).
unsigned int sub_7FFAE0(void *a1, void *a2, char *a3, void *a4)
{
    new (a1) HudScreen(static_cast<GraphicHUD *>(a2), a3, static_cast<HudElement *>(a4));
    return 0u;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800000).
char sub_800000(int a1, int a2)
{
    return reinterpret_cast<const HudScreen *>(static_cast<uintptr_t>(a1))
               ->IsObjectInTouchZone(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)))
        ? 1
        : 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x8000d0).
char sub_8000D0(int a1, int a2)
{
    return reinterpret_cast<const HudScreen *>(static_cast<uintptr_t>(a1))
               ->IsObjectInDefaultZone(reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(a2)))
        ? 1
        : 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800320).
int sub_800320(uint32_t *a1)
{
    reinterpret_cast<HudScreen *>(a1)->ResetTouchZones();
    return static_cast<int>(a1[30]);
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800830).
void sub_800830() {}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800ad0).
int sub_800AD0(int a1, int a2, char *a3, int a4)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) SlideControl(
        reinterpret_cast<GraphicHUD *>(static_cast<uintptr_t>(a2)),
        a3,
        static_cast<SlideControl::SlideControlMode>(a4));
    return 0;
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x800cb0).
void *sub_800CB0(void *a1, float a2)
{
    static_cast<SlideControl *>(a1)->SetSlidePosition(a2);
    return a1;
}

// Stage 1 temporary ABI bridge — remove in Wave 2B when g4r_c25190 migrates (Binary VA: 0x800d50).
long double sub_800D50(const void *a1)
{
    return static_cast<long double>(reinterpret_cast<const SlideControl *>(a1)->GetSlidePosition());
}

// Stage 1 temporary ABI bridge for unmigrated callers (Binary VA: 0x808f10).
int sub_808F10()
{
    EndCameraDragImpl();
    return 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205AD88, _ZTV9HudScreen, 8); // [ZTV] 0x205ad88
G4_BIND_VTABLE(off_205ADF4, _ZTV9HudScreen, 116); // [ZTV] 0x205adf4
G4_BIND_VTABLE(off_205AE08, _ZTV12SlideControl, 8); // [ZTV] 0x205ae08
G4_BIND_VTABLE(off_205AE74, _ZTV12SlideControl, 116); // [ZTV] 0x205ae74
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
