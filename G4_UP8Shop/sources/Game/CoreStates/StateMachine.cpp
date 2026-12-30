#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/CoreStates/StateMachine.h"

#include <cstring>
#include <new>

void StateMachine::VerifyLayout()
{
    static_assert(sizeof(StateMachine) == 48, "StateMachine size mismatch");
    static_assert(offsetof(StateMachine, m_drawableField04) == 0x08, "IDrawable subobject offset mismatch");
    static_assert(offsetof(StateMachine, m_isDestroyed) == 0x14, "glf::Singleton subobject offset mismatch");
    static_assert(offsetof(StateMachine, m_statesBegin) == 0x18, "StateMachine::m_statesBegin offset mismatch");
    static_assert(offsetof(StateMachine, m_statesEnd) == 0x1c, "StateMachine::m_statesEnd offset mismatch");
    static_assert(offsetof(StateMachine, m_statesCap) == 0x20, "StateMachine::m_statesCap offset mismatch");
    static_assert(offsetof(StateMachine, m_timeStamp) == 0x24, "StateMachine::m_timeStamp offset mismatch");
    static_assert(offsetof(StateMachine, m_recurseDrawIdx) == 0x28, "StateMachine::m_recurseDrawIdx offset mismatch");
    static_assert(offsetof(StateMachine, m_isDrawing) == 0x2c, "StateMachine::m_isDrawing offset mismatch");
}

// Binary VA: 0x51dc30
StateMachine::StateMachine()
    : IUpdatable()
    , IDrawable()
    , ISleepable()
    , glf::Singleton<StateMachine>()
    , m_statesBegin(nullptr)
    , m_statesEnd(nullptr)
    , m_statesCap(nullptr)
    , m_timeStamp(0)
    , m_recurseDrawIdx(-1)
    , m_isDrawing(false)
{
}

// Binary VA: 0x4eea60 (D1) / 0x4efcc0 (D0)
StateMachine::~StateMachine()
{
    if (m_statesBegin != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_statesBegin))); // G4_PTR32
}

// Binary VA: 0x4ef2d0
void StateMachine::update(int dt)
{
    m_timeStamp = dt;
    if (m_statesEnd == m_statesBegin)
        return;

    if (byte_20D186B != 0 || byte_20D1868 != 0)
    {
        for (size_t i = 0; i < static_cast<size_t>(m_statesEnd - m_statesBegin); ++i)
            m_statesBegin[i]->update(this);
    }
    else
    {
        m_statesEnd[-1]->update(this);
    }
}

// Binary VA: 0x4ef3c0
void StateMachine::draw() const
{
    if (m_statesEnd != m_statesBegin)
    {
        m_isDrawing = true;
        m_statesEnd[-1]->draw(this);
        m_isDrawing = false;
    }
}

// Binary VA: 0x4ef370
void StateMachine::draw2d() const
{
    if (m_statesEnd != m_statesBegin)
    {
        m_isDrawing = true;
        m_statesEnd[-1]->draw2d(this);
        m_isDrawing = false;
    }
}

// Binary VA: 0x4ee470
int StateMachine::getDrawingLayer() const
{
    return -1;
}

// Binary VA: 0x4ee490
void StateMachine::sleep()
{
    for (StateBase **it = m_statesEnd; it != m_statesBegin; )
        (*--it)->sleep(this);
}

// Binary VA: 0x4ee4e0
void StateMachine::wakeup()
{
    for (StateBase **it = m_statesBegin; it != m_statesEnd; ++it)
        (*it)->wakeup(this);
}

// Binary VA: 0x51dc98
void StateMachine::_trace(const char * /*msg*/) const
{
}

