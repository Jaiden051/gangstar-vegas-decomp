#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/EventSystem.h"

#include <new>

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

} // namespace

// ============================================================================
// IEvent
// ============================================================================

void IEvent::VerifyLayout()
{
    static_assert(sizeof(IEvent) == 0x08 && alignof(IEvent) == 4, "IEvent");
    static_assert(offsetof(IEvent, m_eventID) == 0x04, "IEvent::m_eventID");

    static_assert(sizeof(EvMouseMove) == 0x0c && alignof(EvMouseMove) == 4, "EvMouseMove");
    static_assert(offsetof(EvMouseMove, m_x) == 0x08 && offsetof(EvMouseMove, m_y) == 0x0a, "EvMouseMove fields");

    static_assert(sizeof(EvMouseButton) == 0x14 && alignof(EvMouseButton) == 4, "EvMouseButton");
    static_assert(offsetof(TailProbe<EvMouseButton>, m_probe) == 0x12, "EvMouseButton dsize != 0x12");
    static_assert(offsetof(EvMouseButton, m_button) == 0x08 && offsetof(EvMouseButton, m_pressed) == 0x0c &&
                  offsetof(EvMouseButton, m_x) == 0x0e && offsetof(EvMouseButton, m_y) == 0x10, "EvMouseButton fields");

    static_assert(sizeof(EvMouseWheel) == 0x0c && alignof(EvMouseWheel) == 4, "EvMouseWheel");
    static_assert(offsetof(EvMouseWheel, m_delta) == 0x08, "EvMouseWheel::m_delta");

    static_assert(sizeof(EvTouchScreenPress) == 0x14 && alignof(EvTouchScreenPress) == 4, "EvTouchScreenPress");
    static_assert(offsetof(TailProbe<EvTouchScreenPress>, m_probe) == 0x11, "EvTouchScreenPress dsize != 0x11");
    static_assert(offsetof(EvTouchScreenPress, m_x) == 0x08 && offsetof(EvTouchScreenPress, m_y) == 0x0a &&
                  offsetof(EvTouchScreenPress, m_touchId) == 0x0c && offsetof(EvTouchScreenPress, m_pressed) == 0x10,
                  "EvTouchScreenPress fields");

    static_assert(sizeof(EvTouchScreenMove) == 0x10 && alignof(EvTouchScreenMove) == 4, "EvTouchScreenMove");
    static_assert(offsetof(EvTouchScreenMove, m_touchId) == 0x0c, "EvTouchScreenMove::m_touchId");

    static_assert(sizeof(EvAcceleration) == 0x14 && alignof(EvAcceleration) == 4, "EvAcceleration");
    static_assert(offsetof(EvAcceleration, m_x) == 0x08 && offsetof(EvAcceleration, m_z) == 0x10, "EvAcceleration fields");

    static_assert(sizeof(EvStickMove) == 0x10 && alignof(EvStickMove) == 4, "EvStickMove");
    static_assert(sizeof(EvStickReleased) == 0x10 && alignof(EvStickReleased) == 4, "EvStickReleased");

    static_assert(sizeof(EvLeftRightStickMove) == 0x10 && alignof(EvLeftRightStickMove) == 4, "EvLeftRightStickMove");
    static_assert(offsetof(EvLeftRightStickMove, m_isLeft) == 0x08 && offsetof(EvLeftRightStickMove, m_value) == 0x0c,
                  "EvLeftRightStickMove fields");
    static_assert(sizeof(EvLeftRightStickReleased) == 0x10 && alignof(EvLeftRightStickReleased) == 4, "EvLeftRightStickReleased");

    static_assert(sizeof(EvVirtualButton) == 0x18 && alignof(EvVirtualButton) == 4, "EvVirtualButton");
    static_assert(offsetof(EvVirtualButton, m_action) == 0x08 && offsetof(EvVirtualButton, m_extraParam) == 0x14,
                  "EvVirtualButton fields");

    static_assert(sizeof(EvWheelTurn) == 0x10 && alignof(EvWheelTurn) == 4, "EvWheelTurn");
    static_assert(offsetof(EvWheelTurn, m_isRight) == 0x08 && offsetof(EvWheelTurn, m_steerValue) == 0x0c, "EvWheelTurn fields");
    static_assert(sizeof(EvWheelReleased) == 0x10 && alignof(EvWheelReleased) == 4, "EvWheelReleased");

    static_assert(sizeof(EvNPCDeath) == 0x08 && alignof(EvNPCDeath) == 4, "EvNPCDeath");
    static_assert(sizeof(EvDeath) == 0x14 && alignof(EvDeath) == 4, "EvDeath");
    static_assert(offsetof(EvDeath, m_victim) == 0x08 && offsetof(EvDeath, m_killer) == 0x0c &&
                  offsetof(EvDeath, m_damageFilter) == 0x10, "EvDeath fields");

    static_assert(sizeof(EvItemObjectPicked) == 0x0c && alignof(EvItemObjectPicked) == 4, "EvItemObjectPicked");
    static_assert(offsetof(EvItemObjectPicked, m_shopItemOid) == 0x08, "EvItemObjectPicked::m_shopItemOid");
}

