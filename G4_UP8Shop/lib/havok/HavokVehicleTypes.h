#pragma once
// Phase 2 Wave 32C-1: Havok Vehicle Core Polymorphic Classes
// (27 _ZTV classes + 4 NO_ZTV abstract vehicle bases = 31 classes; excludes hkpVehicleInstance & hkpVehicleViewer).
// 100% ZERO-PCH header (included by havok/HavokVehicleLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86) + hkclass_db.json.
// ARM32 safety: alignas(4) G4HkVehicleVec4Raw avoids NEON :128 unaligned-access traps.

#include "havok/HavokCoreTypes.h"
#include <cstddef>
#include <cstdint>

// Align-4 raw 16-byte vector storage (avoids ARM32 NEON :128 alignment traps).
struct alignas(4) G4HkVehicleVec4Raw { float v[4]; };
static_assert(sizeof(G4HkVehicleVec4Raw) == 16 && alignof(G4HkVehicleVec4Raw) == 4, "G4HkVehicleVec4Raw");

// Non-trivial 1-byte sret wrapper for hkBool-returning virtual slots (x86 movb ..., (%eax); retl $4).
struct G4HkVehicleSret1 {
    uint8_t m_raw;
    G4HkVehicleSret1() : m_raw(0) {}
    G4HkVehicleSret1(const G4HkVehicleSret1 &o) : m_raw(o.m_raw) {}
    ~G4HkVehicleSret1() {}
};
static_assert(sizeof(G4HkVehicleSret1) == 1 && alignof(G4HkVehicleSret1) == 1, "G4HkVehicleSret1");

// Helper for hkpVehicleSuspension::~hkpVehicleSuspension() (NO_ZTV base, frees m_wheelParams elemSize=48).
void g4_hkpVehicleSuspension_destroyFields(G4HkArrayRaw *wheelParams);

// ABI-identical secondary base for hkpVehiclePerWheelSimulation (matches hkpWorldPostSimulationListener
// @ +0x08, 4B, GLOBAL_OP_DELETE, 4 slots [D1, D0, postSimulationCallback=0, inactiveEntityMovedCallback=nop]
// until Wave 32B-1 converts namespace hkpWorldPostSimulationListener into a real class).
class G4HkpWorldPostSimulationListenerBase {
public:
    virtual ~G4HkpWorldPostSimulationListenerBase() {}
    virtual float * vslot_10_postSimulationCallback(void *a0) = 0;
    virtual void vslot_03_inactiveEntityMovedCallback() {} // 0x6b0f90 (nop; retl)
};

// hkpVehicleBrake (32C-1: sizeof=8, dsize=8, align=4; NO_ZTV abstract base)
class hkpVehicleBrake : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleBrake() override; // [0..1] D1=0x6b0de0 D0=0x6b2850
    virtual int32_t vslot_05_calcBreakingInfo(float a0, const void *a1, const void *a2, void *a3) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

// hkpVehicleDriverInputStatus (32C-1: sizeof=8, dsize=8, align=4; NO_ZTV abstract base)
class hkpVehicleDriverInputStatus : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDriverInputStatus() override; // [0..1] D1=0x6d2480 D0=0x6d3360
    virtual int32_t vslot_05_clone() const = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

// hkpVehicleSuspension (32C-1: sizeof=20, dsize=20, align=4; NO_ZTV abstract base)
class hkpVehicleSuspension : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct SuspensionWheelParameters {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleSuspension() override { g4_hkpVehicleSuspension_destroyFields(&m_wheelParams); }
    virtual int32_t vslot_05_calcSuspension(float a0, const void *a1, const void *a2, float *a3) = 0; // [5] pure
    G4HkArrayRaw m_wheelParams; // +0x08 (hkArray<SuspensionWheelParameters>, elemSize=48)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

// hkpVehicleWheelCollide (32C-1: sizeof=12, dsize=10, align=4; NO_ZTV abstract base)
class hkpVehicleWheelCollide : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleWheelCollide() override; // [0..1] D1=0x6b0e10 D0=0x6b27e0
    virtual int32_t vslot_05_init(const void *a0) = 0; // [5] pure
    virtual int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) = 0; // [6] pure
    virtual int32_t vslot_07_getPhantoms(void *a0) = 0; // [7] pure
    virtual int32_t vslot_08_updateBeforeCollisionDetection(const void *a0) = 0; // [8] pure
    virtual int32_t vslot_09_clone(const void *a0, const void *a1) const = 0; // [9] pure
    virtual void * vslot_10_addToWorld(void *a0) = 0; // [10] pure
    virtual int32_t vslot_11_removeFromWorld() = 0; // [11] pure
    virtual int32_t vslot_12_setCollisionFilterInfo(uint32_t a0) = 0; // [12] pure
    virtual int32_t vslot_13_wheelCollideCallback(const void *a0, uint8_t a1, void *a2) { (void)a0; (void)a1; (void)a2; return 0; } // [13] 0x6b0e00 (nop; retl)
    uint8_t m_alreadyUsed; // +0x08
    uint8_t m_type;        // +0x09 (hkEnum<WheelCollideType, hkUint8>; dsize=10, sizeof=12)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

