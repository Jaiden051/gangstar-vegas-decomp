#pragma once
// Phase 2 Wave 29B-2B (Slice 32B-2 non-Action): ALL 36 Havok Constraint Data (25),
// Constraint Motors (6), Parametric Curves (2), Constraint Instances (2), and Powered Chain Mapper (1).
// 100% ZERO-PCH; alignas(4) layout avoids ARM32 NEON :128 traps; reuses G4HkBoolSret/G4HkResultSret from HavokPhysicsBases.h.

#include "havok/HavokPhysicsBases.h"

// hkpBallAndSocketConstraintData (32B-2: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV30hkpBallAndSocketConstraintData @ 0x209db00, 108B, 25 slots)
class hkpBallAndSocketConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpBallAndSocketConstraintData() override; // [0] D1=0x1726080
    int32_t vslot_05_getType() const override; // [5] 0x1725fd0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x17260a0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1725fb0
    int32_t vslot_08_setMaximumLinearImpulse(float a0) override; // [8] 0x1725ee0
    int32_t vslot_10_setBreachImpulse(float a0) override; // [10] 0x1725ea0
    double vslot_11_getMaximumLinearImpulse() const override; // [11] 0x1725f10
    double vslot_13_getBreachImpulse() const override; // [13] 0x1725ec0
    int32_t vslot_14_setBodyToNotify(int32_t a0) override; // [14] 0x1725f30
    int32_t vslot_15_getNotifiedBodyIndex() const override; // [15] 0x1725f50
    int32_t vslot_16_setSolvingMethod(int32_t a0) override; // [16] 0x1725fe0
    G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0) override; // [17] 0x1726040
    G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const override; // [18] 0x1726020
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1725f60
    uint32_t m_data_0c[21]; // +0xc..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpBallAndSocketConstraintData::Self * setBreachImpulse(hkpBallAndSocketConstraintData::Self *self, float a2);
    static long double getBreachImpulse(hkpBallAndSocketConstraintData::Self *self);
    static hkpBallAndSocketConstraintData::Self * setMaximumLinearImpulse(hkpBallAndSocketConstraintData::Self *self, float a2);
    static long double getMaximumLinearImpulse(hkpBallAndSocketConstraintData::Self *self);
    static int setBodyToNotify(hkpBallAndSocketConstraintData::Self *self, char a2);
    static int getNotifiedBodyIndex(hkpBallAndSocketConstraintData::Self *self);
    static uint32_t * getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static hkpBallAndSocketConstraintData::Self * isValid(hkpBallAndSocketConstraintData::Self *self, int a2);
    static int getType();
    static int setSolvingMethod(int a1, int a2);
    static hkpBallAndSocketConstraintData::Self * getInertiaStabilizationFactor(hkpBallAndSocketConstraintData::Self *self, float *a2, float *a3);
    static hkpBallAndSocketConstraintData::Self * setInertiaStabilizationFactor(hkpBallAndSocketConstraintData::Self *self, float a2, float a3);
    static void Destroy(hkpBallAndSocketConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea17260e0(hkpBallAndSocketConstraintData::Self *self);
    static void Construct(hkpBallAndSocketConstraintData::Self *self);
    static const hkTransformf::Self * setInWorldSpace(hkpBallAndSocketConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4);
    static hkpBallAndSocketConstraintData::Self * setInBodySpace(hkpBallAndSocketConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline uint32_t * getRuntimeInfo(A1 a1, A2 a2, A3 a3) { return hkpBallAndSocketConstraintData::getRuntimeInfo(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2), g4_arg_cast<uint32_t *>(a3)); }
};

// hkpConstraintChainData (32B-2: sizeof=12, dsize=12, align=4; _ZTV22hkpConstraintChainData @ 0x20a0300, 112B, 26 slots)
class hkpConstraintChainData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintChainData() override; // [0] D1=0x17707e0
    virtual int32_t vslot_25_getNumConstraintInfos() = 0; // [25] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpConstraintChainData::Self *self);
    static void Destroy_ea1770970(hkpConstraintChainData::Self *self);
};

// hkpBallSocketChainData (32B-2: sizeof=64, dsize=61, x86_align=16 (Phase2 align=4); _ZTV22hkpBallSocketChainData @ 0x20a0380, 112B, 26 slots)
class hkpBallSocketChainData : public hkpConstraintChainData {
public:
    struct Self { uint8_t opaque[256]; };
    struct ConstraintInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpBallSocketChainData() override; // [0] D1=0x1770870
    int32_t vslot_05_getType() const override; // [5] 0x1770800
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1770810
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17707c0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17708e0
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x1771840
    int32_t vslot_25_getNumConstraintInfos() override; // [25] 0x17707d0
    uint32_t m_data_0c[13]; // +0xc..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpBallSocketChainData::Self * isValid(hkpBallSocketChainData::Self *self);
    static int getNumConstraintInfos(hkpBallSocketChainData::Self *self);
    static int getType();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy(hkpBallSocketChainData::Self *self);
    static int getRuntimeInfo(int a1, char a2, int *a3);
    static void Destroy_ea1770910(hkpBallSocketChainData::Self *self);
    static void Construct(hkpBallSocketChainData::Self *self);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
    static uint32_t * addConstraintInfoInBodySpace(hkpBallSocketChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static int useStabilizedCode(hkpBallSocketChainData::Self *self, int a2);
    static int buildJacobian(int a1, int a2, int a3);
    template <typename... Args> static inline int buildJacobian_Stabilized(Args...) { return 0; }
    template <typename... Args> static inline int buildJacobian_Unstabilized(Args...) { return 0; }
};

// hkpWrappedConstraintData (32B-2: sizeof=16, dsize=16, align=4; _ZTV24hkpWrappedConstraintData @ 0x20b1f80, 120B, 28 slots)
class hkpWrappedConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWrappedConstraintData() override; // [0] D1=0x1af4190
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1af4010
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1af4030
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1af4060
    int32_t vslot_20_getSolverResults(void *a0) const override; // [20] 0x1af4090
    virtual int32_t vslot_25_getWrappedConstraintData() const; // [25] 0x1af40b0
    virtual int32_t vslot_26_accessWrappedConstraintData(); // [26] 0x1af40c0
    virtual int32_t vslot_27_deepClone() const = 0; // [27] pure
    void *m_constraintData; // +0x0c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getConstraintInfo(int a1, int a2);
    static hkpWrappedConstraintData::Self * isValid(hkpWrappedConstraintData::Self *self, int a2);
    static int getRuntimeInfo(int a1, char a2, int a3);
    static int getSolverResults(int a1, int a2);
    static int getWrappedConstraintData(hkpWrappedConstraintData::Self *self);
    static int accessWrappedConstraintData(hkpWrappedConstraintData::Self *self);
    static void Destroy(hkpWrappedConstraintData::Self *self);
    static void Destroy_ea1af4190(hkpWrappedConstraintData::Self *self);
    static void Construct(hkpWrappedConstraintData::Self *self, hkpConstraintData::Self *a2);
    static void (**Construct( uint32_t *a1))(hkpWrappedConstraintData::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWrappedConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintData::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpWrappedConstraintData::Construct(g4_arg_cast<hkpWrappedConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintData::Self *>(a2)); }
};

