#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/AnalogStick.h"
#include "Game/HUD/GraphicHUD.h"

#include <cmath>
#include <cstdlib>

namespace {

constexpr float kPi = 3.1415927f;
constexpr float kHalfPi = 1.5707964f;
constexpr float kDeadzoneAngleRad = 0.17453292f; // 10 degrees

struct AnalogStickEvent {
    void    *vtable;
    uint32_t eventId;
    float    angle;
    float    intensity;
};

int *getEventManagerForStick()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

inline bool isFloatingStickMode()
{
    return (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9B70) + 8) != 0);
}

inline float getScreenWidth()
{
    const uint8_t *app = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_B97E20()));
    const uint8_t *viewport = *reinterpret_cast<const uint8_t *const *>(app + 304);
    const int32_t w = *reinterpret_cast<const int32_t *>(viewport + 48)
                    + *reinterpret_cast<const int32_t *>(viewport + 12);
    return static_cast<float>(w);
}

inline float getScreenHeight()
{
    const uint8_t *app = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_B97E20()));
    const uint8_t *viewport = *reinterpret_cast<const uint8_t *const *>(app + 304);
    const int32_t h = *reinterpret_cast<const int32_t *>(viewport + 52)
                    + *reinterpret_cast<const int32_t *>(viewport + 16);
    return static_cast<float>(h);
}

} // namespace

void AnalogStick::VerifyLayout()
{
    static_assert(sizeof(G4Vector2s) == 4, "G4Vector2s size mismatch");
    static_assert(sizeof(AnalogStick) == 0x94, "AnalogStick size mismatch");
    static_assert(offsetof(AnalogStick, m_maxDistance) == 0x68, "AnalogStick::m_maxDistance offset mismatch");
    static_assert(offsetof(AnalogStick, m_angle) == 0x6c, "AnalogStick::m_angle offset mismatch");
    static_assert(offsetof(AnalogStick, m_isRight) == 0x70, "AnalogStick::m_isRight offset mismatch");
    static_assert(offsetof(AnalogStick, m_isUp) == 0x71, "AnalogStick::m_isUp offset mismatch");
    static_assert(offsetof(AnalogStick, m_intensity) == 0x74, "AnalogStick::m_intensity offset mismatch");
    static_assert(offsetof(AnalogStick, m_stickMode) == 0x78, "AnalogStick::m_stickMode offset mismatch");
    static_assert(offsetof(AnalogStick, m_hitAreaName) == 0x7c, "AnalogStick::m_hitAreaName offset mismatch");
    static_assert(offsetof(AnalogStick, m_stickName) == 0x80, "AnalogStick::m_stickName offset mismatch");
    static_assert(offsetof(AnalogStick, m_highlightName) == 0x84, "AnalogStick::m_highlightName offset mismatch");
    static_assert(offsetof(AnalogStick, m_stickKnobName) == 0x88, "AnalogStick::m_stickKnobName offset mismatch");
    static_assert(offsetof(AnalogStick, m_touchDelta) == 0x8c, "AnalogStick::m_touchDelta offset mismatch");
    static_assert(offsetof(AnalogStick, m_prevDelta) == 0x90, "AnalogStick::m_prevDelta offset mismatch");
}

// Binary VA: 0x82bbe0
AnalogStick::AnalogStick(GraphicHUD *hud, const char *name, const char *hitAreaName)
    : HudElement(hud, name, false, hitAreaName, true, true)
    , m_maxDistance(0)
    , m_angle(0.0f)
    , m_isRight(false)
    , m_isUp(false)
    , m_intensity(0.0f)
    , m_stickMode(0)
    , m_hitAreaName{ nullptr }
    , m_stickName{ nullptr }
    , m_highlightName{ nullptr }
    , m_stickKnobName{ nullptr }
    , m_touchDelta{ 0, 0 }
    , m_prevDelta{ 0, 0 }
{
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_hitAreaName), const_cast<char *>(hitAreaName));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_stickName), const_cast<char *>("Stick_mc"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_highlightName), const_cast<char *>("Stick_mc.hl"));
    g4_std::string::construct_from_cstr(reinterpret_cast<uint32_t *>(&m_stickKnobName), const_cast<char *>("Stick_mc.stick"));

    m_graphicHud->SetVisible(m_name, false, nullptr);
}

// Binary VA: 0x8361b0 (D1) / 0x836e30 (D0)
AnalogStick::~AnalogStick()
{
    g4_std::string::Destroy(&m_stickKnobName);
    g4_std::string::Destroy(&m_highlightName);
    g4_std::string::Destroy(&m_stickName);
    g4_std::string::Destroy(&m_hitAreaName);
}