// hkpVehicleManager (32C-1: sizeof=20, dsize=20, align=4; _ZTV 0x20a4aa0 (40B, 8 slots))
class hkpVehicleManager : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleManager() override; // [0..1] D1=0x18659d0 D0=0x1865aa0
    virtual int32_t vslot_05_addVehicle(void *a0); // [5] 0x1865940
    virtual int32_t vslot_06_removeVehicle(void *a0); // [6] 0x1865b00
    virtual int32_t vslot_07_stepVehicles(const void *a0); // [7] 0x1866230
    G4HkArrayRaw m_registeredVehicles; // +0x08 (hkArray<hkpVehicleInstance*>, elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2);
    static void Destroy(hkpVehicleManager::Self *self);
    static void Destroy_ea1865aa0(hkpVehicleManager::Self *self);
    static int removeVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2);
    static int stepVehicleArray(uint32_t *a1, int a2);
    static hkpEntity::Self * getActiveVehicles(hkpEntity::Self *a1, hkMemoryAllocator::Self *a2);
    static int stepVehicles(hkpEntity::Self *a1, int a2);
    static int addToWorld(hkpVehicleManager::Self *self, hkpWorld::Self *a2);
    static int removeFromWorld(hkpVehicleManager::Self *self);
    static void * staticClass();
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> static inline int stepVehicleArray(A1 a1, A2 a2) { return hkpVehicleManager::stepVehicleArray(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpVehicleManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpVehicleManager::Destroy(g4_arg_cast<hkpVehicleManager::Self *>(a1)); }
};

// hkpVehicleCastBatchingManager (32C-1: sizeof=24, dsize=22, align=4; _ZTV 0x20a54a0 (60B, 13 slots))
class hkpVehicleCastBatchingManager : public hkpVehicleManager {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleCastBatchingManager() override; // [0..1] D1=0x186baa0 D0=0x186bad0 [= default (chains to ~hkpVehicleManager ONCE)]
    int32_t vslot_05_addVehicle(void *a0) override; // [5] 0x186bd90
    int32_t vslot_06_removeVehicle(void *a0) override; // [6] 0x186bdd0
    virtual void * vslot_08_stepVehiclesSynchronously(void *a0, const void *a1, void *a2, void *a3, int32_t a4, void *a5); // [8] 0x186bb60
    virtual int32_t vslot_09_updateBeforeCollisionDetection(void *a0); // [9] 0x186ba60
    virtual int32_t vslot_10_getBufferSize(int32_t a0, void *a1) = 0; // [10] pure
    virtual int32_t vslot_11_buildAndAddCastJobs(const void *a0, int32_t a1, int32_t a2, void *a3, void *a4, void *a5, void *a6) = 0; // [11] pure
    virtual int32_t vslot_12_stepVehiclesUsingCastResults(const void *a0, int32_t a1, void *a2, void *a3) = 0; // [12] pure
    uint16_t m_totalNumWheels; // +0x14 (dsize=22, sizeof=24)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int updateBeforeCollisionDetection(int a1, uint32_t *a2);
    static void Destroy(hkpVehicleCastBatchingManager::Self *self);
    static void Destroy_ea186bad0(hkpVehicleCastBatchingManager::Self *self);
    static int getStandardFilterSize(hkpVehicleCastBatchingManager::Self *self);
    static hkLifoAllocator::Self * stepVehiclesSynchronously(int a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7);
    static int addVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2);
    static int removeVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2);
};

// hkpVehicleRayCastBatchingManager (32C-1: sizeof=24, dsize=22, align=4; _ZTV 0x20a4a40 (60B, 13 slots))
class hkpVehicleRayCastBatchingManager : public hkpVehicleCastBatchingManager {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleRayCastBatchingManager() override; // [0..1] D1=0x18652c0 D0=0x18652f0 [= default (chains to ~hkpVehicleManager ONCE)]
    int32_t vslot_10_getBufferSize(int32_t a0, void *a1) override; // [10] 0x1865270
    int32_t vslot_11_buildAndAddCastJobs(const void *a0, int32_t a1, int32_t a2, void *a3, void *a4, void *a5, void *a6) override; // [11] 0x18653c0
    int32_t vslot_12_stepVehiclesUsingCastResults(const void *a0, int32_t a1, void *a2, void *a3) override; // [12] 0x18655e0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static unsigned int getBufferSize(int a1, int a2, int a3);
    static void Destroy(hkpVehicleRayCastBatchingManager::Self *self);
    static void Destroy_ea18652f0(hkpVehicleRayCastBatchingManager::Self *self);
    static int getRaycastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, int a5);
    static int buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8);
    static int stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5);
};

// hkpVehicleLinearCastBatchingManager (32C-1: sizeof=24, dsize=22, align=4; _ZTV 0x20a4b80 (60B, 13 slots))
class hkpVehicleLinearCastBatchingManager : public hkpVehicleCastBatchingManager {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleLinearCastBatchingManager() override; // [0..1] D1=0x1866e80 D0=0x1866eb0 [= default (chains to ~hkpVehicleManager ONCE)]
    int32_t vslot_10_getBufferSize(int32_t a0, void *a1) override; // [10] 0x1866f90
    int32_t vslot_11_buildAndAddCastJobs(const void *a0, int32_t a1, int32_t a2, void *a3, void *a4, void *a5, void *a6) override; // [11] 0x1867060
    int32_t vslot_12_stepVehiclesUsingCastResults(const void *a0, int32_t a1, void *a2, void *a3) override; // [12] 0x18672a0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleLinearCastBatchingManager::Self *self);
    static void Destroy_ea1866eb0(hkpVehicleLinearCastBatchingManager::Self *self);
    static int getTotalNumCommands(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4);
    static int getBufferSize(int a1, int a2, uint32_t *a3);
    static int getLinearCastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
    static int buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8);
    static int stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5);
};

