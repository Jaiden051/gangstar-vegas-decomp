#pragma once

#include <cstddef>
#include <cstdint>

class StateMachine;

// Base game-state interface (vtable off_204BDA8, 13 virtual slots, sizeof == 4).
class StateBase {
public:
    StateBase() = default;
    virtual ~StateBase();                               // vtable +0x00 (D1: 0x652ff0), +0x04 (D0: 0x6535d0)
    virtual const void *GetRtti() const;                // vtable +0x08 (0x653010)
    virtual void ctor(const StateMachine *sm);          // vtable +0x0c (0x653030)
    virtual void dtor(const StateMachine *sm);          // vtable +0x10 (0x653040)
    virtual void pause(const StateMachine *sm);         // vtable +0x14 (0x653050)
    virtual void resume(const StateMachine *sm);        // vtable +0x18 (0x653060)
    virtual void update(StateMachine *sm);              // vtable +0x1c (0x653070)
    virtual void draw(const StateMachine *sm);          // vtable +0x20 (0x653080)
    virtual void draw2d(const StateMachine *sm);        // vtable +0x24 (0x653090)
    virtual void sleep(const StateMachine *sm);         // vtable +0x28 (0x6530a0)
    virtual void wakeup(const StateMachine *sm);        // vtable +0x2c (0x6530b0)
    virtual bool isDrawable();                          // vtable +0x30 (0x6530c0)

private:
    static void VerifyLayout();
};
