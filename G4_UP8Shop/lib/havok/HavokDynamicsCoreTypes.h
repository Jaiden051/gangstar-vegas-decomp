#pragma once
// Phase 2 Wave 29B-2A: Havok Dynamics Core, Actions, Guns, Characters & hkpVehicleInstance.
// 47 _ZTV classes + hkpCharacterControllerCinfo (NO_ZTV).
// Paired with HavokDynamicsPreCollideTypes.h (4 _ZTVs + hkpAction), HavokDynamicsVdbTypes.h (3 _ZTVs),
// HavokDynamicsVehicleTypes.h (2 _ZTVs), and upgraded hkpBreakableMultiMaterial::InverseMapping (1 _ZTV) -> 57 _ZTVs total.
// 100% ZERO-PCH; alignas(4) NEON-safe; reuses G4HkPhysVec4Raw / G4HkBoolSret / G4HkResultSret from HavokPhysicsBases.h.

#include "havok/HavokDynamicsPreCollideTypes.h"
#include "havok/HavokCollideBroadphaseTypes.h"
#include <cstddef>
#include <cstdint>

// hkpCharacterControllerCinfo (32B-3: sizeof=8, dsize=8, align=4; NO_ZTV abstract base)
class hkpCharacterControllerCinfo : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterControllerCinfo() override {}
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
};

namespace hkpBreakableBody {
// hkpBreakableBody::Controller (32B-1: sizeof=12, dsize=12, align=4; _ZTVN16hkpBreakableBody10ControllerE @ 0x209dd98, 28B, 5 slots)
class Controller : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~Controller() override; // [0] D1=0x172b0e0
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void Destroy(hkpBreakableBody::Controller::Self *self);
    static void Destroy_ea172b140(hkpBreakableBody::Controller::Self *self);
    static void * staticClass();
};
} // namespace hkpBreakableBody