// hkpVehicleData (32C-1: sizeof=208, dsize=193, align=16; _ZTV 0x20a4a00 (32B, 6 slots))
class alignas(16) hkpVehicleData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelComponentParams {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleData() override; // [0..1] D1=0x1864d50 D0=0x1865040
    virtual int32_t vslot_05_init(const void *a0, void *a1); // [5] 0x1864e20
    uint8_t m_pad_08[8];                                  // +0x08..+0x0f
    G4HkVehicleVec4Raw m_gravity;                         // +0x10 (16B, alignas(4) NEON-safe)
    int8_t m_numWheels;                                   // +0x20
    uint8_t m_pad_21[15];                                 // +0x21..+0x2f
    G4HkVehicleVec4Raw m_chassisOrientation[3];           // +0x30 (hkRotationf, 48B, alignas(4))
    float m_torqueRollFactor;                             // +0x60
    float m_torquePitchFactor;                            // +0x64
    float m_torqueYawFactor;                              // +0x68
    float m_extraTorqueFactor;                            // +0x6c
    float m_maxVelocityForPositionalFriction;             // +0x70
    float m_chassisUnitInertiaYaw;                        // +0x74
    float m_chassisUnitInertiaRoll;                       // +0x78
    float m_chassisUnitInertiaPitch;                      // +0x7c
    float m_frictionEqualizer;                            // +0x80
    float m_normalClippingAngleCos;                       // +0x84
    float m_maxFrictionSolverMassRatio;                   // +0x88
    G4HkArrayRaw m_wheelParams;                           // +0x8c (hkArray<WheelComponentParams>)
    G4HkArrayRaw m_numWheelsPerAxle;                      // +0x98 (hkArray<hkInt8>)
    uint8_t m_pad_a4[12];                                 // +0xa4..+0xaf
    G4HkVehicleVec4Raw m_chassisFrictionInertiaInvDiag;   // +0xb0 (16B, alignas(4) NEON-safe)
    uint8_t m_alreadyInitialised;                         // +0xc0 (dsize=193, sizeof=208)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleData::Self *self);
    static int init(int a1, int a2, int a3);
    static void Destroy_ea1865040(hkpVehicleData::Self *self);
    static void Construct(hkpVehicleData::Self *self);
};

// hkpVehicleFrictionDescription (32C-1: sizeof=216, dsize=216, align=4; _ZTV 0x209dcf8 (28B, 5 slots))
class hkpVehicleFrictionDescription : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct AxisDescription {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleFrictionDescription() override; // [0..1] D1=0x1728e90 D0=0x1728eb0
    float m_wheelDistance;         // +0x08
    float m_chassisMassInv;        // +0x0c
    uint32_t m_axleDescr[2][25];   // +0x10 (2 x 100B AxisDescription = 200B)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleFrictionDescription::Self *self);
    static void Destroy_ea1728eb0(hkpVehicleFrictionDescription::Self *self);
    static void * staticClass();
};

// hkpVehicleAerodynamics (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a4540 (32B, 6 slots))
class hkpVehicleAerodynamics : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleAerodynamics() override; // [0..1] D1=0x1860110 D0=0x1860170
    virtual void vslot_05_calcAerodynamics(float a0, const void *a1, void *a2) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleAerodynamics::Self *self);
    static void Destroy_ea1860170(hkpVehicleAerodynamics::Self *self);
    static void * staticClass();
};

// hkpVehicleDefaultAerodynamics (32C-1: sizeof=48, dsize=48, align=16; _ZTV 0x20a4dc0 (40B, 8 slots))
class alignas(16) hkpVehicleDefaultAerodynamics : public hkpVehicleAerodynamics {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultAerodynamics() override; // [0..1] D1=0x1868300 D0=0x1868320
    void vslot_05_calcAerodynamics(float a0, const void *a1, void *a2) override; // [5] 0x1868380
    virtual double vslot_06_calcAerodynamicDrag(float a0) const; // [6] 0x1868260 [SOFTFP_LD_RET: virtual double]
    virtual double vslot_07_calcAerodynamicLift(float a0) const; // [7] 0x18682b0 [SOFTFP_LD_RET: virtual double]
    float m_airDensity;                   // +0x08
    float m_frontalArea;                  // +0x0c
    float m_dragCoefficient;              // +0x10
    float m_liftCoefficient;              // +0x14
    uint8_t m_pad_18[8];                  // +0x18..+0x1f
    G4HkVehicleVec4Raw m_extraGravityws;  // +0x20 (16B, alignas(4) NEON-safe)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static long double calcAerodynamicDrag(hkpVehicleDefaultAerodynamics::Self *self, float a2);
    static long double calcAerodynamicLift(hkpVehicleDefaultAerodynamics::Self *self, float a2);
    static void Destroy(hkpVehicleDefaultAerodynamics::Self *self);
    static void Destroy_ea1868320(hkpVehicleDefaultAerodynamics::Self *self);
    static void calcAerodynamics(float *a1, int a2, int a3, int a4);
    static void Construct(hkpVehicleDefaultAerodynamics::Self *self);
};

// hkpVehicleDefaultBrake (32C-1: sizeof=24, dsize=24, align=4; _ZTV 0x20a5680 (32B, 6 slots))
class hkpVehicleDefaultBrake : public hkpVehicleBrake {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelBrakingProperties {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleDefaultBrake() override; // [0..1] D1=0x186fc00 D0=0x186fb50
    int32_t vslot_05_calcBreakingInfo(float a0, const void *a1, const void *a2, void *a3) override; // [5] 0x186f980
    G4HkArrayRaw m_wheelBrakingProperties; // +0x08 (hkArray<WheelBrakingProperties>, elemSize=12)
    float m_wheelsMinTimeToBlock;         // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int calcBreakingInfo(int a1, float a2, int a3, int a4, int a5);
    static void Destroy(hkpVehicleDefaultBrake::Self *self);
    static void Destroy_ea186fc00(hkpVehicleDefaultBrake::Self *self);
    static void Construct(hkpVehicleDefaultBrake::Self *self);
};

// hkpVehicleDriverInput (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a4b00 (32B, 6 slots))
class hkpVehicleDriverInput : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDriverInput() override; // [0..1] D1=0x1866450 D0=0x1866830
    virtual int32_t vslot_05_calcDriverInput(float a0, const void *a1, const void *a2, void *a3) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleDriverInput::Self *self);
    static void Destroy_ea1866830(hkpVehicleDriverInput::Self *self);
};

