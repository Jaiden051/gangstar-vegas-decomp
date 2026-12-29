#pragma once
// Factored Havok physics listener base interfaces (previously inline in
// G4_UP8Shop/sources/Game/Physics/PhysicsCollisionAndListeners.h).
// Definitions remain in PhysicsCollisionAndListeners.cpp (zero duplicate symbols).
// 100% ZERO-PCH header; breaks upward dependency from lib/havok -> sources/Game.

#include <cstddef>
#include <cstdint>

struct hkpContactPointEvent;
struct hkpCollisionEvent;
struct hkpContactPointAddedEvent;
struct hkpContactPointRemovedEvent;
struct hkpContactProcessEvent;

// Havok contact listener interface (original: hkpContactListener / TU06,
// vtable off_2054FC8 [8 slots: dtor at [3..4]], sizeof == 0x04, dsize == 0x04, align == 4).
class hkpContactListener {
public:
    struct Self { uint8_t opaque[256]; };
    hkpContactListener() = default;
    virtual void contactPointCallback(const hkpContactPointEvent &e);       // [0]    +0x00 (0x6b0e70, nop)
    virtual void collisionAddedCallback(const hkpCollisionEvent &e);        // [1]    +0x04 (0x6b0e80, nop)
    virtual void collisionRemovedCallback(const hkpCollisionEvent &e);      // [2]    +0x08 (0x6b0e90, nop)
    virtual ~hkpContactListener();                                          // [3..4] D1 (0x6b0ea0), D0 (0x6b1b30)
    virtual void contactPointAddedCallback(hkpContactPointAddedEvent &e);   // [5]    +0x14 (0x6b0ec0, nop)
    virtual void contactPointRemovedCallback(hkpContactPointRemovedEvent &e); // [6]  +0x18 (0x6b0ed0, nop)
    virtual void contactProcessCallback(hkpContactProcessEvent &e);         // [7]    +0x1c (0x6b0ee0, nop)

    static void VerifyLayout();
};

// Havok entity lifecycle listener interface (original: hkpEntityListener / TU06,
// vtable off_2054DE8 [7 slots: dtor at [0..1]], sizeof == 0x04, dsize == 0x04, align == 4).
class hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    hkpEntityListener() = default;
    virtual ~hkpEntityListener();                                           // [0..1] D1 (0x6b0c80), D0 (0x6b1c50)
    virtual void entityAddedCallback(void *entity);                         // [2]    +0x08 (0x6b0ca0, nop)
    virtual void entityRemovedCallback(void *entity);                       // [3]    +0x0c (0x6b0cb0, nop)
    virtual void entityShapeSetCallback(void *entity);                      // [4]    +0x10 (0x6b0cc0)
    virtual void entitySetMotionTypeCallback(void *entity);                 // [5]    +0x14 (0x6b0d00, nop)
    virtual void entityDeletedCallback(void *entity);                       // [6]    +0x18 (0x6b0d10, nop)

    static void VerifyLayout();
};
