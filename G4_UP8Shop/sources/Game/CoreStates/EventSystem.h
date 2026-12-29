#pragma once

#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/EventInterfaces.h"

#include <cstddef>
#include <cstdint>

struct LevelObject;
struct Character;

// Base event object (original: IEvent / TU03,
// vtable off_204B178 [3 slots], sizeof == 0x08, dsize == 0x08, align == 4).
class IEvent {
public:
    explicit IEvent(int32_t eventId) : m_eventID(eventId) {}
    virtual ~IEvent();                              // [0..1] D1 (0x5e6890), D0 (0x5e7570)
    virtual int32_t getEventID() const;             // [2]    +0x08 (0x5e68b0 -> m_eventID)

    static void VerifyLayout();

public:
    int32_t m_eventID;                              // +0x04..+0x07
};

// Global synchronous & deferred event bus singleton
// (original: EventManager.cpp / TU18,
// vtables off_2068CC8 [+0, 3 slots] / off_2068CDC [+4, 2 slots, top=-4],
// .bss instance dword_20D54A0, guard byte_20D5480,
// sizeof == 0x38, dsize == 0x38, align == 4).
class EventManager : public IUpdatable, public glf::Singleton<EventManager> {
public:
    EventManager();                                 // 0xa6bf60
    ~EventManager() override;                       // [0..1] D1 (0xa732e0), D0 (0xa735d0), -4 (0xa732d0/0xa735c0)
    void update(int dt) override;                   // [2]    +0x08 (0xa76d10)

    void raise(const IEvent *ev);                   // 0xa736a0
    void refresh();                                 // 0xa76d90

    static EventManager *GetInstance();
    static void VerifyLayout();

public:
    G4RbTreeRaw m_receivers;                        // +0x0c..+0x23 (std::map<int, std::list<IEventReceiver*, GameAllocator>>)
    G4ListRaw   m_queuedEvents;                     // +0x24..+0x2b (std::list<const IEvent*, GameAllocator>)
    G4ListRaw   m_pendingMutations;                 // +0x2c..+0x33 (std::list<PendingReg, GameAllocator>)
    int32_t     m_dispatchDepth;                    // +0x34..+0x37 (reentrancy guard)
};

class EvMouseMove : public IEvent {
public:
    EvMouseMove(uint16_t x, uint16_t y) : IEvent(1), m_x(x), m_y(y) {}
    ~EvMouseMove() override;                        // off_206B170: D1=0xbc19f0, D0=0xbc24c0
    uint16_t m_x;                                   // +0x08
    uint16_t m_y;                                   // +0x0a
};

class EvMouseButton : public IEvent {
public:
    EvMouseButton(int32_t button, bool pressed, uint16_t x, uint16_t y)
        : IEvent(2), m_button(button), m_pressed(pressed), m_x(x), m_y(y) {}
    ~EvMouseButton() override;                      // off_2068FB0: D1=0xa86380, D0=0xa86410
    int32_t  m_button;                              // +0x08
    bool     m_pressed;                             // +0x0c
    uint16_t m_x;                                   // +0x0e
    uint16_t m_y;                                   // +0x10 (dsize == 0x12, NO explicit tail pad!)
};

class EvMouseWheel : public IEvent {
public:
    explicit EvMouseWheel(int32_t delta) : IEvent(3), m_delta(delta) {}
    ~EvMouseWheel() override;                       // off_2068F98: D1=0xa863a0, D0=0xa863e0
    int32_t m_delta;                                // +0x08
};

class EvTouchScreenPress : public IEvent {
public:
    EvTouchScreenPress(uint16_t x, uint16_t y, int32_t touchId, bool pressed)
        : IEvent(4), m_x(x), m_y(y), m_touchId(touchId), m_pressed(pressed) {}
    ~EvTouchScreenPress() override;                 // off_206B188: D1=0xbc1a10, D0=0xbc2490
    uint16_t m_x;                                   // +0x08
    uint16_t m_y;                                   // +0x0a
    int32_t  m_touchId;                             // +0x0c
    bool     m_pressed;                             // +0x10 (dsize == 0x11, NO explicit tail pad!)
};

class EvTouchScreenMove : public IEvent {
public:
    EvTouchScreenMove(uint16_t x, uint16_t y, int32_t touchId)
        : IEvent(5), m_x(x), m_y(y), m_touchId(touchId) {}
    ~EvTouchScreenMove() override;                  // off_206B1A0: D1=0xbc1a30, D0=0xbc2460
    uint16_t m_x;                                   // +0x08
    uint16_t m_y;                                   // +0x0a
    int32_t  m_touchId;                             // +0x0c
};