// hkp3AxisSweep (32B-1: sizeof=224, dsize=224, x86_align=16 (Phase2 align=4); _ZTV13hkp3AxisSweep @ 0x209a100, 140B, 33 slots)
class hkp3AxisSweep : public hkpBroadPhase {
public:
    struct Self { uint8_t opaque[256]; };
    struct hkpBpAxis {
        struct Self { uint8_t opaque[256]; };
        template <int N0> static int insertTail(int *a1, int a2, int a3, int a4);
        static uint16_t * insert(int *a1, int a2, unsigned int a3, uint16_t a4, uint16_t a5, uint16_t *a6, uint16_t *a7);
        static unsigned int remove(hkp3AxisSweep::hkpBpAxis::Self *self, int a2, int a3);
        static char * find(int a1, char *a2, char *a3, uint16_t a4);
    };
    struct hkpBpNode {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A...) {}
        static uintptr_t s_memberOffsets[16];
    };
    ~hkp3AxisSweep() override; // [0] D1=0x16a7410
    int32_t vslot_05_getType() const override; // [5] 0x16a7210
    int32_t vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [7] 0x16af890
    int32_t vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [8] 0x16a75e0
    int32_t vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) override; // [9] 0x16b16e0
    int32_t vslot_10_removeObject(void *a0, void *a1) override; // [10] 0x16afeb0
    int32_t vslot_11_removeObjectBatch(const void *a0, void *a1) override; // [11] 0x16ae280
    int32_t vslot_12_getNumObjects() const override; // [12] 0x16a73c0
    int32_t vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [13] 0x16acb60
    int32_t vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [14] 0x16acde0
    int32_t vslot_15_defragment() override; // [15] 0x16b3550
    int32_t vslot_16_checkDeterminism() override; // [16] 0x16a7400
    int32_t vslot_17_getAllAabbs(void *a0) const override; // [17] 0x16b1140
    int32_t vslot_18_getAabb(const void *a0, void *a1) const override; // [18] 0x16b1100
    int32_t vslot_19_getExtents(void *a0, void *a1) const override; // [19] 0x16a7db0
    int32_t vslot_20_querySingleAabb(const void *a0, void *a1) const override; // [20] 0x16b0dc0
    int32_t vslot_21_reQuerySingleObject(const void *a0, void *a1) const override; // [21] 0x16af4c0
    int32_t vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const override; // [22] 0x16b0e10
    int32_t vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const override; // [23] 0x16a7350
    int32_t vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) override; // [24] 0x16acf00
    int32_t vslot_25_shiftBroadPhase(const void *a0, void *a1, void *a2) override; // [25] 0x16a7fb0
    int32_t vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const override; // [26] 0x16a71c0
    int32_t vslot_27_castRay(const void *a0, void *a1, int32_t a2) const override; // [27] 0x16a83c0
    int32_t vslot_28_getAabbCacheSize() const override; // [28] 0x16a73d0
    int32_t vslot_29_calcAabbCache(const void *a0, void *a1) const override; // [29] 0x16b2b30
    int32_t vslot_30_calcAabbCache(const void *a0, void *a1) const override; // [30] 0x16b2940
    int32_t vslot_31_castAabb(const void *a0, void *a1) const override; // [31] 0x16a9af0
    int32_t vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) override; // [32] 0x16a7220
    uint32_t m_sweepData_20[32]; // +0x20..+0x9f
    G4HkArrayRaw m_nodes; // +0xa0..+0xab (elemSize=16)
    G4HkArrayRaw m_axis0; // +0xac..+0xb7 (elemSize=4)
    G4HkArrayRaw m_axis1; // +0xb8..+0xc3 (elemSize=4)
    G4HkArrayRaw m_axis2; // +0xc4..+0xcf (elemSize=4)
    int32_t m_numMarkers; // +0xd0
    uint32_t m_sweepPad_d4; // +0xd4
    void *m_markers; // +0xd8
    uint32_t m_sweepPad_dc; // +0xdc
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _fixDeterministicOrderAfterNodeIdWasDecreased;
    static uintptr_t _querySingleAabb;
    static uintptr_t hkpBpEndPoint;
    static uintptr_t s_MaxVal;
    static int getOffsetLowHigh32bit(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static int getType();
    static float * set32BitOffsetAndScale(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    static bool areAabbsOverlapping(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3);
    static int getNumObjects(hkp3AxisSweep::Self *self);
    static int getAabbCacheSize(hkp3AxisSweep::Self *self);
    static void checkDeterminism();
    static void Destroy(hkp3AxisSweep::Self *self);
    static void Destroy_ea16a7580(hkp3AxisSweep::Self *self);
    static int addObject(float *a1, int a2, unsigned int *a3, int a4, int a5);
    static hkVector4f::Self * getExtents(hkp3AxisSweep::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static float * shiftBroadPhase(int a1, __m128 *a2, float *a3, int a4);
    static hkLifoAllocator::Self * castRay(int a1, float *a2, int a3, int a4);
    static int castAabb(int a1, int a2, int a3);
    static uint32_t * beginOverlap(int a1, int a2, hkMemoryAllocator::Self *a3);
    static uint32_t * endOverlap(int a1, int a2, hkMemoryAllocator::Self *a3);
    static uint32_t * beginOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, hkMemoryAllocator::Self *a5);
    static int endOverlapCheckMarker(int a1, int a2, int16_t a3, int a4, int *a5);
    static uint16_t * fixDeterministicOrderAfterNodeIdWasDecreased(hkp3AxisSweep::Self *self, unsigned int a2);
    static int updateAabb(uint32_t *a1, unsigned int *a2, unsigned int *a3, hkMemoryAllocator::Self *a4, int *a5);
    static unsigned int ** updateAabbs(int a1, unsigned int **a2, unsigned int *a3, int a4, hkMemoryAllocator::Self *a5, int *a6);
    static unsigned int ** updateAabbsUint32(uint32_t *a1, unsigned int **a2, uint32_t *a3, int a4, hkMemoryAllocator::Self *a5, int *a6);
    static int shiftAllObjects(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
    static void Construct(hkp3AxisSweep::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, int a4);
    static unsigned int updateNodesAfterInsert(int a1, unsigned int a2, int a3, uint16_t *a4);
    static int collide1Axis(int a1, int a2, int a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7);
    static void collide1Axis(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
    static unsigned int updateNodesAfterBatchTailInsert(int a1, unsigned int a2, int a3, int16_t a4, uint16_t *a5);
    static int updateNodesAfterDelete(int a1, int a2, int a3, uint16_t *a4);
    static unsigned int setBitsBasedOnXInterval(uint32_t *a1, int a2, int a3, int a4, int16_t a5, int a6);
    static uint32_t * reQuerySingleObject(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
    static int querySingleAabbAddObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6);
    static int addObject(int *a1, unsigned int *a2, uint32_t *a3, hkMemoryAllocator::Self *a4, char a5);
    static unsigned int querySingleAabbRemoveObject(uint32_t *a1, int a2, int16_t a3, unsigned int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6);
    static void checkConsistency();
    static int querySingleAabbSub(int a1, int a2, unsigned int *a3, uint32_t *a4, int a5, hkMemoryAllocator::Self *a6, uint32_t *a7, int a8);
    static int querySingleAabb(int a1, unsigned int *a2, int a3, hkMemoryAllocator::Self *a4, uint32_t *a5, int a6);
    static int querySingleAabb(int a1, unsigned int *a2, hkMemoryAllocator::Self *a3);
    static int querySingleAabbWithCollector(int a1, unsigned int *a2, int a3);
    static float * getAabbFromNode(int a1, uint16_t *a2, float *a3);
    static float * getAabb(hkp3AxisSweep::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
    static float * getAllAabbs(uint32_t *a1, int *a2);
    static char * getOriginalAabb(hkp3AxisSweep::Self *self);
    static int addObjectBatch(int a1, uint32_t *a2, uint32_t *a3, hkMemoryAllocator::Self *a4);
    static uint16_t * calcAabbCacheInternal(uint32_t *a1, int a2, int a3);
    static int calcAabbCache(uint32_t *a1, uint32_t *a2, int a3);
    static int calcAabbCache(hkp3AxisSweep::Self *self, const hkAabb::Self *a2, char *a3);
    static uint16_t * defragment(hkp3AxisSweep::Self *self);
    template <typename A1> static inline int querySingleAabbAddObject(A1 a1) { return hkp3AxisSweep::querySingleAabbAddObject(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<unsigned int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
    template <typename A1> static inline unsigned int setBitsBasedOnXInterval(A1 a1) { return hkp3AxisSweep::setBitsBasedOnXInterval(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int querySingleAabb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkp3AxisSweep::querySingleAabb(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1> static inline uint16_t * calcAabbCacheInternal(A1 a1) { return hkp3AxisSweep::calcAabbCacheInternal(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkpBinaryAction (32B-3: sizeof=32, dsize=32, align=4; _ZTV15hkpBinaryAction @ 0x20b2180, 48B, 10 slots)
class hkpBinaryAction : public hkpAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBinaryAction() override; // [0] D1=0x1b03040
    int32_t vslot_03_getClassType() const override; // [3] 0x182ada0
    int32_t vslot_05_applyAction(const void *a0) override = 0; // [5] pure
    int32_t vslot_06_getEntities(void *a0) override; // [6] 0x1b02fa0
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x1b02f70
    int32_t vslot_09_clone(const void *a0, const void *a1) const override = 0; // [9] pure
    void *m_entityA; // +0x18
    void *m_entityB; // +0x1c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static uintptr_t _referenceBodies;
    static void * staticClass();
    static void * getClassType();
    static hkpWorld::Self * entityRemovedCallback(hkpBinaryAction::Self *self);
    static int getEntities(int a1, hkMemoryAllocator::Self *a2);
    static void Destroy(hkpBinaryAction::Self *self);
    static void Destroy_ea1b03120(hkpBinaryAction::Self *self);
    static int32_t referenceBodies(hkpBinaryAction::Self *self);
    static void Construct(hkpBinaryAction::Self *self, hkpEntity::Self *a2, hkpEntity::Self *a3, unsigned int a4);
    static hkpWorld::Self * setEntityA(hkpWorld::Self **self, hkpEntity::Self *a2);
    static hkpWorld::Self * setEntityB(hkpWorld::Self **self, hkpEntity::Self *a2);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpBinaryAction::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, hkpEntity::Self *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpBinaryAction::Construct(g4_arg_cast<hkpBinaryAction::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<hkpEntity::Self *>(a3), g4_arg_cast<unsigned int>(a4)); }
};

// hkpAngularDashpotAction (32B-3: sizeof=64, dsize=56, x86_align=16 (Phase2 align=4); _ZTV23hkpAngularDashpotAction @ 0x20a1b00, 48B, 10 slots)
class hkpAngularDashpotAction : public hkpBinaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpAngularDashpotAction() override; // [0] D1=0x182bc90
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x182b8d0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x182bf10
    uint32_t m_data_20[8]; // +0x20..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int applyAction(int a1, int a2);
    static void Destroy(hkpAngularDashpotAction::Self *self);
    static void Destroy_ea182bd70(hkpAngularDashpotAction::Self *self);
    static void Construct(hkpAngularDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
    static hkpAngularDashpotAction::Self * clone(unsigned int *a1, int a2, int a3);
};

// hkpFirstPersonGun (32B-3: sizeof=32, dsize=32, align=4; _ZTV17hkpFirstPersonGun @ 0x20a35c0, 52B, 11 slots)
class hkpFirstPersonGun : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpFirstPersonGun() override; // [0] D1=0x1840030
    virtual int32_t vslot_05_initGun(void *a0); // [5] 0x183ade0
    virtual int32_t vslot_06_fireGun(void *a0, const void *a1); // [6] 0x183ffe0
    virtual int32_t vslot_07_stepGun(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5); // [7] 0x183adf0
    virtual int32_t vslot_08_quitGun(void *a0); // [8] 0x1840010
    virtual int32_t vslot_09_getName() const; // [9] 0x1840000
    virtual int32_t vslot_10_reset(void *a0); // [10] 0x183fff0
    uint32_t m_gunFlags_08; // +0x08
    void *m_name; // +0x0c (hkStringPtr)
    uint32_t m_keyboardKey; // +0x10
    G4HkArrayRaw m_listeners; // +0x14..+0x1f (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void initGun();
    static void stepGun();
    static void fireGun();
    static void reset();
    static unsigned int getName(hkpFirstPersonGun::Self *self);
    static int quitGun(hkpFirstPersonGun::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpFirstPersonGun::Self *self);
    static void Destroy_ea1840110(hkpFirstPersonGun::Self *self);
    static void Construct(hkpFirstPersonGun::Self *self);
    static float * calcVelocityToTarget(hkpFirstPersonGun::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float *a5);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpFirstPersonGun::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkpFirstPersonGun::Construct(g4_arg_cast<hkpFirstPersonGun::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpFirstPersonGun::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> static inline float * calcVelocityToTarget(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpFirstPersonGun::calcVelocityToTarget(g4_arg_cast<hkpFirstPersonGun::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float *>(a5)); }
    template <typename... Args> static inline int sweepSphere(Args...) { return 0; }
};

// hkpBallGun (32B-3: sizeof=96, dsize=84, x86_align=16 (Phase2 align=4); _ZTV10hkpBallGun @ 0x20a3220, 52B, 11 slots)
class hkpBallGun : public hkpFirstPersonGun {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBallGun() override; // [0] D1=0x183af20
    int32_t vslot_06_fireGun(void *a0, const void *a1) override; // [6] 0x183b1e0
    int32_t vslot_10_reset(void *a0) override; // [10] 0x183ae00
    uint32_t m_ballGunWords[12]; // +0x20..+0x4f
    uint32_t *m_addedBodies; // +0x50 (hkQueue<hkpRigidBody*>*)
    uint32_t m_ballGunPad[3]; // +0x54..+0x5f (x86 dsize=84, sizeof=96)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * reset(hkpBallGun::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpBallGun::Self *self);
    static void Destroy_ea183b180(hkpBallGun::Self *self);
    static void Construct(hkpBallGun::Self *self, int a2);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpBallGun::Self *>::value && std::is_same<A2, int>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpBallGun::Construct(g4_arg_cast<hkpBallGun::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBallGun::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpBallGun::Destroy(g4_arg_cast<hkpBallGun::Self *>(a1)); }
};

// hkpBoxMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV12hkpBoxMotion @ 0x20a0160, 132B, 31 slots)
class hkpBoxMotion : public hkpMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBoxMotion() override; // [0] D1=0x1768df0
    int32_t vslot_05_setMass(float a0) override; // [5] 0x1768fd0
    int32_t vslot_06_setMass(const void *a0) override; // [6] 0x1768d60
    int32_t vslot_09_getInertiaLocal(void *a0) const override; // [9] 0x1768ba0
    int32_t vslot_10_getInertiaWorld(void *a0) const override; // [10] 0x1768f30
    int32_t vslot_11_setInertiaLocal(const void *a0) override; // [11] 0x1769490
    int32_t vslot_12_setInertiaInvLocal(const void *a0) override; // [12] 0x1768860
    int32_t vslot_13_getInertiaInvLocal(void *a0) const override; // [13] 0x17687f0
    int32_t vslot_14_getInertiaInvWorld(void *a0) const override; // [14] 0x1768e10
    int32_t vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const override; // [22] 0x17691c0
    int32_t vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const override; // [23] 0x1769050
    int32_t vslot_25_applyPointImpulse(const void *a0, const void *a1) override; // [25] 0x1768890
    int32_t vslot_26_applyAngularImpulse(const void *a0) override; // [26] 0x1769340
    int32_t vslot_27_applyForce(float a0, const void *a1) override; // [27] 0x1768a90
    int32_t vslot_28_applyForce(float a0, const void *a1, const void *a2) override; // [28] 0x1768b20
    int32_t vslot_29_applyTorque(float a0, const void *a1) override; // [29] 0x1768b60
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkMatrix3f::Self * getInertiaInvLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
    static hkpBoxMotion::Self * setInertiaInvLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2);
    static float * applyPointImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static hkpBoxMotion::Self * applyForce(hkpBoxMotion::Self *self, float a2, const hkVector4f::Self *a3);
    static int applyForce(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
    static int applyTorque(hkpBoxMotion::Self *self, unsigned int a2, __m128 *a3);
    static hkMatrix3f::Self * getInertiaLocal(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
    static int setMass(int a1, unsigned int *a2);
    static void Destroy(hkpBoxMotion::Self *self);
    static hkMatrix3f::Self * getInertiaInvWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaWorld(hkpBoxMotion::Self *self, hkMatrix3f::Self *a2);
    static void Destroy_ea1768f70(hkpBoxMotion::Self *self);
    static hkpBoxMotion::Self * setMass(hkpBoxMotion::Self *self, unsigned int a2);
    static float * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5);
    static float * getProjectedPointVelocity(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
    static hkpBoxMotion::Self * applyAngularImpulse(hkpBoxMotion::Self *self, const hkVector4f::Self *a2);
    static int setInertiaLocal(hkpBoxMotion::Self *self, const hkMatrix3f::Self *a2);
    static void Construct(hkpBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBoxMotion::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value)), int>::type = 0> static inline hkpBoxMotion::Self * setInertiaInvLocal(A1 a1, A2 a2) { return hkpBoxMotion::setInertiaInvLocal(g4_arg_cast<hkpBoxMotion::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpBoxMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpBoxMotion::Construct(g4_arg_cast<hkpBoxMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
};

// hkpCharacterMotion (32B-3: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV18hkpCharacterMotion @ 0x209f720, 132B, 31 slots)
class hkpCharacterMotion : public hkpMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterMotion() override; // [0] D1=0x1752750
    int32_t vslot_09_getInertiaLocal(void *a0) const override; // [9] 0x1752910
    int32_t vslot_10_getInertiaWorld(void *a0) const override; // [10] 0x1752850
    int32_t vslot_11_setInertiaLocal(const void *a0) override; // [11] 0x17526a0
    int32_t vslot_12_setInertiaInvLocal(const void *a0) override; // [12] 0x17521b0
    int32_t vslot_13_getInertiaInvLocal(void *a0) const override; // [13] 0x17521e0
    int32_t vslot_14_getInertiaInvWorld(void *a0) const override; // [14] 0x1752230
    int32_t vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const override; // [22] 0x17524e0
    int32_t vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const override; // [23] 0x17525c0
    int32_t vslot_25_applyPointImpulse(const void *a0, const void *a1) override; // [25] 0x1752280
    int32_t vslot_26_applyAngularImpulse(const void *a0) override; // [26] 0x17527d0
    int32_t vslot_27_applyForce(float a0, const void *a1) override; // [27] 0x17523d0
    int32_t vslot_28_applyForce(float a0, const void *a1, const void *a2) override; // [28] 0x1752460
    int32_t vslot_29_applyTorque(float a0, const void *a1) override; // [29] 0x17524a0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpCharacterMotion::Self * setInertiaInvLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaInvLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaInvWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
    static float * applyPointImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static hkpCharacterMotion::Self * applyForce(hkpCharacterMotion::Self *self, float a2, const hkVector4f::Self *a3);
    static int applyForce(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
    static int applyTorque(hkpCharacterMotion::Self *self, unsigned int a2, __m128 *a3);
    static float * getProjectedPointVelocity(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
    static uint32_t * getProjectedPointVelocitySimd(int a1, float *a2, float *a3, float *a4, uint32_t *a5);
    static hkpCharacterMotion::Self * setInertiaLocal(hkpCharacterMotion::Self *self, const hkMatrix3f::Self *a2);
    static void Destroy(hkpCharacterMotion::Self *self);
    static void Destroy_ea1752770(hkpCharacterMotion::Self *self);
    static hkpCharacterMotion::Self * applyAngularImpulse(hkpCharacterMotion::Self *self, const hkVector4f::Self *a2);
    static hkMatrix3f::Self * getInertiaWorld(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaLocal(hkpCharacterMotion::Self *self, hkMatrix3f::Self *a2);
    static void * staticClass();
};

// hkpCharacterProxyCinfo (32B-3: sizeof=144, dsize=129, x86_align=16 (Phase2 align=4); _ZTV22hkpCharacterProxyCinfo @ 0x20a2b48, 28B, 5 slots)
class hkpCharacterProxyCinfo : public hkpCharacterControllerCinfo {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterProxyCinfo() override; // [0] D1=0x18370f0
    uint32_t m_data_08[34]; // +0x8..+0x8f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpCharacterProxyCinfo::Self *self);
    static void Destroy_ea1837110(hkpCharacterProxyCinfo::Self *self);
    static void * staticClass();
};

// hkpCharacterRigidBody (32B-3: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV21hkpCharacterRigidBody @ 0x20a2240, 112B, 22 slots)
class hkpCharacterRigidBody : public hkReferencedObject, public hkpEntityListener, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterRigidBody() override; // [0] D1=0x1832990
    virtual int32_t vslot_05_checkSupport(const void *a0, void *a1) const; // [5] 0x18322e0
    virtual int32_t vslot_06_getSupportInfo(const void *a0, void *a1) const; // [6] 0x1832b80
    virtual int32_t vslot_07_getGround(const void *a0, uint32_t a1, void *a2) const; // [7] 0x18323e0
    void entityAddedCallback(void *entity) override; // [8] 0x1832260
    void entityRemovedCallback(void *entity) override; // [9] 0x1832900
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [10] 0x1832220
    uint32_t m_data_10[24]; // +0x10..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int postSimulationCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self *a2);
    static int entityAddedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2);
    static int checkSupport(int a1, int a2, int *a3);
    static int getGround(int a1, uint32_t *a2, char a3, int a4);
    static hkpWorld::Self * entityRemovedCallback(hkpCharacterRigidBody::Self *self, hkpWorld::Self **a2);
    static void Destroy(hkpCharacterRigidBody::Self *self);
    static void Destroy_ea1832b00(hkpCharacterRigidBody::Self *self);
    static int getSupportInfo(int a1, int a2, uint32_t *a3);
    static void Construct(hkpCharacterRigidBody::Self *self, const hkpCharacterRigidBodyCinfo::Self *a2);
    static hkpWorld::Self * setListener(hkpCharacterRigidBody::Self *self, void *a2) __asm__("_ZN21hkpCharacterRigidBody11setListenerEPNS_4SelfEPN29hkpCharacterRigidBodyListener4SelfE");
    static hkpWorld::Self * removeListener(hkpCharacterRigidBody::Self *self);
    static int getRigidBody(hkpCharacterRigidBody::Self *self);
    static hkpCharacterRigidBody::Self * setLinearAccelerationToMassModifier(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2);
    static hkpCharacterRigidBody::Self * setMaxForce(hkpCharacterRigidBody::Self *self, float a2);
    static int setLinearVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2, float a3);
    static int getLinearVelocity(hkpCharacterRigidBody::Self *self);
    static int setAngularVelocity(hkpCharacterRigidBody::Self *self, const hkVector4f::Self *a2);
    static int getAngularVelocity(hkpCharacterRigidBody::Self *self);
    static int getPosition(hkpCharacterRigidBody::Self *self);
};

// hkpCharacterRigidBodyListener (32B-3: sizeof=8, dsize=8, align=4; _ZTV29hkpCharacterRigidBodyListener @ 0x20a1e20, 48B, 10 slots)
class hkpCharacterRigidBodyListener : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCharacterRigidBodyListener() override; // [0] D1=0x182e420
    virtual int32_t vslot_05_characterCallback(void *a0, void *a1); // [5] 0x182f990
    virtual int32_t vslot_06_processActualPoints(const void *a0, void *a1, const void *a2, void *a3, void *a4); // [6] 0x182e440
    virtual int32_t vslot_07_unweldContactPoints(void *a0, const void *a1, void *a2, const void *a3); // [7] 0x182e530
    virtual int32_t vslot_08_considerCollisionEntryForSlope(const void *a0, void *a1, const void *a2, void *a3, void *a4); // [8] 0x182ebc0
    virtual int32_t vslot_09_considerCollisionEntryForMassModification(const void *a0, void *a1, const void *a2, void *a3, const void *a4); // [9] 0x182efd0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpCharacterRigidBodyListener::Self *self);
    static int processActualPoints(int a1, int a2, int a3, int a4, int a5, int a6);
    static void Destroy_ea182e4d0(hkpCharacterRigidBodyListener::Self *self);
    static int unweldContactPoints(int a1, int a2, int a3, int a4, uint32_t *a5);
    static int considerCollisionEntryForSlope(int a1, int a2, int a3, int a4, int a5, hkMemoryAllocator::Self *a6);
    static int considerCollisionEntryForMassModification(__m128i a1, int a2, int a3, int a4, int a5, hkpResponseModifier::Self *a6, uint32_t *a7);
    static hkpCharacterRigidBody::Self * discardVerticalPoints(hkpCharacterRigidBodyListener::Self *self, hkpCharacterRigidBody::Self *a2);
    static int processActualPoints(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3);
    static int characterCallback(hkpCharacterRigidBodyListener::Self *self, hkpWorld::Self *a2, hkpCharacterRigidBody::Self *a3);
};

// hkpConstraintChainInstanceAction (32B-2: sizeof=28, dsize=28, align=4; _ZTV32hkpConstraintChainInstanceAction @ 0x209ff60, 48B, 10 slots)
class hkpConstraintChainInstanceAction : public hkpAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintChainInstanceAction() override; // [0] D1=0x1763a50
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1763870
    int32_t vslot_06_getEntities(void *a0) override; // [6] 0x17638b0
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x1763890
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x1763880
    uint32_t m_data_18[1]; // +0x18..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void applyAction();
    static int clone();
    static int entityRemovedCallback(hkpConstraintChainInstanceAction::Self *self, hkpEntity::Self *a2);
    static unsigned int getEntities(int a1, int *a2);
    static void Destroy(hkpConstraintChainInstanceAction::Self *self);
    static void Destroy_ea1763a90(hkpConstraintChainInstanceAction::Self *self);
};

// hkpSimulation (32B-1: sizeof=44, dsize=44, align=4; _ZTV13hkpSimulation @ 0x20a0200, 92B, 21 slots)
class hkpSimulation : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimulation() override; // [0] D1=0x176c580
    virtual int32_t vslot_05_stepDeltaTime(float a0); // [5] 0x176c5a0
    virtual int32_t vslot_06_integrate(float a0); // [6] 0x176dfe0
    virtual int32_t vslot_07_collide(); // [7] 0x176ca70
    virtual int32_t vslot_08_advanceTime(); // [8] 0x176ccd0
    virtual int32_t vslot_09_stepBeginSt(void *a0, float a1); // [9] 0x17405f0
    virtual int32_t vslot_10_finishMtStep(void *a0, void *a1); // [10] 0x1740600
    virtual int32_t vslot_11_getMultithreadConfig(void *a0); // [11] 0x1740610
    virtual int32_t vslot_12_setMultithreadConfig(const void *a0, void *a1); // [12] 0x1740620
    virtual int32_t vslot_13_collideEntitiesDiscrete(void *a0, int32_t a1, void *a2, const void *a3, int32_t a4); // [13] 0x176f510
    virtual int32_t vslot_14_resetCollisionInformationForEntities(void *a0, int32_t a1, void *a2, int32_t a3); // [14] 0x176f990
    virtual int32_t vslot_15_assertThereIsNoCollisionInformationForEntities(void *a0, int32_t a1, void *a2); // [15] 0x176c540
    virtual int32_t vslot_16_removeCollisionInformationForAgent(void *a0); // [16] 0x176c550
    virtual int32_t vslot_17_assertThereIsNoCollisionInformationForAgent(void *a0); // [17] 0x176c560
    virtual int32_t vslot_18_reintegrateAndRecollideEntities(void *a0, int32_t a1, void *a2, int32_t a3); // [18] 0x176f720
    virtual int32_t vslot_19_collideInternal(const void *a0); // [19] 0x176d490
    virtual int32_t vslot_20_warpTime(float a0); // [20] 0x176c570
    uint32_t m_data_08[9]; // +0x8..+0x2b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int integrateInternal(hkpSimulation::Self *self, const hkStepInfo *stepInfo);
    static uintptr_t Members;
    static uintptr_t createContinuous;
    static uintptr_t createDiscrete;
    static uintptr_t createMultithreaded;
    static void * staticClass();
    static int stepBeginSt();
    static int finishMtStep();
    static void getMultithreadConfig();
    static void setMultithreadConfig();
    static void assertThereIsNoCollisionInformationForEntities();
    static void removeCollisionInformationForAgent();
    static void assertThereIsNoCollisionInformationForAgent();
    static void warpTime();
    static void Destroy(hkpSimulation::Self *self);
    static int stepDeltaTime(hkpSimulation::Self *self, hkpWorld::Self *a2);
    static int processAgentResetCollisionInformation(int a1, int a2, uint32_t *a3);
    static uint32_t * processAgentCollideDiscrete(int a1, int a2, int *a3, uint32_t *a4);
    static void Destroy_ea176c730(hkpSimulation::Self *self);
    static void Construct(hkpSimulation::Self *self, hkpWorld::Self *a2);
    static hkpSimulation::Self * create(hkpSimulation::Self *self);
    static hkpSimulation::Self * setFrameTimeMarker(hkpSimulation::Self *self, float a2);
    static int isSimulationAtMarker(hkpSimulation::Self *self);
    static int isSimulationAtPsi(hkpSimulation::Self *self);
    static void checkDeltaTimeIsOk();
    static int reCollideAfterStepFailure(hkpSimulation::Self *self);
    static int collide(hkpSimulation::Self *self);
    static long double snapSimulateTimeAndGetTimeToAdvanceTo(hkpSimulation::Self *self);
    static int advanceTime(hkpWorldCallbackUtil::Self **self);
    static int collideEntitiesBroadPhaseDiscrete(hkpEntity::Self **a1, int a2, hkpWorld::Self *a3);
    static int applyActions(hkpSimulation::Self *self);
    static int integrate(hkpSimulation::Self *self, int a2);
    static void processAgentsOfEntities(int a1, int a2, int a3, int a4, char *a5, int a6, int a7);
    static void collideEntitiesNarrowPhaseDiscrete(int a1, int a2, int a3, int a4, int a5);
    static hkpWorld::Self * collideEntitiesDiscrete(int a1, hkpSimulation::Self *a2, hkpEntity::Self **a3, hkpWorld::Self *a4, int *a5, int a6);
    static void resetCollisionInformationForEntities(int a1, hkpEntityAabbUtil::Self *a2, hkpEntity::Self **a3, int a4, char a5);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpSimulation::Construct(g4_arg_cast<hkpSimulation::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpSimulation::Destroy(g4_arg_cast<hkpSimulation::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline void processAgentsOfEntities(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { hkpSimulation::processAgentsOfEntities(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> static inline int reCollideAfterStepFailure(A1 a1) { return hkpSimulation::reCollideAfterStepFailure(g4_arg_cast<hkpSimulation::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSimulation::Self *>::value)), int>::type = 0> static inline long double snapSimulateTimeAndGetTimeToAdvanceTo(A1 a1) { return hkpSimulation::snapSimulateTimeAndGetTimeToAdvanceTo(g4_arg_cast<hkpSimulation::Self *>(a1)); }
};

// hkpContinuousSimulation (32B-1: sizeof=80, dsize=80, align=4; _ZTV23hkpContinuousSimulation @ 0x209f300, 104B, 24 slots)
class hkpContinuousSimulation : public hkpSimulation {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpContinuousSimulation() override; // [0] D1=0x1740710
    int32_t vslot_08_advanceTime() override; // [8] 0x1742dd0
    int32_t vslot_14_resetCollisionInformationForEntities(void *a0, int32_t a1, void *a2, int32_t a3) override; // [14] 0x1744230
    int32_t vslot_15_assertThereIsNoCollisionInformationForEntities(void *a0, int32_t a1, void *a2) override; // [15] 0x1740630
    int32_t vslot_16_removeCollisionInformationForAgent(void *a0) override; // [16] 0x1740810
    int32_t vslot_17_assertThereIsNoCollisionInformationForAgent(void *a0) override; // [17] 0x1740640
    int32_t vslot_18_reintegrateAndRecollideEntities(void *a0, int32_t a1, void *a2, int32_t a3) override; // [18] 0x1741b50
    int32_t vslot_19_collideInternal(const void *a0) override; // [19] 0x17446f0
    int32_t vslot_20_warpTime(float a0) override; // [20] 0x1740650
    virtual int32_t vslot_21_collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(void *a0, int32_t a1, const void *a2, void *a3); // [21] 0x1744bd0
    virtual int32_t vslot_22_collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(const void *a0, void *a1); // [22] 0x1740930
    virtual int32_t vslot_23_simulateToi(void *a0, void *a1, float a2, float a3); // [23] 0x1747200
    uint32_t m_data_2c[9]; // +0x2c..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void assertThereIsNoCollisionInformationForEntities();
    static void assertThereIsNoCollisionInformationForAgent();
    static int warpTime(hkpContinuousSimulation::Self *self, float a2);
    static void Destroy(hkpContinuousSimulation::Self *self);
    static void Destroy_ea17407b0(hkpContinuousSimulation::Self *self);
    static int removeCollisionInformationForAgent(int a1, int a2);
    static void collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(int a1, int *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3);
    static void Construct(hkpContinuousSimulation::Self *self, hkpWorld::Self *a2);
    static hkpContinuousSimulation::Self * create(hkpContinuousSimulation::Self *self);
    static void collideEntitiesBroadPhaseContinuousFindPairs(int a1, int *a2, int a3, int a4, int a5, int a6);
    static void collideEntitiesBroadPhaseContinuous(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3, hkpWorld::Self *a4, char *a5);
    static int collideEntitiesNarrowPhaseContinuous(int a1, int a2, int a3, int a4);
    static void removeToiEventsOfEntities(hkpContinuousSimulation::Self *self, hkpEntity::Self **a2, int a3);
    static void removeToiEventsOfEntity(hkpContinuousSimulation::Self *self, hkpEntity::Self *a2);
    static int handleSimpleToi(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19);
    static int handleAllToisTill(hkpContinuousSimulation::Self *self, int a2);
    static int advanceTimeInternal(long double a1, hkpContinuousSimulation::Self *self);
    static int advanceTime(long double a1, hkpWorld::Self **self);
    static void resetCollisionInformationForEntities(hkpContinuousSimulation::Self *a1, hkpEntity::Self **a2, hkpEntity::Self **a3, int a4, int a5);
    static void addToiEvent(uint32_t *a1, uint32_t *a2, int a3);
    static int collideIslandNarrowPhaseContinuous(uint32_t *a1, int a2, uint32_t *a3);
    static int collideInternal(hkpWorld::Self **a1, float *a2);
    static void processAgentCollideContinuous(uint32_t *a1, int a2, uint32_t *a3, float *a4);
    static hkLifoAllocator::Self * collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(uint32_t *a1, int a2, int a3, uint32_t *a4, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a5);
    static int processAgentNnEntries(uint32_t *a1, int a2, int a3, int *a4, int a5, int a6);
    template <typename A1> static inline int collideIslandNarrowPhaseContinuous(A1 a1) { return hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
};

// hkpDashpotAction (32B-3: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV16hkpDashpotAction @ 0x20a3600, 48B, 10 slots)
class hkpDashpotAction : public hkpBinaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDashpotAction() override; // [0] D1=0x1840c60
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1840a20
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x1840ee0
    uint32_t m_data_20[16]; // +0x20..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int applyAction(int a1, float *a2);
    static void Destroy(hkpDashpotAction::Self *self);
    static void Destroy_ea1840d40(hkpDashpotAction::Self *self);
    static void Construct(hkpDashpotAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
    static hkpDashpotAction::Self * clone(unsigned int *a1, int a2, int a3);
};

// hkpToiResourceMgr (32B-1: sizeof=8, dsize=8, align=4; _ZTV17hkpToiResourceMgr @ 0x20a0fa0, 48B, 10 slots)
class hkpToiResourceMgr : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpToiResourceMgr() override; // [0] D1=0x17faaa0
    virtual G4HkResultSret vslot_05_beginToiAndSetupResources(const void *a0, const void *a1, void *a2) = 0; // [5] pure
    virtual int32_t vslot_06_cannotSolve(void *a0); // [6] 0x17faac0
    virtual int32_t vslot_07_resourcesDepleted(); // [7] 0x17faad0
    virtual int32_t vslot_08_endToiAndFreeResources(const void *a0, const void *a1, const void *a2) = 0; // [8] pure
    virtual int32_t vslot_09_getScratchpadCapacity() = 0; // [9] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct ConstraintViolationInfo;
    static void Destroy(hkpToiResourceMgr::Self *self);
    static int cannotSolve();
    static int resourcesDepleted();
    static void Destroy_ea17fac00(hkpToiResourceMgr::Self *self);
};

// hkpDefaultToiResourceMgr (32B-1: sizeof=16, dsize=16, align=4; _ZTV24hkpDefaultToiResourceMgr @ 0x20a0fe0, 48B, 10 slots)
class hkpDefaultToiResourceMgr : public hkpToiResourceMgr {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDefaultToiResourceMgr() override; // [0] D1=0x17fab10
    int32_t vslot_03_getClassType() const override; // [3] 0x17faae0
    G4HkResultSret vslot_05_beginToiAndSetupResources(const void *a0, const void *a1, void *a2) override; // [5] 0x17faca0
    int32_t vslot_06_cannotSolve(void *a0) override; // [6] 0x17fab40
    int32_t vslot_07_resourcesDepleted() override; // [7] 0x17fab30
    int32_t vslot_08_endToiAndFreeResources(const void *a0, const void *a1, const void *a2) override; // [8] 0x17fabb0
    int32_t vslot_09_getScratchpadCapacity() override; // [9] 0x17fab00
    uint32_t m_data_08[2]; // +0x8..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_priorityClassMap;
    static uintptr_t s_priorityClassRatios;
    static void * getClassType();
    static int getScratchpadCapacity(hkpDefaultToiResourceMgr::Self *self);
    static void Destroy(hkpDefaultToiResourceMgr::Self *self);
    static int resourcesDepleted();
    static int cannotSolve();
    static void Destroy_ea17fab50(hkpDefaultToiResourceMgr::Self *self);
    static int endToiAndFreeResources(int a1, int a2, int a3, int a4);
    static void Construct(hkpDefaultToiResourceMgr::Self *self);
    static uint8_t * shouldHandleGivenToi(uint8_t *a1);
    static uint32_t * beginToiAndSetupResources(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5);
};

// hkpWorldMaintenanceMgr (32B-1: sizeof=8, dsize=8, align=4; _ZTV22hkpWorldMaintenanceMgr @ 0x209f180, 40B, 8 slots)
class hkpWorldMaintenanceMgr : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldMaintenanceMgr() override; // [0] D1=0x173f460
    virtual int32_t vslot_05_init(void *a0) = 0; // [5] pure
    virtual int32_t vslot_06_performMaintenance(void *a0, void *a1) = 0; // [6] pure
    virtual int32_t vslot_07_performMaintenanceNoSplit(void *a0, void *a1) = 0; // [7] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpWorldMaintenanceMgr::Self *self);
    static void Destroy_ea173f740(hkpWorldMaintenanceMgr::Self *self);
    template <typename A1, typename A2> static inline void Destroy(A1 a1, A2) { hkpWorldMaintenanceMgr::Destroy(g4_arg_cast<hkpWorldMaintenanceMgr::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy_ea173f740(A1 a1, A2, A3) { hkpWorldMaintenanceMgr::Destroy_ea173f740(g4_arg_cast<hkpWorldMaintenanceMgr::Self *>(a1)); }
};

// hkpDefaultWorldMaintenanceMgr (32B-1: sizeof=16, dsize=16, align=4; _ZTV29hkpDefaultWorldMaintenanceMgr @ 0x209f1c0, 40B, 8 slots)
class hkpDefaultWorldMaintenanceMgr : public hkpWorldMaintenanceMgr {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDefaultWorldMaintenanceMgr() override; // [0] D1=0x173f4b0
    int32_t vslot_05_init(void *a0) override; // [5] 0x173f480
    int32_t vslot_06_performMaintenance(void *a0, void *a1) override; // [6] 0x173f7a0
    int32_t vslot_07_performMaintenanceNoSplit(void *a0, void *a1) override; // [7] 0x173f530
    uint32_t m_data_08[2]; // +0x8..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int init(hkpDefaultWorldMaintenanceMgr::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpDefaultWorldMaintenanceMgr::Self *self);
    static void Destroy_ea173f4d0(hkpDefaultWorldMaintenanceMgr::Self *self);
    static int performMaintenanceNoSplit(int a1, int a2, int a3);
    static int performMaintenance(int a1, hkpWorldOperationUtil::Self *a2, int a3);
    static void Construct(hkpDefaultWorldMaintenanceMgr::Self *self);
};

// hkpSimulationIsland (32B-1: sizeof=132, dsize=132, align=4; _ZTV19hkpSimulationIsland @ 0x20a0aa0, 44B, 9 slots)
class hkpSimulationIsland : public hkpConstraintOwner {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimulationIsland() override; // [0] D1=0x17837d0
    int32_t vslot_03_getClassType() const override; // [3] 0x1783740
    int32_t vslot_05_addConstraintToCriticalLockedIsland(void *a0) override; // [5] 0x1783770
    int32_t vslot_06_removeConstraintFromCriticalLockedIsland(void *a0) override; // [6] 0x17837a0
    int32_t vslot_07_addCallbackRequest(void *a0, int32_t a1) override; // [7] 0x1783760
    uint32_t m_data_18[27]; // +0x18..+0x83
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * getClassType();
    static int addCallbackRequest(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2, char a3);
    static int addConstraintToCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2);
    static int removeConstraintFromCriticalLockedIsland(hkpSimulationIsland::Self *self, hkpConstraintInstance::Self *a2);
    static void Destroy(hkpSimulationIsland::Self *self);
    static void Destroy_ea17838f0(hkpSimulationIsland::Self *self);
    static void Construct(hkpSimulationIsland::Self *self, hkpWorld::Self *a2);
    static int internalAddEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2);
    static hkpSimulationIsland::Self * internalRemoveEntity(hkpSimulationIsland::Self *self, hkpEntity::Self *a2);
    static int addAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2);
    static int removeAction(hkpSimulationIsland::Self *self, hkpAction::Self *a2);
    static bool isFullyConnected(hkpSimulationIsland::Self *self, hkUnionFind::Self *a2);
    static int isFullyConnected(hkpSimulationIsland::Self *self);
    static void isValid();
    static hkpSimulationIsland::Self * mergeConstraintInfo(hkpSimulationIsland::Self *self, hkpSimulationIsland::Self *a2);
    static void markForWrite();
    template <typename A1> static inline void isValid(A1) { hkpSimulationIsland::isValid(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value)), int>::type = 0> static inline hkpSimulationIsland::Self * internalRemoveEntity(A1 a1, A2 a2) { return hkpSimulationIsland::internalRemoveEntity(g4_arg_cast<hkpSimulationIsland::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2)); }
    template <typename A1> static inline void markForWrite(A1) { hkpSimulationIsland::markForWrite(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpSimulationIsland::Self *>::value && g4_can_pass<A2, hkpSimulationIsland::Self *>::value)), int>::type = 0> static inline hkpSimulationIsland::Self * mergeConstraintInfo(A1 a1, A2 a2) { return hkpSimulationIsland::mergeConstraintInfo(g4_arg_cast<hkpSimulationIsland::Self *>(a1), g4_arg_cast<hkpSimulationIsland::Self *>(a2)); }
};

// hkpDefaultWorldMemoryWatchDog (32B-1: sizeof=12, dsize=12, align=4; _ZTV29hkpDefaultWorldMemoryWatchDog @ 0x20a02c0, 40B, 8 slots)
class hkpDefaultWorldMemoryWatchDog : public hkWorldMemoryAvailableWatchDog {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDefaultWorldMemoryWatchDog() override; // [0] D1=0x1770550
    int32_t vslot_05_getMemoryThreshold() const override; // [5] 0x1770540
    void vslot_06_freeMemoryRequired(void *a0, int32_t a1) override; // [6] 0x17706e0
    void vslot_07_freeMemoryRequired(void *a0, int32_t a1) override; // [7] 0x1770570
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getAmountOfFreeHeapMemoryRequested(hkpDefaultWorldMemoryWatchDog::Self *self);
    static void Destroy(hkpDefaultWorldMemoryWatchDog::Self *self);
    static hkpWorld::Self * reduceConstraintsInIsland(int16_t a1, int a2);
    static void Destroy_ea17705b0(hkpDefaultWorldMemoryWatchDog::Self *self);
    static void Construct(hkpDefaultWorldMemoryWatchDog::Self *self, int a2);
    static int removeObjectsFromIsland(hkpDefaultWorldMemoryWatchDog::Self *self, hkpSimulationIsland::Self *a2, int a3, int *a4);
    static int freeHeapMemoryTillRequestedAmountIsAvailable(hkpDefaultWorldMemoryWatchDog::Self *self, hkpWorld::Self *a2);
};

// hkpEndOfStepCallbackUtil (32B-1: sizeof=56, dsize=56, align=4; _ZTV24hkpEndOfStepCallbackUtil @ 0x20a0100, 56B, 10 slots)
class hkpEndOfStepCallbackUtil : public hkReferencedObject, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    struct Collision {
        struct Self { uint8_t opaque[256]; };
        static hkpEndOfStepCallbackUtil::Collision::Self * opEq(hkpEndOfStepCallbackUtil::Collision::Self *self, const hkpEndOfStepCallbackUtil::Collision::Self *a2, uint32_t *a3);
    };
    ~hkpEndOfStepCallbackUtil() override; // [0] D1=0x1767370
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [5] 0x1767bd0
    uint32_t m_data_0c[11]; // +0xc..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t NewCollision;
    static void Destroy(hkpEndOfStepCallbackUtil::Self *self);
    static void Destroy_ea1767480(hkpEndOfStepCallbackUtil::Self *self);
    static void Construct(hkpEndOfStepCallbackUtil::Self *self);
    static uint32_t * registerCollision(uint32_t *a1, int a2, int a3, int a4);
    static uint32_t * unregisterCollision(uint32_t *a1, int a2, int a3, int a4);
    static int fireContactPointEventsForCollision(uint32_t *a1, int (***a2)(uint32_t, uint32_t *), int a3);
    static int postSimulationCallback(hkpEndOfStepCallbackUtil::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEndOfStepCallbackUtil::Self *>::value)), int>::type = 0> static inline int postSimulationCallback(A1 a1) { return hkpEndOfStepCallbackUtil::postSimulationCallback(g4_arg_cast<hkpEndOfStepCallbackUtil::Self *>(a1)); }
    template <typename A1, typename A2> static inline uint32_t * unregisterCollision(A1 a1, A2 a2) { return hkpEndOfStepCallbackUtil::unregisterCollision(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkpFixedRigidMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV19hkpFixedRigidMotion @ 0x20a06a0, 144B, 34 slots)
class hkpFixedRigidMotion : public hkpKeyframedRigidMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpFixedRigidMotion() override; // [0] D1=0x1775dd0
    int32_t vslot_20_setLinearVelocity(const void *a0) override; // [20] 0x1775db0
    int32_t vslot_21_setAngularVelocity(const void *a0) override; // [21] 0x1775dc0
    int32_t vslot_31_setStepPosition(float a0, float a1) override; // [31] 0x1775bb0
    virtual int32_t vslot_33_getPositionAndVelocities(void *a0); // [33] 0x1775bc0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void setStepPosition();
    static hkpMotion::Self * getPositionAndVelocities(hkpFixedRigidMotion::Self *self, hkpMotion::Self *a2);
    static void setLinearVelocity();
    static void setAngularVelocity();
    static void Destroy(hkpFixedRigidMotion::Self *self);
    static void Destroy_ea1775e00(hkpFixedRigidMotion::Self *self);
    static void Construct(hkpFixedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpFixedRigidMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpFixedRigidMotion::Construct(g4_arg_cast<hkpFixedRigidMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
};

// hkpGravityGun (32B-3: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV13hkpGravityGun @ 0x20a38e0, 52B, 11 slots)
class hkpGravityGun : public hkpFirstPersonGun {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGravityGun() override; // [0] D1=0x1843e50
    int32_t vslot_07_stepGun(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5) override; // [7] 0x1844e20
    int32_t vslot_10_reset(void *a0) override; // [10] 0x18446c0
    G4HkArrayRaw m_grabbedBodies; // +0x20..+0x2b (elemSize=4)
    uint32_t m_gravityGunWords[13]; // +0x2c..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpGravityGun::Self *self);
    static void Destroy_ea1843f70(hkpGravityGun::Self *self);
    static void Construct(hkpGravityGun::Self *self);
    static const hkpRigidBody::Self * pickBody(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
    static int takeObject(hkpGravityGun::Self *self, hkpRigidBody::Self *a2);
    static int dropObject(hkpGravityGun::Self *self, int a2);
    static int reset(hkpGravityGun::Self *self);
    static float * gravityGunPull(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
    static hkpEntity::Self * gravityGunPush(hkpGravityGun::Self *self, const hkTransformf::Self *a2, const hkpRigidBody::Self *a3, const hkpWorld::Self *a4);
    static hkpGravityGun::Self * gravityGunPutDown(hkpGravityGun::Self *self);
    static void gravityGunStep(__m128 *self, float a2, const hkTransformf::Self *a3, const hkpRigidBody::Self *a4);
    static void stepGun(hkpGravityGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7);
    static void (**Construct(int a1, int a2))(hkpGravityGun::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpGravityGun::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpGunProjectile (32B-3: sizeof=28, dsize=28, align=4; _ZTV16hkpGunProjectile @ 0x20a41a0, 84B, 17 slots)
class hkpGunProjectile : public hkReferencedObject, public hkpContactListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGunProjectile() override; // [0] D1=0x184e070
    virtual int32_t vslot_05_onDestroy(); // [5] 0x184e140
    virtual int32_t vslot_06_onHit(const void *a0); // [6] 0x184dd50
    virtual int32_t vslot_07_onUpdate(float a0); // [7] 0x184dd60
    void contactPointCallback(const hkpContactPointEvent &e) override; // [8] 0x184dd70
    uint32_t m_data_0c[4]; // +0xc..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _destroyBody;
    static int onHit(int a1);
    static void onUpdate();
    static int contactPointCallback(int a1, int a2);
    static void Construct(hkpGunProjectile::Self *self, void *a2, hkpRigidBody::Self *a3) __asm__("_ZN16hkpGunProjectile9ConstructEPNS_4SelfEPN16hkpProjectileGun4SelfEPN12hkpRigidBody4SelfE");
    static int destroy(hkpGunProjectile::Self *self);
    static hkpEntity::Self * addToWorld(hkpGunProjectile::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * removeFromWorld(hkpGunProjectile::Self *self);
    static hkpWorld::Self * destroyBody(hkpGunProjectile::Self *self);
    static void Destroy(hkpGunProjectile::Self *self);
    static void Destroy_ea184e0d0(hkpGunProjectile::Self *self);
    static hkpWorld::Self * onDestroy(hkpGunProjectile::Self *self);
    static hkpGunProjectile::Self * update(hkpGunProjectile::Self *self, float a2);
    static uint32_t * setHitListening(hkpGunProjectile::Self *self, bool a2);
    static int flyTrue(hkpGunProjectile::Self *self, hkpRigidBody::Self *a2, float a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline hkpWorld::Self * onDestroy(A1 a1, A2, A3, A4, A5) { return hkpGunProjectile::onDestroy(g4_arg_cast<hkpGunProjectile::Self *>(a1)); }
};

// hkpHingeLimitsData (32B-1: sizeof=160, dsize=160, x86_align=16 (Phase2 align=4); _ZTV18hkpHingeLimitsData @ 0x209d4a0, 108B, 25 slots)
class hkpHingeLimitsData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpHingeLimitsData() override; // [0] D1=0x171ce50
    int32_t vslot_05_getType() const override; // [5] 0x171ce40
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171ce70
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171ceb0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171ce20
    uint32_t m_data_0c[37]; // +0xc..+0x9f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static void Destroy(hkpHingeLimitsData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpHingeLimitsData::Self * isValid(hkpHingeLimitsData::Self *self, int a2);
    static void Destroy_ea171cf10(hkpHingeLimitsData::Self *self);
    static void Construct(hkpHingeLimitsData::Self *self);
    static const hkMatrix3f::Self * setInWorldSpace(hkpHingeLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4);
    static hkpHingeLimitsData::Self * setInBodySpace(hkpHingeLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
};

// hkpMaxSizeMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV16hkpMaxSizeMotion @ 0x209ea00, 140B, 33 slots)
class hkpMaxSizeMotion : public hkpKeyframedRigidMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMaxSizeMotion() override; // [0] D1=0x172d710
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMaxSizeMotion::Self *self);
    static void Destroy_ea172d740(hkpMaxSizeMotion::Self *self);
    static void * staticClass();
};

// hkpUnaryAction (32B-3: sizeof=28, dsize=28, align=4; _ZTV14hkpUnaryAction @ 0x209f380, 48B, 10 slots)
class hkpUnaryAction : public hkpAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpUnaryAction() override; // [0] D1=0x1747d50
    int32_t vslot_03_getClassType() const override; // [3] 0x6b0dc0
    int32_t vslot_05_applyAction(const void *a0) override = 0; // [5] pure
    int32_t vslot_06_getEntities(void *a0) override; // [6] 0x1747cf0
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x1747cc0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override = 0; // [9] pure
    void *m_entity; // +0x18
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpWorld::Self * entityRemovedCallback(hkpUnaryAction::Self *self);
    static int getEntities(int a1, hkMemoryAllocator::Self *a2);
    static void Destroy(hkpUnaryAction::Self *self);
    static void Destroy_ea1747df0(hkpUnaryAction::Self *self);
    static void Construct(hkpUnaryAction::Self *self, hkpEntity::Self *a2, unsigned int a3);
    static hkpWorld::Self * setEntity(hkpWorld::Self **self, hkpEntity::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value && g4_can_pass<A2, hkpEntity::Self *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpUnaryAction::Construct(g4_arg_cast<hkpUnaryAction::Self *>(a1), g4_arg_cast<hkpEntity::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpUnaryAction::Destroy(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * entityRemovedCallback(A1 a1) { return hkpUnaryAction::entityRemovedCallback(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
    template <typename A1, typename A2> static inline hkpWorld::Self * entityRemovedCallback(A1 a1, A2) { return hkpUnaryAction::entityRemovedCallback(g4_arg_cast<hkpUnaryAction::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self **>::value && g4_can_pass<A2, hkpEntity::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * setEntity(A1 a1, A2 a2) { return hkpUnaryAction::setEntity(g4_arg_cast<hkpWorld::Self **>(a1), g4_arg_cast<hkpEntity::Self *>(a2)); }
};

// hkpMotorAction (32B-2: sizeof=64, dsize=57, x86_align=16 (Phase2 align=4); _ZTV14hkpMotorAction @ 0x20a1900, 48B, 10 slots)
class hkpMotorAction : public hkpUnaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMotorAction() override; // [0] D1=0x18290d0
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1829100
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x18294d0
    uint32_t m_data_1c[9]; // +0x1c..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkpMotorAction::Self *self);
    static int applyAction(int a1, const hkMatrix3f::Self *a2, int a3);
    static void Destroy_ea1829300(hkpMotorAction::Self *self);
    static void Construct(hkpMotorAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, float a4, float a5);
    static int clone(int a1, int a2, int a3);
};

// hkpMountedBallGun (32B-3: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV17hkpMountedBallGun @ 0x20a3c60, 52B, 11 slots)
class hkpMountedBallGun : public hkpBallGun {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMountedBallGun() override; // [0] D1=0x18484d0
    int32_t vslot_06_fireGun(void *a0, const void *a1) override; // [6] 0x1848570
    uint32_t m_data_60[4]; // +0x60..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpMountedBallGun::Self *self);
    static void Destroy_ea1848500(hkpMountedBallGun::Self *self);
    static uint32_t * fireGun(hkpMountedBallGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3);
    static void Construct(hkpMountedBallGun::Self *self, int a2);
    static void (**Construct(int a1, int a2))(hkpMountedBallGun::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpMountedBallGun::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpMouseSpringAction (32B-3: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV20hkpMouseSpringAction @ 0x20a1940, 48B, 10 slots)
class hkpMouseSpringAction : public hkpUnaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMouseSpringAction() override; // [0] D1=0x1829f60
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1829700
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x182a860
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x182a090
    uint32_t m_mouseSpringWords[14]; // +0x1c..+0x53
    G4HkArrayRaw m_listeners; // +0x54..+0x5f (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_name;
    static void * staticClass();
    static hkMatrix3f::Self * applyAction(int a1, int a2);
    static void Destroy(hkpMouseSpringAction::Self *self);
    static void Destroy_ea1829f60(hkpMouseSpringAction::Self *self);
    static void Construct(hkpMouseSpringAction::Self *self, hkpRigidBody::Self *a2);
    static hkpMouseSpringAction::Self * clone(uint32_t *a1, int a2, int a3);
    static hkStringPtr::Self * Construct(hkpUnaryAction::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, hkpEntity::Self *a7, int *a8);
    static int setMousePosition(hkpMouseSpringAction::Self *self, const hkVector4f::Self *a2);
    static hkpMouseSpringAction::Self * setMaxRelativeForce(hkpMouseSpringAction::Self *self, float a2);
    static hkpWorld::Self * entityRemovedCallback(hkpMouseSpringAction::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkpUnaryAction::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, hkpEntity::Self *>::value && g4_can_pass<A8, int *>::value)), int>::type = 0> static inline hkStringPtr::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkpMouseSpringAction::Construct(g4_arg_cast<hkpUnaryAction::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<hkpEntity::Self *>(a7), g4_arg_cast<int *>(a8)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMouseSpringAction::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline hkpMouseSpringAction::Self * setMaxRelativeForce(A1 a1, A2 a2) { return hkpMouseSpringAction::setMaxRelativeForce(g4_arg_cast<hkpMouseSpringAction::Self *>(a1), g4_arg_cast<float>(a2)); }
};

// hkpPhysicsContextWorldListener (32B-1: sizeof=4, dsize=4, align=4; _ZTV30hkpPhysicsContextWorldListener @ 0x20a3a28, 24B, 4 slots)
class hkpPhysicsContextWorldListener {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpPhysicsContextWorldListener(); // [0] D1=0x18467e0
    virtual int32_t vslot_pcwl_worldAddedCallback(void *a0) = 0; // [2] pure
    virtual int32_t vslot_pcwl_worldRemovedCallback(void *a0) = 0; // [3] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpPhysicsContextWorldListener::Self *self);
    static void Destroy_ea18468b0(hkpPhysicsContextWorldListener::Self *self);
};

// hkpPhysicsData (32B-1: sizeof=24, dsize=24, align=4; _ZTV14hkpPhysicsData @ 0x20a3920, 28B, 5 slots)
class hkpPhysicsData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhysicsData() override; // [0] D1=0x1845060
    uint32_t m_data_08[4]; // +0x8..+0x17
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkpPhysicsData::Self *self);
    static void Destroy_ea1845170(hkpPhysicsData::Self *self);
    static void Construct(hkpPhysicsData::Self *self);
    static int populateFromWorld(hkpPhysicsData::Self *self, const hkpWorld::Self *a2, int a3);
    static hkpAgentRegisterUtil::Self ** createWorld(int a1, char a2);
    static int splitPhysicsSystems(uint32_t *a1, int a2);
    static int findPhysicsSystemByName(hkpPhysicsData::Self *self, char *a2);
    static int findRigidBodyByName(hkpPhysicsData::Self *self, char *a2);
    template <typename A1> static inline void * staticClass(A1) { return hkpPhysicsData::staticClass(); }
};

// hkpProjectileGun (32B-3: sizeof=64, dsize=64, align=4; _ZTV16hkpProjectileGun @ 0x20a4200, 60B, 13 slots)
class hkpProjectileGun : public hkpFirstPersonGun {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpProjectileGun() override; // [0] D1=0x184e770
    int32_t vslot_06_fireGun(void *a0, const void *a1) override; // [6] 0x184de30
    int32_t vslot_07_stepGun(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5) override; // [7] 0x184ddb0
    int32_t vslot_10_reset(void *a0) override; // [10] 0x184e740
    virtual int32_t vslot_11_onGunFired(void *a0, const void *a1); // [11] 0x184dda0
    virtual int32_t vslot_12_onUpdate(float a0, void *a1, const void *a2, const void *a3, uint32_t a4, uint32_t a5); // [12] 0x184ebb0
    uint32_t m_projGunWords_20[3]; // +0x20..+0x2b
    G4HkArrayRaw m_projectiles; // +0x2c..+0x37 (elemSize=4)
    uint32_t m_projGunWords_38[2]; // +0x38..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void onGunFired();
    static int stepGun(hkpProjectileGun::Self *self, float a2, hkpWorld::Self *a3, const hkpRigidBody::Self *a4, const hkTransformf::Self *a5, bool a6, bool a7);
    static hkpProjectileGun::Self * fireGun(hkpProjectileGun::Self *self, hkpWorld::Self *a2, const hkTransformf::Self *a3);
    static int Construct(hkpFirstPersonGun::Self *a1, int a2, int a3);
    static int clearProjectiles(hkpProjectileGun::Self *self);
    static int reset(hkpProjectileGun::Self *self);
    static void Destroy(hkpProjectileGun::Self *self);
    static void Destroy_ea184e8a0(hkpProjectileGun::Self *self);
    static int destroyAgedProjectiles(hkpProjectileGun::Self *self, float a2);
    static hkpGunProjectile::Self * updateProjectiles(hkpProjectileGun::Self *self, float a2);
    static int clearHitProjectiles(hkpProjectileGun::Self *self);
    static void removeDestroyedProjectiles(hkpProjectileGun::Self *self);
    static void onUpdate(hkpProjectileGun::Self *self, float a2);
    static hkpEntity::Self * addProjectile(hkpProjectileGun::Self *self, hkpGunProjectile::Self *a2);
    static int getFirstActiveProjectile(hkpProjectileGun::Self *self);
};

// hkpRagdollLimitsData (32B-1: sizeof=224, dsize=224, x86_align=16 (Phase2 align=4); _ZTV20hkpRagdollLimitsData @ 0x209c860, 108B, 25 slots)
class hkpRagdollLimitsData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpRagdollLimitsData() override; // [0] D1=0x1714670
    int32_t vslot_05_getType() const override; // [5] 0x1714660
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1714690
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17146d0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1714640
    uint32_t m_data_0c[53]; // +0xc..+0xdf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static void Destroy(hkpRagdollLimitsData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static hkpRagdollLimitsData::Self * isValid(hkpRagdollLimitsData::Self *self, float *a2);
    static void Destroy_ea1714790(hkpRagdollLimitsData::Self *self);
    static hkpRagdollLimitsData::Self * setInWorldSpace(hkpRagdollLimitsData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static hkpRagdollLimitsData::Self * setInBodySpace(hkpRagdollLimitsData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static int setConeLimitStabilization(int a1, int a2, char a3);
    static void Construct(hkpRagdollLimitsData::Self *self);
    static hkMatrix3f::Self * getConstraintFrameA(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getConstraintFrameB(hkpRagdollLimitsData::Self *self, hkMatrix3f::Self *a2);
    template <typename A1, typename A2> static inline int setConeLimitStabilization(A1 a1, A2 a2) { return hkpRagdollLimitsData::setConeLimitStabilization(0, g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
};

// hkpRejectChassisListener (32B-1: sizeof=16, dsize=16, align=4; _ZTV24hkpRejectChassisListener @ 0x20a4e40, 60B, 11 slots)
class hkpRejectChassisListener : public hkReferencedObject, public hkpPhantomOverlapListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpRejectChassisListener() override; // [0] D1=0x1868980
    int32_t vslot_pol_collidableAddedCallback(const void *a0) override; // [5] 0x18689c0
    int32_t vslot_pol_collidableRemovedCallback(const void *a0) override; // [6] 0x18689f0
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpRejectChassisListener::Self *self);
    static int collidableAddedCallback(int a1, int a2);
    static void collidableRemovedCallback();
    static void Destroy_ea1868a10(hkpRejectChassisListener::Self *self);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRejectChassisListener::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpRejectChassisListener::Destroy(g4_arg_cast<hkpRejectChassisListener::Self *>(a1)); }
};

// hkpReorientAction (32B-3: sizeof=80, dsize=72, x86_align=16 (Phase2 align=4); _ZTV17hkpReorientAction @ 0x20a3b00, 48B, 10 slots)
class hkpReorientAction : public hkpUnaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpReorientAction() override; // [0] D1=0x1846f90
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1846b80
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x1847140
    uint32_t m_data_1c[13]; // +0x1c..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int applyAction(int a1, int a2);
    static void Destroy(hkpReorientAction::Self *self);
    static void Destroy_ea1846fc0(hkpReorientAction::Self *self);
    static void Construct(hkpReorientAction::Self *self);
    static void Construct(hkpReorientAction::Self *self, hkpRigidBody::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6);
    static hkpReorientAction::Self * clone(int a1, int a2, int a3);
};

// hkpSimpleBreakableMaterial (32B-1: sizeof=20, dsize=20, align=4; _ZTV26hkpSimpleBreakableMaterial @ 0x209f200, 72B, 16 slots)
class hkpSimpleBreakableMaterial : public hkpBreakableMaterial {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimpleBreakableMaterial() override; // [0] D1=0x173fa50
    int32_t vslot_03_getClassType() const override; // [3] 0x173fa10
    int32_t vslot_06_duplicate() override; // [6] 0x173fbb0
    int32_t vslot_07_setDefaultMapping() override; // [7] 0x173fa30
    int32_t vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const override; // [9] 0x173fa40
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void * getClassType();
    static int setDefaultMapping(hkpSimpleBreakableMaterial::Self *self);
    static hkpSimpleBreakableMaterial::Self * getShapeKeyMaterial(hkpSimpleBreakableMaterial::Self *self);
    static void Destroy(hkpSimpleBreakableMaterial::Self *self);
    static void Destroy_ea173fa80(hkpSimpleBreakableMaterial::Self *self);
    static void Construct(hkpSimpleBreakableMaterial::Self *self, float a2);
    static uint32_t * Construct(uint32_t *a1, int a2);
    static void Construct(hkpSimpleBreakableMaterial::Self *self, const hkpSimpleBreakableMaterial::Self *a2);
    static hkpSimpleBreakableMaterial::Self * duplicate(hkpSimpleBreakableMaterial::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkpSimpleBreakableMaterial::Self *>::value && g4_can_pass<A2, float>::value) || (g4_can_pass<A1, hkpSimpleBreakableMaterial::Self *>::value && g4_can_pass<A2, const hkpSimpleBreakableMaterial::Self *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return hkpSimpleBreakableMaterial::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};

// hkpSphereMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV15hkpSphereMotion @ 0x20a0400, 132B, 31 slots)
class hkpSphereMotion : public hkpMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereMotion() override; // [0] D1=0x1771e70
    int32_t vslot_09_getInertiaLocal(void *a0) const override; // [9] 0x1771f70
    int32_t vslot_10_getInertiaWorld(void *a0) const override; // [10] 0x1771890
    int32_t vslot_11_setInertiaLocal(const void *a0) override; // [11] 0x1771dc0
    int32_t vslot_12_setInertiaInvLocal(const void *a0) override; // [12] 0x17718b0
    int32_t vslot_13_getInertiaInvLocal(void *a0) const override; // [13] 0x17718e0
    int32_t vslot_14_getInertiaInvWorld(void *a0) const override; // [14] 0x1771930
    int32_t vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const override; // [22] 0x1771be0
    int32_t vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const override; // [23] 0x1771cd0
    int32_t vslot_25_applyPointImpulse(const void *a0, const void *a1) override; // [25] 0x1771980
    int32_t vslot_26_applyAngularImpulse(const void *a0) override; // [26] 0x1771ef0
    int32_t vslot_27_applyForce(float a0, const void *a1) override; // [27] 0x1771ad0
    int32_t vslot_28_applyForce(float a0, const void *a1, const void *a2) override; // [28] 0x1771b60
    int32_t vslot_29_applyTorque(float a0, const void *a1) override; // [29] 0x1771ba0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getInertiaWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
    static hkpSphereMotion::Self * setInertiaInvLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaInvLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaInvWorld(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
    static float * applyPointImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static hkpSphereMotion::Self * applyForce(hkpSphereMotion::Self *self, float a2, const hkVector4f::Self *a3);
    static int applyForce(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3, const hkVector4f::Self *a4);
    static int applyTorque(hkpSphereMotion::Self *self, unsigned int a2, __m128 *a3);
    static float * getProjectedPointVelocity(hkpSphereMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
    static float * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, float *a5);
    static hkpSphereMotion::Self * setInertiaLocal(hkpSphereMotion::Self *self, const hkMatrix3f::Self *a2);
    static void Destroy(hkpSphereMotion::Self *self);
    static void Destroy_ea1771e90(hkpSphereMotion::Self *self);
    static hkpSphereMotion::Self * applyAngularImpulse(hkpSphereMotion::Self *self, const hkVector4f::Self *a2);
    static hkMatrix3f::Self * getInertiaLocal(hkpSphereMotion::Self *self, hkMatrix3f::Self *a2);
};

// hkpSpringAction (32B-3: sizeof=96, dsize=94, x86_align=16 (Phase2 align=4); _ZTV15hkpSpringAction @ 0x20a1ac0, 48B, 10 slots)
class hkpSpringAction : public hkpBinaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSpringAction() override; // [0] D1=0x182adc0
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x182afc0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x182b540
    uint32_t m_data_20[16]; // +0x20..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpSpringAction::Self *self);
    static void Destroy_ea182aea0(hkpSpringAction::Self *self);
    static const hkTransformf::Self * applyAction(float a1, float a2, float a3, int a4, int a5, int a6, int a7, float a8, int a9, int a10, int a11, float a12, int a13, int a14);
    static void Construct(hkpSpringAction::Self *self, hkpRigidBody::Self *a2, hkpRigidBody::Self *a3, unsigned int a4);
    static int clone(int a1, int a2, int a3);
    static const hkVector4f::Self * setPositionsInWorldSpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static int setPositionsInBodySpace(hkpSpringAction::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
};

// hkpThinBoxMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV16hkpThinBoxMotion @ 0x209eee0, 132B, 31 slots)
class hkpThinBoxMotion : public hkpBoxMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpThinBoxMotion() override; // [0] D1=0x1731680
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpThinBoxMotion::Self *self);
    static void Destroy_ea17316a0(hkpThinBoxMotion::Self *self);
    static void * staticClass();
    static void Construct(hkpThinBoxMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpThinBoxMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpThinBoxMotion::Construct(g4_arg_cast<hkpThinBoxMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
};

// hkpTriggerVolume (32B-1: sizeof=68, dsize=68, align=4; _ZTV16hkpTriggerVolume @ 0x20a1780, 168B, 34 slots)
class hkpTriggerVolume : public hkReferencedObject, public hkpContactListener, public hkpWorldPostSimulationListener, public hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    struct EventInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpTriggerVolume() override; // [0] D1=0x1824160
    virtual int32_t vslot_05_triggerEventCallback(void *a0, int32_t a1); // [5] 0x1823d50
    virtual int32_t vslot_06_slot_06(); // [6] 0x6b1920
    void contactPointCallback(const hkpContactPointEvent &e) override; // [7] 0x1823fd0
    void collisionAddedCallback(const hkpCollisionEvent &e) override; // [8] 0x1823ed0
    void collisionRemovedCallback(const hkpCollisionEvent &e) override; // [9] 0x1823df0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [10] 0x1825320
    void entityDeletedCallback(void *entity) override; // [11] 0x18248c0
    void entityAddedCallback(void *entity) override; // [12] 0x18245a0
    void entityRemovedCallback(void *entity) override; // [13] 0x1824960
    void entityShapeSetCallback(void *entity) override; // [14] 0x18250f0
    uint32_t m_data_14[12]; // +0x14..+0x43
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void triggerEventCallback();
    static hkpTriggerVolume::Self * bodyOrderForQueues(hkpTriggerVolume::Self *self, const hkpTriggerVolume::EventInfo::Self *a2, const hkpTriggerVolume::EventInfo::Self *a3);
    static hkpTriggerVolume::Self * bodyOrderForArrays(hkpTriggerVolume::Self *self, const hkpRigidBody::Self *a2, const hkpRigidBody::Self *a3);
    static int32_t collisionRemovedCallback(uint32_t *a1, uint32_t *a2);
    static int32_t collisionAddedCallback(__m128i a1, uint32_t *a2, int a3);
    static int32_t contactPointCallback(uint32_t *a1, uint32_t *a2);
    static void Destroy(hkpTriggerVolume::Self *self);
    static void Destroy_ea18243e0(hkpTriggerVolume::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static int triggerBodyEnteredWorld(hkpTriggerVolume::Self *self, hkpWorld::Self *a2);
    static int entityAddedCallback(hkpTriggerVolume::Self *self, hkpWorld::Self **a2);
    static void Construct(hkpTriggerVolume::Self *self, hkpWorld::Self **a2);
    static int triggerBodyLeftBroadphase(hkpTriggerVolume::Self *self);
    static int triggerBodyLeftWorld(hkpTriggerVolume::Self *self);
    static uint32_t * entityDeletedCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2);
    static int entityRemovedCallback(hkpRigidBody::Self **self, hkpEntity::Self *a2);
    static hkpTriggerVolume::Self * entityShapeSetCallback(hkpTriggerVolume::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpTriggerVolume::Self *self);
    static int updateOverlaps(hkpTriggerVolume::Self *self);
    static void * staticClass();
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value && g4_can_pass<A2, hkpWorld::Self **>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpTriggerVolume::Construct(g4_arg_cast<hkpTriggerVolume::Self *>(a1), g4_arg_cast<hkpWorld::Self **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value)), int>::type = 0> static inline int triggerBodyLeftBroadphase(A1 a1) { return hkpTriggerVolume::triggerBodyLeftBroadphase(g4_arg_cast<hkpTriggerVolume::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpTriggerVolume::Self *>::value)), int>::type = 0> static inline int triggerBodyLeftWorld(A1 a1) { return hkpTriggerVolume::triggerBodyLeftWorld(g4_arg_cast<hkpTriggerVolume::Self *>(a1)); }
};

// hkpTyremarksWheel (32B-1: sizeof=28, dsize=28, align=4; _ZTV17hkpTyremarksWheel @ 0x20a53b8, 28B, 5 slots)
class hkpTyremarksWheel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTyremarksWheel() override; // [0] D1=0x1869320
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpTyremarksWheel::Self *self);
    static void Destroy_ea1869320(hkpTyremarksWheel::Self *self);
    static void * staticClass();
    static void Construct(hkpTyremarksWheel::Self *self);
    static void * setNumPoints(hkpTyremarksWheel::Self *self, void *a2);
    static int getTyremarkPoint(hkpTyremarksWheel::Self *self, int a2);
    static int addTyremarkPoint(hkpTyremarksWheel::Self *self, hkpTyremarkPoint::Self *a2);
};

// hkpVehicleInstance (32C-1: sizeof=148, dsize=148, align=4; _ZTV18hkpVehicleInstance @ 0x20a44e0, 80B, 18 slots)
class hkpVehicleInstance : public hkpUnaryAction {
public:
    struct Self { uint8_t opaque[256]; };
    struct WheelInfo {
        struct Self { uint8_t opaque[256]; };
        static hkpVehicleInstance::WheelInfo::Self * init(hkpVehicleInstance::WheelInfo::Self *self);
        static void * staticClass();
    };
    ~hkpVehicleInstance() override; // [0] D1=0x185dbc0
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x1860030
    int32_t vslot_07_getPhantoms(void *a0) override; // [7] 0x185d2e0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x185e160
    virtual int32_t vslot_10_init(); // [10] 0x185ec70
    virtual int32_t vslot_11_addToWorld(void *a0); // [11] 0x185d410
    virtual int32_t vslot_12_removeFromWorld(); // [12] 0x185d470
    virtual int32_t vslot_13_calcCurrentPositionAndRotation(const void *a0, const void *a1, int32_t a2, void *a3, void *a4); // [13] 0x185d6c0
    virtual double vslot_14_calcRPM() const; // [14] 0x185d3f0
    virtual double vslot_15_calcKMPH() const; // [15] 0x185d5c0
    virtual double vslot_16_calcMPH() const; // [16] 0x185d4c0
    virtual int32_t vslot_17_handleFixedGroundAccum(void *a0, void *a1); // [17] 0x185d300
    void *m_components[12]; // +0x1c..+0x4b (data..vehicleSimulation)
    G4HkArrayRaw m_wheelsInfo; // +0x4c..+0x57 (elemSize=224)
    void *m_deviceStatus; // +0x58
    G4HkArrayRaw m_isFixed; // +0x5c..+0x67 (elemSize=1)
    uint32_t m_vehicleStateWords[6]; // +0x68..+0x7f
    G4HkArrayRaw m_wheelsSteeringAngle; // +0x80..+0x8b (elemSize=4)
    uint32_t m_vehicleTail[2]; // +0x8c..+0x93
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getPhantoms(int a1, int a2);
    static int handleFixedGroundAccum(int a1, int a2, int a3);
    static long double calcRPM(hkpVehicleInstance::Self *self);
    static int addToWorld(hkpEntity::Self **self, hkpWorld::Self *a2);
    static hkpWorld::Self * removeFromWorld(hkpVehicleInstance::Self *self);
    static long double calcMPH(hkpVehicleInstance::Self *self);
    static long double calcKMPH(hkpVehicleInstance::Self *self);
    static float * calcCurrentPositionAndRotation(hkpVehicleInstance::Self *self, const hkpRigidBody::Self *a2, const void *a3, int a4, hkVector4f::Self *a5, hkQuaternionf::Self *a6) __asm__("_ZN18hkpVehicleInstance30calcCurrentPositionAndRotationEPNS_4SelfEPKN12hkpRigidBody4SelfEPKN20hkpVehicleSuspension4SelfEiPN10hkVector4f4SelfEPN13hkQuaternionf4SelfE");
    static void Destroy(hkpVehicleInstance::Self *self);
    static void Destroy_ea185e010(hkpVehicleInstance::Self *self);
    static void Construct(hkpVehicleInstance::Self *self, hkpRigidBody::Self *a2);
    static int * clone(uint32_t *a1, hkpRigidBody::Self ***a2, int a3);
    static hkpWorld::Self * setChassis(hkpWorld::Self **self, hkpRigidBody::Self *a2);
    static int init(hkpVehicleInstance::Self *self);
    static int updateBeforeCollisionDetection(hkpVehicleInstance::Self *self);
    static int updateWheels(uint32_t *a1, int a2, uint32_t *a3);
    static int updateDriverInput(int a1, int a2, int a3);
    static int updateSteering(uint32_t *a1, int a2, int a3);
    static int updateTransmission(int a1, int a2, int a3);
    static int updateEngine(int a1, int a2, int a3, int a4);
    static int updateBrake(int a1, int a2, int a3, int *a4);
    static int updateSuspension(int a1, int a2, int a3, uint32_t *a4);
    static int updateAerodynamics(int a1, int a2, int a3);
    static int updateComponents(uint32_t *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6);
    static int simulateVehicle(int a1, int a2, int a3, int a4, int a5, int a6);
    static int stepVehicleUsingWheelCollideOutput(uint32_t *a1, int a2, uint32_t *a3);
    static hkLifoAllocator::Self * stepVehicle(hkpVehicleInstance::Self *a1, int a2);
    static hkLifoAllocator::Self * applyAction(hkpVehicleInstance::Self *a1, int a2);
    static void * staticClass();
    static void (**Construct(uint32_t *a1, int a2))(Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(Self * self) { return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};