// hkpVehicleDefaultAnalogDriverInput (32C-1: sizeof=24, dsize=21, align=4; _ZTV 0x20a4b40 (48B, 10 slots))
class hkpVehicleDefaultAnalogDriverInput : public hkpVehicleDriverInput {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultAnalogDriverInput() override; // [0..1] D1=0x1866730 D0=0x1866750
    int32_t vslot_05_calcDriverInput(float a0, const void *a1, const void *a2, void *a3) override; // [5] 0x1866640 [G4R_ACTIVE r1-pad]
    virtual double vslot_06_calcAcceleratorInput(float a0, const void *a1, const void *a2, void *a3) const; // [6] 0x1866470 [SOFTFP_LD_RET: virtual double]
    virtual double vslot_07_calcBrakeInput(float a0, const void *a1, const void *a2, void *a3) const; // [7] 0x1866500 [SOFTFP_LD_RET: virtual double]
    virtual G4HkVehicleSret1 vslot_08_calcTryingToReverse(float a0, const void *a1, const void *a2, void *a3); // [8] 0x1866950 [sret hkBool]
    virtual double vslot_09_calcSteeringInput(float a0, const void *a1, const void *a2, void *a3) const; // [9] 0x1866560 [SOFTFP_LD_RET: virtual double]
    float m_slopeChangePointX; // +0x08
    float m_initialSlope;      // +0x0c
    float m_deadZone;          // +0x10
    uint8_t m_autoReverse;     // +0x14 (dsize=21, sizeof=24)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static long double calcAcceleratorInput(int a1, int a2, int a3, int a4);
    static long double calcBrakeInput(int a1, int a2, int a3, int a4);
    static long double calcSteeringInput(float *a1, int a2, int a3, int a4);
    static int calcDriverInput(int a1, int64_t a2, int a3, int a4);
    static void Destroy(hkpVehicleDefaultAnalogDriverInput::Self *self);
    static void Destroy_ea1866750(hkpVehicleDefaultAnalogDriverInput::Self *self);
    static bool * calcTryingToReverse(bool *a1, int a2, int a3, int a4, int a5);
    static void Construct(hkpVehicleDefaultAnalogDriverInput::Self *self);
    static void * staticClass();
};

// hkpVehicleDriverInputAnalogStatus (32C-1: sizeof=20, dsize=18, align=4; _ZTV 0x20a4b20 (32B, 6 slots))
class hkpVehicleDriverInputAnalogStatus : public hkpVehicleDriverInputStatus {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDriverInputAnalogStatus() override; // [0..1] D1=0x1866430 D0=0x1866890
    int32_t vslot_05_clone() const override; // [5] 0x18667b0
    float m_positionX;                // +0x08
    float m_positionY;                // +0x0c
    uint8_t m_handbrakeButtonPressed; // +0x10
    uint8_t m_reverseButtonPressed;   // +0x11 (dsize=18, sizeof=20)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleDriverInputAnalogStatus::Self *self);
    static int clone(hkpVehicleDriverInputAnalogStatus::Self *self);
    static void Destroy_ea1866890(hkpVehicleDriverInputAnalogStatus::Self *self);
    static void * staticClass();
};

// hkpVehicleEngine (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a44a0 (32B, 6 slots))
class hkpVehicleEngine : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleEngine() override; // [0..1] D1=0x185d130 D0=0x185d190
    virtual float * vslot_05_calcEngineInfo(float a0, const void *a1, const void *a2, const void *a3, void *a4) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleEngine::Self *self);
    static void Destroy_ea185d190(hkpVehicleEngine::Self *self);
    static void * staticClass();
};

// hkpVehicleDefaultEngine (32C-1: sizeof=48, dsize=48, align=4; _ZTV 0x20a4e00 (32B, 6 slots))
class hkpVehicleDefaultEngine : public hkpVehicleEngine {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultEngine() override; // [0..1] D1=0x1868890 D0=0x18688b0
    float * vslot_05_calcEngineInfo(float a0, const void *a1, const void *a2, const void *a3, void *a4) override; // [5] 0x18686d0
    float m_minRPM;                   // +0x08
    float m_optRPM;                   // +0x0c
    float m_maxRPM;                   // +0x10
    float m_maxTorque;                // +0x14
    float m_torqueFactorAtMinRPM;     // +0x18
    float m_torqueFactorAtMaxRPM;     // +0x1c
    float m_resistanceFactorAtMinRPM; // +0x20
    float m_resistanceFactorAtOptRPM; // +0x24
    float m_resistanceFactorAtMaxRPM; // +0x28
    float m_clutchSlipRPM;            // +0x2c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static float * calcEngineInfo(float *a1, int a2, int a3, float *a4, float *a5, float *a6);
    static void Destroy(hkpVehicleDefaultEngine::Self *self);
    static void Destroy_ea18688b0(hkpVehicleDefaultEngine::Self *self);
    static void Construct(hkpVehicleDefaultEngine::Self *self);
};

// hkpVehicleSimulation (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a4700 (48B, 10 slots))
class hkpVehicleSimulation : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleSimulation() override; // [0..1] D1=0x1860490 D0=0x1860520
    virtual void * vslot_05_init(void *a0) = 0; // [5] pure
    virtual void * vslot_06_clone(void *a0) = 0; // [6] pure
    virtual int32_t vslot_07_addToWorld(void *a0); // [7] 0x1860470 (nop; retl)
    virtual void * vslot_08_removeFromWorld(); // [8] 0x1860480 (nop; retl)
    virtual int32_t vslot_09_simulateVehicle(void *a0, const void *a1, const void *a2, void *a3) = 0; // [9] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void addToWorld();
    static void removeFromWorld();
    static void Destroy(hkpVehicleSimulation::Self *self);
    static void Destroy_ea1860520(hkpVehicleSimulation::Self *self);
};