class EvAcceleration : public IEvent {
public:
    EvAcceleration(float x, float y, float z) : IEvent(6), m_x(x), m_y(y), m_z(z) {}
    ~EvAcceleration() override;                     // off_204B190: D1=0x5e6b60, D0=0x5e74e0
    float m_x;                                      // +0x08
    float m_y;                                      // +0x0c
    float m_z;                                      // +0x10
};

class EvStickMove : public IEvent {
public:
    EvStickMove(float angle, float norm) : IEvent(7), m_angle(angle), m_norm(norm) {}
    ~EvStickMove() override;                        // off_205C570: D1=0x835e20, D0=0x8360c0
    float m_angle;                                  // +0x08
    float m_norm;                                   // +0x0c
};

class EvStickReleased : public IEvent {
public:
    EvStickReleased(float angle, float norm) : IEvent(8), m_angle(angle), m_norm(norm) {}
    ~EvStickReleased() override;                    // off_205C558: D1=0x835e40, D0=0x836090
    float m_angle;                                  // +0x08
    float m_norm;                                   // +0x0c
};

class EvLeftRightStickMove : public IEvent {
public:
    EvLeftRightStickMove(bool isLeft, float value) : IEvent(9), m_isLeft(isLeft), m_value(value) {}
    ~EvLeftRightStickMove() override;               // off_205B680: D1=0x818850, D0=0x818aa0
    bool  m_isLeft;                                 // +0x08
    float m_value;                                  // +0x0c
};

class EvLeftRightStickReleased : public IEvent {
public:
    EvLeftRightStickReleased(bool isLeft, float value) : IEvent(10), m_isLeft(isLeft), m_value(value) {}
    ~EvLeftRightStickReleased() override;           // off_205B668: D1=0x818870, D0=0x818a70
    bool  m_isLeft;                                 // +0x08
    float m_value;                                  // +0x0c
};

class EvVirtualButton : public IEvent {
public:
    EvVirtualButton(uint32_t action, int32_t buttonType, int32_t durationMs, int32_t extraParam)
        : IEvent(13), m_action(action), m_buttonType(buttonType), m_durationMs(durationMs), m_extraParam(extraParam) {}
    ~EvVirtualButton() override;                    // off_205B640: D1=0x818830, D0=0x818ad0
    uint32_t m_action;                              // +0x08
    int32_t  m_buttonType;                          // +0x0c
    int32_t  m_durationMs;                          // +0x10
    int32_t  m_extraParam;                          // +0x14
};

class EvWheelTurn : public IEvent {
public:
    EvWheelTurn(bool isRight, float steerValue) : IEvent(14), m_isRight(isRight), m_steerValue(steerValue) {}
    ~EvWheelTurn() override;                        // off_205C5A0: D1=0x835e60, D0=0x836060
    bool  m_isRight;                                // +0x08
    float m_steerValue;                             // +0x0c
};

class EvWheelReleased : public IEvent {
public:
    EvWheelReleased(bool isRight, float steerValue) : IEvent(15), m_isRight(isRight), m_steerValue(steerValue) {}
    ~EvWheelReleased() override;                    // off_205C588: D1=0x835e80, D0=0x836030
    bool  m_isRight;                                // +0x08
    float m_steerValue;                             // +0x0c
};

class EvNPCDeath : public IEvent {
public:
    EvNPCDeath() : IEvent(20) {}
    ~EvNPCDeath() override;                         // off_20668A0: D1=0x95efd0, D0=0x95f3b0
};

class EvDeath : public IEvent {
public:
    EvDeath(LevelObject *victim, Character *killer, int32_t damageFilter)
        : IEvent(21), m_victim(victim), m_killer(killer), m_damageFilter(damageFilter) {}
    ~EvDeath() override;                            // off_2061AE0: D1=0x8ad4b0, D0=0x8ae9c0
    LevelObject *m_victim;                          // +0x08
    Character   *m_killer;                          // +0x0c
    int32_t      m_damageFilter;                    // +0x10
};

class EvItemObjectPicked : public IEvent {
public:
    explicit EvItemObjectPicked(int32_t shopItemOid) : IEvent(27), m_shopItemOid(shopItemOid) {}
    ~EvItemObjectPicked() override;                 // off_2059F70: D1=0x774360, D0=0x774630
    int32_t m_shopItemOid;                          // +0x08
};
