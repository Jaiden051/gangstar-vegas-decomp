#pragma once

#include "Game/Entity/GameObjectInterface.h"

#include <cstdint>

struct PhysicsExplosionCInfo;
class PhysicsBody;
struct BreakablePieceInfo;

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

// Pure abstract breakable-part callback interface (original: PhysicsBreakablePartListener,
// vtable 1 slot [__cxa_pure_virtual], NO virtual destructor, sizeof == 0x04, align == 4).
// Inherited by World (+0x08 / top=-8). Keep `struct` tag to match DecompForwardDecls.h:13309.
struct PhysicsBreakablePartListener {
    PhysicsBreakablePartListener() = default;
    virtual void PhysicsCallbackBreakablePart(
        PhysicsBody *body,
        const BreakablePieceInfo &info) = 0; // [0] +0x00 (__cxa_pure_virtual)
};

// Pure abstract wheel-material friction callback interface (original: PhysicsVehicleWheelFrictionCallback,
// vtable 1 slot [__cxa_pure_virtual], NO virtual destructor, sizeof == 0x04, align == 4).
// Inherited by Vehicle (+0x1cc / top=-460).
// ARM32 softfp ABI compat: x86 st(0) float return lifted as long double (r0, r1).
struct PhysicsVehicleWheelFrictionCallback {
    PhysicsVehicleWheelFrictionCallback() = default;
    virtual double WheelFrictionCallback(
        int32_t wheelIndex,
        int32_t materialType,
        float friction) = 0; // [0] +0x00 (__cxa_pure_virtual)
};