// hkpBreakableConstraintData (32B-2: sizeof=48, dsize=42, x86_align=16 (Phase2 align=4); _ZTV26hkpBreakableConstraintData @ 0x20a0060, 120B, 28 slots)
class hkpBreakableConstraintData : public hkpWrappedConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBreakableConstraintData() override; // [0] D1=0x1766820
    int32_t vslot_05_getType() const override; // [5] 0x1766810
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x17667b0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17667f0
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x17670a0
    G4HkBoolSret vslot_23_isBuildJacobianCallbackRequired() const override; // [23] 0x17667a0
    int32_t vslot_24_buildJacobianCallback(const void *a0, const void *a1) override; // [24] 0x1766c50
    int32_t vslot_27_deepClone() const override; // [27] 0x1766990
    uint32_t m_data_10[8]; // +0x10..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpBreakableConstraintData::Self * isBuildJacobianCallbackRequired(hkpBreakableConstraintData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static void Destroy(hkpBreakableConstraintData::Self *self);
    static void Destroy_ea17668a0(hkpBreakableConstraintData::Self *self);
    static void Construct(hkpBreakableConstraintData::Self *self, hkpConstraintData::Self *a2);
    static int deepClone(hkpBreakableConstraintData::Self *self);
    static int postFinish(hkpBreakableConstraintData::Self *self);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
    static uint8_t * setBroken(int a1, int a2, char a3, int a4);
    static int buildJacobianCallback(int a1, uint32_t *a2, int a3);
    static int buildNopJacobian(int a1, int a2, int a3);
    static int buildJacobian(int a1, int a2, int a3);
};

// hkpConstraintMotor (32B-2: sizeof=12, dsize=9, align=4; _ZTV18hkpConstraintMotor @ 0x209c2c0, 32B, 6 slots)
class hkpConstraintMotor : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintMotor() override; // [0] D1=0x1711d80
    virtual int32_t vslot_05_clone() const = 0; // [5] pure
    uint8_t m_type; // +0x08 (dsize=9, sizeof=12)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConstraintMotor::Self *self);
    static void Destroy_ea1711e60(hkpConstraintMotor::Self *self);
    static void * staticClass();
};

// hkpLimitedForceConstraintMotor (32B-2: sizeof=20, dsize=20, align=4; _ZTV30hkpLimitedForceConstraintMotor @ 0x209c2e0, 32B, 6 slots)
class hkpLimitedForceConstraintMotor : public hkpConstraintMotor {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpLimitedForceConstraintMotor() override; // [0] D1=0x1711da0
    float m_minForce; // +0x0c
    float m_maxForce; // +0x10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpLimitedForceConstraintMotor::Self *self);
    static void Destroy_ea1711e00(hkpLimitedForceConstraintMotor::Self *self);
    static void * staticClass();
};

// hkpCallbackConstraintMotor (32B-2: sizeof=40, dsize=40, align=4; _ZTV26hkpCallbackConstraintMotor @ 0x209d9c0, 32B, 6 slots)
class hkpCallbackConstraintMotor : public hkpLimitedForceConstraintMotor {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCallbackConstraintMotor() override; // [0] D1=0x1724450
    int32_t vslot_05_clone() const override; // [5] 0x17244d0
    uint32_t m_data_14[5]; // +0x14..+0x27
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpCallbackConstraintMotor::Self *self);
    static void Destroy_ea1724470(hkpCallbackConstraintMotor::Self *self);
    static int clone(hkpCallbackConstraintMotor::Self *self);
    static int Construct(int a1, int a2, int a3);
};

// hkpCogWheelConstraintData (32B-2: sizeof=176, dsize=176, x86_align=16 (Phase2 align=4); _ZTV25hkpCogWheelConstraintData @ 0x209d940, 108B, 25 slots)
class hkpCogWheelConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpCogWheelConstraintData() override; // [0] D1=0x1723340
    int32_t vslot_05_getType() const override; // [5] 0x1723310
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1723410
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1723360
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1723320
    uint32_t m_data_0c[41]; // +0xc..+0xaf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getType();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static void Destroy(hkpCogWheelConstraintData::Self *self);
    static hkpCogWheelConstraintData::Self * isValid(hkpCogWheelConstraintData::Self *self, float *a2);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea1723450(hkpCogWheelConstraintData::Self *self);
    static void Construct(hkpCogWheelConstraintData::Self *self);
    static hkpCogWheelConstraintData::Self * setInWorldSpace(hkpCogWheelConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, const hkVector4f::Self *a7, const hkVector4f::Self *a8, float a9);
    static hkpCogWheelConstraintData::Self * setInBodySpace(hkpCogWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, float a7);
    template <typename A1, typename A2> static inline hkpCogWheelConstraintData::Self * setInWorldSpace(A1 a1, A2 a2) { return hkpCogWheelConstraintData::setInWorldSpace(g4_arg_cast<hkpCogWheelConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<float>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<float>(0)); }
    template <typename A1, typename A2> static inline void * staticClass(A1, A2) { return hkpCogWheelConstraintData::staticClass(); }
};

// hkpConstraintInstance (32B-2: sizeof=56, dsize=56, align=4; _ZTV21hkpConstraintInstance @ 0x209fda0, 44B, 9 slots)
class hkpConstraintInstance : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct SmallArraySerializeOverrideType {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpConstraintInstance() override; // [0] D1=0x175f7d0
    virtual int32_t vslot_05_entityAddedCallback(void *a0); // [5] 0x175f770
    virtual int32_t vslot_06_entityRemovedCallback(void *a0); // [6] 0x175f790
    virtual int32_t vslot_07_entityDeletedCallback(void *a0); // [7] 0x175f780
    virtual int32_t vslot_08_getType() const; // [8] 0x175f760
    uint32_t m_data_08[12]; // +0x8..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getType();
    static void entityAddedCallback();
    static void entityDeletedCallback();
    static hkpConstraintInstance::Self * entityRemovedCallback(hkpConstraintInstance::Self *self, hkpWorldCallbackUtil::Self **a2);
    static void Destroy(hkpConstraintInstance::Self *self);
    static void Destroy_ea175f980(hkpConstraintInstance::Self *self);
    static int Construct(int a1, int a2, int a3, int a4, char a5);
    static void Construct(int a1, char a2);
    static int setPriority(int a1, char a2);
    static int getSimulationIsland(hkpConstraintInstance::Self *self);
    static hkpConstraintListener::Self * addConstraintListener(hkpConstraintInstance::Self *self, hkpConstraintListener::Self *a2);
    static hkpConstraintInstance::Self * removeConstraintListener(hkpConstraintListener::Self ***self, hkpConstraintListener::Self *a2);
    static void pointNullsToFixedRigidBody(hkpConstraintInstance::Self *self);
    static hkpConstraintInstance::Self * isConstrainedToWorld(hkpConstraintInstance::Self *self, int a2);
    static char * transform(hkpConstraintInstance::Self *self, const hkTransformf::Self *a2);
    static const hkTransformf::Self * getPivotsInWorld(hkpConstraintDataUtils::Self **self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static uint16_t * setVirtualMassInverse(__m128i a1, void *self, const hkVector4f::Self *a3, const hkVector4f::Self *a4) __asm__("_ZN21hkpConstraintInstance21setVirtualMassInverseE7__m128iPPN18hkpConstraintOwner4SelfEPKN10hkVector4f4SelfES8_");
    static int enable(hkpConstraintInstance::Self **self);
    static int disable(hkpConstraintInstance::Self **self);
    static int setEnabled(hkpConstraintInstance::Self **a1, char a2);
    static hkpConstraintInstance::Self * isEnabled(hkpConstraintInstance::Self *self, int a2);
    static int replaceEntity(hkpConstraintInstance::Self *self, void *a2, void *a3) __asm__("_ZN21hkpConstraintInstance13replaceEntityEPNS_4SelfEPN9hkpEntity4SelfES4_");
    static int setFixedRigidBodyPointersToZero(hkpConstraintInstance::Self *self, void *a2) __asm__("_ZN21hkpConstraintInstance31setFixedRigidBodyPointersToZeroEPNS_4SelfEPN8hkpWorld4SelfE");
    template <typename... Args> static inline int clone(Args... a) { return g4_recovered_call<int, 4>(&g4r_175fdc0, a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpConstraintInstance::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5)); }
};

