#include "Core/Utils/DecompTypes.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"

#include <cstring>

void GameObjectList::VerifyLayout()
{
    static_assert(sizeof(IterationCondition) == 4, "IterationCondition size mismatch");
    static_assert(sizeof(NameIterationCondition) == 8, "NameIterationCondition size mismatch");
    static_assert(offsetof(NameIterationCondition, m_name) == 0x04, "NameIterationCondition::m_name offset mismatch");

    static_assert(sizeof(GameObjectList) == 0x18, "GameObjectList size mismatch");
    static_assert(alignof(GameObjectList) == 4, "GameObjectList align mismatch");
    static_assert(offsetof(GameObjectList, m_objectFrameAction) == 0x04, "GameObjectList::m_objectFrameAction offset mismatch");
    static_assert(offsetof(GameObjectList, m_head) == 0x08, "GameObjectList::m_head offset mismatch");
    static_assert(offsetof(GameObjectList, m_tail) == 0x0c, "GameObjectList::m_tail offset mismatch");
    static_assert(offsetof(GameObjectList, m_loHead) == 0x10, "GameObjectList::m_loHead offset mismatch");
    static_assert(offsetof(GameObjectList, m_loTail) == 0x14, "GameObjectList::m_loTail offset mismatch");
}

// ============================================================================
// NameIterationCondition
// ============================================================================

// Binary VA: 0x5a89c0
bool NameIterationCondition::operator()(const GameObjectInterface *obj) const
{
    if (obj->GetName() == nullptr)
        return false;
    const char *name = obj->GetName();
    return std::strcmp(m_name, name) == 0;
}

// ============================================================================
// GameObjectList
// ============================================================================

// Binary VA: 0x5b32c0
GameObjectList::GameObjectList()
    : m_objectFrameAction(-1)
    , m_head(nullptr)
    , m_tail(nullptr)
    , m_loHead(nullptr)
    , m_loTail(nullptr)
{
}

// Binary VA: 0x5a7c80 (D1) / 0x5a8880 (D0)
GameObjectList::~GameObjectList()
{
    Clear();
}

// Binary VA: 0x5c1250
GameObjectInterface *GameObjectList::Add(GameObjectInterface *obj, bool atFront)
{
    if (m_head == nullptr)
    {
        m_head = obj;
        m_tail = obj;
    }
    else
    {
        GameObjectInterface *tail = m_tail;
        GameObjectInterface *afterTail = tail->m_next;
        if (afterTail != nullptr)
        {
            afterTail->m_prev = obj;
            obj->m_next = afterTail;
        }
        tail->m_next = obj;
        obj->m_prev = tail;
        if (tail == m_tail)
            m_tail = obj;
    }

    obj->m_ownerList = this;
    LevelObject *lo = reinterpret_cast<LevelObject *>(
        static_cast<uintptr_t>(sub_5EE7E0(reinterpret_cast<uint32_t *>(obj)))); // G4_PTR32
    if (lo != nullptr)
        return reinterpret_cast<GameObjectInterface *>(AddLo(lo, atFront));
    return nullptr;
}

// Binary VA: 0x5c11d0
GameObjectInterface *GameObjectList::Remove(GameObjectInterface *obj)
{
    GameObjectInterface *prev = obj->m_prev;
    GameObjectInterface *next = obj->m_next;
    if (prev != nullptr)
        prev->m_next = next;
    if (m_head == obj)
        m_head = obj->m_next;
    if (obj->m_next != nullptr)
        obj->m_next->m_prev = obj->m_prev;
    if (m_tail == obj)
        m_tail = obj->m_prev;

    obj->m_prev = nullptr;
    obj->m_next = nullptr;
    obj->m_ownerList = nullptr;

    LevelObject *lo = reinterpret_cast<LevelObject *>(
        static_cast<uintptr_t>(sub_5EE7E0(reinterpret_cast<uint32_t *>(obj)))); // G4_PTR32
    if (lo != nullptr)
        RemoveLo(lo);
    return next;
}

// Binary VA: 0x5a7db0
GameObjectInterface *GameObjectList::RemoveAndDestroy(GameObjectInterface *obj)
{
    GameObjectInterface *next = Remove(obj);
    if (obj != nullptr)
        G4_VCALL<void>(obj, 12);
    return next;
}

