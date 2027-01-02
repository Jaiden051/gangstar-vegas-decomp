#include "Core/Utils/DecompTypes.h"
#include "Game/HUD/DrivingArrow.h"

namespace {

struct DrivingArrowEvent {
    void    *vtable;
    uint32_t eventId;
    uint8_t  isRight;
    uint8_t  pad[3];
    float    steerValue;
};

void postDrivingArrowEvent(void *vtablePtr, uint32_t eventId, bool isRight, float steerValue)
{
    DrivingArrowEvent ev{};
    ev.vtable = vtablePtr;
    ev.eventId = eventId;
    ev.isRight = isRight ? 1u : 0u;
    ev.steerValue = steerValue;

    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    int *eventMgr = (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
    sub_A736A0(eventMgr, &ev);
}

} // namespace

void DrivingArrow::VerifyLayout()
{
    static_assert(sizeof(DrivingArrow) == 0x6c, "DrivingArrow size mismatch");
    static_assert(offsetof(DrivingArrow, m_isRight) == 0x65, "DrivingArrow tail-padding reuse broken");
    static_assert(offsetof(DrivingArrow, m_steerValue) == 0x68, "DrivingArrow::m_steerValue offset mismatch");
}

// Binary VA: 0x82c650
DrivingArrow::DrivingArrow(GraphicHUD *hud, const char *name, int direction)
    : HudElement(hud, name, true, nullptr, true, true)
    , m_isRight(direction != 0)
    , m_steerValue(0.9f)
{
}

// Binary VA: 0x836180 (D1) / 0x836ad0 (D0)
DrivingArrow::~DrivingArrow()
{
}

// Binary VA: 0x8219c0
void DrivingArrow::update(int /*dt*/)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
        postDrivingArrowEvent(&off_205C5A0, 14u, m_isRight, m_steerValue);
}

// Binary VA: 0x821ab0
void DrivingArrow::OnProcessTouchRelease(int /*touchId*/)
{
    if ((m_flags & (FLAG_VISIBLE | FLAG_USED)) == (FLAG_VISIBLE | FLAG_USED))
        postDrivingArrowEvent(&off_205C588, 15u, m_isRight, m_steerValue);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205C148, _ZTV12DrivingArrow, 8); // [ZTV] 0x205c148
G4_BIND_VTABLE(off_205C1B4, _ZTV12DrivingArrow, 116); // [ZTV] 0x205c1b4
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
