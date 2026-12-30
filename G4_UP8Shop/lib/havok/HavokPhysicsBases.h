#pragma once
// Phase 2 Wave 29B Part 1 (Slice 32-0): Shared Havok Physics & Abstract Bases.
// 11 _ZTV shared bases (9 Wave32B_SharedBases + hkpMoppMediator + hkpBreakableMaterial::ShapeKeyCollector)
// + 8 NO_ZTV abstract bases + factored hkpContactListener / hkpEntityListener.
// 100% ZERO-PCH; alignas(4) G4HkPhysVec4Raw prevents ARM32 NEON :128 alignment traps.

#include "havok/HavokGeomTypes.h"
#include "havok/HavokPhysicsListeners.h"
#include <cstddef>
#include <cstdint>

struct alignas(4) G4HkPhysVec4Raw { float v[4]; };
static_assert(sizeof(G4HkPhysVec4Raw) == 16 && alignof(G4HkPhysVec4Raw) == 4, "G4HkPhysVec4Raw");

struct G4HkBoolSret {
    uint8_t m_bool;
    G4HkBoolSret() : m_bool(0) {}
    G4HkBoolSret(const G4HkBoolSret &o) : m_bool(o.m_bool) {}
    ~G4HkBoolSret() {}
};
static_assert(sizeof(G4HkBoolSret) == 1 && alignof(G4HkBoolSret) == 1, "G4HkBoolSret");

using G4HkResultSret = G4HkSret4;

class hkpBroadPhaseCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpBroadPhaseCastCollector(); // [0..1] D1=0x6b1900
    virtual double vslot_02_addBroadPhaseHandle(const void *a0, int32_t a1) = 0;
};

class hkpCdBodyPairCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpCdBodyPairCollector(); // [0..1] D1=0x6b0f50 D0=0x6b26b0
    virtual int32_t vslot_02_addCdBodyPair(const void *a0, const void *a1) = 0;
    virtual int32_t vslot_03_reset() { m_earlyOut = 0; return 0; } // x86 0x6b0f40
    uint8_t m_earlyOut;
    uint8_t m_pad_05[3];
};

class hkpCdPointCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpCdPointCollector(); // [0..1] D1=0x6b0f20 D0=0x6b2710
    virtual int32_t vslot_02_addCdPoint(const void *a0) = 0;
    virtual int32_t vslot_03_reset() { m_earlyOutDistanceBits = 0x7f7fffeeu; return 0; } // x86 0x6b0f10
    uint32_t m_earlyOutDistanceBits;
};

class hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    virtual int32_t vslot_00_addRayHit(const void *a0, const void *a1) = 0;
    virtual ~hkpRayHitCollector(); // [1..2] D1=0x6b0f70 D0=0x6b1b00
    uint32_t m_earlyOutHitFractionBits;
    static int shapeKeysFromCdBody(hkpRayHitCollector::Self *self, unsigned int *a2, int a3);
    template <typename A1, typename A2, typename A3, typename A4> static inline int shapeKeysFromCdBody(A1 a1, A2 a2, A3 a3, A4) { return hkpRayHitCollector::shapeKeysFromCdBody(g4_arg_cast<hkpRayHitCollector::Self *>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<int>(a3)); }
};

class hkpCollidableCollidableFilter {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpCollidableCollidableFilter(); // [0..1] D1=0x6b0d30 D0=0x6b1c20
    virtual G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const = 0;
    static void * staticClass();
};

class hkpShapeCollectionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    virtual G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const = 0;
    virtual G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const = 0;
    virtual int32_t vslot_scf_numShapeKeyHitsLimitBreached(const void *a0, const void *a1, const void *a2, const void *a3, void *a4, void *a5, int32_t a6) const = 0;
    virtual ~hkpShapeCollectionFilter(); // [3..4] D1=0x6b0d70 D0=0x6b1bc0
    static void * staticClass();
};

class hkpRayShapeCollectionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    virtual G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const = 0;
    virtual ~hkpRayShapeCollectionFilter(); // [1..2] D1=0x6b0d90 D0=0x6b1b90
    static void * staticClass();
};

class hkpRayCollidableFilter {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpRayCollidableFilter(); // [0..1] D1=0x6b0d50 D0=0x6b1bf0
    virtual G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const = 0;
    static void * staticClass();
};

