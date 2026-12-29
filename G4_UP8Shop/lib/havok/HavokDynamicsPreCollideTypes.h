#pragma once
// Phase 2 Wave 29B-2A (Pre-Collide Dynamics Core): hkpAction (NO_ZTV) + 4 _ZTV classes
// (hkpConstraintOwner, hkpWorld, hkpEntity, hkpRigidBody) placed right after HavokCollideShapesTypes.h
// so HavokCollideBroadphaseTypes.h and HavokCollideAgentsTypes.h need ZERO edits.
// 100% ZERO-PCH; alignas(4) NEON-safe.

#include "havok/HavokPhysicsBases.h"
#include "havok/HavokCollideShapesTypes.h"
#include <cstddef>
#include <cstdint>

// Helper for NO_ZTV hkpAction::~hkpAction() (destroys m_name hkStringPtr at +0x14; avoids emitting _ZTV9hkpAction).
void g4_hkpAction_destroyName(void *namePtr);

// hkpAction (32B-1/32B-3: sizeof=24, dsize=24, align=4; NO_ZTV abstract base)
class hkpAction : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpAction() override { g4_hkpAction_destroyName(&m_name); }
    virtual int32_t vslot_05_applyAction(const void *a0) = 0;
    virtual int32_t vslot_06_getEntities(void *a0) = 0;
    virtual int32_t vslot_07_getPhantoms(void *a0) { (void)a0; return 0; } // x86 0x6b0d20 (nop; retl)
    virtual int32_t vslot_08_entityRemovedCallback(void *a0) = 0;
    virtual int32_t vslot_09_clone(const void *a0, const void *a1) const = 0;
    void *m_world;       // +0x08
    void *m_island;      // +0x0c
    uint32_t m_userData; // +0x10
    void *m_name;        // +0x14 (hkStringPtr)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
};

// hkpActionListener (32B-1: sizeof=4, dsize=4, align=4; _ZTV17hkpActionListener @ 0x20a1c08, 24B, 4 slots)
class hkpActionListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpActionListener(); // [0] D1=0x182c850
    virtual int32_t vslot_al_actionAddedCallback(void *a0); // [2] 0x182c870
    virtual int32_t vslot_al_actionRemovedCallback(void *a0); // [3] 0x182c880
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpActionListener::Self *self);
    static void actionAddedCallback();
    static void actionRemovedCallback();
    static void Destroy_ea182c950(hkpActionListener::Self *self);
};

// hkpConstraintOwner (32B-1: sizeof=24, dsize=24, align=4; _ZTV18hkpConstraintOwner @ 0x209fea0, 44B, 9 slots)
class hkpConstraintOwner : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintOwner() override; // [0] D1=0x1762460
    virtual int32_t vslot_05_addConstraintToCriticalLockedIsland(void *a0); // [5] 0x17621b0
    virtual int32_t vslot_06_removeConstraintFromCriticalLockedIsland(void *a0); // [6] 0x17621c0
    virtual int32_t vslot_07_addCallbackRequest(void *a0, int32_t a1); // [7] 0x17621d0
    virtual int32_t vslot_08_checkAccessRw(); // [8] 0x17621e0
    uint32_t m_data_08[4]; // +0x8..+0x17
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void addConstraintToCriticalLockedIsland();
    static void removeConstraintFromCriticalLockedIsland();
    static void addCallbackRequest();
    static void checkAccessRw();
    static void Destroy(hkpConstraintOwner::Self *self);
    static void Destroy_ea1762a40(hkpConstraintOwner::Self *self);
};

// hkpMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV9hkpMotion @ 0x209f260, 132B, 31 slots)
class hkpMotion : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMotion() override; // [0] D1=0x173fc00
    virtual int32_t vslot_05_setMass(float a0); // [5] 0x173fc20
    virtual int32_t vslot_06_setMass(const void *a0); // [6] 0x173ffa0
    virtual int32_t vslot_07_setMassInv(float a0); // [7] 0x173fc80
    virtual int32_t vslot_08_setMassInv(const void *a0); // [8] 0x173fca0
    virtual int32_t vslot_09_getInertiaLocal(void *a0) const = 0; // [9] pure
    virtual int32_t vslot_10_getInertiaWorld(void *a0) const = 0; // [10] pure
    virtual int32_t vslot_11_setInertiaLocal(const void *a0) = 0; // [11] pure
    virtual int32_t vslot_12_setInertiaInvLocal(const void *a0) = 0; // [12] pure
    virtual int32_t vslot_13_getInertiaInvLocal(void *a0) const = 0; // [13] pure
    virtual int32_t vslot_14_getInertiaInvWorld(void *a0) const = 0; // [14] pure
    virtual int32_t vslot_15_setCenterOfMassInLocal(const void *a0); // [15] 0x1740050
    virtual int32_t vslot_16_setPosition(const void *a0); // [16] 0x1740080
    virtual int32_t vslot_17_setRotation(const void *a0); // [17] 0x17400b0
    virtual int32_t vslot_18_setPositionAndRotation(const void *a0, const void *a1); // [18] 0x17400e0
    virtual int32_t vslot_19_setTransform(const void *a0); // [19] 0x1740120
    virtual int32_t vslot_20_setLinearVelocity(const void *a0); // [20] 0x173fcc0
    virtual int32_t vslot_21_setAngularVelocity(const void *a0); // [21] 0x173fcf0
    virtual int32_t vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const = 0; // [22] pure
    virtual int32_t vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const = 0; // [23] pure
    virtual int32_t vslot_24_applyLinearImpulse(const void *a0); // [24] 0x173fd20
    virtual int32_t vslot_25_applyPointImpulse(const void *a0, const void *a1) = 0; // [25] pure
    virtual int32_t vslot_26_applyAngularImpulse(const void *a0) = 0; // [26] pure
    virtual int32_t vslot_27_applyForce(float a0, const void *a1) = 0; // [27] pure
    virtual int32_t vslot_28_applyForce(float a0, const void *a1, const void *a2) = 0; // [28] pure
    virtual int32_t vslot_29_applyTorque(float a0, const void *a1) = 0; // [29] pure
    virtual int32_t vslot_30_getMotionStateAndVelocitiesAndDeactivationType(void *a0); // [30] 0x173fd90
    uint32_t m_data_08[70]; // +0x8..+0x11f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpMotion::Self *self);
    static int setMass(hkpMotion::Self *self, float a2);
    static hkpMotion::Self * setMassInv(hkpMotion::Self *self, float a2);
    static int setMassInv(int a1, uint32_t *a2);
    static hkpMotion::Self * setLinearVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2);
    static hkpMotion::Self * setAngularVelocity(hkpMotion::Self *self, const hkVector4f::Self *a2);
    static hkpMotion::Self * applyLinearImpulse(hkpMotion::Self *self, const hkVector4f::Self *a2);
    static hkpMotion::Self * getMotionStateAndVelocitiesAndDeactivationType(hkpMotion::Self *self, hkpMotion::Self *a2);
    static int setMass(int *a1, unsigned int *a2);
    static int setCenterOfMassInLocal(hkpMotion::Self *self, const hkVector4f::Self *a2);
    static int setPosition(hkpMotion::Self *self, const hkVector4f::Self *a2);
    static int setRotation(hkpMotion::Self *self, const hkQuaternionf::Self *a2);
    static int setPositionAndRotation(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    static int setTransform(hkpMotion::Self *self, const hkTransformf::Self *a2);
    static void Destroy_ea1740150(hkpMotion::Self *self);
    static void Construct(hkpMotion::Self *self);
    static void Construct(hkpMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3, bool a4);
    static long double getMass(hkpMotion::Self *self);
    static int approxTransformAt(hkpMotion::Self *self, float a2, hkTransformf::Self *a3);
    static int setDeactivationClass(hkpMotion::Self *self, int a2);
    static int requestDeactivation(hkpMotion::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpMotion::Self *>::value && std::is_same<A2, int>::value), int>::type = 0> static inline int setDeactivationClass(A1 a1, A2 a2) { return hkpMotion::setDeactivationClass(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<int>(a2)); }
    static inline void Construct() { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(0)); }
    static inline int requestDeactivation() { return hkpMotion::requestDeactivation(g4_arg_cast<hkpMotion::Self *>(0)); }
    static inline long double getMass() { return hkpMotion::getMass(g4_arg_cast<hkpMotion::Self *>(0)); }
    template <typename A1> static inline hkpMotion::Self * setLinearVelocity(A1 a1) { return hkpMotion::setLinearVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
    template <typename A1> static inline hkpMotion::Self * setAngularVelocity(A1 a1) { return hkpMotion::setAngularVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void Destroy(A1 a1, A2, A3, A4) { hkpMotion::Destroy(g4_arg_cast<hkpMotion::Self *>(a1)); }
    template <typename A1> static inline int setMass(A1 a1) { return hkpMotion::setMass(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<float>(0)); }
    template <typename A1> static inline void * staticClass(A1) { return hkpMotion::staticClass(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkpMotion::Construct(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> static inline long double getMass(A1 a1) { return hkpMotion::getMass(g4_arg_cast<hkpMotion::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value)), int>::type = 0> static inline int requestDeactivation(A1 a1) { return hkpMotion::requestDeactivation(g4_arg_cast<hkpMotion::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> static inline hkpMotion::Self * setAngularVelocity(A1 a1, A2 a2) { return hkpMotion::setAngularVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> static inline hkpMotion::Self * setLinearVelocity(A1 a1, A2 a2) { return hkpMotion::setLinearVelocity(g4_arg_cast<hkpMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
};

// hkpKeyframedRigidMotion (32B-1: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV23hkpKeyframedRigidMotion @ 0x209fb60, 140B, 33 slots)
class hkpKeyframedRigidMotion : public hkpMotion {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpKeyframedRigidMotion() override; // [0] D1=0x175db30
    int32_t vslot_05_setMass(float a0) override; // [5] 0x175d820
    int32_t vslot_06_setMass(const void *a0) override; // [6] 0x175d830
    int32_t vslot_07_setMassInv(float a0) override; // [7] 0x175d840
    int32_t vslot_08_setMassInv(const void *a0) override; // [8] 0x175d850
    int32_t vslot_09_getInertiaLocal(void *a0) const override; // [9] 0x175d860
    int32_t vslot_10_getInertiaWorld(void *a0) const override; // [10] 0x175d880
    int32_t vslot_11_setInertiaLocal(const void *a0) override; // [11] 0x175d8a0
    int32_t vslot_12_setInertiaInvLocal(const void *a0) override; // [12] 0x175d8b0
    int32_t vslot_13_getInertiaInvLocal(void *a0) const override; // [13] 0x175d8c0
    int32_t vslot_14_getInertiaInvWorld(void *a0) const override; // [14] 0x175d8e0
    int32_t vslot_22_getProjectedPointVelocity(const void *a0, const void *a1, void *a2, void *a3) const override; // [22] 0x175d970
    int32_t vslot_23_getProjectedPointVelocitySimd(const void *a0, const void *a1, void *a2, void *a3) const override; // [23] 0x175da50
    int32_t vslot_24_applyLinearImpulse(const void *a0) override; // [24] 0x175d900
    int32_t vslot_25_applyPointImpulse(const void *a0, const void *a1) override; // [25] 0x175d910
    int32_t vslot_26_applyAngularImpulse(const void *a0) override; // [26] 0x175d920
    int32_t vslot_27_applyForce(float a0, const void *a1) override; // [27] 0x175d930
    int32_t vslot_28_applyForce(float a0, const void *a1, const void *a2) override; // [28] 0x175d940
    int32_t vslot_29_applyTorque(float a0, const void *a1) override; // [29] 0x175d950
    virtual int32_t vslot_31_setStepPosition(float a0, float a1); // [31] 0x175d960
    virtual int32_t vslot_32_setStoredMotion(void *a0); // [32] 0x175dc10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void setMass();
    static void setMass_ea175d830();
    static void setMassInv();
    static void setMassInv_ea175d850();
    static hkMatrix3f::Self * getInertiaLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
    static void setInertiaLocal();
    static void setInertiaInvLocal();
    static hkMatrix3f::Self * getInertiaInvLocal(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getInertiaInvWorld(hkpKeyframedRigidMotion::Self *self, hkMatrix3f::Self *a2);
    static void applyLinearImpulse();
    static void applyPointImpulse();
    static void applyAngularImpulse();
    static void applyForce();
    static void applyForce_ea175d940();
    static void applyTorque();
    static void setStepPosition();
    static float * getProjectedPointVelocity(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5);
    static uint32_t * getProjectedPointVelocitySimd(float *a1, float *a2, float *a3, float *a4, uint32_t *a5);
    static void Destroy(hkpKeyframedRigidMotion::Self *self);
    static void Destroy_ea175dbb0(hkpKeyframedRigidMotion::Self *self);
    static int setStoredMotion(hkpKeyframedRigidMotion::Self *self, void *a2) __asm__("_ZN23hkpKeyframedRigidMotion15setStoredMotionEPNS_4SelfEPN16hkpMaxSizeMotion4SelfE");
    static void Construct(hkpKeyframedRigidMotion::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpKeyframedRigidMotion::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpKeyframedRigidMotion::Construct(g4_arg_cast<hkpKeyframedRigidMotion::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpKeyframedRigidMotion::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpKeyframedRigidMotion::Destroy(g4_arg_cast<hkpKeyframedRigidMotion::Self *>(a1)); }
};

// hkpWorld (32B-1: sizeof=896, dsize=882, x86_align=16 (Phase2 align=4); _ZTV8hkpWorld @ 0x209f138, 28B, 5 slots)
class hkpWorld : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorld() override; // [0] D1=0x173a710
    uint32_t m_data_08[222]; // +0x8..+0x37f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_forceMultithreadedSimulation[64];
    static void * staticClass();
    static int Construct(int a1);
    static void Construct(hkpWorld::Self *self, const hkpWorldCinfo::Self *info, char *sdkversion);
    static int attachActionToEntity(hkpWorld::Self *self, hkpAction::Self *a2, void *a3) __asm__("_ZN8hkpWorld20attachActionToEntityEPNS_4SelfEPN9hkpAction4SelfEPN9hkpEntity4SelfE");
    static int detachActionFromEntity(hkpWorld::Self *self, void *a2, void *a3, int a4, int a5, int a6) __asm__("_ZN8hkpWorld22detachActionFromEntityEPNS_4SelfEPPN19hkpSimulationIsland4SelfEPN9hkpEntity4SelfEiii");
    static hkpWorld::Self * setGravity(hkpWorld::Self *self, const hkVector4f::Self *a2);
    static int addActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2);
    static hkpWorld::Self * removeActionListener(hkpWorld::Self *self, hkpActionListener::Self *a2);
    static int addConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2);
    static hkpWorld::Self * removeConstraintListener(hkpWorld::Self *self, hkpConstraintListener::Self *a2);
    static int addEntityListener(uint32_t *a1, int a2);
    static uint32_t * removeEntityListener(uint32_t *a1, int a2);
    static int addPhantomListener(hkpWorld::Self *self, void *a2) __asm__("_ZN8hkpWorld18addPhantomListenerEPNS_4SelfEPN18hkpPhantomListener4SelfE");
    static hkpWorld::Self * removePhantomListener(hkpWorld::Self *self, void *a2) __asm__("_ZN8hkpWorld21removePhantomListenerEPNS_4SelfEPN18hkpPhantomListener4SelfE");
    static int addIslandActivationListener(uint32_t *a1, int a2);
    static uint32_t * removeIslandActivationListener(uint32_t *a1, int a2);
    static int addWorldPostCollideListener(uint32_t *a1, int a2);
    static uint32_t * removeWorldPostCollideListener(uint32_t *a1, int a2);
    static int addWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2);
    static hkpWorld::Self * removeWorldPostSimulationListener(hkpWorld::Self *self, hkpWorldPostSimulationListener::Self *a2);
    static int addWorldPostIntegrateListener(uint32_t *a1, int a2);
    static uint32_t * removeWorldPostIntegrateListener(uint32_t *a1, int a2);
    static int addIslandPostCollideListener(uint32_t *a1, int a2);
    static uint32_t * removeIslandPostCollideListener(uint32_t *a1, int a2);
    static int addIslandPostIntegrateListener(uint32_t *a1, int a2);
    static uint32_t * removeIslandPostIntegrateListener(uint32_t *a1, int a2);
    static int addContactListener(uint32_t *a1, int a2);
    static uint32_t * removeContactListener(uint32_t *a1, int a2);
    static int addWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2);
    static hkpWorld::Self * removeWorldDeletionListener(hkpWorld::Self *self, hkpWorldDeletionListener::Self *a2);
    static int addContactImpulseLimitBreachedListener(uint32_t *a1, int a2);
    static uint32_t * removeContactImpulseLimitBreachedListener(uint32_t *a1, int a2);
    static int addWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2);
    static int removeWorldExtension(hkpWorld::Self *self, hkpWorldExtension::Self *a2);
    static int findWorldExtension(hkpWorld::Self *self, int a2);
    static long double getCurrentTime(hkpWorld::Self *self);
    static long double getCurrentPsiTime(hkpWorld::Self *self);
    static int setFrameTimeMarker(void *self, float a2) __asm__("_ZN8hkpWorld18setFrameTimeMarkerEPPN13hkpSimulation4SelfEf");
    static int isSimulationAtMarker(void *self) __asm__("_ZN8hkpWorld20isSimulationAtMarkerEPPN13hkpSimulation4SelfE");
    static int isSimulationAtPsi(void *self) __asm__("_ZN8hkpWorld17isSimulationAtPsiEPPN13hkpSimulation4SelfE");
    static int finishMtStep(int a1, int a2, int a3);
    static int getMultithreadConfig(hkpWorld::Self *self, hkpMultithreadConfig::Self *a2);
    static int setMultithreadConfig(hkpWorld::Self *self, const hkpMultithreadConfig::Self *a2, hkJobQueue::Self *a3);
    static void checkDeterminismOfIslandBroadPhase();
    static void checkDeterminism();
    static int getCinfo(hkpWorld::Self *a1, uint32_t *a2);
    static int getMemoryWatchDog(hkpWorld::Self *self);
    static int setMemoryWatchDog(hkpWorld::Self *self, hkWorldMemoryAvailableWatchDog::Self *a2);
    static void checkAccessGetActiveSimulationIslands();
    static int setBroadPhaseBorder(hkpWorld::Self *self, void *a2) __asm__("_ZN8hkpWorld19setBroadPhaseBorderEPNS_4SelfEPN19hkpBroadPhaseBorder4SelfE");
    static int getBroadPhaseBorder(hkpWorld::Self *self);
    static int castRay(int a1, int *a2, int a3);
    static int castRay(int a1, int a2, int a3);
    static int castRayMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, int *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
    static int getClosestPoints(int a1, uint32_t *a2, int a3, int a4);
    static int getClosestPointsMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
    static int getPenetrations(int a1, uint32_t *a2, int a3, int a4);
    static int linearCast(uint32_t *a1, int a2, int a3, int a4, int a5);
    static int linearCastMt(uint32_t *a1, int a2, int a3, pthread_mutex_t *a4, int a5, hkSemaphore::Self *a6, uint32_t *a7, int a8, int a9, int a10, uint32_t *a11, int a12, int a13, int a14, int a15, pthread_mutex_t *a16, int a17, hkSemaphore::Self *a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27);
    static hkpPhysicsSystem::Self * getWorldAsOneSystem(hkpWorld::Self *self);
    static int * getWorldAsSystems(hkpWorld::Self *a1, hkMemoryAllocator::Self *a2);
    static int internal_executePendingOperations(hkpWorld::Self *self);
    static int internal_executePendingBodyOperations(hkpWorld::Self *self);
    static int shiftBroadPhase(int a1, int *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
    static hkpWorld::Self * removeActionImmediately(hkpWorld::Self *self, hkpAction::Self *a2, int a3, int a4, int a5, int a6);
    static int * checkConstraintsViolated(hkpWorld::Self *self);
    static int queueOperation(int a1, int a2);
    static int reenableCollisionBetweenEntityPair(hkpWorld::Self *self, void *a2, void *a3) __asm__("_ZN8hkpWorld34reenableCollisionBetweenEntityPairEPNS_4SelfEPN9hkpEntity4SelfES4_");
    static void * addEntity(hkpWorld::Self *a1, void *a2, int a3) __asm__("_ZN8hkpWorld9addEntityEPNS_4SelfEPN9hkpEntity4SelfEi");
    static hkpWorld::Self * removeEntity(hkpWorld::Self *self, void *a2, hkpWorld::Self *a3) __asm__("_ZN8hkpWorld12removeEntityEPNS_4SelfEPN9hkpEntity4SelfES1_");
    static int reintegrateAndRecollideEntities(int a1, int a2, int a3, int a4);
    static int removePhantom(hkpWorld::Self *self, void *a2) __asm__("_ZN8hkpWorld13removePhantomEPNS_4SelfEPN10hkpPhantom4SelfE");
    static int activateRegion(hkpWorld::Self *self, const hkAabb::Self *a2, int a3);
    static int updateCollisionFilterOnPhantom(hkpWorld::Self *a1, int a2, int a3);
    static int addEntityBatch(int a1, void *a2, int a3, int a4) __asm__("_ZN8hkpWorld14addEntityBatchEiPN9hkpEntity4SelfEii");
    static hkpWorld::Self * removeEntityBatch(hkpWorld::Self *self, hkpWorld::Self **a2, int a3);
    static int updateCollisionFilterOnEntity(hkpWorld::Self *a1, int a2, int a3, int a4);
    static void * addPhantom(hkpWorld::Self *self, void *a2) __asm__("_ZN8hkpWorld10addPhantomEPNS_4SelfEPN10hkpPhantom4SelfE");
    static int addPhantomBatch(hkpWorld::Self *self, const void *a2, int a3) __asm__("_ZN8hkpWorld15addPhantomBatchEPNS_4SelfEPKPN10hkpPhantom4SelfEi");
    static int removePhantomBatch(hkpWorld::Self *self, const void *a2, int a3) __asm__("_ZN8hkpWorld18removePhantomBatchEPNS_4SelfEPKPN10hkpPhantom4SelfEi");
    static int removeAll(hkpWorld::Self *self);
    static void Destroy(hkpWorld::Self *self);
    static void Destroy_ea173b320(hkpWorld::Self *self);
    static hkpAction::Self * addAction(hkpWorld::Self *self, hkpAction::Self *a2);
    static int addConstraint(hkpWorld::Self *self, hkpConstraintInstance::Self *a2);
    static hkpConstraintInstance::Self * createAndAddConstraintInstance(hkpWorld::Self *self, void *a2, void *a3, hkpConstraintData::Self *a4) __asm__("_ZN8hkpWorld30createAndAddConstraintInstanceEPNS_4SelfEPN12hkpRigidBody4SelfES4_PN17hkpConstraintData4SelfE");
    static void addPhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2);
    static hkpWorld::Self * removeAction(hkpWorld::Self *self, hkpAction::Self *a2);
    static int removePhysicsSystem(hkpWorld::Self *self, const hkpPhysicsSystem::Self *a2);
    static int updateCollisionFilterOnWorld(int a1, int a2, int a3);
    static int setCollisionFilter(int a1, int a2, char a3, int a4, int a5);
    static int addBodyOperation(int a1, int a2, int a3, int a4, int a5);
    static int queueCallback(int a1, int a2, int a3);
    static int findInitialContactPoints(hkpWorld::Self *self, void *a2, int a3) __asm__("_ZN8hkpWorld24findInitialContactPointsEPNS_4SelfEPPN9hkpEntity4SelfEi");
    static int findInitialContactPointsOfAllEntities(hkpWorld::Self *self);
    static int calcRequiredSolverBufferSize(hkpWorldOperationUtil::Self *a1, signed int *a2);
    static int lock(hkpWorld::Self *self);
    static int unlock(hkpWorld::Self *self);
    static int stepDeltaTime(hkpWorld::Self *self, float a2);
    static int integrate(hkpWorld::Self *self, float a2);
    static int collide(hkpWorld::Self *self);
    static int advanceTime(hkpWorld::Self *self);
    static int initMtStep(hkpWorld::Self *self, hkJobQueue::Self *a2, float a3);
    static int stepMultithreaded(hkpWorld::Self *a1, pthread_mutex_t *a2, int a3, float a4);
    static void lockReadOnly();
    static void unlockReadOnly();
    static int checkUnmarked();
    static hkpWorld::Self * lockIslandForConstraintUpdate(pthread_mutex_t **self);
    static hkpWorld::Self * lockForIslandSplit(pthread_mutex_t **self);
    static int unlockIslandForConstraintUpdate(hkpWorld::Self *self);
    static int unlockForIslandSplit(hkpWorld::Self *self);
    static hkMultiThreadCheck::Self * setMultithreadedAccessChecking(int a1, int a2);
    static bool getMultithreadedAccessChecking(hkpWorld::Self *self);
    template <typename A1> static inline hkpWorld::Self * removeWorldPostSimulationListener(A1 a1) { return hkpWorld::removeWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(0)); }
    template <typename A1> static inline int addWorldPostSimulationListener(A1 a1) { return hkpWorld::addWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(0)); }
    template <typename A1, typename A2> static inline hkpWorld::Self * removeEntity(A1 a1, A2 a2) { return hkpWorld::removeEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<hkpWorld::Self *>(0)); }
    template <typename A1> static inline hkpWorld::Self * removePhantomListener(A1 a1) { return hkpWorld::removePhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(0)); }
    template <typename A1> static inline hkpWorld::Self * removeActionListener(A1 a1) { return hkpWorld::removeActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(0)); }
    template <typename A1> static inline int addActionListener(A1 a1) { return hkpWorld::addActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(0)); }
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2) { return hkpWorld::Construct(g4_arg_cast<int>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpWorld::Destroy(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int addContactImpulseLimitBreachedListener(A1 a1, A2 a2) { return hkpWorld::addContactImpulseLimitBreachedListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int addEntityListener(A1 a1, A2 a2) { return hkpWorld::addEntityListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2> static inline int attachActionToEntity(A1 a1, A2 a2) { return hkpWorld::attachActionToEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<void *>(0)); }
    template <typename A1, typename A2, typename A3> static inline int castRayMt(A1 a1, A2 a2, A3 a3) { return hkpWorld::castRayMt(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<pthread_mutex_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkSemaphore::Self *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkSemaphore::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int getBroadPhaseBorder(A1 a1) { return hkpWorld::getBroadPhaseBorder(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int getCinfo(A1 a1, A2 a2) { return hkpWorld::getCinfo(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int getMemoryWatchDog(A1 a1) { return hkpWorld::getMemoryWatchDog(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1> static inline void lockReadOnly(A1) { hkpWorld::lockReadOnly(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int removeAll(A1 a1) { return hkpWorld::removeAll(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline uint32_t * removeEntityListener(A1 a1, A2 a2) { return hkpWorld::removeEntityListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int removePhantomBatch(A1 a1, A2 a2, A3 a3) { return hkpWorld::removePhantomBatch(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline hkMultiThreadCheck::Self * setMultithreadedAccessChecking(A1 a1, A2 a2) { return hkpWorld::setMultithreadedAccessChecking(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpActionListener::Self *>::value)), int>::type = 0> static inline int addActionListener(A1 a1, A2 a2) { return hkpWorld::addActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpConstraintListener::Self *>::value)), int>::type = 0> static inline int addConstraintListener(A1 a1, A2 a2) { return hkpWorld::addConstraintListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpConstraintListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int addContactListener(A1 a1, A2 a2) { return hkpWorld::addContactListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline int addPhantomListener(A1 a1, A2 a2) { return hkpWorld::addPhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldPostSimulationListener::Self *>::value)), int>::type = 0> static inline int addWorldPostSimulationListener(A1 a1, A2 a2) { return hkpWorld::addWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpAction::Self *>::value && g4_can_pass<A3, void *>::value)), int>::type = 0> static inline int attachActionToEntity(A1 a1, A2 a2, A3 a3) { return hkpWorld::attachActionToEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<void *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorldOperationUtil::Self *>::value && g4_can_pass<A2, signed int *>::value)), int>::type = 0> static inline int calcRequiredSolverBufferSize(A1 a1, A2 a2) { return hkpWorld::calcRequiredSolverBufferSize(g4_arg_cast<hkpWorldOperationUtil::Self *>(a1), g4_arg_cast<signed int *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int detachActionFromEntity(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorld::detachActionFromEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int internal_executePendingBodyOperations(A1 a1) { return hkpWorld::internal_executePendingBodyOperations(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int internal_executePendingOperations(A1 a1) { return hkpWorld::internal_executePendingOperations(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int lock(A1 a1) { return hkpWorld::lock(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int queueOperation(A1 a1, A2 a2) { return hkpWorld::queueOperation(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpAction::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline hkpWorld::Self * removeActionImmediately(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpWorld::removeActionImmediately(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpAction::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpActionListener::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * removeActionListener(A1 a1, A2 a2) { return hkpWorld::removeActionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpActionListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpConstraintListener::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * removeConstraintListener(A1 a1, A2 a2) { return hkpWorld::removeConstraintListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpConstraintListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline uint32_t * removeContactListener(A1 a1, A2 a2) { return hkpWorld::removeContactListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, hkpWorld::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * removeEntity(A1 a1, A2 a2, A3 a3) { return hkpWorld::removeEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<hkpWorld::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline hkpWorld::Self * removePhantomListener(A1 a1, A2 a2) { return hkpWorld::removePhantomListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldPostSimulationListener::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * removeWorldPostSimulationListener(A1 a1, A2 a2) { return hkpWorld::removeWorldPostSimulationListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldPostSimulationListener::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value)), int>::type = 0> static inline int unlock(A1 a1) { return hkpWorld::unlock(g4_arg_cast<hkpWorld::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldDeletionListener::Self *>::value)), int>::type = 0> static inline int addWorldDeletionListener(A1 a1, A2 a2) { return hkpWorld::addWorldDeletionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldDeletionListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldDeletionListener::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * removeWorldDeletionListener(A1 a1, A2 a2) { return hkpWorld::removeWorldDeletionListener(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldDeletionListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline int * getWorldAsSystems(A1 a1, A2 a2) { return hkpWorld::getWorldAsSystems(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int updateCollisionFilterOnEntity(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorld::updateCollisionFilterOnEntity(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename... Args> static inline int removeConstraint(Args... a) { return g4_recovered_call<int, 3>(&g4r_173b9b0, a...); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void *>::value)), int>::type = 0> static inline int isSimulationAtMarker(A1 a1) { return hkpWorld::isSimulationAtMarker(g4_arg_cast<void *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void *>::value)), int>::type = 0> static inline int isSimulationAtPsi(A1 a1) { return hkpWorld::isSimulationAtPsi(g4_arg_cast<void *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline int setFrameTimeMarker(A1 a1, A2 a2) { return hkpWorld::setFrameTimeMarker(g4_arg_cast<void *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorldExtension::Self *>::value)), int>::type = 0> static inline int addWorldExtension(A1 a1, A2 a2) { return hkpWorld::addWorldExtension(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorldExtension::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int findWorldExtension(A1 a1, A2 a2) { return hkpWorld::findWorldExtension(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int addEntityBatch(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorld::addEntityBatch(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, hkpWorld::Self **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline hkpWorld::Self * removeEntityBatch(A1 a1, A2 a2, A3 a3) { return hkpWorld::removeEntityBatch(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<hkpWorld::Self **>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int addWorldPostCollideListener(A1 a1, A2 a2) { return hkpWorld::addWorldPostCollideListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWorld::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void * addPhantom(A1 a1, A2 a2) { return hkpWorld::addPhantom(g4_arg_cast<hkpWorld::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int castRay(A1 a1, A2 a2, A3 a3) { return hkpWorld::castRay(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline uint32_t * removeWorldPostCollideListener(A1 a1, A2 a2) { return hkpWorld::removeWorldPostCollideListener(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
};

// hkpEntity (32B-1: sizeof=544, dsize=540, x86_align=16 (Phase2 align=4); _ZTV9hkpEntity @ 0x209ef80, 44B, 9 slots)
class hkpEntity : public hkpWorldObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct ExtendedListeners {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct SmallArraySerializeOverrideType {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct SpuCollisionCallback {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpEntity() override; // [0] D1=0x1732170
    int32_t vslot_07_getMotionState() override; // [7] 0x1731670
    virtual int32_t vslot_08_deallocateInternalArrays(); // [8] 0x1732580
    uint32_t m_materialWords[3]; // +0x88..+0x93
    uintptr_t m_limitContactImpulseUtilAndFlag; // +0x94
    uint32_t m_entityWords_98[4]; // +0x98..+0xa7
    void *m_constraintsMasterData; // +0xa8
    uint16_t m_constraintsMasterSize; // +0xac
    int16_t m_constraintsMasterCapAndFlags; // +0xae
    G4HkArrayRaw m_constraintsSlave; // +0xb0..+0xbb (elemSize=4)
    G4HkArrayRaw m_constraintRuntime; // +0xbc..+0xc7 (elemSize=1)
    uint32_t m_entityWords_c8[6]; // +0xc8..+0xdf
    uint32_t m_motionStorage[72]; // +0xe0..+0x1ff (288B embedded hkpMaxSizeMotion)
    void *m_contactListenersData; // +0x200
    uint16_t m_contactListenersSize; // +0x204
    int16_t m_contactListenersCapAndFlags; // +0x206
    void *m_actionsData; // +0x208
    uint16_t m_actionsSize; // +0x20c
    int16_t m_actionsCapAndFlags; // +0x20e
    void *m_localFrame; // +0x210
    void *m_extendedListeners; // +0x214
    uint32_t m_entityTail[2]; // +0x218..+0x21f (x86 dsize=540, sizeof=544)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int getMotionState();
    static void Construct(hkpEntity::Self *self, const hkpShape::Self *a2);
    static hkpEntity::Self * updateCachedAabb(hkpEntity::Self *self);
    static void setCachedShapeData(hkpEntity::Self *self, const hkpWorld::Self *a2, const hkpShape::Self *a3);
    static int addEntityListener(int a1, int a2);
    static int removeEntityListener(int a1, int a2);
    static int addEntityActivationListener(int a1, int a2);
    static uint32_t * removeEntityActivationListener(int a1, int a2);
    static int addContactListener(int a1, int a2);
    static uint32_t * removeContactListener(int a1, int a2);
    static void Destroy(hkpEntity::Self *self);
    static void Destroy_ea1732520(hkpEntity::Self *self);
    static int deallocateInternalArrays(hkpEntity::Self *self);
    static int findContactMgrTo(hkpEntity::Self *self, const hkpEntity::Self *a2);
    static hkpEntity::Self * isActive(hkpEntity::Self *self, int a2);
    static hkpWorld::Self * activate(hkpEntity::Self *self);
    static hkpEntity::Self * requestDeactivation(hkpEntity::Self *self);
    static void deactivate(hkpEntity::Self *self);
    static hkpWorld::Self * activateAsCriticalOperation(hkpEntity::Self *self);
    static hkpEntity::Self * requestDeactivationAsCriticalOperation(hkpEntity::Self *self);
    static void deactivateAsCriticalOperation(hkpEntity::Self *self);
    static int getNumConstraints(hkpEntity::Self *self);
    static int getConstraint(hkpEntity::Self *self, int a2);
    static int getConstraint_ea1732ea0(hkpEntity::Self *self, int a2);
    static int getAllConstraints(hkpEntity::Self *a1, int *a2);
    static char * getConstraintMastersImpl(hkpEntity::Self *self);
    static char * getConstraintMastersRwImpl(hkpEntity::Self *self);
    static char * getConstraintSlavesImpl(hkpEntity::Self *self);
    static hkpEntity::Self * sortConstraintsSlavesDeterministically(int self);
    static void * staticClass();
    static void (**Construct(int a1, int a2))(hkpKeyframedRigidMotion::Self * self);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, hkpEntity::Self *>::value), int>::type = 0> static inline hkpWorld::Self * activate(A1 a1) { return hkpEntity::activate(g4_arg_cast<hkpEntity::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> static inline int addEntityListener(A1 a1, A2 a2) { return hkpEntity::addEntityListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> static inline void deactivate(A1 a1) { hkpEntity::deactivate(g4_arg_cast<hkpEntity::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int getAllConstraints(A1 a1, A2 a2) { return hkpEntity::getAllConstraints(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> static inline char * getConstraintMastersImpl(A1 a1) { return hkpEntity::getConstraintMastersImpl(g4_arg_cast<hkpEntity::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline hkpEntity::Self * sortConstraintsSlavesDeterministically(A1 a1) { return hkpEntity::sortConstraintsSlavesDeterministically(g4_arg_cast<int>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpEntity::Construct(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpEntity::Destroy(g4_arg_cast<hkpEntity::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpEntity::Self *>::value && g4_can_pass<A2, const hkpWorld::Self *>::value && g4_can_pass<A3, const hkpShape::Self *>::value)), int>::type = 0> static inline void setCachedShapeData(A1 a1, A2 a2, A3 a3) { hkpEntity::setCachedShapeData(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<const hkpWorld::Self *>(a2), g4_arg_cast<const hkpShape::Self *>(a3)); }
    template <typename A1> static inline hkpEntity::Self * isActive(A1 a1) { return hkpEntity::isActive(g4_arg_cast<hkpEntity::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int addContactListener(A1 a1, A2 a2) { return hkpEntity::addContactListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int removeEntityListener(A1 a1, A2 a2) { return hkpEntity::removeEntityListener(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpRigidBody (32B-1: sizeof=544, dsize=540, x86_align=16 (Phase2 align=4); _ZTV12hkpRigidBody @ 0x209fb20, 48B, 10 slots)
class hkpRigidBody : public hkpEntity {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRigidBody() override; // [0] D1=0x175b970
    int32_t vslot_05_setShape(const void *a0) override; // [5] 0x175bba0
    int32_t vslot_06_updateShape(void *a0) override; // [6] 0x175be00
    int32_t vslot_07_getMotionState() override; // [7] 0x175b960
    virtual int32_t vslot_09_clone() const; // [9] 0x175caf0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static char * getMotionState(hkpRigidBody::Self *self);
    static void Destroy(hkpRigidBody::Self *self);
    static void Destroy_ea175b9a0(hkpRigidBody::Self *self);
    static int updateCachedShapeInfo(hkpRigidBody::Self *self, const hkpShape::Self *a2, hkVector4f::Self *a3, float a4, float a5, float a6, float a7);
    static int setShape(hkpRigidBody::Self *self, const hkpShape::Self *a2);
    static int updateShape(hkpRigidBody::Self *a1, int a2);
    static hkUFloat8::Self * createDynamicRigidMotion(int a1, hkVector4f::Self *a2, hkQuaternionf::Self *a3, int a4, float *a5, int a6, int a7, int a8, hkpMotion::Self *a9);
    static int setMotionType(hkpWorld::Self *a1, int a2, hkpEntity::Self *a3, int a4);
    static int setCenterOfMassLocal(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static bool isDeactivationEnabled(hkpRigidBody::Self *self);
    static void enableDeactivation(hkpRigidBody::Self *self, bool a2);
    static void Construct(hkpRigidBody::Self *self, const hkpRigidBodyCinfo::Self *a2);
    static int getCinfo(hkpRigidBody::Self *self, hkpRigidBodyCinfo::Self *a2);
    static int * clone(hkpRigidBody::Self *self);
    static int getStoredDynamicMotion(hkpRigidBody::Self *self);
    static int getStoredDynamicMotion_ea175cef0(hkpRigidBody::Self *self);
    static hkpEntity::Self * updateBroadphaseAndResetCollisionInformationOfWarpedBody(hkpRigidBody::Self *self);
    static hkpEntity::Self * setPosition(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static hkpEntity::Self * setRotation(hkpRigidBody::Self *self, const hkQuaternionf::Self *a2);
    static hkpEntity::Self * setPositionAndRotation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    static hkpEntity::Self * setTransform(hkpRigidBody::Self *self, const hkTransformf::Self *a2);
    static int setMass(hkpRigidBody::Self *self, float a2);
    static int setMassInv(hkpRigidBody::Self *self, float a2);
    static hkpRigidBody::Self * setFriction(hkpRigidBody::Self *self, float a2);
    static hkpRigidBody::Self * setRollingFrictionMultiplier(hkpRigidBody::Self *self, float a2);
    static hkpRigidBody::Self * setRestitution(hkpRigidBody::Self *self, float a2);
    static int setInertiaLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2);
    static int setInertiaInvLocal(hkpRigidBody::Self *self, const hkMatrix3f::Self *a2);
    static hkpEntity::Self * setPositionAndRotationAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
    static int setLinearVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static int setAngularVelocityAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static int applyLinearImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static int applyPointImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static int applyAngularImpulseAsCriticalOperation(hkpRigidBody::Self *self, const hkVector4f::Self *a2);
    static hkpRigidBody::Self * checkPerformance(hkpRigidBody::Self *self, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value)), int>::type = 0> static inline int setShape(A1 a1, A2 a2) { return hkpRigidBody::setShape(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkpRigidBodyCinfo::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpRigidBody::Construct(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkpRigidBodyCinfo::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value)), int>::type = 0> static inline hkpEntity::Self * setTransform(A1 a1, A2 a2) { return hkpRigidBody::setTransform(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2)); }
    static void (**Construct(uint32_t *a1, int a2))(hkpRigidBody::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> static inline hkpEntity::Self * setPosition(A1 a1, A2 a2) { return hkpRigidBody::setPosition(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkVector4f::Self *>::value && g4_can_pass<A3, hkQuaternionf::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, hkpMotion::Self *>::value)), int>::type = 0> static inline hkUFloat8::Self * createDynamicRigidMotion(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkpRigidBody::createDynamicRigidMotion(g4_arg_cast<int>(a1), g4_arg_cast<hkVector4f::Self *>(a2), g4_arg_cast<hkQuaternionf::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<hkpMotion::Self *>(a9)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRigidBody::Self *>::value && g4_can_pass<A2, hkpRigidBodyCinfo::Self *>::value)), int>::type = 0> static inline int getCinfo(A1 a1, A2 a2) { return hkpRigidBody::getCinfo(g4_arg_cast<hkpRigidBody::Self *>(a1), g4_arg_cast<hkpRigidBodyCinfo::Self *>(a2)); }
};
