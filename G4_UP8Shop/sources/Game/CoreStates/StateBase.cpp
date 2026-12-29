#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/StateBase.h"

void StateBase::VerifyLayout()
{
    static_assert(sizeof(StateBase) == 4, "StateBase size mismatch");
}

// Binary VA: 0x652ff0 (D1) / 0x6535d0 (D0)
StateBase::~StateBase()
{
}

// Binary VA: 0x653010
const void *StateBase::GetRtti() const
{
    return &dword_20D1870;
}

// Binary VA: 0x653030
void StateBase::ctor(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x653040
void StateBase::dtor(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x653050
void StateBase::pause(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x653060
void StateBase::resume(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x653070
void StateBase::update(StateMachine * /*sm*/)
{
}

// Binary VA: 0x653080
void StateBase::draw(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x653090
void StateBase::draw2d(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x6530a0
void StateBase::sleep(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x6530b0
void StateBase::wakeup(const StateMachine * /*sm*/)
{
}

// Binary VA: 0x6530c0
bool StateBase::isDrawable()
{
    return true;
}