// hkpAabbCastCollector (32A-4: sizeof=8, dsize=8, align=4; _ZTV20hkpAabbCastCollector @ 0x209b8f8, 20B, 3 slots)
class hkpAabbCastCollector {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual int32_t vslot_00_addHit(uint32_t a0) = 0; // [0] pure
    virtual ~hkpAabbCastCollector(); // [1] D1=0x16ee5a0
    uint32_t m_data_04[1]; // +0x4..+0x7
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpAabbCastCollector::Self *self);
    static void Destroy_ea16eeab0(hkpAabbCastCollector::Self *self);
};

// hkpBreakableMaterial (32B-1: sizeof=20, dsize=20, align=4; _ZTV20hkpBreakableMaterial @ 0x209ede0, 72B, 16 slots)
class hkpBreakableMaterial : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkpBreakableMaterial::ShapeKeyCollector (32A-4: sizeof=4, dsize=4, align=4; _ZTVN20hkpBreakableMaterial17ShapeKeyCollectorE @ 0x209eda8, 28B, 5 slots)
    class ShapeKeyCollector {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
        virtual ~ShapeKeyCollector(); // [0] D1=0x1731160
        virtual int32_t vslot_02_addShapeKey(uint32_t a0) = 0; // [2] pure
        virtual int32_t vslot_03_addShapeKeyBatch(const void *a0, int32_t a1); // [3] 0x17311a0
        virtual int32_t vslot_04_addContiguousShapeKeyRange(uint32_t a0, int32_t a1); // [4] 0x17311f0
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkpBreakableMaterial::ShapeKeyCollector::Self *self);
        static int addShapeKeyBatch(hkpBreakableMaterial::ShapeKeyCollector::Self *self, const unsigned int *a2, int a3);
        static int addContiguousShapeKeyRange(hkpBreakableMaterial::ShapeKeyCollector::Self *self, unsigned int a2, int a3);
        static void Destroy_ea1731330(hkpBreakableMaterial::ShapeKeyCollector::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMaterial::ShapeKeyCollector::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpBreakableMaterial::ShapeKeyCollector::Destroy(g4_arg_cast<hkpBreakableMaterial::ShapeKeyCollector::Self *>(a1)); }
    };
    ~hkpBreakableMaterial() override; // [0] D1=0x1731250
    virtual int32_t vslot_05_createInverseMapping(const void *a0); // [5] 0x1731180
    virtual int32_t vslot_06_duplicate() = 0; // [6] pure
    virtual int32_t vslot_07_setDefaultMapping(); // [7] 0x1731240
    virtual int32_t vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const; // [8] 0x172f6e0
    virtual int32_t vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const; // [9] 0x172f6f0
    virtual int32_t vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const; // [10] 0x172f700
    virtual int32_t vslot_11_convertShapeKeysToSubShapeIds(void *a0) const; // [11] 0x172f710
    virtual int32_t vslot_12_disableSubShapes(void *a0, const void *a1, int32_t a2); // [12] 0x172f720
    virtual int32_t vslot_13_getNumSubMaterials() const; // [13] 0x1731190
    virtual int32_t vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const; // [14] 0x172f730
    virtual int32_t vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const; // [15] 0x172f740
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int getSubShapeMaterialIndex();
    static int getShapeKeyMaterial();
    static unsigned int convertShapeKeyToSubShapeId(hkpBreakableMaterial::Self *self, unsigned int a2);
    static void convertShapeKeysToSubShapeIds();
    static void disableSubShapes();
    static void getShapeKeysForSubShapes();
    static void getSubShapeMaterialIndices();
    static void createInverseMapping();
    static int getNumSubMaterials();
    static hkpBreakableMaterial::Self * setDefaultMapping(hkpBreakableMaterial::Self *self);
    static void Destroy(hkpBreakableMaterial::Self *self);
    static void Destroy_ea17312d0(hkpBreakableMaterial::Self *self);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMaterial::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpBreakableMaterial::Destroy(g4_arg_cast<hkpBreakableMaterial::Self *>(a1)); }
};