// Binary VA: 0x5e6890 (D1) / 0x5e7570 (D0)
IEvent::~IEvent() = default;

// Binary VA: 0x5e68b0
int32_t IEvent::getEventID() const
{
    return m_eventID;
}

// ============================================================================
// EventManager
// ============================================================================

void EventManager::VerifyLayout()
{
    static_assert(sizeof(EventManager) == 0x38, "EventManager size mismatch");
    static_assert(alignof(EventManager) == 4, "EventManager align mismatch");
    static_assert(offsetof(EventManager, m_receivers) == 0x0c, "EventManager::m_receivers");
    static_assert(offsetof(EventManager, m_queuedEvents) == 0x24, "EventManager::m_queuedEvents");
    static_assert(offsetof(EventManager, m_pendingMutations) == 0x2c, "EventManager::m_pendingMutations");
    static_assert(offsetof(EventManager, m_dispatchDepth) == 0x34, "EventManager::m_dispatchDepth");
}

// Binary VA: 0xa6bf60
EventManager::EventManager()
    : IUpdatable()
    , glf::Singleton<EventManager>()
    , m_receivers{ 0u, 0u, nullptr, &m_receivers.m_headerColor, &m_receivers.m_headerColor, 0u }
    , m_queuedEvents()
    , m_pendingMutations()
    , m_dispatchDepth(0)
{
}

// Binary VA: 0xa732e0 (D1) / 0xa735d0 (D0), -4 thunks (0xa732d0 / 0xa735c0)
EventManager::~EventManager()
{
    uint32_t *queuedSentinel = reinterpret_cast<uint32_t *>(&m_queuedEvents);
    uint32_t *v2 = static_cast<uint32_t *>(m_queuedEvents.m_next);
    if (v2 != queuedSentinel)
    {
        for (;;)
        {
            uint32_t *v3 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*v2));
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(v2))); // G4_PTR32
            if (v3 == queuedSentinel)
                break;
            v2 = v3;
        }
    }

    uint32_t *pendingSentinel = reinterpret_cast<uint32_t *>(&m_pendingMutations);
    uint32_t *v4 = static_cast<uint32_t *>(m_pendingMutations.m_next);
    m_queuedEvents.m_next = queuedSentinel;
    m_queuedEvents.m_prev = queuedSentinel;
    if (v4 != pendingSentinel)
    {
        for (;;)
        {
            uint32_t *v5 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*v4));
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(v4))); // G4_PTR32
            if (v5 == pendingSentinel)
                break;
            v4 = v5;
        }
        uint32_t *v6 = static_cast<uint32_t *>(m_queuedEvents.m_next);
        if (v6 != queuedSentinel)
        {
            for (;;)
            {
                uint32_t *v7 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*v6));
                sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(v6))); // G4_PTR32
                if (v7 == queuedSentinel)
                    break;
                v6 = v7;
            }
        }
    }

    g4_std::Rb_tree_int_pair_int_const_list_7a39a3::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_receivers)), // G4_PTR32
        m_receivers.m_parent);
}

