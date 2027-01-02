#pragma once

#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

struct Character;
class LevelObject;
struct Vehicle;

// ============================================================================
// Wave 19 (Slice #38): ControlHandler Hierarchy (6 zero-PCH classes)
// ============================================================================

// 1. IControlHandler (TU17, vtable off_2067A48 [12 slots])
// Base: IEventListener (+0x00, 4 B, vtable off_204BDE8 [3 slots]).
// sizeof == 4 (0x04), dsize == 4, align == 4.
class IControlHandler : public IEventListener {
public:
    IControlHandler() = default;
    ~IControlHandler() override;                                           // [0..1] D1: 0xa03d70, D0: 0xa03d90
    void onEvent(const IEvent *evt, const EventManager *mgr) override = 0; // [2]    __cxa_pure_virtual
    virtual void enter(float transitionTime, bool flag);                   // [3]    0xa03cd0 (NOP)
    virtual void exit();                                                   // [4]    0xa03ce0 (NOP)
    virtual bool entering();                                               // [5]    0xa03cf0 (returns true)
    virtual bool exiting();                                                // [6]    0xa03d00 (returns true)
    virtual void activate() = 0;                                           // [7]    __cxa_pure_virtual
    virtual void deactivate() = 0;                                         // [8]    __cxa_pure_virtual
    virtual void setTarget(LevelObject *target);                           // [9]    0xa03d10 (NOP)
    virtual LevelObject *getTarget() const = 0;                            // [10]   __cxa_pure_virtual (v1.8.2f added)
    virtual void ControlChanged(int32_t scheme);                           // [11]   0xa03d20 (NOP)

    static void VerifyLayout();
};

// 2. OnFootControlHandler (TU17, vtable off_2067148 [12 slots])
// sizeof == 12 (0x0c), dsize == 12, align == 4.
class OnFootControlHandler : public IControlHandler {
public:
    OnFootControlHandler();
    ~OnFootControlHandler() override;                                      // [0..1] D1: 0x9a9760, D0: 0x9a9b80
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [2]    0x9da090 [g4r_9da090]
    void enter(float transitionTime, bool flag) override;                  // [3]    0x9ce6b0 [g4r_9ce6b0]
    void exit() override;                                                  // [4]    0x9650a0
    bool entering() override;                                              // [5]    0x9c74c0
    bool exiting() override;                                               // [6]    0x9650c0 (returns true)
    void activate() override;                                              // [7]    0x969110
    void deactivate() override;                                            // [8]    0x9692f0
    void setTarget(LevelObject *target) override;                          // [9]    0x9a9540
    LevelObject *getTarget() const override;                               // [10]   0x9650d0

    static void VerifyLayout();

    G4Handle<Character> m_target;  // +0x04
    uint32_t            m_field08; // +0x08 (init 0)
};

// 3. DrivingControlHandler (TU17, vtable off_20670C8 [14 slots])
// sizeof == 100 (0x64), dsize == 100, align == 4.
class DrivingControlHandler : public IControlHandler {
public:
    DrivingControlHandler();
    ~DrivingControlHandler() override;                                     // [0..1] D1: 0x9ac990, D0: 0x9acbd0
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [2]    0x9c79e0
    void enter(float transitionTime, bool flag) override;                  // [3]    0x9d2ed0
    void exit() override;                                                  // [4]    0x9c7d90
    void activate() override;                                              // [7]    0x96a610
    void deactivate() override;                                            // [8]    0x9693d0
    void setTarget(LevelObject *target) override;                          // [9]    0x9ac740
    LevelObject *getTarget() const override;                               // [10]   0x965060
    void ControlChanged(int32_t scheme) override;                          // [11]   0x967d00
    virtual void addToDebugger();                                          // [12]   0x965080 (NOP)
    virtual void removeFromDebugger();                                     // [13]   0x965090 (NOP)

    static void VerifyLayout();