// Binary VA: 0x821ba0
void AnalogStick::update(int /*dt*/)
{
    if ((m_flags & FLAG_VISIBLE) == 0)
        return;

    int32_t dx = m_touchDelta.x;
    int32_t dy = -static_cast<int32_t>(m_touchDelta.y);
    const bool isUp = (dy >= 0 && m_touchDelta.y != 0);
    m_isRight = (dx > 0);
    m_isUp = isUp;

    if ((dx | dy) == 0)
        return;

    float angle = 0.0f;
    int32_t dispX = dx;
    int32_t dispY = 0;

    if (dy != 0 && dx != 0)
    {
        double fx = static_cast<float>(dx);
        double fy = static_cast<float>(dy);
        const float maxDist = static_cast<float>(m_maxDistance);
        const float dist = static_cast<float>(std::sqrt(fx * fx + fy * fy));
        if (dist > maxDist)
        {
            const float scale = maxDist / dist;
            m_intensity = 1.0f;
            dy = static_cast<int32_t>(static_cast<float>(dy) * scale);
            dx = static_cast<int32_t>(scale * static_cast<float>(dx));
            fx = static_cast<float>(dx);
            fy = static_cast<float>(dy);
        }
        else
        {
            m_intensity = dist / maxDist;
        }
        angle = -static_cast<float>(std::atan2(fx, fy));
        m_angle = angle;
        dispX = dx;
        dispY = -dy;
    }
    else if (dy != 0)
    {
        const int32_t maxDist = m_maxDistance;
        if (std::abs(dy) > maxDist)
        {
            const float sign = isUp ? 1.0f : -1.0f;
            m_intensity = 1.0f;
            dy = static_cast<int32_t>(static_cast<float>(maxDist) * sign);
        }
        else
        {
            float ratio = static_cast<float>(dy) / static_cast<float>(maxDist);
            if (ratio <= 0.0f)
                ratio = -static_cast<float>(dy) / static_cast<float>(maxDist);
            m_intensity = ratio;
        }
        angle = (dy > 0) ? 0.0f : kPi;
        m_angle = angle;
        dispX = 0;
        dispY = -dy;
    }
    else
    {
        const int32_t maxDist = m_maxDistance;
        if (std::abs(dx) <= maxDist)
        {
            float ratio = static_cast<float>(dx) / static_cast<float>(maxDist);
            if (ratio <= 0.0f)
                ratio = -static_cast<float>(dx) / static_cast<float>(maxDist);
            m_intensity = ratio;
        }
        else
        {
            const float sign = (dx > 0) ? 1.0f : -1.0f;
            m_intensity = 1.0f;
            dx = static_cast<int32_t>(static_cast<float>(maxDist) * sign);
        }
        angle = (dx > 0) ? -kHalfPi : kHalfPi;
        m_angle = angle;
        dispX = dx;
        dispY = 0;
    }

    if (angle <= kDeadzoneAngleRad && angle >= -kDeadzoneAngleRad)
    {
        m_angle = 0.0f;
        angle = 0.0f;
    }

    AnalogStickEvent ev{ &off_205C570, 7u, angle, m_intensity };
    sub_A736A0(getEventManagerForStick(), &ev);
    ev.vtable = &off_204B178;

    if (m_graphicHud != nullptr)
        m_graphicHud->SetPosition(static_cast<float>(dispX), static_cast<float>(dispY), m_name, m_stickName.m_data);
}

// Binary VA: 0x821740
void AnalogStick::Poke()
{
    if (isLocked())
        return;

    const char *modeLabel = nullptr;
    bool shouldShow = false;

    if ((m_modeMask & 0x10000u) != 0)
    {
        modeLabel = "moto";
        const float motoScale =
            *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 392u);
        const int32_t hitWidth = m_graphicHud->GetValue("width", m_name, m_hitAreaName.m_data, false);
        m_maxDistance = static_cast<int32_t>((motoScale * 0.5f) * static_cast<float>(hitWidth));
        m_stickMode = 2;
        shouldShow = true;
    }
    else
    {
        if ((m_modeMask & 0x20000u) != 0)
        {
            modeLabel = "steering";
            m_stickMode = 3;
            shouldShow = true;
        }
        else
        {
            modeLabel = "round";
            m_stickMode = static_cast<int32_t>((m_modeMask >> 16) & 4u);
        }
        const int32_t hitWidth = m_graphicHud->GetValue("width", m_name, m_hitAreaName.m_data, false);
        m_maxDistance = static_cast<int32_t>(static_cast<float>(hitWidth) * 0.5f);
    }

    m_graphicHud->Execute(modeLabel, false, m_name, m_highlightName.m_data);
    m_graphicHud->Execute(modeLabel, false, m_name, m_stickKnobName.m_data);

    if (shouldShow)
        show();
}

// Binary VA: 0x81f900
void AnalogStick::ResetPosition()
{
    m_flags &= ~FLAG_USED;
    m_angle = 0.0f;
    m_intensity = 0.0f;
    if (m_graphicHud != nullptr)
        m_graphicHud->SetPosition(0.0f, 0.0f, m_name, m_stickName.m_data);
}

// Binary VA: 0x81e920
const char *AnalogStick::GetTargetName() const
{
    return m_stickName.m_data;
}