// hkpVehicleDefaultSimulation (32C-1: sizeof=84, dsize=84, align=4; _ZTV 0x20a4740 (48B, 10 slots))
class hkpVehicleDefaultSimulation : public hkpVehicleSimulation {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultSimulation() override; // [0..1] D1=0x1860bb0 D0=0x1860c30
    void * vslot_05_init(void *a0) override; // [5] 0x18607b0
    void * vslot_06_clone(void *a0) override; // [6] 0x1860d80
    int32_t vslot_09_simulateVehicle(void *a0, const void *a1, const void *a2, void *a3) override; // [9] 0x18636a0
    uint32_t m_frictionStatus[18]; // +0x08 (hkpVehicleFrictionStatus, 72B)
    void *m_frictionDescription;   // +0x50 (hkRefPtr<hkpVehicleFrictionDescription>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int init(hkpVehicleDefaultSimulation::Self *self, hkpVehicleInstance::Self *a2);
    static void Destroy(hkpVehicleDefaultSimulation::Self *self);
    static void Destroy_ea1860c30(hkpVehicleDefaultSimulation::Self *self);
    static void Construct(hkpVehicleDefaultSimulation::Self *self);
    static hkpVehicleDefaultSimulation::Self * clone(hkpVehicleDefaultSimulation::Self *self);
    static int handleFixedGroundAccum(int a1, int a2, int a3);
    static int getAxleParamsFromWheel(int a1, uint32_t *a2, int a3, float a4, float a5, float a6, int a7);
    static int prepareAxleParams(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, float *a8, int a9, int a10);
    static hkVector4f::Self * prepareChassisParams(int a1, int a2, float *a3, int a4);
    static float * applyAerodynamicDrag(int a1, int a2, float *a3, float *a4, float a5);
    static unsigned int * applyVelocityDamping(int a1, float a2, unsigned int *a3, float *a4);
    static int applySuspensionForces(int a1, uint32_t *a2, float a3, uint32_t *a4, int a5, float *a6, uint32_t *a7);
    static __m128 * applyDampingToAxleAccumulators(int a1, int a2, __m128 **a3, int a4, uint32_t *a5, uint32_t *a6);
    static int applyDampingToChassisAccumulator(int a1, int a2, int a3, int a4);
    static float * getExtraTorqueFactor(int a1, int a2, float a3, float *a4);
    static int applyFrictionSolver(int a1, int a2, int a3, int a4, int a5);
    static int calcChassisVelocities(int a1, int a2, int a3, int a4);
    static int calcGroundBodyVelocities(int a1, int a2, float a3, int a4, uint32_t *a5, int a6, float *a7, float *a8);
    static int simulateVehicle(int a1, hkpVehicleInstance::Self *a2, float *a3, int a4, hkpVehicleJobResults::Self *a5);
    static void * staticClass();
    template <typename A1> static inline int prepareAxleParams(A1 a1) { return hkpVehicleDefaultSimulation::prepareAxleParams(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, float *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> static inline int prepareAxleParams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return hkpVehicleDefaultSimulation::prepareAxleParams(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<float *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
};

// hkpVehiclePerWheelSimulation (32C-1: sizeof=52, dsize=52, align=4; _ZTV 0x20a5520 (76B, sub0=11 + sub1=4 @ ott=-8))
class hkpVehiclePerWheelSimulation : public hkpVehicleSimulation, public G4HkpWorldPostSimulationListenerBase {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelData {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehiclePerWheelSimulation() override; // [0..1] D1=0x186cdb0 D0=0x186cf10
    void * vslot_05_init(void *a0) override; // [5] 0x186c3f0
    void * vslot_06_clone(void *a0) override; // [6] 0x186c820
    int32_t vslot_07_addToWorld(void *a0) override; // [7] 0x186c3c0
    void * vslot_08_removeFromWorld() override; // [8] 0x186cd30
    int32_t vslot_09_simulateVehicle(void *a0, const void *a1, const void *a2, void *a3) override; // [9] 0x186d540
    float * vslot_10_postSimulationCallback(void *a0) override; // [10] 0x186d6d0 (sub1[2] _ZThn8 thunk 0x186dbd0)
    void *m_instance;           // +0x0c (after hkpVehicleSimulation@0 [8B] + secondary vptr@8 [4B])
    void *m_world;              // +0x10
    float m_slipDamping;        // +0x14
    float m_impulseScaling;     // +0x18
    float m_maxImpulse;         // +0x1c
    float m_takeDynamicVelocity;// +0x20
    float m_curbDamping;        // +0x24
    G4HkArrayRaw m_wheelData;   // +0x28 (hkArray<WheelData>, elemSize=320)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int addToWorld(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2);
    static hkpWheelFrictionConstraintData::Self * init(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2);
    static void Construct(hkpVehiclePerWheelSimulation::Self *self);
    static hkpVehiclePerWheelSimulation::Self * clone(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2);
    static uint32_t * applySuspensionForces(int a1, int a2, int a3);
    static int applyAerodynamicForces(int a1, int a2, float **a3);
    static int removeFrictionConstraint(hkpVehiclePerWheelSimulation::Self *self, int a2);
    static hkpWorld::Self * removeFromWorld(hkpWorld::Self **self);
    static void Destroy(hkpVehiclePerWheelSimulation::Self *self);
    static void Destroy_ea186cf10(hkpVehiclePerWheelSimulation::Self *self);
    static hkpVehiclePerWheelSimulation::Self * setupFriction(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3);
    static hkpVehiclePerWheelSimulation::Self * simulateVehicle(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3, float **a4);
    static hkVector4f::Self * computeAngularChassisAcceleration(hkpVehiclePerWheelSimulation::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
    static float * postSimulationCallback(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2);
};

// hkpVehicleSteering (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a4440 (32B, 6 slots))
class hkpVehicleSteering : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleSteering() override; // [0..1] D1=0x185cce0 D0=0x185cf50
    virtual int32_t vslot_05_calcSteering(float a0, const void *a1, const void *a2, void *a3) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleSteering::Self *self);
    static void Destroy_ea185cf50(hkpVehicleSteering::Self *self);
    static void * staticClass();
};

// hkpVehicleDefaultSteering (32C-1: sizeof=28, dsize=28, align=4; _ZTV 0x20a4460 (36B, 7 slots))
class hkpVehicleDefaultSteering : public hkpVehicleSteering {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultSteering() override; // [0..1] D1=0x185cfb0 D0=0x185cea0
    int32_t vslot_05_calcSteering(float a0, const void *a1, const void *a2, void *a3) override; // [5] 0x185cd00 [G4R_ACTIVE r1-pad]
    virtual int32_t vslot_06_calcMainSteeringAngle(float a0, const void *a1, const void *a2, void *a3); // [6] 0x185cd80
    float m_maxSteeringAngle;          // +0x08
    float m_maxSpeedFullSteeringAngle; // +0x0c
    G4HkArrayRaw m_doesWheelSteer;     // +0x10 (hkArray<hkBool>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int calcSteering(uint32_t *a1, int64_t a2, int a3, uint32_t *a4);
    static int calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5);
    static void Destroy(hkpVehicleDefaultSteering::Self *self);
    static void Destroy_ea185cfb0(hkpVehicleDefaultSteering::Self *self);
    static void Construct(hkpVehicleDefaultSteering::Self *self);
    static void * staticClass();
};

// hkpVehicleSteeringAckerman (32C-1: sizeof=36, dsize=36, align=4; _ZTV 0x20a55a0 (32B, 6 slots))
class hkpVehicleSteeringAckerman : public hkpVehicleSteering {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleSteeringAckerman() override; // [0..1] D1=0x186ded0 D0=0x186de20
    int32_t vslot_05_calcSteering(float a0, const void *a1, const void *a2, void *a3) override; // [5] 0x186e340 [G4R_ACTIVE r1-pad]
    float m_maxSteeringAngle;          // +0x08
    float m_maxSpeedFullSteeringAngle; // +0x0c
    G4HkArrayRaw m_doesWheelSteer;     // +0x10 (hkArray<hkBool>)
    float m_trackWidth;                // +0x1c
    float m_wheelBaseLength;           // +0x20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleSteeringAckerman::Self *self);
    static void Destroy_ea186ded0(hkpVehicleSteeringAckerman::Self *self);
    static void Construct(hkpVehicleSteeringAckerman::Self *self);
    static int calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5);
    static int calcAckermanOuterAngles(int a1, int a2, int a3);
    static int calcSteering(int a1, int64_t a2, int a3, float *a4);
};

// hkpVehicleDefaultSuspension (32C-1: sizeof=32, dsize=32, align=4; _ZTV 0x20a4d80 (32B, 6 slots))
class hkpVehicleDefaultSuspension : public hkpVehicleSuspension {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelSpringSuspensionParameters {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleDefaultSuspension() override; // [0..1] D1=0x18680f0 D0=0x1868000 [MUST_SPLIT derived-only (frees m_wheelSpringParams elemSize=12; ~hkpVehicleSuspension frees m_wheelParams elemSize=48 ONCE)]
    int32_t vslot_05_calcSuspension(float a0, const void *a1, const void *a2, float *a3) override; // [5] 0x1867f20
    G4HkArrayRaw m_wheelSpringParams; // +0x14 (hkArray<WheelSpringSuspensionParameters>, elemSize=12)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int calcSuspension(int a1, int a2, int a3, unsigned int a4, int a5);
    static void Destroy(hkpVehicleDefaultSuspension::Self *self);
    static void Destroy_ea18680f0(hkpVehicleDefaultSuspension::Self *self);
    static void * staticClass();
};

// hkpVehicleTransmission (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a47a0 (32B, 6 slots))
class hkpVehicleTransmission : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleTransmission() override; // [0..1] D1=0x1863e10 D0=0x1864160
    virtual int32_t vslot_05_calcTransmission(float a0, const void *a1, void *a2) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleTransmission::Self *self);
    static void Destroy_ea1864160(hkpVehicleTransmission::Self *self);
};