    G4Handle<Vehicle> m_target;         // +0x04
    bool              m_flag08;         // +0x08 (init false; +3 pad)
    uint32_t          m_fields0C[7];    // +0x0c..+0x27 (init 0)
    float             m_steerSens;      // +0x28
    float             m_steerFactor;    // +0x2c
    float             m_invSteerFactor; // +0x30
    bool              m_flag34;         // +0x34 (init false; +3 pad)
    float             m_field38;        // +0x38 (init 0.5f)
    uint32_t          m_fields3C[8];    // +0x3c..+0x5b (init 0)
    int32_t           m_field5C;        // +0x5c (init -1)
    float             m_field60;        // +0x60 (init 1.0f)
};

// 4. FlyingControlHandler (TU26, vtable off_206B408 [12 slots])
// sizeof == 28 (0x1c), dsize == 28, align == 4.
class FlyingControlHandler : public IControlHandler {
public:
    FlyingControlHandler();                                                // C1: 0xc00e50
    ~FlyingControlHandler() override;                                      // [0..1] D1: 0xc00ce0, D0: 0xc00aa0
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [2]    0xc00920 [g4r_c00920]
    void enter(float transitionTime, bool flag) override;                  // [3]    0xbff0a0
    void exit() override;                                                  // [4]    0xbff270
    void activate() override;                                              // [7]    0xbff790
    void deactivate() override;                                            // [8]    0xbff5c0
    void setTarget(LevelObject *target) override;                          // [9]    0xc00c10
    LevelObject *getTarget() const override;                               // [10]   0xbff090

    void HandlePauseMenuAction();                                          // 0xbff300
    void HandleControlEvent(const IEvent *evt);                            // 0xc00590
    static void VerifyLayout();

    G4Handle<LevelObject> m_target;      // +0x04
    bool                  m_flag08;      // +0x08 (init false; +3 pad)
    uint32_t              m_fields0C[4]; // +0x0c..+0x1b (init 0)
};

// 5. SniperControlHandler (TU17, vtable off_2067188 [12 slots])
// sizeof == 8 (0x08), dsize == 8, align == 4.
class SniperControlHandler : public IControlHandler {
public:
    SniperControlHandler();
    ~SniperControlHandler() override;                                      // [0..1] D1: 0x9a9650, D0: 0x9a9c90
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [2]    0x9edfb0
    void enter(float transitionTime, bool flag) override;                  // [3]    0x9cd230
    void exit() override;                                                  // [4]    0x9d2c40
    bool entering() override;                                              // [5]    0x9c85a0
    bool exiting() override;                                               // [6]    0x9650e0
    void activate() override;                                              // [7]    0x96a3b0
    void deactivate() override;                                            // [8]    0x99b9e0
    void setTarget(LevelObject *target) override;                          // [9]    0x9a9510
    LevelObject *getTarget() const override;                               // [10]   0x9650f0

    static void VerifyLayout();

    G4Handle<Character> m_target; // +0x04
};

// 6. TurretControlHandler (TU17, vtable off_20671C8 [12 slots])
// sizeof == 8 (0x08), dsize == 8, align == 4.
class TurretControlHandler : public IControlHandler {
public:
    TurretControlHandler();
    ~TurretControlHandler() override;                                      // [0..1] D1: 0x9ac8b0, D0: 0x9acae0
    void onEvent(const IEvent *evt, const EventManager *mgr) override;     // [2]    0x9ed9e0
    void enter(float transitionTime, bool flag) override;                  // [3]    0x9cd360
    void exit() override;                                                  // [4]    0x965100 (NOP)
    bool entering() override;                                              // [5]    0x9c8520
    bool exiting() override;                                               // [6]    0x965110
    void activate() override;                                              // [7]    0x96a270
    void deactivate() override;                                            // [8]    0x99b7f0
    void setTarget(LevelObject *target) override;                          // [9]    0x9ac710
    LevelObject *getTarget() const override;                               // [10]   0x965120

    static void VerifyLayout();

    G4Handle<Vehicle> m_target; // +0x04
};