// hkpConstraintChainInstance (32B-2: sizeof=76, dsize=76, align=4; _ZTV26hkpConstraintChainInstance @ 0x20a0b40, 44B, 9 slots)
class hkpConstraintChainInstance : public hkpConstraintInstance {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintChainInstance() override; // [0] D1=0x17853b0
    int32_t vslot_06_entityRemovedCallback(void *a0) override; // [6] 0x1785310
    int32_t vslot_08_getType() const override; // [8] 0x1785300
    G4HkArrayRaw m_chainedEntities; // +0x38..+0x43
    void *m_action; // +0x44
    uint32_t m_chainConnectedness; // +0x48
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getType();
    static int entityRemovedCallback(void *self, void *a2) __asm__("_ZN26hkpConstraintChainInstance21entityRemovedCallbackEPPN9hkpAction4SelfEPN9hkpEntity4SelfE");
    static void Destroy(hkpConstraintChainInstance::Self *self);
    static void Destroy_ea17854b0(hkpConstraintChainInstance::Self *self);
    static void Construct(hkpConstraintChainInstance::Self *self, hkpConstraintChainData::Self *a2);
    static int addEntity(hkpConstraintChainInstance::Self *self, void *a2) __asm__("_ZN26hkpConstraintChainInstance9addEntityEPNS_4SelfEPN9hkpEntity4SelfE");
};

// hkpDeformableFixedConstraintData (32B-2: sizeof=352, dsize=352, x86_align=16 (Phase2 align=4); _ZTV32hkpDeformableFixedConstraintData @ 0x209d420, 108B, 25 slots)
class hkpDeformableFixedConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpDeformableFixedConstraintData() override; // [0] D1=0x171c080
    int32_t vslot_05_getType() const override; // [5] 0x171c070
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171c0a0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171c060
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171c030
    uint32_t m_data_0c[85]; // +0xc..+0x15f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static hkpDeformableFixedConstraintData::Self * isValid(hkpDeformableFixedConstraintData::Self *self);
    static int getType();
    static void Destroy(hkpDeformableFixedConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea171c0e0(hkpDeformableFixedConstraintData::Self *self);
    static void Construct(hkpDeformableFixedConstraintData::Self *self);
    static int setInWorldSpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4, const hkTransformf::Self *a5);
    static hkpDeformableFixedConstraintData::Self * setInBodySpace(hkpDeformableFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
};

// hkpFixedConstraintData (32B-2: sizeof=208, dsize=208, x86_align=16 (Phase2 align=4); _ZTV22hkpFixedConstraintData @ 0x209c7a0, 108B, 25 slots)
class hkpFixedConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpFixedConstraintData() override; // [0] D1=0x1713a30
    int32_t vslot_05_getType() const override; // [5] 0x1713970
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1713a50
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1713940
    int32_t vslot_08_setMaximumLinearImpulse(float a0) override; // [8] 0x1713830
    int32_t vslot_09_setMaximumAngularImpulse(float a0) override; // [9] 0x1713860
    double vslot_11_getMaximumLinearImpulse() const override; // [11] 0x1713880
    double vslot_12_getMaximumAngularImpulse() const override; // [12] 0x17138a0
    int32_t vslot_14_setBodyToNotify(int32_t a0) override; // [14] 0x17138c0
    int32_t vslot_15_getNotifiedBodyIndex() const override; // [15] 0x17138e0
    int32_t vslot_16_setSolvingMethod(int32_t a0) override; // [16] 0x1713980
    G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0) override; // [17] 0x17139f0
    G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const override; // [18] 0x17139c0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17138f0
    uint32_t m_data_0c[49]; // +0xc..+0xcf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpFixedConstraintData::Self * setMaximumLinearImpulse(hkpFixedConstraintData::Self *self, float a2);
    static hkpFixedConstraintData::Self * setMaximumAngularImpulse(hkpFixedConstraintData::Self *self, float a2);
    static long double getMaximumLinearImpulse(hkpFixedConstraintData::Self *self);
    static long double getMaximumAngularImpulse(hkpFixedConstraintData::Self *self);
    static int setBodyToNotify(hkpFixedConstraintData::Self *self, char a2);
    static int getNotifiedBodyIndex(hkpFixedConstraintData::Self *self);
    static uint32_t * getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static hkpFixedConstraintData::Self * isValid(hkpFixedConstraintData::Self *self, int a2);
    static int getType();
    static int setSolvingMethod(int a1, int a2);
    static hkpFixedConstraintData::Self * getInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float *a2, float *a3);
    static hkpFixedConstraintData::Self * setInertiaStabilizationFactor(hkpFixedConstraintData::Self *self, float a2, float a3);
    static void Destroy(hkpFixedConstraintData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static void Destroy_ea1713a90(hkpFixedConstraintData::Self *self);
    static void Construct(hkpFixedConstraintData::Self *self);
    static float * setInWorldSpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkTransformf::Self *a4);
    static hkpFixedConstraintData::Self * setInBodySpace(hkpFixedConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpFixedConstraintData::Self *>::value)), int>::type = 0> static inline void Destroy_ea1713a90(A1 a1) { hkpFixedConstraintData::Destroy_ea1713a90(g4_arg_cast<hkpFixedConstraintData::Self *>(a1)); }
};

// hkpGenericConstraintData (32B-2: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV24hkpGenericConstraintData @ 0x20a0a20, 108B, 25 slots)
class hkpGenericConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGenericConstraintData() override; // [0] D1=0x1781be0
    int32_t vslot_05_getType() const override; // [5] 0x1781bd0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1781b60
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1781bc0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1781ba0
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x17836d0
    uint32_t m_data_0c[21]; // +0xc..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static __m128i * getConstraintInfo(uint32_t *a1, __m128i *a2);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static hkpGenericConstraintData::Self * isValid(hkpGenericConstraintData::Self *self);
    static int getType();
    static void Destroy(hkpGenericConstraintData::Self *self);
    static void Destroy_ea1781d50(hkpGenericConstraintData::Self *self);
    static void Construct(hkpGenericConstraintData::Self *self);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self *a1, int a2);
    static int getParameters(hkpGenericConstraintData::Self *self, int a2);
    static int setParameters(hkpGenericConstraintData::Self *self, int a2, int a3, const hkVector4f::Self *a4);
    static int constrainAllLinearW(int a1, int a2, int a3, int a4, uint32_t *a5, int a6, int *a7);
    static int setLinearFrictionW(int a1, int *a2, float **a3, int a4, int a5, int a6, int *a7);
    static char * hatchScheme(int a1, int a2, float *a3, int *a4);
    static char * buildJacobian(int a1, int a2, int *a3);
    static char * getScheme(hkpGenericConstraintData::Self *self);
};

