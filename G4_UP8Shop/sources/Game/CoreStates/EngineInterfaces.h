#pragma once

#include <cstddef>
#include <cstdint>

// Core engine abstract interfaces (v1.0.0 .symtab + v1.8.2f x86 vtables verified).

// Updatable object interface (vtable off_2048D88, 3 slots, sizeof == 4).
class IUpdatable {
public:
    IUpdatable() = default;
    virtual ~IUpdatable();                      // +0x00 (D1: 0x5418e0), +0x04 (D0: 0x541cd0)
    virtual void update(int dt) = 0;            // +0x08 (__cxa_pure_virtual)
};

// Drawable object interface (vtable off_2048DA0, 5 slots, sizeof == 8).
class IDrawable {
public:
    IDrawable() : m_drawableField04(0) {}
    virtual ~IDrawable();                       // +0x00 (D1: 0x541900), +0x04 (D0: 0x541ca0)
    virtual void draw() const = 0;              // +0x08 (__cxa_pure_virtual)
    virtual void draw2d() const = 0;            // +0x0c (__cxa_pure_virtual)
    virtual int getDrawingLayer() const = 0;    // +0x10 (__cxa_pure_virtual)

protected:
    uint32_t m_drawableField04;                 // +0x04 (zeroed in ctor)
};

// Sleep/wakeup lifecycle interface (vtable off_2048DC0, 4 slots, sizeof == 4).
class ISleepable {
public:
    ISleepable() = default;
    virtual ~ISleepable();                      // +0x00 (D1: 0x541920), +0x04 (D0: 0x541c70)
    virtual void sleep() = 0;                   // +0x08 (__cxa_pure_virtual)
    virtual void wakeup() = 0;                  // +0x0c (__cxa_pure_virtual)
};

// Touch input interface (3 slots, NO virtual destructor, sizeof == 4).
class ITouchable {
public:
    ITouchable() = default;
    virtual void processTouch(int touchId) = 0;        // +0x00
    virtual void processTouchRelease(int touchId) = 0; // +0x04
    virtual bool isUsed(int touchId) const = 0;        // +0x08
};

namespace glf {

// Base singleton mixin (vtable off_2048CA0, 2 slots, sizeof == 8).
template <typename T>
class Singleton {
public:
    Singleton() : m_isDestroyed(false) {}
    virtual ~Singleton() { m_isDestroyed = true; } // +0x00 (D1: 0x5417e0), +0x04 (D0: 0x541ee0)

protected:
    bool m_isDestroyed;                            // +0x04 (0 in ctor, 1 in dtor)
};

// Dependent singleton mixin (empty derived from glf::Singleton<T>).
// sizeof == 8, dsize == 5, align == 4; vtable identical to glf::Singleton<T> (2 slots).
template <typename T, typename Dep>
class SingletonWithDep : public Singleton<T> {
public:
    SingletonWithDep() = default;
    ~SingletonWithDep() override = default;
};

} // namespace glf
