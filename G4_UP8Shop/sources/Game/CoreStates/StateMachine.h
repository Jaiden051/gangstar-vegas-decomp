#pragma once

#include "Game/CoreStates/EngineInterfaces.h"

class StateBase;

// Game state machine singleton (original: StateMachine.cpp / TU01,
// vtables off_2048488 [+0, 8 slots], off_20484B0 [+4, 5 slots],
// off_20484CC [+12, 4 slots], off_20484E4 [+16, 2 slots], sizeof == 48).
class StateMachine
    : public IUpdatable
    , public IDrawable
    , public ISleepable
    , public glf::Singleton<StateMachine> {
public:
    StateMachine();                             // 0x51dc30
    ~StateMachine() override;                   // D1: 0x4eea60 (thunks -4/-12/-16: 0x4eea50/40/30)
                                                // D0: 0x4efcc0 (thunks -4/-12/-16: 0x4efcb0/a0/90)

    // IUpdatable
    void update(int dt) override;               // vtable +0x08 (0x4ef2d0)

    // IDrawable
    void draw() const override;                 // vtable +0x0c (0x4ef3c0; thunk -4: 0x4ef3b0)
    void draw2d() const override;               // vtable +0x10 (0x4ef370; thunk -4: 0x4ef360)
    int getDrawingLayer() const override;       // vtable +0x14 (0x4ee470; thunk -4: 0x4ee460)

    // ISleepable
    void sleep() override;                      // vtable +0x18 (0x4ee490; thunk -12: 0x4ee480)
    void wakeup() override;                     // vtable +0x1c (0x4ee4e0; thunk -12: 0x4ee4d0)

    // Non-virtual methods
    void _trace(const char *msg) const;         // 0x51dc98 (no-op)
    void _pushState(StateBase *state);          // 0x51dca0
    void _switchState(StateBase *state);        // 0x51de60
    void popState();                            // 0x51ded0
    int getTimeStamp() const;                   // 0x51df40
    void recurseDraw() const;                   // 0x51df50
    bool isDrawable();                          // 0x51dfc0
    void wakeupCurrentState();                  // 0x51dff0

    static StateMachine *GetInstance();         // 0x67e900 (singleton storage at unk_20D5500)
    StateBase *getState() const;

    static void VerifyLayout();

private:
    // Raw GNU libstdc++ std::vector<StateBase*, GameAllocator<StateBase*>> triple (12 bytes)
    StateBase **m_statesBegin;                  // +0x18
    StateBase **m_statesEnd;                    // +0x1c
    StateBase **m_statesCap;                    // +0x20
    int32_t m_timeStamp;                        // +0x24
    mutable int32_t m_recurseDrawIdx;           // +0x28 (init -1)
    mutable bool m_isDrawing;                   // +0x2c (init false)
};