// Binary VA: 0x5a7ce0
LevelObject *GameObjectList::AddLo(LevelObject *lo, bool /*atFront*/)
{
    if (m_loHead == nullptr)
    {
        m_loHead = lo;
        m_loTail = lo;
        return lo;
    }

    LevelObject *tail = m_loTail;
    LevelObject *afterTail = tail->m_loNext;
    if (afterTail != nullptr)
    {
        afterTail->m_loPrev = lo;
        lo->m_loNext = afterTail;
    }
    tail->m_loNext = lo;
    lo->m_loPrev = tail;
    if (tail == m_loTail)
        m_loTail = lo;
    return lo;
}

// Binary VA: 0x5a7d30
LevelObject *GameObjectList::RemoveLo(LevelObject *lo)
{
    LevelObject *prev = lo->m_loPrev;
    LevelObject *next = lo->m_loNext;
    if (prev != nullptr)
        prev->m_loNext = next;
    if (m_loHead == lo)
        m_loHead = lo->m_loNext;
    if (lo->m_loNext != nullptr)
        lo->m_loNext->m_loPrev = lo->m_loPrev;
    if (m_loTail == lo)
        m_loTail = lo->m_loPrev;

    lo->m_loPrev = nullptr;
    lo->m_loNext = nullptr;
    return next;
}

// Binary VA: 0x5b3300
void GameObjectList::Clear()
{
    LevelObject *cur = m_loHead;
    while (cur != nullptr)
    {
        LevelObject *next = cur->m_loNext;
        G4_VCALL<void>(cur, 12);
        cur = next;
    }
    m_head = nullptr;
    m_tail = nullptr;
    m_loHead = nullptr;
    m_loTail = nullptr;
}

// Binary VA: 0x5b3340
int32_t GameObjectList::Size() const
{
    int32_t count = 0;
    for (GameObjectInterface *cur = m_head; cur != nullptr; cur = cur->m_next)
        ++count;
    return count;
}

// Binary VA: 0x5b3360
GameObjectInterface *GameObjectList::InsertAfter(GameObjectInterface *obj, GameObjectInterface *after)
{
    GameObjectInterface *next = after->m_next;
    if (next != nullptr)
    {
        next->m_prev = obj;
        obj->m_next = next;
    }
    after->m_next = obj;
    obj->m_prev = after;
    if (m_tail == after)
        m_tail = obj;
    obj->m_ownerList = this;
    return obj;
}

// Binary VA: 0x5b33a0
LevelObject *GameObjectList::InsertAfterLo(LevelObject *lo, LevelObject *after)
{
    LevelObject *next = after->m_loNext;
    if (next != nullptr)
    {
        next->m_loPrev = lo;
        lo->m_loNext = next;
    }
    after->m_loNext = lo;
    lo->m_loPrev = after;
    if (m_loTail == after)
        m_loTail = lo;
    return after;
}

// Binary VA: 0x5b3400
int GameObjectList::ForEach(ForEachFunction &fn) const
{
    using FnSlot0 = int (*)(uint32_t, int, uint32_t);
    FnSlot0 *vtable = *reinterpret_cast<FnSlot0 **>(&fn);
    const uint32_t fnAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&fn)); // G4_PTR32

    LevelObject *cur = m_loHead;
    int result = static_cast<int>(reinterpret_cast<uintptr_t>(cur)); // G4_PTR32
    while (cur != nullptr)
    {
        LevelObject *next = cur->m_loNext;
        result = vtable[0](fnAddr, static_cast<int>(reinterpret_cast<uintptr_t>(cur)), 0u); // G4_PTR32
        if (static_cast<uint8_t>(result) == 0 || next == nullptr)
            break;
        cur = next;
    }
    return result;
}

// Binary VA: 0x5b3450
void GameObjectList::UpdateGameObjects(int32_t dt, bool skipUpdate)
{
    LevelObject *cur = m_loHead;
    if (cur == nullptr)
        return;

    if (skipUpdate)
    {
        while (cur != nullptr)
            cur = cur->m_loNext;
        return;
    }

    while (cur != nullptr)
    {
        LevelObject *next = cur->m_loNext;
        G4_VCALL<void>(cur, 24, dt);
        cur = next;
    }
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049A88, _ZTV14GameObjectList, 8); // [ZTV] 0x2049a88
G4_BIND_VTABLE(off_2049AB0, _ZTV22NameIterationCondition, 8); // [ZTV] 0x2049ab0
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
