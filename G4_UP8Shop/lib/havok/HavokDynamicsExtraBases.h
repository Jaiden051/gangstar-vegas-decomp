#pragma once
// Phase 2 Wave 32E (Final Slice C): 4 remaining 32E-1 Havok SDK bases & Cinfos
// (hkpWind, hkpWorldPostCollideListener, hkpCharacterRigidBodyCinfo, hkpWorldCinfo)
// plus guarded hkpCharacterControllerCinfo (NO_ZTV abstract base).
// 100% ZERO-PCH; verified against v1.8.2f x86 libGangstar4.so ground truth.

#include "havok/HavokCoreTypes.h"
#include <cstddef>
#include <cstdint>

#ifndef G4_HKP_CHARACTER_CONTROLLER_CINFO_DEFINED
#define G4_HKP_CHARACTER_CONTROLLER_CINFO_DEFINED
// hkpCharacterControllerCinfo (32B-3: sizeof=8, dsize=8, align=4; NO_ZTV abstract base)
class hkpCharacterControllerCinfo : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterControllerCinfo() override; // [0..1] D1=0x6b1340 D0=0x6b2640
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};
#endif

// hkpCharacterRigidBodyCinfo (32E-1: sizeof=112, dsize=108, align=16; _ZTV 0x2054ce8, 28B, 5 slots)
class alignas(16) hkpCharacterRigidBodyCinfo : public hkpCharacterControllerCinfo {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterRigidBodyCinfo() override; // [0..1] D1=0x6b1360 D0=0x6b25d0 (hkRef delete 112)
    uint32_t m_collisionFilterInfo;           // +0x08
    const void *m_shape;                      // +0x0c (const hkpShape*)
    alignas(16) float m_position[4];          // +0x10 (hkVector4f)
    alignas(16) float m_rotation[4];          // +0x20 (hkQuaternionf)
    float m_mass;                             // +0x30
    float m_friction;                         // +0x34
    float m_maxLinearVelocity;                // +0x38
    float m_allowedPenetrationDepth;          // +0x3c
    alignas(16) float m_up[4];                // +0x40 (hkVector4f)
    float m_maxSlope;                         // +0x50
    float m_maxForce;                         // +0x54
    float m_unweldingHeightOffsetFactor;      // +0x58
    float m_maxSpeedForSimplexSolver;         // +0x5c
    float m_supportDistance;                  // +0x60
    float m_hardSupportDistance;              // +0x64
    int32_t m_vdbColor;                       // +0x68 (dsize=108, padded to 112)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

// hkpWorldCinfo (32E-1: sizeof=240, dsize=233, align=16; _ZTV 0x20550c0, 28B, 5 slots)
class alignas(16) hkpWorldCinfo : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldCinfo() override; // [0..1] D1=0x6b4860 D0=0x6b4b70 (hkRef delete 240)
    alignas(16) float m_gravity[4];           // +0x10 (hkVector4f)
    uint8_t m_data_20[0x34];                  // +0x20..+0x53 (broadPhaseQuerySize..collisionTolerance)
    void *m_collisionFilter;                  // +0x54 (hkRefPtr<hkpCollisionFilter>, released in dtor)
    void *m_convexListFilter;                 // +0x58 (hkRefPtr<hkpConvexListFilter>, released in dtor)
    uint8_t m_data_5c[0x0c];                  // +0x5c..+0x67
    void *m_memoryWatchDog;                   // +0x68 (hkRefPtr<hkWorldMemoryAvailableWatchDog>, released in dtor)
    uint8_t m_data_6c[0x7c];                  // +0x6c..+0xe7
    uint8_t m_fireCollisionCallbacks;         // +0xe8 (hkBool; dsize=233, padded to 240)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Construct(hkpWorldCinfo::Self *self);
    static hkpWorldCinfo::Self * setBroadPhaseWorldSize(hkpWorldCinfo::Self *self, unsigned int a2);
    static uint32_t * setupSolverInfo(uint32_t *a1, int a2);
    static float * Construct(float *a1, int a2);
    static void * staticClass();
};

// hkpWind (32E-1: sizeof=8, dsize=8, align=4; _ZTV 0x20521c0, 44B, 9 slots)
class hkpWind : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWind() override; // [0..1] D1=0x6b13f0 D0=0x6b2560 (hkRef delete 8)
    virtual int32_t vslot_05_getWindVector(const void *a0, void *a1) const = 0; // [5] pure
    virtual int32_t vslot_06_calcWindVector(const void *a0, const void *a1, float a2, float a3, void *a4) const; // [6] 0x699f80
    virtual int32_t vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4); // [7] 0x69a370 (PHANTOM_LD shielded)
    virtual int32_t vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5); // [8] 0x69a230 (PHANTOM_LD shielded)
};

// hkpWorldPostCollideListener (32E-1: sizeof=4, dsize=4, align=4; _ZTV 0x2054d20, 20B, 3 slots)
class hkpWorldPostCollideListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpWorldPostCollideListener(); // [0..1] D1=0x6b0e50 D0=0x6b1b60 (global _ZdlPv)
    virtual int32_t vslot_wpcl_postCollideCallback(void *a0, const void *a1) = 0; // [2] pure
};