// hkpVehicleDefaultTransmission (32C-1: sizeof=52, dsize=52, align=4; _ZTV 0x20a47c0 (52B, 11 slots))
class hkpVehicleDefaultTransmission : public hkpVehicleTransmission {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultTransmission() override; // [0..1] D1=0x18641c0 D0=0x1864270
    int32_t vslot_05_calcTransmission(float a0, const void *a1, void *a2) override; // [5] 0x1863e90 [G4R_ACTIVE r1-pad]
    virtual double vslot_06_calcMainTransmittedTorque(const void *a0, void *a1) const; // [6] 0x1864030 [SOFTFP_LD_RET: virtual double]
    virtual double vslot_07_calcTransmissionRPM(const void *a0, void *a1) const; // [7] 0x1863f60 [SOFTFP_LD_RET: virtual double]
    virtual G4HkVehicleSret1 vslot_08_calcIsReversing(const void *a0, void *a1) const; // [8] 0x1864090 [sret hkBool, RDI_KFNMAP]
    virtual int32_t vslot_09_updateCurrentGear(float a0, const void *a1, void *a2); // [9] 0x18640c0
    virtual double vslot_10_getCurrentRatio(const void *a0, void *a1) const; // [10] 0x1863e30 [SOFTFP_LD_RET: virtual double]
    float m_downshiftRPM;             // +0x08
    float m_upshiftRPM;               // +0x0c
    float m_primaryTransmissionRatio; // +0x10
    float m_clutchDelayTime;          // +0x14
    float m_reverseGearRatio;         // +0x18
    G4HkArrayRaw m_gearsRatio;        // +0x1c (hkArray<hkReal>, elemSize=4)
    G4HkArrayRaw m_wheelsTorqueRatio; // +0x28 (hkArray<hkReal>, elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static long double getCurrentRatio(int a1, int a2, int a3);
    static int calcTransmission(uint32_t *a1, int64_t a2, int a3);
    static long double calcTransmissionRPM(uint32_t *a1, int a2, int a3);
    static long double calcMainTransmittedTorque(int a1, int a2, int a3);
    static bool * calcIsReversing(bool *a1, int a2, int a3, int a4);
    static int updateCurrentGear(int a1, float a2, int a3, int a4);
    static void Destroy(hkpVehicleDefaultTransmission::Self *self);
    static void Destroy_ea1864270(hkpVehicleDefaultTransmission::Self *self);
    static void Construct(hkpVehicleDefaultTransmission::Self *self);
    static long double calculatePrimaryTransmissionRatio(hkpVehicleDefaultTransmission::Self *self, float a2, float a3, float a4);
    static long double calculatePrimaryTransmissionRatioKPH(float a1, float a2, float a3, float a4);
    static void * staticClass();
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline long double calculatePrimaryTransmissionRatio(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(g4_arg_cast<hkpVehicleDefaultTransmission::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<float>(a4)); }
};

