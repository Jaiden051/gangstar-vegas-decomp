#pragma once

#include "Game/Entity/GameObjectInterface.h"

#include <cstddef>
#include <cstdint>

struct LevelObject;
class ForEachFunction;

// Predicate interface for GameObjectManager iteration (1-slot vtable, no virtual dtor, sizeof == 4).
class IterationCondition {
public:
    virtual bool operator()(const GameObjectInterface *obj) const = 0; // +0x00
};

// Name-matching predicate (original: GameObjectList.cpp / TU03,
// vtable off_2049AB0 [1 slot], sizeof == 8).
class NameIterationCondition : public IterationCondition {
public:
    bool operator()(const GameObjectInterface *obj) const override; // +0x00 (0x5a89c0)

    const char *m_name; // +0x04
};

// Intrusive doubly-linked container for GameObjectInterface and LevelObject instances
// (original: GameObjectList.cpp / TU03, vtable off_2049A88 [7 slots], sizeof == 0x18).
class GameObjectList {
public:
    GameObjectList();                                                              // 0x5b32c0
    virtual ~GameObjectList();                                                     // +0x00 D1 (0x5a7c80), +0x04 D0 (0x5a8880)
    virtual GameObjectInterface *Add(GameObjectInterface *obj, bool atFront);      // +0x08 (0x5c1250)
    virtual GameObjectInterface *Remove(GameObjectInterface *obj);                 // +0x0c (0x5c11d0)
    virtual GameObjectInterface *RemoveAndDestroy(GameObjectInterface *obj);       // +0x10 (0x5a7db0)
    virtual LevelObject *AddLo(LevelObject *lo, bool atFront);                     // +0x14 (0x5a7ce0)
    virtual LevelObject *RemoveLo(LevelObject *lo);                                // +0x18 (0x5a7d30)

    void Clear();                                                                  // 0x5b3300
    int32_t Size() const;                                                          // 0x5b3340
    GameObjectInterface *InsertAfter(GameObjectInterface *obj, GameObjectInterface *after); // 0x5b3360
    LevelObject *InsertAfterLo(LevelObject *lo, LevelObject *after);               // 0x5b33a0
    int ForEach(ForEachFunction &fn) const;                                        // 0x5b3400
    void UpdateGameObjects(int32_t dt, bool skipUpdate);                           // 0x5b3450

    static void VerifyLayout();

    int32_t              m_objectFrameAction; // +0x04
    GameObjectInterface *m_head;              // +0x08
    GameObjectInterface *m_tail;              // +0x0c
    LevelObject         *m_loHead;            // +0x10
    LevelObject         *m_loTail;            // +0x14
};