// Binary VA: 0x81fde0
void AnalogStick::OnProcessTouch(int touchId)
{
    if (isFloatingStickMode())
    {
        const int16_t *curTouch = G4_VCALL<const int16_t *>(dword_20D42C0, 56, touchId);
        if (curTouch == nullptr)
            return;

        G4Rectf viewport{ 0.0f, 0.0f, 0.0f, 0.0f };
        m_graphicHud->GetViewport(viewport);

        const float yScale = getScreenHeight() / (viewport.m_bottom - viewport.m_top);
        const float scaledStageH =
            static_cast<float>(m_graphicHud->GetValue("stageHeight", "stage", nullptr, false)) * yScale;
        const float yOffset = (scaledStageH - getScreenHeight()) * 0.5f;

        const float stageW = static_cast<float>(m_graphicHud->GetValue("stageWidth", "stage", nullptr, false));
        const float xScale = stageW / getScreenWidth();

        const int32_t stageX = static_cast<int32_t>(xScale * static_cast<float>(curTouch[0]));
        const int32_t stageY = static_cast<int32_t>((static_cast<float>(curTouch[1]) + yOffset) / yScale);

        int32_t localX = 0;
        int32_t localY = 0;
        m_graphicHud->GlobalToLocal(m_name, stageX, stageY, localX, localY, false);
        m_touchDelta.x = static_cast<int16_t>(localX);
        m_touchDelta.y = static_cast<int16_t>(localY);
    }
    else
    {
        const int16_t *startTouch = G4_VCALL<const int16_t *>(dword_20D42C0, 60, touchId);
        if (startTouch == nullptr)
            return;

        const int16_t *curTouch = G4_VCALL<const int16_t *>(dword_20D42C0, 56, touchId);
        if (curTouch == nullptr)
            return;

        m_touchDelta.x = static_cast<int16_t>(curTouch[0] - startTouch[0]);
        m_touchDelta.y = static_cast<int16_t>(curTouch[1] - startTouch[1]);
    }
}

// Binary VA: 0x820e90
void AnalogStick::OnProcessTouchRelease(int /*touchId*/)
{
    if ((m_flags & FLAG_VISIBLE) != 0)
    {
        AnalogStickEvent ev{ &off_205C558, 8u, m_angle, m_intensity };
        sub_A736A0(getEventManagerForStick(), &ev);
        ev.vtable = &off_204B178;

        if (m_graphicHud != nullptr)
            m_graphicHud->SetPosition(0.0f, 0.0f, m_name, m_stickName.m_data);
    }
    m_touchDelta.x = 0;
    m_touchDelta.y = 0;
}

// Binary VA: 0x81f610
void AnalogStick::OnShow()
{
    m_graphicHud->Execute("show", true, m_name, nullptr);
}

// Binary VA: 0x81f5c0
void AnalogStick::OnHide()
{
    m_graphicHud->Execute("hide", false, m_name, nullptr);
}

// Binary VA: 0x81f660 [sret]
G4Vector2i AnalogStick::OnGetCurrentPosition(int x, int y) const
{
    G4Vector2i out{ x, y };
    if (!isFloatingStickMode())
        return out;

    const float stageW = static_cast<float>(m_graphicHud->GetValue("stageWidth", "stage", nullptr, false));
    const float xScale = stageW / getScreenWidth();

    int32_t defaultGlobalX = 0;
    int32_t defaultGlobalY = 0;
    m_graphicHud->LocalToGlobal(m_name, m_defaultPosX, m_defaultPosY, defaultGlobalX, defaultGlobalY, true);
    out.x = defaultGlobalX;
    out.y = defaultGlobalY;

    const int32_t touchStageX = static_cast<int32_t>(static_cast<float>(x) * xScale);
    if (std::abs(touchStageX - defaultGlobalX) > m_maxDistance)
    {
        const int32_t offset = (touchStageX - defaultGlobalX <= m_maxDistance) ? m_maxDistance : -m_maxDistance;
        out.x = touchStageX + offset;
    }

    G4Rectf viewport{ 0.0f, 0.0f, 0.0f, 0.0f };
    m_graphicHud->GetViewport(viewport);

    const float yScale = getScreenHeight() / (viewport.m_bottom - viewport.m_top);
    const float scaledStageH =
        static_cast<float>(m_graphicHud->GetValue("stageHeight", "stage", nullptr, false)) * yScale;
    const int32_t touchStageY =
        static_cast<int32_t>((((scaledStageH - getScreenHeight()) * 0.5f) + static_cast<float>(y)) / yScale);

    if (std::abs(touchStageY - defaultGlobalY) > m_maxDistance)
    {
        const int32_t offset = (touchStageY - defaultGlobalY <= m_maxDistance) ? m_maxDistance : -m_maxDistance;
        out.y = touchStageY + offset;
    }

    return out;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BF28, _ZTV11AnalogStick, 8); // [ZTV] 0x205bf28
G4_BIND_VTABLE(off_205BF94, _ZTV11AnalogStick, 116); // [ZTV] 0x205bf94
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