// hkpVehicleVelocityDamper (32C-1: sizeof=8, dsize=8, align=4; _ZTV 0x20a4580 (32B, 6 slots))
class hkpVehicleVelocityDamper : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleVelocityDamper() override; // [0..1] D1=0x18602c0 D0=0x1860320
    virtual int32_t vslot_05_applyVelocityDamping(float a0, void *a1) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpVehicleVelocityDamper::Self *self);
    static void Destroy_ea1860320(hkpVehicleVelocityDamper::Self *self);
    static void * staticClass();
};

// hkpVehicleDefaultVelocityDamper (32C-1: sizeof=20, dsize=20, align=4; _ZTV 0x20a4ea0 (32B, 6 slots))
class hkpVehicleDefaultVelocityDamper : public hkpVehicleVelocityDamper {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleDefaultVelocityDamper() override; // [0..1] D1=0x1868ce0 D0=0x1868df0
    int32_t vslot_05_applyVelocityDamping(float a0, void *a1) override; // [5] 0x1868d00
    float m_normalSpinDamping;    // +0x08
    float m_collisionSpinDamping; // +0x0c
    float m_collisionThreshold;   // +0x10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVehicleDefaultVelocityDamper::Self *self);
    static int applyVelocityDamping(hkpVehicleDefaultVelocityDamper::Self *self, float a2, hkpVehicleInstance::Self *a3);
    static void Destroy_ea1868df0(hkpVehicleDefaultVelocityDamper::Self *self);
    static void Construct(hkpVehicleDefaultVelocityDamper::Self *self);
};

// hkpVehicleRayCastWheelCollide (32C-1: sizeof=36, dsize=36, align=4; _ZTV 0x20a5620 (84B, 19 slots))
class hkpVehicleRayCastWheelCollide : public hkpVehicleWheelCollide {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleRayCastWheelCollide() override; // [0..1] D1=0x186f760 D0=0x186f800
    int32_t vslot_05_init(const void *a0) override; // [5] 0x186f280
    int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) override; // [6] 0x186ed60
    int32_t vslot_07_getPhantoms(void *a0) override; // [7] 0x186f0e0
    int32_t vslot_08_updateBeforeCollisionDetection(const void *a0) override; // [8] 0x186f140
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x186f8c0
    void * vslot_10_addToWorld(void *a0) override; // [10] 0x186f220
    int32_t vslot_11_removeFromWorld() override; // [11] 0x186f250
    int32_t vslot_12_setCollisionFilterInfo(uint32_t a0) override; // [12] 0x186f0c0 [RDI_KFNMAP]
    virtual int32_t vslot_14_buildRayCastCommands(const void *a0, const void *a1, int32_t a2, void *a3, void *a4) const; // [14] 0x186ef50
    virtual int32_t vslot_15_calcWheelsAABB(const void *a0, void *a1) const; // [15] 0x186ec00
    virtual int32_t vslot_16_castSingleWheel(const void *a0, void *a1) const; // [16] 0x186f190
    virtual int32_t vslot_17_getCollisionOutputFromCastResult(const void *a0, uint8_t a1, const void *a2, void *a3) const; // [17] 0x186f320
    virtual int32_t vslot_18_getCollisionOutputWithoutHit(const void *a0, uint8_t a1, void *a2) const; // [18] 0x186ee90
    uint32_t m_wheelCollisionFilterInfo;    // +0x0c (aligned to 4 after hkpVehicleWheelCollide dsize=10)
    void *m_phantom;                        // +0x10 (hkpAabbPhantom*)
    uint32_t m_rejectRayChassisListener[4]; // +0x14 (hkpRejectChassisListener, 16B)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int calcWheelsAABB(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, hkAabb::Self *a3);
    static int collideWheels(int *a1, int a2, int a3, int a4);
    static int getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4);
    static int buildRayCastCommands(int a1, int a2, int a3, int a4, uint32_t *a5, int a6);
    static int setCollisionFilterInfo(hkpVehicleRayCastWheelCollide::Self *self, unsigned int a2);
    static int getPhantoms(int a1, hkMemoryAllocator::Self *a2);
    static int updateBeforeCollisionDetection(hkpAabbPhantom::Self **self, const hkpVehicleInstance::Self *a2);
    static int castSingleWheel(int a1, uint32_t *a2, hkVector4f::Self *a3);
    static hkpPhantom::Self * addToWorld(hkpPhantom::Self **self, hkpWorld::Self *a2);
    static int removeFromWorld(hkpVehicleRayCastWheelCollide::Self *self);
    static int init(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
    static int getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, int a4, int a5);
    static void Destroy(hkpVehicleRayCastWheelCollide::Self *self);
    static void Destroy_ea186f800(hkpVehicleRayCastWheelCollide::Self *self);
    static void Construct(hkpVehicleRayCastWheelCollide::Self *self);
    static int clone(int a1, int a2, int **a3);
};

