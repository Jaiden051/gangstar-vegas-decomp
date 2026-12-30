#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/Handleable.h"

namespace Gangstar {

void Handleable::VerifyLayout()
{
    static_assert(sizeof(Handleable) == 0x1c, "Gangstar::Handleable size mismatch");
    static_assert(alignof(Handleable) == 4, "Gangstar::Handleable align mismatch");
    static_assert(offsetof(Handleable, m_strongHandles) == 0x04, "Handleable::m_strongHandles offset mismatch");
    static_assert(offsetof(Handleable, m_weakHandles) == 0x10, "Handleable::m_weakHandles offset mismatch");
}

Handleable::Handleable()
    : m_strongHandles{ nullptr, nullptr, nullptr }
    , m_weakHandles{ nullptr, nullptr, nullptr }
{
}

void Handleable::clearHandles()
{
    uint32_t **strongBegin = reinterpret_cast<uint32_t **>(m_strongHandles.m_start);
    uint32_t **strongEnd = reinterpret_cast<uint32_t **>(m_strongHandles.m_finish);
    if (strongBegin != strongEnd)
    {
        for (uint32_t **it = strongBegin; it != strongEnd; ++it)
            **it = 0;
        strongBegin = reinterpret_cast<uint32_t **>(m_strongHandles.m_start);
    }
    m_strongHandles.m_finish = strongBegin;

    uint32_t **weakBegin = reinterpret_cast<uint32_t **>(m_weakHandles.m_start);
    uint32_t **weakEnd = reinterpret_cast<uint32_t **>(m_weakHandles.m_finish);
    if (weakBegin != weakEnd)
    {
        for (uint32_t **it = weakBegin; it != weakEnd; ++it)
            **it = 0;
        weakBegin = reinterpret_cast<uint32_t **>(m_weakHandles.m_start);
    }
    m_weakHandles.m_finish = weakBegin;

    if (weakBegin != nullptr)
        opDelete(weakBegin);
    if (m_strongHandles.m_start != nullptr)
        opDelete(m_strongHandles.m_start);
}

// Binary VA: 0x6b1c80 (D1) / 0x6b3e10 (D0)
Handleable::~Handleable()
{
    clearHandles();
}

} // namespace Gangstar

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2054CA8, _ZTVN8Gangstar10HandleableE, 8); // [ZTV] 0x2054ca8
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