// Binary VA: 0x51dca0
void StateMachine::_pushState(StateBase *state)
{
    if (m_statesEnd != m_statesBegin && byte_20D1866 == 0)
        m_statesEnd[-1]->pause(this);

    if (m_statesEnd != m_statesCap)
    {
        if (m_statesEnd != nullptr)
            *m_statesEnd = state;
        ++m_statesEnd;
    }
    else
    {
        size_t count = static_cast<size_t>(m_statesEnd - m_statesBegin);
        size_t allocBytes = sizeof(StateBase *);
        if (count != 0)
        {
            size_t doubled = count * 2u;
            if (count > doubled || doubled > 0x3FFFFFFFu)
                allocBytes = 0xFFFFFFFCu;
            else
                allocBytes = doubled * sizeof(StateBase *);
        }

        StateBase **newBuf = reinterpret_cast<StateBase **>(sub_4EB830(allocBytes));
        if (count > 0)
            std::memcpy(newBuf, m_statesBegin, count * sizeof(StateBase *));
        newBuf[count] = state;

        if (m_statesBegin != nullptr)
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_statesBegin))); // G4_PTR32

        m_statesBegin = newBuf;
        m_statesEnd = newBuf + count + 1u;
        m_statesCap = reinterpret_cast<StateBase **>(reinterpret_cast<uint8_t *>(newBuf) + allocBytes);
    }

    m_statesEnd[-1]->ctor(this);
}

// Binary VA: 0x51de60
void StateMachine::_switchState(StateBase *state)
{
    while (m_statesEnd != m_statesBegin)
    {
        m_statesEnd[-1]->dtor(this);
        StateBase *top = m_statesEnd[-1];
        if (top != nullptr)
            delete top;
        --m_statesEnd;
    }
    _pushState(state);
}

// Binary VA: 0x51ded0
void StateMachine::popState()
{
    if (m_statesEnd == m_statesBegin)
        return;

    m_statesEnd[-1]->dtor(this);
    StateBase *top = m_statesEnd[-1];
    if (top != nullptr)
        delete top;
    --m_statesEnd;

    if (m_statesEnd != m_statesBegin)
        m_statesEnd[-1]->resume(this);
}

// Binary VA: 0x51df40
int StateMachine::getTimeStamp() const
{
    return m_timeStamp;
}

// Binary VA: 0x51df50
void StateMachine::recurseDraw() const
{
    if (!m_isDrawing)
        return;

    int32_t savedIdx = m_recurseDrawIdx;
    int32_t idx = savedIdx;
    if (savedIdx == -1)
    {
        int32_t count = static_cast<int32_t>(m_statesEnd - m_statesBegin);
        idx = count - 1;
        m_recurseDrawIdx = idx;
        if (count == 1)
        {
            m_recurseDrawIdx = savedIdx;
            return;
        }
    }
    else if (savedIdx == 0)
    {
        m_recurseDrawIdx = savedIdx;
        return;
    }

    int32_t nextIdx = idx - 1;
    m_recurseDrawIdx = nextIdx;
    m_statesBegin[nextIdx]->draw(this);
    m_recurseDrawIdx = savedIdx;
}

// Binary VA: 0x51dfc0
bool StateMachine::isDrawable()
{
    if (m_statesEnd == m_statesBegin)
        return false;
    return m_statesEnd[-1]->isDrawable();
}

// Binary VA: 0x51dff0
void StateMachine::wakeupCurrentState()
{
    if (m_statesEnd != m_statesBegin && m_statesEnd[-1] != nullptr)
        m_statesEnd[-1]->wakeup(this);
}

// Binary VA: 0x67e900
StateMachine *StateMachine::GetInstance()
{
    if (byte_20D54E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0)) != 0)
    {
        new (static_cast<void *>(unk_20D5500)) StateMachine();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_4EEA60), unk_20D5500, &unk_20D1280);
    }
    return (byte_20D5514 == 0) ? reinterpret_cast<StateMachine *>(static_cast<void *>(unk_20D5500)) : nullptr;
}

StateBase *StateMachine::getState() const
{
    return (m_statesEnd != m_statesBegin) ? m_statesEnd[-1] : nullptr;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048488, _ZTV12StateMachine, 8); // [ZTV] 0x2048488
G4_BIND_VTABLE(off_20484B0, _ZTV12StateMachine, 48); // [ZTV] 0x20484b0
G4_BIND_VTABLE(off_20484CC, _ZTV12StateMachine, 76); // [ZTV] 0x20484cc
G4_BIND_VTABLE(off_20484E4, _ZTV12StateMachine, 100); // [ZTV] 0x20484e4
// Bound 4 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