// Binary VA: 0xa76d10
void EventManager::update(int dt)
{
    (void)dt;
    sub_A76D10(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0xa736a0
void EventManager::raise(const IEvent *ev)
{
    sub_A736A0(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(ev))); // G4_PTR32
}

// Binary VA: 0xa76d90
void EventManager::refresh()
{
    sub_A76D90(reinterpret_cast<uint32_t *>(this));
}

EventManager *EventManager::GetInstance()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        new (&dword_20D54A0) EventManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<EventManager *>(&dword_20D54A0) : nullptr;
}

// ============================================================================
// Concrete Ev* destructors (emit all 16 _ZTV* vtables)
// ============================================================================

EvMouseMove::~EvMouseMove() = default;
EvMouseButton::~EvMouseButton() = default;
EvMouseWheel::~EvMouseWheel() = default;
EvTouchScreenPress::~EvTouchScreenPress() = default;
EvTouchScreenMove::~EvTouchScreenMove() = default;
EvAcceleration::~EvAcceleration() = default;
EvStickMove::~EvStickMove() = default;
EvStickReleased::~EvStickReleased() = default;
EvLeftRightStickMove::~EvLeftRightStickMove() = default;
EvLeftRightStickReleased::~EvLeftRightStickReleased() = default;
EvVirtualButton::~EvVirtualButton() = default;
EvWheelTurn::~EvWheelTurn() = default;
EvWheelReleased::~EvWheelReleased() = default;
EvNPCDeath::~EvNPCDeath() = default;
EvDeath::~EvDeath() = default;
EvItemObjectPicked::~EvItemObjectPicked() = default;

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B178, _ZTV6IEvent, 8); // [ZTV] 0x204b178
G4_BIND_VTABLE(off_204B190, _ZTV14EvAcceleration, 8); // [ZTV] 0x204b190
G4_BIND_VTABLE(off_2059F70, _ZTV18EvItemObjectPicked, 8); // [ZTV] 0x2059f70
G4_BIND_VTABLE(off_205B640, _ZTV15EvVirtualButton, 8); // [ZTV] 0x205b640
G4_BIND_VTABLE(off_205B668, _ZTV24EvLeftRightStickReleased, 8); // [ZTV] 0x205b668
G4_BIND_VTABLE(off_205B680, _ZTV20EvLeftRightStickMove, 8); // [ZTV] 0x205b680
G4_BIND_VTABLE(off_205C558, _ZTV15EvStickReleased, 8); // [ZTV] 0x205c558
G4_BIND_VTABLE(off_205C570, _ZTV11EvStickMove, 8); // [ZTV] 0x205c570
G4_BIND_VTABLE(off_205C588, _ZTV15EvWheelReleased, 8); // [ZTV] 0x205c588
G4_BIND_VTABLE(off_205C5A0, _ZTV11EvWheelTurn, 8); // [ZTV] 0x205c5a0
G4_BIND_VTABLE(off_2061AE0, _ZTV7EvDeath, 8); // [ZTV] 0x2061ae0
G4_BIND_VTABLE(off_20668A0, _ZTV10EvNPCDeath, 8); // [ZTV] 0x20668a0
G4_BIND_VTABLE(off_2068CC8, _ZTV12EventManager, 8); // [ZTV] 0x2068cc8
G4_BIND_VTABLE(off_2068CDC, _ZTV12EventManager, 28); // [ZTV] 0x2068cdc
G4_BIND_VTABLE(off_2068F98, _ZTV12EvMouseWheel, 8); // [ZTV] 0x2068f98
G4_BIND_VTABLE(off_2068FB0, _ZTV13EvMouseButton, 8); // [ZTV] 0x2068fb0
G4_BIND_VTABLE(off_206B170, _ZTV11EvMouseMove, 8); // [ZTV] 0x206b170
G4_BIND_VTABLE(off_206B188, _ZTV18EvTouchScreenPress, 8); // [ZTV] 0x206b188
G4_BIND_VTABLE(off_206B1A0, _ZTV17EvTouchScreenMove, 8); // [ZTV] 0x206b1a0
// Bound 19 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
