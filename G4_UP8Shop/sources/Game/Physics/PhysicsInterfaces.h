#pragma once

#include "Game/Entity/GameObjectInterface.h"

#include <cstdint>

struct PhysicsExplosionCInfo;

// Pure abstract explosion callback interface (original: PhysicsExplosionListener,
// vtable 1 slot [__cxa_pure_virtual], NO virtual destructor, sizeof == 0x04, align == 4).
// Inherited by Character (+0x3c4 / top=-964) and Vehicle (+0x1d0 / top=-464).
// NOTE: In x86 GCC (Itanium ABI), glitch::core::vector3d<float> had a non-trivial copy ctor,
// so value params were passed by invisible reference (pointer). Pass const G4Vec3f & to preserve
// the exact 5-word ABI (this, info*, impulse*, pos*, float).
struct PhysicsExplosionListener {
    PhysicsExplosionListener() = default;
    virtual bool PhysicsExplosionCallback(
        const PhysicsExplosionCInfo &info,
        const G4Vec3f &impulse,
        const G4Vec3f &pos,
        float factor) = 0; // [0] +0x00 (__cxa_pure_virtual)
};
