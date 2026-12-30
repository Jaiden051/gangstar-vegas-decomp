#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/AnalogStick.h"

#include <cmath>
#include <cstdlib>

// Recovered bodies (sources/Recovered)
extern "C" void g4r_821740(void);
extern "C" void g4r_81fde0(void);
extern "C" void g4r_81f660(void);

namespace {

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
    uint8_t allocScratch[4] = {};
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_hitAreaName)), const_cast<char *>(hitAreaName), static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[0]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_stickName)), "Stick_mc", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[1]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_highlightName)), "Stick_mc.hl", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[2]))); // G4_PTR32
    g4_std::string::construct_from_cstr(static_cast<int>(reinterpret_cast<uintptr_t>(&m_stickKnobName)), "Stick_mc.stick", static_cast<int>(reinterpret_cast<uintptr_t>(&allocScratch[3]))); // G4_PTR32

    sub_801C50(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)),
               static_cast<int>(reinterpret_cast<uintptr_t>(m_name)), 0, 0); // G4_PTR32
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
    bool isUp = (dy >= 0 && m_touchDelta.y != 0);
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
        float maxDist = static_cast<float>(m_maxDistance);
        float dist = static_cast<float>(std::sqrt(fx * fx + fy * fy));
        if (dist > maxDist)
        {
            float scale = maxDist / dist;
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
        int32_t maxDist = m_maxDistance;
        if (std::abs(dy) > maxDist)
        {
            float sign = isUp ? 1.0f : -1.0f;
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
        angle = (dy > 0) ? 0.0f : 3.1415927f;
        m_angle = angle;
        dispX = 0;
        dispY = -dy;
    }
    else
    {
        int32_t maxDist = m_maxDistance;
        if (std::abs(dx) <= maxDist)
        {
            float ratio = static_cast<float>(dx) / static_cast<float>(maxDist);
            if (ratio <= 0.0f)
                ratio = -static_cast<float>(dx) / static_cast<float>(maxDist);
            m_intensity = ratio;
        }
        else
        {
            float sign = (dx > 0) ? 1.0f : -1.0f;
            m_intensity = 1.0f;
            dx = static_cast<int32_t>(static_cast<float>(maxDist) * sign);
        }
        angle = (dx > 0) ? -1.5707964f : 1.5707964f;
        m_angle = angle;
        dispX = dx;
        dispY = 0;
    }

    if (angle <= 0.17453292f && angle >= -0.17453292f)
    {
        m_angle = 0.0f;
        angle = 0.0f;
    }

    uint32_t ev[4];
    ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C570)); // G4_PTR32
    ev[1] = 7u;
    ev[2] = COERCE_UNSIGNED_INT(angle);
    ev[3] = COERCE_UNSIGNED_INT(m_intensity);
    sub_A736A0(getEventManagerForStick(), ev);
    ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B178)); // G4_PTR32

    if (m_graphicHud != nullptr)
    {
        sub_801E70(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)), // G4_PTR32
                   COERCE_INT(static_cast<float>(dispX)),
                   COERCE_INT(static_cast<float>(dispY)),
                   static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),       // G4_PTR32
                   static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_stickName.m_data))); // G4_PTR32
    }
}

// Binary VA: 0x821740
void AnalogStick::Poke()
{
    reinterpret_cast<void (*)(uint32_t)>(&g4r_821740)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x81f900
void AnalogStick::ResetPosition()
{
    m_flags &= ~FLAG_USED;
    m_angle = 0.0f;
    m_intensity = 0.0f;
    if (m_graphicHud != nullptr)
    {
        sub_801E70(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)), // G4_PTR32
                   0,
                   0,
                   static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),       // G4_PTR32
                   static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_stickName.m_data))); // G4_PTR32
    }
}

// Binary VA: 0x81e920
const char *AnalogStick::GetTargetName() const
{
    return m_stickName.m_data;
}

// Binary VA: 0x81fde0
void AnalogStick::OnProcessTouch(int touchId)
{
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_81fde0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(touchId));
}

// Binary VA: 0x820e90
void AnalogStick::OnProcessTouchRelease(int /*touchId*/)
{
    if ((m_flags & FLAG_VISIBLE) != 0)
    {
        uint32_t ev[4];
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C558)); // G4_PTR32
        ev[1] = 8u;
        ev[2] = COERCE_UNSIGNED_INT(m_angle);
        ev[3] = COERCE_UNSIGNED_INT(m_intensity);
        sub_A736A0(getEventManagerForStick(), ev);
        ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204B178)); // G4_PTR32

        if (m_graphicHud != nullptr)
        {
            sub_801E70(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)), // G4_PTR32
                       0,
                       0,
                       static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),       // G4_PTR32
                       static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_stickName.m_data))); // G4_PTR32
        }
    }
    m_touchDelta.x = 0;
    m_touchDelta.y = 0;
}

// Binary VA: 0x81f610
void AnalogStick::OnShow()
{
    sub_801D10(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)), // G4_PTR32
               static_cast<int>(reinterpret_cast<uintptr_t>("show")),       // G4_PTR32
               1u,
               static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),       // G4_PTR32
               0);
}

// Binary VA: 0x81f5c0
void AnalogStick::OnHide()
{
    sub_801D10(static_cast<int>(reinterpret_cast<uintptr_t>(m_graphicHud)), // G4_PTR32
               static_cast<int>(reinterpret_cast<uintptr_t>("hide")),       // G4_PTR32
               0,
               static_cast<int>(reinterpret_cast<uintptr_t>(m_name)),       // G4_PTR32
               0);
}

// Binary VA: 0x81f660 [sret]
G4Vector2i AnalogStick::OnGetCurrentPosition(int x, int y) const
{
    G4Vector2i out{ 0, 0 };
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_81f660)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),  // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)),  // G4_PTR32
        static_cast<uint32_t>(x),
        static_cast<uint32_t>(y));
    return out;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205BF28, _ZTV11AnalogStick, 8); // [ZTV] 0x205bf28
G4_BIND_VTABLE(off_205BF94, _ZTV11AnalogStick, 116); // [ZTV] 0x205bf94
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