// hkpBreakableMultiMaterial (32B-1: sizeof=36, dsize=36, align=4; _ZTV25hkpBreakableMultiMaterial @ 0x209eba0, 72B, 16 slots)
class hkpBreakableMultiMaterial : public hkpBreakableMaterial {
public:
    struct Self { uint8_t opaque[256]; };
    // hkpBreakableMultiMaterial::InverseMapping (32B-1: sizeof=32, dsize=32, align=4; _ZTVN25hkpBreakableMultiMaterial14InverseMappingE @ 0x209eb78, 28B, 5 slots)
    class InverseMapping : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~InverseMapping() override; // [0] D1=0x172f780
        uint32_t m_data_08[6]; // +0x8..+0x1f
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkpBreakableMultiMaterial::InverseMapping::Self *self);
        static void Destroy_ea172f830(hkpBreakableMultiMaterial::InverseMapping::Self *self);
        static hkpBreakableMultiMaterial::InverseMapping::Self * Construct(hkpBreakableMultiMaterial::InverseMapping::Self *self);
        static uint32_t * Construct(uint32_t *a1);
        static void * staticClass();
        template <typename A1, typename A2> static inline void Destroy(A1 a1, A2) { hkpBreakableMultiMaterial::InverseMapping::Destroy(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
        template <typename A1, typename A2, typename A3> static inline void Destroy(A1 a1, A2, A3) { hkpBreakableMultiMaterial::InverseMapping::Destroy(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMultiMaterial::InverseMapping::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline hkpBreakableMultiMaterial::InverseMapping::Self * Construct(A1 a1) { return hkpBreakableMultiMaterial::InverseMapping::Construct(g4_arg_cast<hkpBreakableMultiMaterial::InverseMapping::Self *>(a1)); }
    };
    struct InverseMappingDescriptor {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpBreakableMultiMaterial() override; // [0] D1=0x172f910
    int32_t vslot_03_getClassType() const override; // [3] 0x172f750
    int32_t vslot_05_createInverseMapping(const void *a0) override; // [5] 0x1730170
    int32_t vslot_13_getNumSubMaterials() const override; // [13] 0x172f770
    G4HkArrayRaw m_subMaterials; // +0x14
    void *m_inverseMapping; // +0x20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * getClassType();
    static int getNumSubMaterials(hkpBreakableMultiMaterial::Self *self);
    static void Destroy(hkpBreakableMultiMaterial::Self *self);
    static void Destroy_ea172fa30(hkpBreakableMultiMaterial::Self *self);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2, int a3);
    static void Construct(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMultiMaterial::Self *a2);
    static uint32_t * Construct(uint32_t *a1);
    static int findSubMaterial(hkpBreakableMultiMaterial::Self *self, const hkpBreakableMaterial::Self *a2);
    static const hkcdShape::Self * createInverseMapping(hkpBreakableMultiMaterial::Self *self, const hkcdShape::Self *a2);
    static void * staticClass();
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpBreakableMultiMaterial::Self *>::value && std::is_same<A2, const hkcdShape::Self *>::value), int>::type = 0> static inline const hkcdShape::Self * createInverseMapping(A1 a1, A2 a2) { return hkpBreakableMultiMaterial::createInverseMapping(g4_arg_cast<hkpBreakableMultiMaterial::Self *>(a1), g4_arg_cast<const hkcdShape::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpBreakableMultiMaterial::Construct(g4_arg_cast<uint32_t *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBreakableMultiMaterial::Self *>::value && g4_can_pass<A2, const hkpBreakableMultiMaterial::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpBreakableMultiMaterial::Construct(g4_arg_cast<hkpBreakableMultiMaterial::Self *>(a1), g4_arg_cast<const hkpBreakableMultiMaterial::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3) { return hkpBreakableMultiMaterial::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
};

// hkpConstraintData (32B-2: sizeof=12, dsize=12, align=4; _ZTV17hkpConstraintData @ 0x209d2a0, 108B, 25 slots)
class hkpConstraintData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintData() override; // [0] D1=0x171b8b0
    virtual int32_t vslot_05_getType() const = 0; // [5] pure
    virtual int32_t vslot_06_getConstraintInfo(void *a0) const = 0; // [6] pure
    virtual G4HkBoolSret vslot_07_isValid() const = 0; // [7] pure
    virtual int32_t vslot_08_setMaximumLinearImpulse(float a0); // [8] 0x171b8e0
    virtual int32_t vslot_09_setMaximumAngularImpulse(float a0); // [9] 0x171b8f0
    virtual int32_t vslot_10_setBreachImpulse(float a0); // [10] 0x171b900
    virtual double vslot_11_getMaximumLinearImpulse() const; // [11] 0x171b910
    virtual double vslot_12_getMaximumAngularImpulse() const; // [12] 0x171b930
    virtual double vslot_13_getBreachImpulse() const; // [13] 0x171b950
    virtual int32_t vslot_14_setBodyToNotify(int32_t a0); // [14] 0x171b980
    virtual int32_t vslot_15_getNotifiedBodyIndex() const; // [15] 0x171b970
    virtual int32_t vslot_16_setSolvingMethod(int32_t a0); // [16] 0x171b990
    virtual G4HkResultSret vslot_17_setInertiaStabilizationFactor(float a0); // [17] 0x171b9a0
    virtual G4HkResultSret vslot_18_getInertiaStabilizationFactor(void *a0) const; // [18] 0x171b9b0
    virtual int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const = 0; // [19] pure
    virtual int32_t vslot_20_getSolverResults(void *a0) const; // [20] 0x171b8d0
    virtual int32_t vslot_21_addInstance(void *a0, int32_t a1) const; // [21] 0x171b9e0
    virtual int32_t vslot_22_buildJacobian(const void *a0, void *a1); // [22] 0x171b9c0
    virtual G4HkBoolSret vslot_23_isBuildJacobianCallbackRequired() const; // [23] 0x1713820
    virtual int32_t vslot_24_buildJacobianCallback(const void *a0, const void *a1); // [24] 0x171b9d0
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpConstraintData::Self * isBuildJacobianCallbackRequired(hkpConstraintData::Self *self);
    static void * staticClass();
    static void Destroy(hkpConstraintData::Self *self);
    static int getSolverResults(int a1, int a2);
    static void setMaximumLinearImpulse();
    static void setMaximumAngularImpulse();
    static void setBreachImpulse();
    static long double getMaximumLinearImpulse();
    static long double getMaximumAngularImpulse();
    static long double getBreachImpulse();
    static int getNotifiedBodyIndex();
    static void setBodyToNotify();
    static void setSolvingMethod();
    static hkpConstraintData::Self * setInertiaStabilizationFactor(hkpConstraintData::Self *self, float a2);
    static hkpConstraintData::Self * getInertiaStabilizationFactor(hkpConstraintData::Self *self, float *a2);
    static void buildJacobian();
    static void buildJacobianCallback();
    static hkString::Self * addInstance(int a1, hkString::Self *a2, size_t a3);
    static void Destroy_ea171ba20(hkpConstraintData::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static uint32_t * getConstraintInfoUtil(unsigned int a1, int a2, uint32_t *a3);
    template <typename A1, typename A2> static inline uint32_t * getConstraintInfoUtil(A1 a1, A2 a2) { return hkpConstraintData::getConstraintInfoUtil(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getSolverResults(A1 a1, A2 a2) { return hkpConstraintData::getSolverResults(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpConstraintData::Construct(g4_arg_cast<uint32_t *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline uint32_t * getConstraintInfoUtil(A1 a1, A2 a2, A3 a3) { return hkpConstraintData::getConstraintInfoUtil(g4_arg_cast<unsigned int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
};

// hkpConstraintListener (32B-1: sizeof=4, dsize=4, align=4; _ZTV21hkpConstraintListener @ 0x209ec60, 40B, 8 slots)
class hkpConstraintListener {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpConstraintListener(); // [0] D1=0x1730b30
    virtual int32_t vslot_cnl_constraintAddedCallback(void *a0); // [2] 0x1730b50
    virtual int32_t vslot_cnl_constraintRemovedCallback(void *a0); // [3] 0x1730b60
    virtual int32_t vslot_cnl_constraintDeletedCallback(void *a0); // [4] 0x1730b70
    virtual int32_t vslot_cnl_constraintViolatedCallback(void *a0); // [5] 0x1730b80
    virtual int32_t vslot_cnl_constraintBreakingCallback(const void *a0); // [6] 0x1730b90
    virtual int32_t vslot_cnl_constraintRepairedCallback(const void *a0); // [7] 0x1730ba0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConstraintListener::Self *self);
    static void constraintAddedCallback();
    static void constraintRemovedCallback();
    static void constraintDeletedCallback();
    static void constraintViolatedCallback();
    static void constraintBreakingCallback();
    static void constraintRepairedCallback();
    static void Destroy_ea1730c30(hkpConstraintListener::Self *self);
};

// hkpMoppMediator (32A-4: sizeof=8, dsize=8, align=4; _ZTV15hkpMoppMediator @ 0x20b2260, 56B, 12 slots)
class hkpMoppMediator : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppMediator() override; // [0] D1=0x1b04d40
    virtual int32_t vslot_05_setSplittingPlaneDirections(const void *a0, int32_t a1) = 0; // [5] pure
    virtual int32_t vslot_06_getNumPrimitives() = 0; // [6] pure
    virtual int32_t vslot_07_getPrimitives(void *a0) = 0; // [7] pure
    virtual int32_t vslot_08_projectPrimitives(const void *a0, int32_t a1, void *a2, int32_t a3, void *a4, void *a5) = 0; // [8] pure
    virtual int32_t vslot_09_findExtents(const void *a0, int32_t a1, const void *a2, int32_t a3, void *a4, void *a5) = 0; // [9] pure
    virtual int32_t vslot_10_splitPrimitive(const void *a0, const void *a1, float a2, int32_t a3, void *a4) = 0; // [10] pure
    virtual int32_t vslot_11_getPrimitiveProperties(const void *a0, void *a1) = 0; // [11] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppMediator::Self *self);
    static void Destroy_ea1b04ec0(hkpMoppMediator::Self *self);
};

// hkpPhysicsSystem (32B-1: sizeof=68, dsize=65, align=4; _ZTV16hkpPhysicsSystem @ 0x209ffa0, 36B, 7 slots)
class hkpPhysicsSystem : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhysicsSystem() override; // [0] D1=0x17644d0
    virtual int32_t vslot_05_clone(int32_t a0) const; // [5] 0x1763bc0
    virtual G4HkBoolSret vslot_06_hasContacts(); // [6] 0x1763b10
    uint32_t m_systemWords[14]; // +0x08..+0x3f
    uint8_t m_active; // +0x40 (dsize=65, sizeof=68)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpPhysicsSystem::Self * hasContacts(hkpPhysicsSystem::Self *self);
    static void Construct(hkpPhysicsSystem::Self *self);
    static int clone(int a1, int a2);
    static int removeAll(hkpPhysicsSystem::Self *self);
    static void Destroy(hkpPhysicsSystem::Self *self);
    static void Destroy_ea1764600(hkpPhysicsSystem::Self *self);
    static int copy(hkpPhysicsSystem::Self *self, const hkpPhysicsSystem::Self *a2);
    static int addRigidBody(hkpPhysicsSystem::Self *self, void *a2) __asm__("_ZN16hkpPhysicsSystem12addRigidBodyEPNS_4SelfEPN12hkpRigidBody4SelfE");
    static int addPhantom(hkpPhysicsSystem::Self *self, void *a2) __asm__("_ZN16hkpPhysicsSystem10addPhantomEPNS_4SelfEPN10hkpPhantom4SelfE");
    static int addConstraint(hkpPhysicsSystem::Self *self, void *a2) __asm__("_ZN16hkpPhysicsSystem13addConstraintEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static int addAction(hkpPhysicsSystem::Self *self, void *a2) __asm__("_ZN16hkpPhysicsSystem9addActionEPNS_4SelfEPN9hkpAction4SelfE");
    static int removeRigidBody(hkpPhysicsSystem::Self *self, int a2);
    static int removePhantom(hkpPhysicsSystem::Self *self, int a2);
    static int removeConstraint(hkpPhysicsSystem::Self *self, int a2);
    static int removeAction(hkpPhysicsSystem::Self *self, int a2);
    static int removeNullPhantoms(hkpPhysicsSystem::Self *self);
    static float * transform(hkpPhysicsSystem::Self *self, const hkTransformf::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsSystem::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline int addAction(A1 a1, A2 a2) { return hkpPhysicsSystem::addAction(g4_arg_cast<hkpPhysicsSystem::Self *>(a1), g4_arg_cast<void *>(a2)); }
};

// hkpWorldDeletionListener (32B-1: sizeof=4, dsize=4, align=4; _ZTV24hkpWorldDeletionListener @ 0x209e848, 24B, 4 slots)
class hkpWorldDeletionListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpWorldDeletionListener(); // [0] D1=0x172bac0
    virtual int32_t vslot_wdl_worldDeletedCallback(void *a0) = 0; // [2] pure
    virtual int32_t vslot_wdl_worldRemoveAllCallback(void *a0); // [3] 0x6b18f0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpWorldDeletionListener::Self *self);
    static void Destroy_ea172bb40(hkpWorldDeletionListener::Self *self);
};

// hkpWorldExtension (32B-1: sizeof=20, dsize=20, align=4; _ZTV17hkpWorldExtension @ 0x20a0980, 36B, 7 slots)
class hkpWorldExtension : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldExtension() override; // [0] D1=0x177cb10
    virtual int32_t vslot_05_performAttachments(void *a0) = 0; // [5] pure
    virtual int32_t vslot_06_performDetachments(void *a0) = 0; // [6] pure
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t requireExtension;
    static void requireExtension_hkpCollisionCallbackUtil_5553e9(hkpWorldExtension::Self *self);
    static void Destroy(hkpWorldExtension::Self *self);
    static void Destroy_ea177cdd0(hkpWorldExtension::Self *self);
    static void Construct(hkpWorldExtension::Self *self, int a2);
};

// hkpWorldObject (32B-1: sizeof=136, dsize=136, align=4; _ZTV14hkpWorldObject @ 0x209f3c0, 40B, 8 slots)
class hkpWorldObject : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldObject() override; // [0] D1=0x1748090
    virtual int32_t vslot_05_setShape(const void *a0); // [5] 0x1748070
    virtual int32_t vslot_06_updateShape(void *a0); // [6] 0x1748080
    virtual int32_t vslot_07_getMotionState() = 0; // [7] pure
    uint32_t m_data_08[32]; // +0x8..+0x87
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int setShape();
    static int updateShape();
    static void Destroy(hkpWorldObject::Self *self);
    static void Destroy_ea1748190(hkpWorldObject::Self *self);
    static void Construct(int a1, int a2);
    static void Construct(int a1, int a2, char a3);
    static void addProperty(uint32_t *a1, int a2, int a3, int a4);
    static uint32_t * setProperty(uint32_t *a1, int a2, int a3, int a4);
    static hkpWorldObject::Self * removeProperty(hkpWorldObject::Self *self, unsigned int a2, int a3);
    static uint32_t * editProperty(uint32_t *a1, int a2, int a3, int a4);
    static int lockProperty(hkpWorldObject::Self *self);
    static pthread_mutex_t * unlockProperty(hkpWorldObject::Self *self);
    static void markForWriteImpl();
    static void checkReadWrite();
    static void checkReadOnly();
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint32_t * editProperty(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldObject::editProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldObject::Self *>::value)), int>::type = 0> static inline int lockProperty(A1 a1) { return hkpWorldObject::lockProperty(g4_arg_cast<hkpWorldObject::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldObject::Self *>::value)), int>::type = 0> static inline pthread_mutex_t * unlockProperty(A1 a1) { return hkpWorldObject::unlockProperty(g4_arg_cast<hkpWorldObject::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpWorldObject::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpWorldObject::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline void addProperty(A1 a1, A2 a2, A3 a3, A4 a4) { hkpWorldObject::addProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint32_t * setProperty(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpWorldObject::setProperty(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// hkpWorldPostSimulationListener (32B-1: sizeof=4, dsize=4, align=4; _ZTV30hkpWorldPostSimulationListener @ 0x209e860, 24B, 4 slots)
class hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpWorldPostSimulationListener(); // [0] D1=0x172bae0
    virtual int32_t vslot_wpsl_postSimulationCallback(void *a0) = 0; // [2] pure
    virtual int32_t vslot_wpsl_inactiveEntityMovedCallback(void *a0); // [3] 0x6b0f90
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpWorldPostSimulationListener::Self *self);
    static void Destroy_ea172bb70(hkpWorldPostSimulationListener::Self *self);
};