// hkpVehicleLinearCastWheelCollide (32C-1: sizeof=56, dsize=53, align=4; _ZTV 0x20a5420 (92B, 21 slots))
class hkpVehicleLinearCastWheelCollide : public hkpVehicleWheelCollide {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelState {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpVehicleLinearCastWheelCollide() override; // [0..1] D1=0x186aa90 D0=0x186abe0
    int32_t vslot_05_init(const void *a0) override; // [5] 0x186b660
    int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) override; // [6] 0x1869f00
    int32_t vslot_07_getPhantoms(void *a0) override; // [7] 0x186a5d0
    int32_t vslot_08_updateBeforeCollisionDetection(const void *a0) override; // [8] 0x186b5c0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x186acc0
    void * vslot_10_addToWorld(void *a0) override; // [10] 0x186a670
    int32_t vslot_11_removeFromWorld() override; // [11] 0x186a6c0
    int32_t vslot_12_setCollisionFilterInfo(uint32_t a0) override; // [12] 0x186a1a0
    int32_t vslot_13_wheelCollideCallback(const void *a0, uint8_t a1, void *a2) override; // [13] 0x186b8f0
    virtual int32_t vslot_14_getTotalNumCommands() const; // [14] 0x1869ff0
    virtual int32_t vslot_15_getNumCommands(uint8_t a0) const; // [15] 0x186a040
    virtual int32_t vslot_16_buildLinearCastCommands(const void *a0, const void *a1, void *a2, void *a3, void *a4) const; // [16] 0x186a1e0
    virtual int32_t vslot_17_determineNearestHit(uint8_t a0, const void *a1) const; // [17] 0x186a070
    virtual G4HkVehicleSret1 vslot_18_castSingleWheel(const void *a0, uint8_t a1, void *a2) const; // [18] 0x186a3d0 [sret hkBool]
    virtual int32_t vslot_19_getCollisionOutputFromCastResult(const void *a0, uint8_t a1, const void *a2, void *a3) const; // [19] 0x186a710
    virtual int32_t vslot_20_getCollisionOutputWithoutHit(const void *a0, uint8_t a1, void *a2) const; // [20] 0x186a0e0
    uint32_t m_wheelCollisionFilterInfo;  // +0x0c
    G4HkArrayRaw m_wheelStates;           // +0x10 (hkArray<WheelState>, elemSize=96)
    uint32_t m_rejectChassisListener[4];  // +0x1c (hkpRejectChassisListener, 16B)
    float m_maxExtraPenetration;          // +0x2c
    float m_startPointTolerance;          // +0x30
    uint8_t m_collectStartPointHits;      // +0x34 (dsize=53, sizeof=56)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int collideWheels(int *a1, int a2, int a3, int a4);
    static int getTotalNumCommands(hkpVehicleLinearCastWheelCollide::Self *self);
    static int getNumCommands(hkpVehicleLinearCastWheelCollide::Self *self, uint8_t a2);
    static int determineNearestHit(int a1, uint8_t a2, int a3);
    static int getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4);
    static int setCollisionFilterInfo(hkpVehicleLinearCastWheelCollide::Self *self, unsigned int a2);
    static int buildLinearCastCommands(int a1, int a2, int a3, int a4, char *a5, int a6);
    static char * castSingleWheel(char *a1, int a2, int a3, uint8_t a4, uint32_t *a5);
    static int getPhantoms(int a1, hkMemoryAllocator::Self *a2);
    static hkpPhantom::Self * addToWorld(hkpVehicleLinearCastWheelCollide::Self *self, hkpWorld::Self *a2);
    static int removeFromWorld(hkpVehicleLinearCastWheelCollide::Self *self);
    static int getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, float *a4, int a5);
    static void Destroy(hkpVehicleLinearCastWheelCollide::Self *self);
    static void Destroy_ea186abe0(hkpVehicleLinearCastWheelCollide::Self *self);
    static void Construct(hkpVehicleLinearCastWheelCollide::Self *self);
    static int clone(int a1, int a2, int a3);
    static int setWheelShapes(int *a1, int a2, uint32_t *a3);
    static hkpCylinderShape::Self * createWheelShape(hkpVehicleLinearCastWheelCollide::Self *self, float a2, float a3);
    static float * calcAabbOfWheel(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3, hkAabb::Self *a4);
    static int updateWheelState(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3);
    static int updateBeforeCollisionDetection(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
    static int init(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
    static int centerWheelContactPoint(int a1, int a2, uint8_t a3, hkVector4f::Self *a4);
    static int wheelCollideCallback(int a1, int a2, char a3, hkVector4f::Self *a4);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int getCollisionOutputFromCastResult(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5)); }
};