// hkpHingeConstraintData (32B-2: sizeof=208, dsize=208, x86_align=16 (Phase2 align=4); _ZTV22hkpHingeConstraintData @ 0x209cce0, 108B, 25 slots)
class hkpHingeConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpHingeConstraintData() override; // [0] D1=0x1716870
    int32_t vslot_05_getType() const override; // [5] 0x17167b0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1716890
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17168d0
    int32_t vslot_10_setBreachImpulse(float a0) override; // [10] 0x1716710
    double vslot_13_getBreachImpulse() const override; // [13] 0x1716730
    int32_t vslot_14_setBodyToNotify(int32_t a0) override; // [14] 0x1716750
    int32_t vslot_15_getNotifiedBodyIndex() const override; // [15] 0x1716770
    int32_t vslot_16_setSolvingMethod(int32_t a0) override; // [16] 0x17167c0
    G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0) override; // [17] 0x1716830
    G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const override; // [18] 0x1716800
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1716780
    uint32_t m_data_0c[49]; // +0xc..+0xcf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpHingeConstraintData::Self * setBreachImpulse(hkpHingeConstraintData::Self *self, float a2);
    static long double getBreachImpulse(hkpHingeConstraintData::Self *self);
    static int setBodyToNotify(hkpHingeConstraintData::Self *self, char a2);
    static int getNotifiedBodyIndex(hkpHingeConstraintData::Self *self);
    static int getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static int getType();
    static int setSolvingMethod(int a1, int a2);
    static hkpHingeConstraintData::Self * getInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float *a2, float *a3);
    static hkpHingeConstraintData::Self * setInertiaStabilizationFactor(hkpHingeConstraintData::Self *self, float a2, float a3);
    static void Destroy(hkpHingeConstraintData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static hkpHingeConstraintData::Self * isValid(hkpHingeConstraintData::Self *self, uint8_t *a2);
    static void Destroy_ea1716950(hkpHingeConstraintData::Self *self);
    static void Construct(hkpHingeConstraintData::Self *self);
    static const hkTransformf::Self * setInWorldSpace(hkpHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static hkpHingeConstraintData::Self * setInBodySpace(hkpHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
};

// hkpLimitedHingeConstraintData (32B-2: sizeof=272, dsize=272, x86_align=16 (Phase2 align=4); _ZTV29hkpLimitedHingeConstraintData @ 0x209d7c0, 108B, 25 slots)
class hkpLimitedHingeConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static uint16_t * Construct(uint16_t *a1, int a2);
    };
    ~hkpLimitedHingeConstraintData() override; // [0] D1=0x1720aa0
    int32_t vslot_05_getType() const override; // [5] 0x1720900
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x17209c0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1720a00
    int32_t vslot_10_setBreachImpulse(float a0) override; // [10] 0x1720870
    double vslot_13_getBreachImpulse() const override; // [13] 0x1720890
    int32_t vslot_14_setBodyToNotify(int32_t a0) override; // [14] 0x17208b0
    int32_t vslot_15_getNotifiedBodyIndex() const override; // [15] 0x17208d0
    int32_t vslot_16_setSolvingMethod(int32_t a0) override; // [16] 0x1720910
    G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0) override; // [17] 0x1720980
    G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const override; // [18] 0x1720950
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17208e0
    uint32_t m_data_0c[65]; // +0xc..+0x10f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpLimitedHingeConstraintData::Self * setBreachImpulse(hkpLimitedHingeConstraintData::Self *self, float a2);
    static long double getBreachImpulse(hkpLimitedHingeConstraintData::Self *self);
    static int setBodyToNotify(hkpLimitedHingeConstraintData::Self *self, char a2);
    static int getNotifiedBodyIndex(hkpLimitedHingeConstraintData::Self *self);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static int setSolvingMethod(int a1, int a2);
    static hkpLimitedHingeConstraintData::Self * getInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float *a2, float *a3);
    static hkpLimitedHingeConstraintData::Self * setInertiaStabilizationFactor(hkpLimitedHingeConstraintData::Self *self, float a2, float a3);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpLimitedHingeConstraintData::Self * isValid(hkpLimitedHingeConstraintData::Self *self, uint8_t *a2);
    static void Destroy(hkpLimitedHingeConstraintData::Self *self);
    static void Destroy_ea1720b20(hkpLimitedHingeConstraintData::Self *self);
    static void Construct(hkpLimitedHingeConstraintData::Self *self);
    static const hkTransformf::Self * setInWorldSpace(hkpLimitedHingeConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static hkpLimitedHingeConstraintData::Self * setInBodySpace(hkpLimitedHingeConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
    static int setMotor(hkpLimitedHingeConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline uint32_t * setMotorEnabled(A1 a1, A2 a2, A3 a3) { return hkpLimitedHingeConstraintData::setMotorEnabled(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
};

// hkpLinearClearanceConstraintData (32B-2: sizeof=288, dsize=288, x86_align=16 (Phase2 align=4); _ZTV32hkpLinearClearanceConstraintData @ 0x209d680, 108B, 25 slots)
class hkpLinearClearanceConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static int Construct(int a1, int a2);
    };
    ~hkpLinearClearanceConstraintData() override; // [0] D1=0x171e0d0
    int32_t vslot_05_getType() const override; // [5] 0x171dfe0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171dff0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171e030
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171dfc0
    uint32_t m_data_0c[69]; // +0xc..+0x11f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpLinearClearanceConstraintData::Self * isValid(hkpLinearClearanceConstraintData::Self *self, int a2);
    static void Destroy(hkpLinearClearanceConstraintData::Self *self);
    static void Destroy_ea171e150(hkpLinearClearanceConstraintData::Self *self);
    static void Construct(hkpLinearClearanceConstraintData::Self *self);
    static int setInBodySpace(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8);
    static int setInWorldSpace(int a1, int a2, hkTransformf::Self *a3, hkTransformf::Self *a4, hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static int setMotor(hkpLinearClearanceConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    static uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
};

// hkpParametricCurve (32B-2: sizeof=8, dsize=8, align=4; _ZTV18hkpParametricCurve @ 0x209c3a0, 72B, 16 slots)
class hkpParametricCurve : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpParametricCurve() override; // [0] D1=0x1712230
    virtual int32_t vslot_05_getPoint(float a0, void *a1) const = 0; // [5] pure
    virtual double vslot_06_getNearestPoint(float a0, const void *a1, void *a2) const = 0; // [6] pure
    virtual int32_t vslot_07_getTangent(float a0, void *a1) const = 0; // [7] pure
    virtual double vslot_08_getStart() const = 0; // [8] pure
    virtual double vslot_09_getEnd() const = 0; // [9] pure
    virtual double vslot_10_getLengthFromStart(float a0) const = 0; // [10] pure
    virtual int32_t vslot_11_getBinormal(float a0, void *a1) const = 0; // [11] pure
    virtual G4HkBoolSret vslot_12_isClosedLoop() const = 0; // [12] pure
    virtual int32_t vslot_13_getPointsToDraw(void *a0) const = 0; // [13] pure
    virtual int32_t vslot_14_transformPoints(const void *a0) = 0; // [14] pure
    virtual int32_t vslot_15_clone() = 0; // [15] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpParametricCurve::Self *self);
    static void Destroy_ea1712290(hkpParametricCurve::Self *self);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpParametricCurve::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpParametricCurve::Destroy(g4_arg_cast<hkpParametricCurve::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpParametricCurve::Self *>::value)), int>::type = 0> static inline void Destroy_ea1712290(A1 a1) { hkpParametricCurve::Destroy_ea1712290(g4_arg_cast<hkpParametricCurve::Self *>(a1)); }
};

// hkpLinearParametricCurve (32B-2: sizeof=64, dsize=56, x86_align=16 (Phase2 align=4); _ZTV24hkpLinearParametricCurve @ 0x209cd60, 72B, 16 slots)
class hkpLinearParametricCurve : public hkpParametricCurve {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpLinearParametricCurve() override; // [0] D1=0x1717920
    int32_t vslot_05_getPoint(float a0, void *a1) const override; // [5] 0x1717ab0
    double vslot_06_getNearestPoint(float a0, const void *a1, void *a2) const override; // [6] 0x1718770
    int32_t vslot_07_getTangent(float a0, void *a1) const override; // [7] 0x1717fa0
    double vslot_08_getStart() const override; // [8] 0x1717700
    double vslot_09_getEnd() const override; // [9] 0x1717710
    double vslot_10_getLengthFromStart(float a0) const override; // [10] 0x1717c20
    int32_t vslot_11_getBinormal(float a0, void *a1) const override; // [11] 0x1717d30
    G4HkBoolSret vslot_12_isClosedLoop() const override; // [12] 0x17176e0
    int32_t vslot_13_getPointsToDraw(void *a0) const override; // [13] 0x1717820
    int32_t vslot_14_transformPoints(const void *a0) override; // [14] 0x1717730
    int32_t vslot_15_clone() override; // [15] 0x17191e0
    uint32_t m_data_08[14]; // +0x8..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpLinearParametricCurve::Self * isClosedLoop(hkpLinearParametricCurve::Self *self, int a2);
    static long double getStart();
    static long double getEnd(hkpLinearParametricCurve::Self *self);
    static const hkTransformf::Self * transformPoints(hkpLinearParametricCurve::Self *self, const hkTransformf::Self *a2);
    static int getPointsToDraw(hkpLinearParametricCurve::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static void Destroy(hkpLinearParametricCurve::Self *self);
    static void Destroy_ea17179d0(hkpLinearParametricCurve::Self *self);
    static float * getPoint(hkpLinearParametricCurve::Self *self, float a2, hkVector4f::Self *a3);
    static long double getLengthFromStart(hkpLinearParametricCurve::Self *self, float a2);
    static int * getBinormal(hkpLinearParametricCurve::Self *self, unsigned int a2, hkVector4f::Self *a3);
    static signed int getTangent(hkpLinearParametricCurve::Self *self, int a2, hkVector4f::Self *a3);
    static long double getNearestPoint(hkpLinearParametricCurve::Self *self, float a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
    static void Construct(hkpLinearParametricCurve::Self *self);
    static int setClosedLoop(int a1, uint8_t a2);
    static int addPoint(hkpLinearParametricCurve::Self *self, const hkVector4f::Self *a2);
    static int clone(hkpLinearParametricCurve::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static long double getSmoothingFactor(hkpLinearParametricCurve::Self *self);
    static hkpLinearParametricCurve::Self * setSmoothingFactor(hkpLinearParametricCurve::Self *self, float a2);
};

// hkpMalleableConstraintData (32B-2: sizeof=48, dsize=36, x86_align=16 (Phase2 align=4); _ZTV26hkpMalleableConstraintData @ 0x20a0520, 120B, 28 slots)
class hkpMalleableConstraintData : public hkpWrappedConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMalleableConstraintData() override; // [0] D1=0x1773b50
    int32_t vslot_05_getType() const override; // [5] 0x1773a90
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1773a50
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x1773aa0
    int32_t vslot_27_deepClone() const override; // [27] 0x1773d40
    uint32_t m_data_10[8]; // +0x10..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getConstraintInfo(int a1, int a2);
    static int getType();
    static int buildJacobian(int a1, const void *a2, int a3, int a4, int a5, int a6, int a7, int a8, uint16_t *a9, int a10);
    static void Destroy(hkpMalleableConstraintData::Self *self);
    static void Destroy_ea1773bd0(hkpMalleableConstraintData::Self *self);
    static void Construct(hkpMalleableConstraintData::Self *self, hkpConstraintData::Self *a2);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
    static hkpMalleableConstraintData::Self * setStrength(hkpMalleableConstraintData::Self *self, float a2);
    static long double getStrength(hkpMalleableConstraintData::Self *self);
    static hkpMalleableConstraintData::Self * deepClone(hkpMalleableConstraintData::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMalleableConstraintData::Self *>::value)), int>::type = 0> static inline long double getStrength(A1 a1) { return hkpMalleableConstraintData::getStrength(g4_arg_cast<hkpMalleableConstraintData::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintData::Self **>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkpMalleableConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintData::Self *>::value)), int>::type = 0> static inline hkpBridgeConstraintAtom::Self * Construct(A1 a1, A2 a2) { return hkpMalleableConstraintData::Construct(g4_arg_cast<hkpConstraintData::Self **>(a1), g4_arg_cast<int>(a2)); }
};

// hkpPointToPathConstraintData (32B-2: sizeof=176, dsize=176, x86_align=16 (Phase2 align=4); _ZTV28hkpPointToPathConstraintData @ 0x209d840, 108B, 25 slots)
class hkpPointToPathConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPointToPathConstraintData() override; // [0] D1=0x1721930
    int32_t vslot_05_getType() const override; // [5] 0x1721920
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1721890
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17218f0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17218d0
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x1721a10
    uint32_t m_data_0c[41]; // +0xc..+0xaf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static hkpPointToPathConstraintData::Self * isValid(hkpPointToPathConstraintData::Self *self, int a2);
    static int getType();
    static void Destroy(hkpPointToPathConstraintData::Self *self);
    static void Destroy_ea17219b0(hkpPointToPathConstraintData::Self *self);
    static int buildJacobian(int a1, int a2, int a3);
    static void Construct(hkpPointToPathConstraintData::Self *self);
    static int setPath(hkpPointToPathConstraintData::Self *self, hkpParametricCurve::Self *a2);
    static const hkTransformf::Self * calcPivot(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, hkVector4f::Self *a3);
    static int setInWorldSpace(hkpPointToPathConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpParametricCurve::Self *a5, const hkTransformf::Self *a6, int a7, float a8, float a9, float a10, int a11, float a12, float a13, float a14, int a15, char a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, const hkVector4f::Self *a60, hkpParametricCurve::Self *a61, const hkTransformf::Self *a62, int a63);
    static int setInBodySpace(hkpPointToPathConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkpParametricCurve::Self *a4);
    template <typename A1, typename A2> static inline const hkTransformf::Self * calcPivot(A1 a1, A2 a2) { return hkpPointToPathConstraintData::calcPivot(g4_arg_cast<hkpPointToPathConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPointToPathConstraintData::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, hkVector4f::Self *>::value)), int>::type = 0> static inline const hkTransformf::Self * calcPivot(A1 a1, A2 a2, A3 a3) { return hkpPointToPathConstraintData::calcPivot(g4_arg_cast<hkpPointToPathConstraintData::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(a3)); }
};

// hkpPointToPlaneConstraintData (32B-2: sizeof=176, dsize=176, x86_align=16 (Phase2 align=4); _ZTV29hkpPointToPlaneConstraintData @ 0x209da80, 108B, 25 slots)
class hkpPointToPlaneConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpPointToPlaneConstraintData() override; // [0] D1=0x1725650
    int32_t vslot_05_getType() const override; // [5] 0x1725640
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1725670
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17256b0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1725610
    uint32_t m_data_0c[41]; // +0xc..+0xaf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
    static int getType();
    static void Destroy(hkpPointToPlaneConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpPointToPlaneConstraintData::Self * isValid(hkpPointToPlaneConstraintData::Self *self, int a2);
    static void Destroy_ea1725710(hkpPointToPlaneConstraintData::Self *self);
    static void Construct(hkpPointToPlaneConstraintData::Self *self);
    static char * setInWorldSpace(hkpPointToPlaneConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static char * setInBodySpace(hkpPointToPlaneConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPointToPlaneConstraintData::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline hkpPointToPlaneConstraintData::Self * isValid(A1 a1, A2 a2) { return hkpPointToPlaneConstraintData::isValid(g4_arg_cast<hkpPointToPlaneConstraintData::Self *>(a1), g4_arg_cast<int>(a2)); }
};

// hkpPositionConstraintMotor (32B-2: sizeof=36, dsize=36, align=4; _ZTV26hkpPositionConstraintMotor @ 0x209d1e0, 32B, 6 slots)
class hkpPositionConstraintMotor : public hkpLimitedForceConstraintMotor {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPositionConstraintMotor() override; // [0] D1=0x171b490
    int32_t vslot_05_clone() const override; // [5] 0x171b510
    uint32_t m_data_14[4]; // +0x14..+0x23
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpPositionConstraintMotor::Self *self);
    static void Destroy_ea171b4b0(hkpPositionConstraintMotor::Self *self);
    static int clone(hkpPositionConstraintMotor::Self *self);
    static void Construct(hkpPositionConstraintMotor::Self *self);
    template <typename A1, typename A2> static inline void * staticClass(A1, A2) { return hkpPositionConstraintMotor::staticClass(); }
};

// hkpPoweredChainData (32B-2: sizeof=80, dsize=72, x86_align=16 (Phase2 align=4); _ZTV19hkpPoweredChainData @ 0x20b21c0, 112B, 26 slots)
class hkpPoweredChainData : public hkpConstraintChainData {
public:
    struct Self { uint8_t opaque[256]; };
    struct ConstraintInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpPoweredChainData() override; // [0] D1=0x1b035d0
    int32_t vslot_05_getType() const override; // [5] 0x1b03530
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1b03540
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1b03500
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1b035a0
    int32_t vslot_20_getSolverResults(void *a0) const override; // [20] 0x1b03520
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x1b03750
    int32_t vslot_25_getNumConstraintInfos() override; // [25] 0x1b03510
    uint32_t m_data_0c[17]; // +0xc..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpPoweredChainData::Self * isValid(hkpPoweredChainData::Self *self);
    static int getNumConstraintInfos(hkpPoweredChainData::Self *self);
    static int getSolverResults(int a1, int a2);
    static int getType();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static int getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static void Destroy(hkpPoweredChainData::Self *self);
    static void Destroy_ea1b036f0(hkpPoweredChainData::Self *self);
    static int buildJacobian(int a1, int a2, int *a3);
    static void Construct(hkpPoweredChainData::Self *self);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
    static int addConstraintInfoInBodySpace(hkpPoweredChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkQuaternionf::Self *a4, hkpConstraintMotor::Self *a5, hkpConstraintMotor::Self *a6, hkpConstraintMotor::Self *a7);
    static uint8_t * enableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3);
    static uint8_t * disableMotor(hkpPoweredChainData::Self *self, hkpConstraintChainInstance::Self *a2, char a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, hkpPoweredChainData::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkQuaternionf::Self *>::value && g4_can_pass<A5, hkpConstraintMotor::Self *>::value && g4_can_pass<A6, hkpConstraintMotor::Self *>::value && g4_can_pass<A7, hkpConstraintMotor::Self *>::value)), int>::type = 0> static inline int addConstraintInfoInBodySpace(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkpPoweredChainData::addConstraintInfoInBodySpace(g4_arg_cast<hkpPoweredChainData::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkQuaternionf::Self *>(a4), g4_arg_cast<hkpConstraintMotor::Self *>(a5), g4_arg_cast<hkpConstraintMotor::Self *>(a6), g4_arg_cast<hkpConstraintMotor::Self *>(a7)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * getConstraintInfo(A1 a1, A2 a2) { return hkpPoweredChainData::getConstraintInfo(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2> static inline int getRuntimeInfo(A1 a1, A2 a2) { return hkpPoweredChainData::getRuntimeInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2> static inline void Destroy_ea1b036f0(A1 a1, A2) { hkpPoweredChainData::Destroy_ea1b036f0(g4_arg_cast<hkpPoweredChainData::Self *>(a1)); }
    template <typename A1, typename A2> static inline int getNumConstraintInfos(A1 a1, A2) { return hkpPoweredChainData::getNumConstraintInfos(g4_arg_cast<hkpPoweredChainData::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConstraintData::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline hkpBridgeConstraintAtom::Self * Construct(A1 a1, A2 a2) { return hkpPoweredChainData::Construct(g4_arg_cast<hkpConstraintData::Self **>(a1), g4_arg_cast<int>(a2)); }
};

// hkpPoweredChainMapper (32B-2: sizeof=44, dsize=44, align=4; _ZTV21hkpPoweredChainMapper @ 0x20a3ca0, 28B, 5 slots)
class hkpPoweredChainMapper : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct LinkInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct Target {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        template <typename A1, typename A2> static inline void * staticClass(A1, A2) { return hkpPoweredChainMapper::Target::staticClass(); }
    };
    ~hkpPoweredChainMapper() override; // [0] D1=0x1849030
    uint32_t m_data_08[9]; // +0x8..+0x2b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpPoweredChainMapper::Self *self);
    static void Destroy_ea18491d0(hkpPoweredChainMapper::Self *self);
    static int getMotors(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
    static int setForceLimits(hkpPoweredChainMapper::Self *self, int a2, int a3, float a4, float a5);
    static uint32_t * setMotors(hkpPoweredChainMapper::Self *self, int a2, int a3, hkpConstraintMotor::Self *a4);
    static int setTargetOrientation(hkpPoweredChainMapper::Self *self, int a2, const hkQuaternionf::Self *a3);
    static uint32_t * buildChainMapper(int16_t a1, hkpConstraintInstance::Self *a2, int *a3, hkMemoryAllocator::Self *a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPoweredChainMapper::Self *>::value)), int>::type = 0> static inline void Destroy_ea18491d0(A1 a1) { hkpPoweredChainMapper::Destroy_ea18491d0(g4_arg_cast<hkpPoweredChainMapper::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline int getMotors(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpPoweredChainMapper::getMotors(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4)); }
};

// hkpPrismaticConstraintData (32B-2: sizeof=256, dsize=256, x86_align=16 (Phase2 align=4); _ZTV26hkpPrismaticConstraintData @ 0x209dc00, 108B, 25 slots)
class hkpPrismaticConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static int Construct(int a1, int a2);
    };
    ~hkpPrismaticConstraintData() override; // [0] D1=0x1727d80
    int32_t vslot_05_getType() const override; // [5] 0x1727cb0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1727cc0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1727d00
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1727c90
    uint32_t m_data_0c[61]; // +0xc..+0xff
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpPrismaticConstraintData::Self * isValid(hkpPrismaticConstraintData::Self *self, float *a2);
    static void Destroy(hkpPrismaticConstraintData::Self *self);
    static void Destroy_ea1727e00(hkpPrismaticConstraintData::Self *self);
    static void Construct(hkpPrismaticConstraintData::Self *self);
    static const hkTransformf::Self * setInWorldSpace(hkpPrismaticConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
    static hkpPrismaticConstraintData::Self * setInBodySpace(hkpPrismaticConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static int setMotor(hkpPrismaticConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    static uint32_t * setMotorEnabled(int a1, uint32_t *a2, char a3);
};

// hkpPulleyConstraintData (32B-2: sizeof=128, dsize=128, x86_align=16 (Phase2 align=4); _ZTV23hkpPulleyConstraintData @ 0x209d220, 108B, 25 slots)
class hkpPulleyConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpPulleyConstraintData() override; // [0] D1=0x171b690
    int32_t vslot_05_getType() const override; // [5] 0x171b680
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171b6b0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171b650
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171b620
    uint32_t m_data_0c[29]; // +0xc..+0x7f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
    static hkpPulleyConstraintData::Self * isValid(hkpPulleyConstraintData::Self *self, int a2);
    static int getType();
    static void Destroy(hkpPulleyConstraintData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static void Destroy_ea171b6f0(hkpPulleyConstraintData::Self *self);
    static void Construct(hkpPulleyConstraintData::Self *self);
};

// hkpRackAndPinionConstraintData (32B-2: sizeof=176, dsize=176, x86_align=16 (Phase2 align=4); _ZTV30hkpRackAndPinionConstraintData @ 0x209da00, 108B, 25 slots)
class hkpRackAndPinionConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpRackAndPinionConstraintData() override; // [0] D1=0x17245f0
    int32_t vslot_05_getType() const override; // [5] 0x17245c0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x17246b0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1724610
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17245d0
    uint32_t m_data_0c[41]; // +0xc..+0xaf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getType();
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static void Destroy(hkpRackAndPinionConstraintData::Self *self);
    static hkpRackAndPinionConstraintData::Self * isValid(hkpRackAndPinionConstraintData::Self *self, float *a2);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea17246f0(hkpRackAndPinionConstraintData::Self *self);
    static void Construct(hkpRackAndPinionConstraintData::Self *self);
    static const hkTransformf::Self * setInWorldSpace(int a1, hkTransformf::Self *a2, hkTransformf::Self *a3, hkVector4f::Self *a4, int a5, int a6, int a7, int a8);
    static int setInBodySpace(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, int a6, int a7);
};

// hkpRagdollConstraintData (32B-2: sizeof=384, dsize=384, x86_align=16 (Phase2 align=4); _ZTV24hkpRagdollConstraintData @ 0x209db80, 108B, 25 slots)
class hkpRagdollConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static int Construct(int a1, int a2);
    };
    ~hkpRagdollConstraintData() override; // [0] D1=0x1726600
    int32_t vslot_05_getType() const override; // [5] 0x1726410
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x17264d0
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1726510
    int32_t vslot_10_setBreachImpulse(float a0) override; // [10] 0x1726380
    double vslot_13_getBreachImpulse() const override; // [13] 0x17263a0
    int32_t vslot_14_setBodyToNotify(int32_t a0) override; // [14] 0x17263c0
    int32_t vslot_15_getNotifiedBodyIndex() const override; // [15] 0x17263e0
    int32_t vslot_16_setSolvingMethod(int32_t a0) override; // [16] 0x1726420
    G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0) override; // [17] 0x1726490
    G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const override; // [18] 0x1726460
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x17263f0
    uint32_t m_data_0c[93]; // +0xc..+0x17f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int Construct(int a1, int a2);
    static void * staticClass();
    static hkpRagdollConstraintData::Self * setBreachImpulse(hkpRagdollConstraintData::Self *self, float a2);
    static long double getBreachImpulse(hkpRagdollConstraintData::Self *self);
    static int setBodyToNotify(hkpRagdollConstraintData::Self *self, char a2);
    static int getNotifiedBodyIndex(hkpRagdollConstraintData::Self *self);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getType();
    static int setSolvingMethod(int a1, int a2);
    static hkpRagdollConstraintData::Self * getInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float *a2, float *a3);
    static hkpRagdollConstraintData::Self * setInertiaStabilizationFactor(hkpRagdollConstraintData::Self *self, float a2, float a3);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpRagdollConstraintData::Self * isValid(hkpRagdollConstraintData::Self *self, int a2);
    static void Destroy(hkpRagdollConstraintData::Self *self);
    static void Destroy_ea1726690(hkpRagdollConstraintData::Self *self);
    static int setInWorldSpace(hkpRagdollConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
    static hkpRagdollConstraintData::Self * setInBodySpace(hkpRagdollConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static hkpRagdollConstraintData::Self * setMaxFrictionTorque(hkpRagdollConstraintData::Self *self, float a2);
    static int setConeLimitStabilization(int a1, int a2, char a3);
    static void Construct(hkpRagdollConstraintData::Self *self);
    static hkVector4f::Self * setAsymmetricConeAngle(hkpRagdollConstraintData::Self *self, float a2, float a3);
    static hkMatrix3f::Self * getConstraintFrameA(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * getConstraintFrameB(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * setTarget(hkpRagdollConstraintData::Self *self, const hkMatrix3f::Self *a2);
    static hkMatrix3f::Self * setTargetRelativeOrientationOfBodies(hkpRagdollConstraintData::Self *self, const hkRotationf::Self *a2);
    static hkMatrix3f::Self * getTarget(hkpRagdollConstraintData::Self *self, hkMatrix3f::Self *a2);
    static int getTwistMotor(hkpRagdollConstraintData::Self *self);
    static int setMotor(int a1, int a2, int a3);
    static int setTwistMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    static int getConeMotor(hkpRagdollConstraintData::Self *self);
    static int setConeMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    static int getPlaneMotor(hkpRagdollConstraintData::Self *self);
    static int setPlaneMotor(hkpRagdollConstraintData::Self *self, hkpConstraintMotor::Self *a2);
    static uint32_t * setMotorsEnabled(int a1, uint32_t *a2, char a3);
    template <typename A1, typename A2> static inline int setConeLimitStabilization(A1 a1, A2 a2) { return hkpRagdollConstraintData::setConeLimitStabilization(0, g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> static inline int getConeMotor(A1 a1) { return hkpRagdollConstraintData::getConeMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> static inline int getTwistMotor(A1 a1) { return hkpRagdollConstraintData::getTwistMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> static inline int setConeMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setConeMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline uint32_t * setMotorsEnabled(A1 a1, A2 a2, A3 a3) { return hkpRagdollConstraintData::setMotorsEnabled(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> static inline int setPlaneMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setPlaneMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value && g4_can_pass<A2, hkpConstraintMotor::Self *>::value)), int>::type = 0> static inline int setTwistMotor(A1 a1, A2 a2) { return hkpRagdollConstraintData::setTwistMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1), g4_arg_cast<hkpConstraintMotor::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRagdollConstraintData::Self *>::value)), int>::type = 0> static inline int getPlaneMotor(A1 a1) { return hkpRagdollConstraintData::getPlaneMotor(g4_arg_cast<hkpRagdollConstraintData::Self *>(a1)); }
};

// hkpRotationalConstraintData (32B-2: sizeof=144, dsize=144, x86_align=16 (Phase2 align=4); _ZTV27hkpRotationalConstraintData @ 0x209d520, 108B, 25 slots)
class hkpRotationalConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpRotationalConstraintData() override; // [0] D1=0x171d9e0
    int32_t vslot_05_getType() const override; // [5] 0x171d9d0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171da00
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171da40
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171d9a0
    uint32_t m_data_0c[33]; // +0xc..+0x8f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static int getType();
    static void Destroy(hkpRotationalConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static hkpRotationalConstraintData::Self * isValid(hkpRotationalConstraintData::Self *self, int a2);
    static void Destroy_ea171daa0(hkpRotationalConstraintData::Self *self);
    static void Construct(hkpRotationalConstraintData::Self *self);
    static hkRotationf::Self * setInWorldSpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2, const hkQuaternionf::Self *a3);
    static hkRotationf::Self * setInBodySpace(hkpRotationalConstraintData::Self *self, const hkQuaternionf::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpRotationalConstraintData::Self *>::value)), int>::type = 0> static inline void Destroy_ea171daa0(A1 a1) { hkpRotationalConstraintData::Destroy_ea171daa0(g4_arg_cast<hkpRotationalConstraintData::Self *>(a1)); }
};

// hkpSpringDamperConstraintMotor (32B-2: sizeof=28, dsize=28, align=4; _ZTV30hkpSpringDamperConstraintMotor @ 0x209d700, 32B, 6 slots)
class hkpSpringDamperConstraintMotor : public hkpLimitedForceConstraintMotor {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSpringDamperConstraintMotor() override; // [0] D1=0x171ef20
    int32_t vslot_05_clone() const override; // [5] 0x171efa0
    uint32_t m_data_14[2]; // +0x14..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpSpringDamperConstraintMotor::Self *self);
    static void Destroy_ea171ef40(hkpSpringDamperConstraintMotor::Self *self);
    static int clone(hkpSpringDamperConstraintMotor::Self *self);
    static void Construct(hkpSpringDamperConstraintMotor::Self *self);
    static void Construct(hkpSpringDamperConstraintMotor::Self *self, float a2, float a3, float a4);
    template <typename A1, typename A2> static inline int clone(A1 a1, A2) { return hkpSpringDamperConstraintMotor::clone(g4_arg_cast<hkpSpringDamperConstraintMotor::Self *>(a1)); }
};

// hkpStiffSpringChainData (32B-2: sizeof=64, dsize=56, x86_align=16 (Phase2 align=4); _ZTV23hkpStiffSpringChainData @ 0x20a05c0, 112B, 26 slots)
class hkpStiffSpringChainData : public hkpConstraintChainData {
public:
    struct Self { uint8_t opaque[256]; };
    struct ConstraintInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpStiffSpringChainData() override; // [0] D1=0x1773ed0
    int32_t vslot_05_getType() const override; // [5] 0x1773e30
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1773e40
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1773e10
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1773ea0
    int32_t vslot_22_buildJacobian(const void *a0, void *a1) override; // [22] 0x1773fa0
    int32_t vslot_25_getNumConstraintInfos() override; // [25] 0x1773e20
    uint32_t m_data_0c[13]; // +0xc..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpStiffSpringChainData::Self * isValid(hkpStiffSpringChainData::Self *self);
    static int getNumConstraintInfos(hkpStiffSpringChainData::Self *self);
    static int getType();
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static int getRuntimeInfo(int a1, char a2, int *a3);
    static void Destroy(hkpStiffSpringChainData::Self *self);
    static void Destroy_ea1773f40(hkpStiffSpringChainData::Self *self);
    static void Construct(hkpStiffSpringChainData::Self *self);
    static hkpBridgeConstraintAtom::Self * Construct(hkpConstraintData::Self **a1, int a2);
    static int addConstraintInfoInBodySpace(hkpStiffSpringChainData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4);
};

// hkpStiffSpringConstraintData (32B-2: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV28hkpStiffSpringConstraintData @ 0x209cac0, 108B, 25 slots)
class hkpStiffSpringConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpStiffSpringConstraintData() override; // [0] D1=0x1716020
    int32_t vslot_05_getType() const override; // [5] 0x1716010
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1716040
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1715fd0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1715fa0
    uint32_t m_data_0c[21]; // +0xc..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int64_t getRuntimeInfo(int a1, char a2, uint64_t *a3);
    static hkpStiffSpringConstraintData::Self * isValid(hkpStiffSpringConstraintData::Self *self, int a2);
    static int getType();
    static void Destroy(hkpStiffSpringConstraintData::Self *self);
    static int getConstraintInfo(int a1, int a2);
    static void Destroy_ea1716080(hkpStiffSpringConstraintData::Self *self);
    static void Construct(hkpStiffSpringConstraintData::Self *self);
};

// hkpVelocityConstraintMotor (32B-2: sizeof=32, dsize=29, align=4; _ZTV26hkpVelocityConstraintMotor @ 0x209c820, 32B, 6 slots)
class hkpVelocityConstraintMotor : public hkpLimitedForceConstraintMotor {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVelocityConstraintMotor() override; // [0] D1=0x17143e0
    int32_t vslot_05_clone() const override; // [5] 0x1714460
    float m_tau; // +0x14
    float m_velocityTarget; // +0x18
    uint8_t m_useVelocityTargetFromConstraintTargets; // +0x1c (dsize=29, sizeof=32)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpVelocityConstraintMotor::Self *self);
    static void Destroy_ea1714400(hkpVelocityConstraintMotor::Self *self);
    static int clone(hkpVelocityConstraintMotor::Self *self);
};

// hkpWheelConstraintData (32B-2: sizeof=384, dsize=384, x86_align=16 (Phase2 align=4); _ZTV22hkpWheelConstraintData @ 0x209d740, 108B, 25 slots)
class hkpWheelConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpWheelConstraintData() override; // [0] D1=0x171f130
    int32_t vslot_05_getType() const override; // [5] 0x171f120
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x171f150
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x171f1f0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x171f0f0
    uint32_t m_data_0c[93]; // +0xc..+0x17f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static int getType();
    static void Destroy(hkpWheelConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea171f190(hkpWheelConstraintData::Self *self);
    static hkpWheelConstraintData::Self * isValid(hkpWheelConstraintData::Self *self, float *a2);
    static void Construct(hkpWheelConstraintData::Self *self);
    static int setInWorldSpace(hkpWheelConstraintData::Self *self, __m128 *a2, const hkTransformf::Self *a3, __m128 *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static hkpWheelConstraintData::Self * setInBodySpace(hkpWheelConstraintData::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7);
    static void setSteeringAngle(hkpWheelConstraintData::Self *self, float x);
};

// hkpWheelFrictionConstraintData (32B-2: sizeof=208, dsize=208, x86_align=16 (Phase2 align=4); _ZTV30hkpWheelFrictionConstraintData @ 0x209d8c0, 108B, 25 slots)
class hkpWheelFrictionConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    struct Atoms {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct Runtime {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpWheelFrictionConstraintData() override; // [0] D1=0x1722f00
    int32_t vslot_05_getType() const override; // [5] 0x1722ed0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1722f20
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x1722eb0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1722ee0
    uint32_t m_data_0c[49]; // +0xc..+0xcf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpWheelFrictionConstraintData::Self * isValid(hkpWheelFrictionConstraintData::Self *self, int a2);
    static int getType();
    static int64_t getRuntimeInfo(int a1, char a2, uint32_t *a3);
    static void Destroy(hkpWheelFrictionConstraintData::Self *self);
    static uint32_t * getConstraintInfo(int a1, uint32_t *a2);
    static void Destroy_ea1722f60(hkpWheelFrictionConstraintData::Self *self);
    static hkpWheelFrictionConstraintData::Self * init(hkpWheelFrictionConstraintData::Self *self, hkpWheelFrictionConstraintAtom::Axle::Self *a2, float a3);
    static const hkTransformf::Self * setInWorldSpace(hkpWheelFrictionConstraintData::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
    static hkpWheelFrictionConstraintData::Self * setMaxFrictionForce(hkpWheelFrictionConstraintData::Self *self, float a2);
    static hkpWheelFrictionConstraintData::Self * setTorque(hkpWheelFrictionConstraintData::Self *self, float a2);
    static long double getSpinVelocity(float **self);
    static float * setSpinVelocity(hkpWheelFrictionConstraintData::Self *self, float a2);
    static int setInvInertia(hkpWheelFrictionConstraintData::Self *self, float a2);
    static int setImpulseScaling(hkpWheelFrictionConstraintData::Self *self, float a2, float a3);
    static long double getForwardFrictionImpulse(hkpWheelFrictionConstraintData::Self *self);
    static long double getSideFrictionImpulse(hkpWheelFrictionConstraintData::Self *self);
    static long double getForwardSlipImpulse(hkpWheelFrictionConstraintData::Self *self);
    static long double getSideSlipImpulse(hkpWheelFrictionConstraintData::Self *self);
    static hkpWheelFrictionConstraintData::Self * resetSolverData(hkpWheelFrictionConstraintData::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> static inline long double getForwardSlipImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getForwardSlipImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> static inline long double getSideFrictionImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getSideFrictionImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value)), int>::type = 0> static inline long double getSideSlipImpulse(A1 a1) { return hkpWheelFrictionConstraintData::getSideSlipImpulse(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
    template <typename A1, typename A2> static inline hkpWheelFrictionConstraintData::Self * resetSolverData(A1 a1, A2) { return hkpWheelFrictionConstraintData::resetSolverData(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value)), int>::type = 0> static inline int setImpulseScaling(A1 a1, A2 a2, A3 a3) { return hkpWheelFrictionConstraintData::setImpulseScaling(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline int setInvInertia(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setInvInertia(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline hkpWheelFrictionConstraintData::Self * setMaxFrictionForce(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setMaxFrictionForce(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline float * setSpinVelocity(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setSpinVelocity(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpWheelFrictionConstraintData::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline hkpWheelFrictionConstraintData::Self * setTorque(A1 a1, A2 a2) { return hkpWheelFrictionConstraintData::setTorque(g4_arg_cast<hkpWheelFrictionConstraintData::Self *>(a1), g4_arg_cast<float>(a2)); }
};
