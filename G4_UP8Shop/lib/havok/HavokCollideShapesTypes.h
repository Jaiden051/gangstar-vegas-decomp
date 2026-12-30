#pragma once
// Phase 2 Wave 29B Part 1 (Slice 32A-1): Havok Physics Shapes + hkMoppBvTreeShapeBase.
// 54 _ZTV classes (53 from 32A-1 + hkMoppBvTreeShapeBase; hkpConvexRadiusBuilder deferred to post-32D-2)
// + NO_ZTV hkpSphereRepShape. 100% ZERO-PCH; zero alignas(16) NEON :128 traps.

#include "havok/HavokPhysicsBases.h"

class hkpUserConvexRadiusBuilder;
class hkpUserShapeHashUtil;

// hkpShapeBase (32A-1: sizeof=12, dsize=12, align=4; _ZTV12hkpShapeBase @ 0x209a5c0, 72B, 16 slots)
class hkpShapeBase : public hkcdShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapeBase() override; // [0] D1=0x16bbd00
    virtual int32_t vslot_05_isConvex() const; // [5] 0x6b0c60
    virtual int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const; // [6] 0x16bbd20
    virtual G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const; // [7] 0x16bbd30
    virtual int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const; // [8] 0x16bbd40
    virtual G4HkResultSret vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const; // [9] 0x16bbd50
    virtual int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const; // [10] 0x16bbd60
    virtual int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const; // [11] 0x16bbd70
    virtual int32_t vslot_12_getCentre(void *a0) const; // [12] 0x16bbd80
    virtual int32_t vslot_13_getNumCollisionSpheres() const; // [13] 0x16bbd90
    virtual int32_t vslot_14_getCollisionSpheres(void *a0) const; // [14] 0x16bbda0
    virtual int32_t vslot_15_weldContactPoint(void *a0, void *a1, void *a2, const void *a3, const void *a4, const void *a5, void *a6) const; // [15] 0x16bbdb0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpShapeBase::Self *self);
    static void getAabb();
    static uint8_t * castRay(uint8_t *a1);
    static void castRayWithCollector();
    static uint32_t * castRayBundle(uint32_t *a1);
    static void getSupportingVertex();
    static void convertVertexIdsToVertices();
    static void getCentre();
    static int getNumCollisionSpheres();
    static int getCollisionSpheres();
    static int weldContactPoint();
    static void Destroy_ea16bbdc0(hkpShapeBase::Self *self);
    static void * staticClass();
    static void (**ConstructLegacy(int a1, int a2))(::hkpShapeBase::Self *) __asm__("_ZN12hkpShapeBase12hkpShapeBaseEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpShapeBase::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int weldContactPoint(A1, A2, A3) { return hkpShapeBase::weldContactPoint(); }
};

// hkpShape (32A-1: sizeof=16, dsize=16, align=4; _ZTV8hkpShape @ 0x20996a0, 84B, 19 slots)
class hkpShape : public hkpShapeBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShape() override; // [0] D1=0x16992c0
    G4HkResultSret vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const override; // [9] 0x1699340
    virtual int32_t vslot_16_getContainer() const; // [16] 0x6b0c70
    virtual double vslot_17_getMaximumProjection(const void *a0) const; // [17] 0x16990e0
    virtual int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const; // [18] 0x16992b0
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static long double getMaximumProjection(hkpShape::Self *self, const hkVector4f::Self *a2, int a3, float a4, float a5, float a6, int a7, float a8, float a9, float a10);
    static int calcSizeForSpu();
    static void Destroy(hkpShape::Self *self);
    static void Destroy_ea16992e0(hkpShape::Self *self);
    static uint32_t * castRayBundle(uint32_t *a1, uint32_t *a2, int *a3, int a4, int *a5);
    static void (**ConstructLegacy(int a1, int a2))(::hkpShape::Self *) __asm__("_ZN8hkpShape8hkpShapeEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpShape::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// NO_ZTV abstract base: hkpSphereRepShape (sizeof=16, dsize=16, align=4)
class hkpSphereRepShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereRepShape() override; // [0..1] D1=0x6b0e30 D0=0x6b2770
    static void * staticClass();
};

// hkpBvTreeShape (32A-1: sizeof=20, dsize=17, align=4; _ZTV14hkpBvTreeShape @ 0x2099240, 96B, 22 slots)
class hkpBvTreeShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvTreeShape() override; // [0] D1=0x1692ef0
    int32_t vslot_16_getContainer() const override = 0; // [16] pure
    virtual int32_t vslot_19_queryAabb(const void *a0, void *a1) const = 0; // [19] pure
    virtual int32_t vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const; // [20] 0x1692f70
    virtual int32_t vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const = 0; // [21] pure
    uint8_t m_bvTreeType; // +0x10 (dsize=17, sizeof=20)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpBvTreeShape::Self *self);
    static void Destroy_ea1692f10(hkpBvTreeShape::Self *self);
    static hkLifoAllocator::Self * castAabbImpl(hkpBvTreeShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4, int a5, int a6, int a7, int a8, hkLifoAllocator::Self **a9, int a10, char *a11);
    static void * staticClass();
    static void (**ConstructLegacy(int a1, int a2))(::hkpBvTreeShape::Self *) __asm__("_ZN14hkpBvTreeShape14hkpBvTreeShapeEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpBvTreeShape::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkMoppBvTreeShapeBase (32A-1: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV21hkMoppBvTreeShapeBase @ 0x209b0e0, 100B, 23 slots)
class hkMoppBvTreeShapeBase : public hkpBvTreeShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMoppBvTreeShapeBase() override; // [0] D1=0x16d60d0
    int32_t vslot_19_queryAabb(const void *a0, void *a1) const override; // [19] 0x16d5af0
    int32_t vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const override; // [21] 0x16d5bd0
    virtual int32_t vslot_22_queryObb(const void *a0, const void *a1, float a2, void *a3) const; // [22] 0x16d5a90
    const void *m_code; // +0x14
    const void *m_moppData; // +0x18
    uint32_t m_moppDataSize; // +0x1c
    G4HkPhysVec4Raw m_codeInfoCopy; // +0x20..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int queryObb(hkMoppBvTreeShapeBase::Self *self, const hkTransformf::Self *a2, const hkVector4f::Self *a3, int64_t a4);
    static int queryAabb(hkMoppBvTreeShapeBase::Self *self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
    static int queryAabbImpl(hkMoppBvTreeShapeBase::Self *self, const hkAabb::Self *a2, unsigned int *a3, int a4);
    static void Destroy(hkMoppBvTreeShapeBase::Self *self);
    static void Destroy_ea16d6290(hkMoppBvTreeShapeBase::Self *self);
    static int Construct(int a1, char a2, int a3);
};

// hkpConvexShape (32A-1: sizeof=20, dsize=20, align=4; _ZTV14hkpConvexShape @ 0x2099de0, 92B, 21 slots)
class hkpConvexShape : public hkpSphereRepShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexShape() override; // [0] D1=0x169fba0
    int32_t vslot_05_isConvex() const override; // [5] 0x1690b80
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x169fbc0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x169fd10
    int32_t vslot_15_weldContactPoint(void *a0, void *a1, void *a2, const void *a3, const void *a4, const void *a5, void *a6) const override; // [15] 0x169fd00
    double vslot_17_getMaximumProjection(const void *a0) const override; // [17] 0x169fdc0
    virtual int32_t vslot_19_getFirstVertex(void *a0) const = 0; // [19] pure
    virtual int32_t vslot_20_getSize() const; // [20] 0x16a0180
    uint32_t m_data_10[1]; // +0x10..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int isConvex();
    static void * staticClass();
    static void Destroy(hkpConvexShape::Self *self);
    static int castRayWithCollector(int *a1, int a2, int a3, int a4);
    static int weldContactPoint();
    static int getCentre(hkpConvexShape::Self *self, hkVector4f::Self *a2);
    static long double getMaximumProjection(hkpConvexShape::Self *self, const hkVector4f::Self *a2);
    static void Destroy_ea169fef0(hkpConvexShape::Self *self);
    static int getSize();
    static void (**ConstructLegacy(int a1, int a2))(::hkpConvexShape::Self *) __asm__("_ZN14hkpConvexShape14hkpConvexShapeEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpConvexShape::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpBoxShape (32A-1: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV11hkpBoxShape @ 0x209b320, 92B, 21 slots)
class hkpBoxShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBoxShape() override; // [0] D1=0x16da340
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16da380
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16dafa0
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16da500
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16da690
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16da620
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16da330
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16da730
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16da320
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16da360
    int32_t vslot_20_getSize() const override; // [20] 0x16da310
    uint32_t m_data_14[7]; // +0x14..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getSize();
    static int calcSizeForSpu();
    static int getNumCollisionSpheres();
    static void Destroy(hkpBoxShape::Self *self);
    static hkVector4f::Self * getFirstVertex(hkpBoxShape::Self *self, hkVector4f::Self *a2);
    static const hkTransformf::Self * getAabb(hkpBoxShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int getSupportingVertex(float *a1, int *a2, int a3);
    static hkVector4f::Self * getCentre(hkpBoxShape::Self *self, hkVector4f::Self *a2);
    static void Destroy_ea16da630(hkpBoxShape::Self *self);
    static float * convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, float *a4);
    static hkSphere::Self * getCollisionSpheres(hkpBoxShape::Self *self, __m128 *a2);
    static uint8_t * castRay(uint8_t *a1, float *a2, int a3, int a4);
    static void Construct(hkpBoxShape::Self *self, const hkVector4f::Self *a2, float a3);
    static const hkVector4f::Self * setHalfExtents(hkpBoxShape::Self *self, const hkVector4f::Self *a2);
    static void (**Construct(int a1, int a2))(hkpBoxShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpBoxShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpBoxShape::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> static inline const hkVector4f::Self * setHalfExtents(A1 a1, A2 a2) { return hkpBoxShape::setHalfExtents(g4_arg_cast<hkpBoxShape::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
};

// hkpBreakableShape (32A-1: sizeof=16, dsize=16, align=4; _ZTV17hkpBreakableShape @ 0x209fa58, 28B, 5 slots)
class hkpBreakableShape : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBreakableShape() override; // [0] D1=0x1753120
    uint32_t m_data_08[2]; // +0x8..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void Destroy(hkpBreakableShape::Self *self);
    static void Destroy_ea17531e0(hkpBreakableShape::Self *self);
    static void * staticClass();
};

// hkpShapeContainer (32A-1: sizeof=4, dsize=4, align=4; _ZTV17hkpShapeContainer @ 0x20994a0, 40B, 8 slots)
class hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpShapeContainer(); // [0] D1=0x1696ff0
    virtual int32_t vslot_sc_getNumChildShapes() const; // [2] 0x1697060
    virtual int32_t vslot_sc_getFirstKey() const = 0; // [3] pure
    virtual int32_t vslot_sc_getNextKey(uint32_t a0) const = 0; // [4] pure
    virtual int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const; // [5] 0x1697050
    virtual int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const = 0; // [6] pure
    virtual int32_t vslot_sc_isWeldingEnabled() const; // [7] 0x1697010
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpShapeContainer::Self *self);
    static int isWeldingEnabled();
    static int getCollisionFilterInfo();
    static int getNumChildShapes(hkpShapeContainer::Self *self);
    static void Destroy_ea16970b0(hkpShapeContainer::Self *self);
    static void * staticClass();
    static inline int getNumChildShapes() { return hkpShapeContainer::getNumChildShapes(g4_arg_cast<hkpShapeContainer::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeContainer::Self *>::value)), int>::type = 0> static inline int getNumChildShapes(A1 a1) { return hkpShapeContainer::getNumChildShapes(g4_arg_cast<hkpShapeContainer::Self *>(a1)); }
};

// hkpConvexVerticesConnectivity (32A-1: sizeof=32, dsize=32, align=4; _ZTV29hkpConvexVerticesConnectivity @ 0x209b880, 32B, 6 slots)
class hkpConvexVerticesConnectivity : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexVerticesConnectivity() override; // [0] D1=0x16ec6f0
    virtual int32_t vslot_05_clear(); // [5] 0x16ec6d0
    uint32_t m_data_08[6]; // +0x8..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpConvexVerticesConnectivity::Self * clear(hkpConvexVerticesConnectivity::Self *self);
    static void Destroy(hkpConvexVerticesConnectivity::Self *self);
    static void Destroy_ea16ec7a0(hkpConvexVerticesConnectivity::Self *self);
    static int addFace(hkpConvexVerticesConnectivity::Self *self, int *a2, int a3);
    static hkpConvexVerticesConnectivity::Self * isClosed(hkpConvexVerticesConnectivity::Self *self, uint32_t *a2);
};

// hkpConvexVerticesShape (32A-1: sizeof=112, dsize=100, x86_align=16 (Phase2 align=4); _ZTV22hkpConvexVerticesShape @ 0x209b060, 92B, 21 slots)
class hkpConvexVerticesShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    struct BuildConfig {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline void Destroy(A...) {}
        static Self *Construct( Self *self);
    };
    ~hkpConvexVerticesShape() override; // [0] D1=0x16d2d40
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16d24a0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16d3cc0
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16d2a50
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16d26c0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16d2750
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16d2460
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16d2770
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16d2450
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16d2470
    int32_t vslot_20_getSize() const override; // [20] 0x16d2440
    uint32_t m_data_14[23]; // +0x14..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getSize();
    static int calcSizeForSpu();
    static int getNumCollisionSpheres(hkpConvexVerticesShape::Self *self);
    static hkVector4f::Self * getFirstVertex(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2);
    static const hkTransformf::Self * getAabb(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
    static hkVector4f::Self * getCentre(hkpConvexVerticesShape::Self *self, hkVector4f::Self *a2);
    static hkSphere::Self * getCollisionSpheres(hkpConvexVerticesShape::Self *self, hkSphere::Self *a2);
    static uint32_t * getSupportingVertex(int a1, float *a2, uint32_t *a3);
    static void Destroy(hkpConvexVerticesShape::Self *self);
    static void Destroy_ea16d2e30(hkpConvexVerticesShape::Self *self);
    static bool * castRay(bool *a1, int a2, int a3, uint32_t *a4);
    static void Construct(hkpConvexVerticesShape::Self *self, float a2);
    static void Construct(hkpConvexVerticesShape::Self *self, hkFourTransposedPointsf::Self *a2, int a3, hkVector4f::Self *a4, int a5, const hkAabb::Self *a6, float a7);
    static hkArrayUtil::Self * getOriginalVertices(hkpConvexVerticesShape::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static hkpConvexVerticesShape::Self * copyVertexData(hkpConvexVerticesShape::Self *self, hkAabbUtil::Self *a2, int a3, float *a4);
    static hkpConvexVerticesShape::Self * Construct(hkpConvexVerticesShape::Self *a1, int a2, int *a3, int a4);
    static char * getPlaneEquations(hkpConvexVerticesShape::Self *self);
    static int transformVerticesAndPlaneEquations(hkpConvexVerticesShape::Self *self, const hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, hkAabbUtil::Self *a16, float *a17, signed int a18, char *a19, int a20);
    static int sortPlanes(hkpConvexVerticesShape::Self *self);
    static int setConnectivity(hkpConvexVerticesShape::Self *self, const hkpConvexVerticesConnectivity::Self *a2, int a3);
    static hkpConvexVerticesShape::Self * setPlaneEquations(hkpConvexVerticesShape::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static void Construct(hkpConvexVerticesConnectivity::Self *a1, hkpConvexVerticesConnectivity::Self *a2, int a3);
    template <typename A1> static inline hkArrayUtil::Self * getOriginalVertices(A1 a1) { return hkpConvexVerticesShape::getOriginalVertices(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkpConvexVerticesShape::Self *>::value && std::is_same<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value), int>::type = 0> static inline hkArrayUtil::Self * getOriginalVertices(A1 a1, A2 a2) { return hkpConvexVerticesShape::getOriginalVertices(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, hkAabb::Self *>::value)), int>::type = 0> static inline const hkTransformf::Self * getAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexVerticesShape::getAabb(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<hkAabb::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int getSize(A1, A2, A3, A4) { return hkpConvexVerticesShape::getSize(); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline hkpConvexVerticesShape::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexVerticesShape::Construct(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value)), int>::type = 0> static inline char * getPlaneEquations(A1 a1) { return hkpConvexVerticesShape::getPlaneEquations(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, const hkpConvexVerticesConnectivity::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int setConnectivity(A1 a1, A2 a2, A3 a3) { return hkpConvexVerticesShape::setConnectivity(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<const hkpConvexVerticesConnectivity::Self *>(a2), g4_arg_cast<int>(a3)); }
    static void (**Construct( int a1, int a2))(hkpConvexVerticesShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpConvexVerticesShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, hkVector4f::Self *>::value)), int>::type = 0> static inline hkVector4f::Self * getCentre(A1 a1, A2 a2) { return hkpConvexVerticesShape::getCentre(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A2, hkSphere::Self *>::value)), int>::type = 0> static inline hkSphere::Self * getCollisionSpheres(A1 a1, A2 a2) { return hkpConvexVerticesShape::getCollisionSpheres(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1), g4_arg_cast<hkSphere::Self *>(a2)); }
    template <typename A1, typename A2> static inline void Destroy(A1 a1, A2) { hkpConvexVerticesShape::Destroy(g4_arg_cast<hkpConvexVerticesShape::Self *>(a1)); }
};

// hkpBvCompressedMeshShape (32A-1: sizeof=224, dsize=224, x86_align=16 (Phase2 align=4); _ZTV24hkpBvCompressedMeshShape @ 0x20a0ec0, 156B, 35 slots)
class hkpBvCompressedMeshShape : public hkpBvTreeShape, public hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpBvCompressedMeshShape() override; // [0] D1=0x17e2ff0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x17b8510
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x17c2250
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x17c2b30
    int32_t vslot_16_getContainer() const override; // [16] 0x17e1ec0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x17b8560
    int32_t vslot_19_queryAabb(const void *a0, void *a1) const override; // [19] 0x17bd9f0
    int32_t vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const override; // [20] 0x17bc4d0
    int32_t vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const override; // [21] 0x17bea10
    int32_t vslot_sc_getNumChildShapes() const override; // [22] 0x17b8570
    int32_t vslot_sc_getFirstKey() const override; // [23] 0x17b8590
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [24] 0x17b8750
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [25] 0x17c31c0
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [26] 0x17b8fe0
    uint32_t m_data_18[50]; // +0x18..+0xdf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static uintptr_t g_vertexBufferPool;
    static hkpConvexVerticesShape::Self * thunk_getChildShape(int a1, unsigned int a2, int a3);
    static void * staticClass();
    static int getAabb(hkpBvCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int calcSizeForSpu();
    static int getNumChildShapes(hkpBvCompressedMeshShape::Self *self);
    static int getFirstKey(hkpBvCompressedMeshShape::Self *self);
    static unsigned int getNextKey(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
    static hkpBvCompressedMeshShape::Self * getPrimitiveUserString(hkpBvCompressedMeshShape::Self *self, unsigned int a2, unsigned int a3);
    static int getCollisionFilterInfo(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
    static int getPrimitiveUserData(hkpBvCompressedMeshShape::Self *self, unsigned int a2);
    static int castAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4);
    static int queryAabb(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
    static int queryAabbImpl(hkpBvCompressedMeshShape::Self *self, const hkAabb::Self *a2, unsigned int *a3, int a4);
    static uint8_t * castRay(uint8_t *a1, float *a2, int a3, float *a4);
    static int castRayWithCollector(float *a1, int a2, int a3, int a4);
    static hkpConvexVerticesShape::Self * getChildShape(int a1, unsigned int a2, int a3);
    static int convertToGeometry(hkpBvCompressedMeshShape::Self *self, hkGeometry::Self *a2, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a4);
    static char * getContainer(hkpBvCompressedMeshShape::Self *self);
    static void Destroy(hkpBvCompressedMeshShape::Self *self);
    static void Destroy_ea17e3390(hkpBvCompressedMeshShape::Self *self);
    static void (**ConstructLegacy(int a1, int a2))(::hkpBvCompressedMeshShape::Self *) __asm__("_ZN24hkpBvCompressedMeshShape24hkpBvCompressedMeshShapeEii");
    template <typename A1, typename A2> static inline hkpBvCompressedMeshShape::Self * getPrimitiveUserString(A1 a1, A2 a2) { return hkpBvCompressedMeshShape::getPrimitiveUserString(g4_arg_cast<hkpBvCompressedMeshShape::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::hkpBvCompressedMeshShape::Self * ) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpBvCompressedMeshShapeCinfo (32A-1: sizeof=40, dsize=40, align=4; _ZTV29hkpBvCompressedMeshShapeCinfo @ 0x20a12c0, 64B, 14 slots)
class hkpBvCompressedMeshShapeCinfo {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkpBvCompressedMeshShapeCinfo(); // [0] D1=0x1818aa0
    virtual int32_t vslot_02_getNumVertices() const = 0; // [2] pure
    virtual int32_t vslot_03_getNumTriangles() const = 0; // [3] pure
    virtual int32_t vslot_04_getVertex(int32_t a0, void *a1) const = 0; // [4] pure
    virtual int32_t vslot_05_getIndices(int32_t a0, void *a1) const = 0; // [5] pure
    virtual int32_t vslot_06_getTriangleCollisionFilterInfo(int32_t a0) const; // [6] 0x1818ac0
    virtual int32_t vslot_07_getTriangleUserData(int32_t a0) const; // [7] 0x1818ad0
    virtual int32_t vslot_08_getTriangleUserString(int32_t a0, void *a1) const; // [8] 0x1818c60
    virtual int32_t vslot_09_getNumConvexShapes() const = 0; // [9] pure
    virtual int32_t vslot_10_getConvexShape(int32_t a0, const void *a1, void *a2) const = 0; // [10] pure
    virtual int32_t vslot_11_getConvexShapeCollisionFilterInfo(int32_t a0) const; // [11] 0x1818ae0
    virtual int32_t vslot_12_getConvexShapeUserData(int32_t a0) const; // [12] 0x1818af0
    virtual int32_t vslot_13_getConvexShapeUserString(int32_t a0, void *a1) const; // [13] 0x1818ca0
    uint32_t m_data_04[9]; // +0x4..+0x27
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpBvCompressedMeshShapeCinfo::Self *self);
    static int getTriangleCollisionFilterInfo();
    static int getTriangleUserData();
    static int getConvexShapeCollisionFilterInfo();
    static int getConvexShapeUserData();
    static hkString::Self * getTriangleUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3);
    static hkString::Self * getConvexShapeUserString(hkpBvCompressedMeshShapeCinfo::Self *self, int a2, hkStringPtr::Self *a3);
    static void Destroy_ea1818ce0(hkpBvCompressedMeshShapeCinfo::Self *self);
    static void Construct(hkpBvCompressedMeshShapeCinfo::Self *self);
};

// hkpBvCompressedMeshShapeGc (32A-1: sizeof=12, dsize=12, align=4; _ZTV26hkpBvCompressedMeshShapeGc @ 0x20a0c58, 24B, 4 slots)
class hkpBvCompressedMeshShapeGc : public hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvCompressedMeshShapeGc() override; // [0] D1=0x17b7f50
    int32_t vslot_02_isKeyConvertionAllowed(uint32_t a0) const override; // [2] 0x17b7fd0
    void vslot_03_appendCustomPrimitiveToGeometry(const void *a0, int32_t a1, hkGeometry &a2) const override; // [3] 0x17c4a60
    uint32_t m_data_04[2]; // +0x4..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpBvCompressedMeshShapeGc::Self *self);
    static void Destroy_ea17b7fa0(hkpBvCompressedMeshShapeGc::Self *self);
    static bool isKeyConvertionAllowed(hkpBvCompressedMeshShapeGc::Self *self, unsigned int a2);
    static void appendCustomPrimitiveToGeometry(hkpBvCompressedMeshShapeGc::Self *self, const hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun::Self>::Decoder *a2, int a3, hkGeometry::Self *a4);
};

// hkpSingleShapeContainer (32A-1: sizeof=8, dsize=8, align=4; _ZTV23hkpSingleShapeContainer @ 0x20994e0, 40B, 8 slots)
class hkpSingleShapeContainer : public hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSingleShapeContainer() override; // [0] D1=0x1697100
    int32_t vslot_sc_getNumChildShapes() const override; // [2] 0x1697020
    int32_t vslot_sc_getFirstKey() const override; // [3] 0x1697030
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [4] 0x1697040
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [6] 0x16970a0
    uint32_t m_data_04[1]; // +0x4..+0x7
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int getNumChildShapes();
    static int getFirstKey();
    static int getNextKey();
    static int getChildShape(int a1);
    static void Destroy(hkpSingleShapeContainer::Self *self);
    static void Destroy_ea1697180(hkpSingleShapeContainer::Self *self);
    static void * staticClass();
};

// hkpBvShape (32A-1: sizeof=28, dsize=28, align=4; _ZTV10hkpBvShape @ 0x209bba0, 84B, 19 slots)
class hkpBvShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBvShape() override; // [0] D1=0x16f4960
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16f47a0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16f48a0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16f47f0
    int32_t vslot_16_getContainer() const override; // [16] 0x16f47e0
    uint32_t m_data_10[3]; // +0x10..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getAabb(hkpBvShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
    static char * getContainer(hkpBvShape::Self *self);
    static int castRayWithCollector(int a1, int a2, int a3, int a4);
    static uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
    static void Destroy(hkpBvShape::Self *self);
    static void Destroy_ea16f4a30(hkpBvShape::Self *self);
    static void Construct(hkpBvShape::Self *self, const hkpShape::Self *a2, const hkpShape::Self *a3);
    static void (**Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpSingleShapeContainer::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpBvShape::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value && g4_can_pass<A3, const hkpShape::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpBvShape::Construct(g4_arg_cast<hkpBvShape::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkpShape::Self *>(a3)); }
};

// hkpCapsuleShape (32A-1: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV15hkpCapsuleShape @ 0x2099620, 92B, 21 slots)
class hkpCapsuleShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCapsuleShape() override; // [0] D1=0x16978d0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1697950
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x1697ff0
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x1697bb0
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x1697820
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16977a0
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x1697790
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x1697890
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x1697780
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x1697870
    int32_t vslot_20_getSize() const override; // [20] 0x1697770
    uint32_t m_data_14[11]; // +0x14..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getSize();
    static int calcSizeForSpu();
    static int getNumCollisionSpheres();
    static void * getCentre(hkpCapsuleShape::Self *self, hkVector4f::Self *a2);
    static int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
    static hkVector4f::Self * getFirstVertex(hkpCapsuleShape::Self *self, hkVector4f::Self *a2);
    static hkSphere::Self * getCollisionSpheres(hkpCapsuleShape::Self *self, hkSphere::Self *a2);
    static void Destroy(hkpCapsuleShape::Self *self);
    static void Destroy_ea16978f0(hkpCapsuleShape::Self *self);
    static hkAabb::Self * getAabb(hkpCapsuleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int getSupportingVertex(int a1, float *a2, int a3);
    static void Construct(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4);
    static const hkVector4f::Self * closestInfLineSegInfLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float *a6, float *a7, float *a8, hkVector4f::Self *a9);
    static const hkVector4f::Self * closestPointLineSeg(hkpCapsuleShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    static char * castRay(char *a1, float *a2, __m128 *a3, int a4);
    static void (**Construct(int a1, int a2))(hkpCapsuleShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpCapsuleShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpShapeCollection (32A-1: sizeof=24, dsize=22, align=4; _ZTV18hkpShapeCollection @ 0x209b9a0, 136B, 30 slots)
class hkpShapeCollection : public hkpShape, public hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpShapeCollection() override; // [0] D1=0x16eedc0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16ef1e0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16ef3e0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16eee30
    int32_t vslot_16_getContainer() const override; // [16] 0x16eee00
    double vslot_17_getMaximumProjection(const void *a0) const override; // [17] 0x16ef0b0
    int32_t vslot_sc_isWeldingEnabled() const override; // [19] 0x16a39a0
    virtual int32_t vslot_20_initWeldingInfo(int32_t a0); // [20] 0x16eee20
    virtual int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1); // [21] 0x16eee10
    uint8_t m_disableWelding; // +0x14
    uint8_t m_collectionType; // +0x15 (dsize=22, sizeof=24)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static bool isWeldingEnabled(hkpShapeCollection::Self *self);
    static void Destroy(hkpShapeCollection::Self *self);
    static char * getContainer(hkpShapeCollection::Self *self);
    static void setWeldingInfo();
    static void initWeldingInfo();
    static int castRayWithCollector(int a1, int a2, int a3, int a4);
    static long double getMaximumProjection(hkpShapeCollection::Self *self, const hkVector4f::Self *a2, int a3, ...);
    static int getAabb(hkpShapeCollection::Self *self, const hkTransformf::Self *a2, uint32_t *a3, hkAabb::Self *a4, int a5, int a6, int a7, ...);
    static char * castRay(char *a1, int a2, int a3, int a4);
    static void Destroy_ea16ef6b0(hkpShapeCollection::Self *self);
    static int Construct(int a1, char a2, char a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeCollection::Self *>::value)), int>::type = 0> static inline bool isWeldingEnabled(A1 a1) { return hkpShapeCollection::isWeldingEnabled(g4_arg_cast<hkpShapeCollection::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return hkpShapeCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2), g4_arg_cast<char>(a3)); }
    static void (**Construct(int a1, int a2))(hkpShapeCollection::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::hkpShapeCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpCompressedMeshShape (32A-1: sizeof=224, dsize=216, x86_align=16 (Phase2 align=4); _ZTV22hkpCompressedMeshShape @ 0x209bc60, 152B, 34 slots)
class hkpCompressedMeshShape : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    struct BigTriangle {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct Chunk {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static int getNextIndex(hkpCompressedMeshShape::Chunk::Self *self, int a2, int *a3);
        static hkpCompressedMeshShape::Chunk::Self * getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, int a3, int a4, float a5, hkVector4f::Self *a6, hkVector4f::Self *a7, hkVector4f::Self *a8);
        static int getNumTriangles(hkpCompressedMeshShape::Chunk::Self *self);
        static hkpCompressedMeshShape::Chunk::Self * getTriangle(hkpCompressedMeshShape::Chunk::Self *self, int a2, float a3, hkVector4f::Self *a4, hkVector4f::Self *a5, hkVector4f::Self *a6);
        static int getVertices(hkpCompressedMeshShape::Chunk::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
    };
    struct ConvexPiece {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static int getVertices(hkpCompressedMeshShape::ConvexPiece::Self *self, float a2, const hkQsTransformf::Self *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
    };
    ~hkpCompressedMeshShape() override; // [0] D1=0x16ffe50
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16ffbb0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16ffa40
    int32_t vslot_20_initWeldingInfo(int32_t a0) override; // [20] 0x16ffab0
    int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) override; // [21] 0x16ffa50
    int32_t vslot_sc_getFirstKey() const override; // [22] 0x16ffa10
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [23] 0x1700bf0
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [24] 0x1701080
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [25] 0x1702ae0
    uint32_t m_data_18[50]; // +0x18..+0xdf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getFirstKey(hkpCompressedMeshShape::Self *self);
    static int calcSizeForSpu();
    static hkpCompressedMeshShape::Self * setWeldingInfo(hkpCompressedMeshShape::Self *self, unsigned int a2, int16_t a3);
    static int initWeldingInfo(int a1, int a2);
    static const hkTransformf::Self * getAabb(hkpCompressedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Destroy(hkpCompressedMeshShape::Self *self);
    static void Destroy_ea17003b0(hkpCompressedMeshShape::Self *self);
    static void Construct(hkpCompressedMeshShape::Self *self, int a2, float a3);
    static int getNextKey(hkpCompressedMeshShape::Self *self, unsigned int a2);
    static hkpConvexVerticesShape::Self * getChildShape(int a1, unsigned int a2, hkpConvexVerticesShape::Self *a3);
    static int isValidShapeKey(hkpCompressedMeshShape::Self *self, unsigned int a2);
    static hkpCompressedMeshShape::Self * setShapeKeyBitsPerIndex(hkpCompressedMeshShape::Self *self, int a2);
    static int getChunkAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::Chunk::Self *a2, hkAabb::Self *a3);
    static int getConvexPieceAabb(hkpCompressedMeshShape::Self *self, const hkpCompressedMeshShape::ConvexPiece::Self *a2, hkAabb::Self *a3);
    static int getMaterial(hkpCompressedMeshShape::Self *self, unsigned int a2);
    static int getCollisionFilterInfo(hkpCompressedMeshShape::Self *self, unsigned int a2);
    static void (**Construct( int a1, int a2))(hkpCompressedMeshShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpCompressedMeshShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpConvexListShape (32A-1: sizeof=80, dsize=80, x86_align=16 (Phase2 align=4); _ZTV18hkpConvexListShape @ 0x209aba0, 152B, 34 slots)
class hkpConvexListShape : public hkpConvexShape, public hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpConvexListShape() override; // [0] D1=0x16c9d80
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16c9700
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16c9be0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16c9ae0
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16c93d0
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16c94d0
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16c9590
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16c95e0
    int32_t vslot_16_getContainer() const override; // [16] 0x16c96f0
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16c9560
    int32_t vslot_sc_getNumChildShapes() const override; // [21] 0x16c9640
    int32_t vslot_sc_getFirstKey() const override; // [22] 0x16c9660
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [23] 0x16c9680
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [24] 0x16c96d0
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [25] 0x16c96b0
    uint32_t m_data_18[14]; // +0x18..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getSupportingVertex(int a1, float *a2, float *a3);
    static int convertVertexIdsToVertices(int a1, uint16_t *a2, int a3, int a4);
    static int getFirstVertex(hkpConvexListShape::Self *self, hkVector4f::Self *a2);
    static int getNumCollisionSpheres(hkpConvexListShape::Self *self);
    static hkSphere::Self * getCollisionSpheres(hkpConvexListShape::Self *self, hkSphere::Self *a2);
    static int getNumChildShapes(hkpConvexListShape::Self *self);
    static int getFirstKey();
    static int getNextKey(hkpConvexListShape::Self *self, unsigned int a2);
    static int getChildShape(int a1, int a2);
    static int getCollisionFilterInfo();
    static char * getContainer(hkpConvexListShape::Self *self);
    static float * getAabb(hkpConvexListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, float a23);
    static uint32_t * castRayWithCollector(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10);
    static char * castRay(char *a1, int *a2, int a3, int a4);
    static void Destroy(hkpConvexListShape::Self *self);
    static void Destroy_ea16c9e80(hkpConvexListShape::Self *self);
    static hkpConvexListShape::Self * setShapesAndRadius(hkpConvexListShape::Self *self, const hkpConvexShape::Self *const *a2, int a3);
    static void setUseCachedAabb(hkpConvexListShape::Self *self, bool a2);
    static void Construct(hkpConvexListShape::Self *self, hkpConvexShape::Self **a2, int a3);
    static bool getUseCachedAabb(hkpConvexListShape::Self *self);
    static void (**Construct(int a1, int a2))(hkpConvexListShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpConvexListShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpConvexPieceStreamData (32A-1: sizeof=44, dsize=44, align=4; _ZTV24hkpConvexPieceStreamData @ 0x20a0c10, 28B, 5 slots)
class hkpConvexPieceStreamData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexPieceStreamData() override; // [0] D1=0x1795bd0
    uint32_t m_data_08[9]; // +0x8..+0x2b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConvexPieceStreamData::Self *self);
    static void Destroy_ea1795cb0(hkpConvexPieceStreamData::Self *self);
    static void * staticClass();
};

// hkpConvexTransformShapeBase (32A-1: sizeof=32, dsize=32, align=4; _ZTV27hkpConvexTransformShapeBase @ 0x2099d80, 92B, 21 slots)
class hkpConvexTransformShapeBase : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexTransformShapeBase() override; // [0] D1=0x169ff50
    uint32_t m_data_14[3]; // +0x14..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkpConvexTransformShapeBase::Self *self);
    static void Destroy_ea169ffe0(hkpConvexTransformShapeBase::Self *self);
    static int32_t Construct(int32_t a1, char a2, int a3, int a4, int a5);
};

// hkpConvexTransformShape (32A-1: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV23hkpConvexTransformShape @ 0x209b2a0, 92B, 21 slots)
class hkpConvexTransformShape : public hkpConvexTransformShapeBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexTransformShape() override; // [0] D1=0x16d7c30
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16d7cc0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16d84a0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16d7a70
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16d80d0
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16d90d0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16d8c30
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16d79d0
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16d92a0
    int32_t vslot_16_getContainer() const override; // [16] 0x16d79f0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16d7a00
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16d8e80
    uint32_t m_data_20[16]; // +0x20..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getNumCollisionSpheres(hkpConvexTransformShape::Self *self);
    static char * getContainer(hkpConvexTransformShape::Self *self);
    static int calcSizeForSpu(int a1, int a2, int a3);
    static int castRayWithCollector(int *a1, int a2, int a3, int a4);
    static void Destroy(hkpConvexTransformShape::Self *self);
    static hkTransformf::Self * getAabb(hkpConvexTransformShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Destroy_ea16d8000(hkpConvexTransformShape::Self *self);
    static void * getSupportingVertex(int a1, float *a2, float *a3);
    static uint8_t * castRay(int a1, int a2, int a3, int a4);
    static void * getCentre(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2);
    static void * getFirstVertex(hkpConvexTransformShape::Self *self, hkVector4f::Self *a2);
    static float * convertVertexIdsToVertices(int a1, int a2, int a3, float *a4);
    static hkSphere::Self * getCollisionSpheres(hkpConvexTransformShape::Self *self, hkSphere::Self *a2);
    static int Construct(uint32_t *a1, int a2, hkTransformf::Self *a3, int a4);
    static int setTransform(hkpConvexTransformShape::Self *self, const hkQsTransformf::Self *a2);
    static int Construct(hkpConvexTransformShape::Self *a1, int a2, hkQsTransformf::Self *a3, int a4);
    static void (**Construct( int a1, int a2))(hkpConvexTransformShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpConvexTransformShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, hkpConvexTransformShape::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkQsTransformf::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexTransformShape::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> static inline float * convertVertexIdsToVertices(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexTransformShape::convertVertexIdsToVertices(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
    template <typename A1, typename A2> static inline uint8_t * castRay(A1 a1, A2 a2) { return hkpConvexTransformShape::castRay(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpConvexTransformShape::Self *>::value && g4_can_pass<A2, hkVector4f::Self *>::value)), int>::type = 0> static inline void * getFirstVertex(A1 a1, A2 a2) { return hkpConvexTransformShape::getFirstVertex(g4_arg_cast<hkpConvexTransformShape::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
};

// hkpConvexTranslateShape (32A-1: sizeof=48, dsize=48, x86_align=16 (Phase2 align=4); _ZTV23hkpConvexTranslateShape @ 0x209a940, 92B, 21 slots)
class hkpConvexTranslateShape : public hkpConvexTransformShapeBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexTranslateShape() override; // [0] D1=0x16c81a0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16c7760
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16c8020
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16c7e30
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16c7970
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16c79d0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16c7a50
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16c7740
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16c7b10
    int32_t vslot_16_getContainer() const override; // [16] 0x16c7e20
    double vslot_17_getMaximumProjection(const void *a0) const override; // [17] 0x16c7890
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16c7900
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16c7ab0
    uint32_t m_data_20[4]; // +0x20..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getNumCollisionSpheres(hkpConvexTranslateShape::Self *self);
    static int getAabb(hkpConvexTranslateShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
    static long double getMaximumProjection(hkpConvexTranslateShape::Self *self, const hkVector4f::Self *a2);
    static int calcSizeForSpu(int a1, int a2, int a3);
    static int getSupportingVertex(int a1, int a2, float *a3);
    static int convertVertexIdsToVertices(int a1, int a2, int a3, int a4);
    static int getCentre(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2);
    static int getFirstVertex(hkpConvexTranslateShape::Self *self, hkVector4f::Self *a2);
    static hkSphere::Self * getCollisionSpheres(hkpConvexTranslateShape::Self *self, hkSphere::Self *a2);
    static char * getContainer(hkpConvexTranslateShape::Self *self);
    static int castRayWithCollector(int a1, float *a2, int a3, int a4);
    static int castRay(uint8_t *a1, int a2, float *a3, int a4);
    static void Destroy(hkpConvexTranslateShape::Self *self);
    static void Destroy_ea16c8230(hkpConvexTranslateShape::Self *self);
    static void (**ConstructLegacy(int a1, int a2))(::hkpConvexTranslateShape::Self *) __asm__("_ZN23hkpConvexTranslateShape23hkpConvexTranslateShapeEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpConvexTranslateShape::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpCylinderShape (32A-1: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV16hkpCylinderShape @ 0x2099420, 92B, 21 slots)
class hkpCylinderShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCylinderShape() override; // [0] D1=0x1694310
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16945c0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x1695bb0
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x1694da0
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x1694390
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x1693c90
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x1693c80
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x1693d30
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x1693c70
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x1693d10
    int32_t vslot_20_getSize() const override; // [20] 0x1693c60
    uint32_t m_data_14[19]; // +0x14..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static float s_intRoundUpThreshold;
    static float s_virtualTesselationParameter;
    static float s_virtualTesselationParameterInv;
    static int getSize();
    static int calcSizeForSpu();
    static int getNumCollisionSpheres();
    static void * getCentre(hkpCylinderShape::Self *self, hkVector4f::Self *a2);
    static hkVector4f::Self * getFirstVertex(hkpCylinderShape::Self *self, hkVector4f::Self *a2);
    static hkSphere::Self * getCollisionSpheres(hkpCylinderShape::Self *self, hkSphere::Self *a2);
    static void Destroy(hkpCylinderShape::Self *self);
    static void Destroy_ea1694330(hkpCylinderShape::Self *self);
    static int convertVertexIdsToVertices(__m128 a1, float *a2, uint16_t *a3, int a4, int a5);
    static __m128 * getAabb(hkpCylinderShape::Self *self, const hkTransformf::Self *a2, float a3, __m128 *a4);
    static float * getSupportingVertex(int a1, float *a2, int a3);
    static uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
    static float * setNumberOfVirtualSideSegments(hkpCylinderShape::Self *self);
    static hkpCylinderShape::Self * presetPerpendicularVector(hkpCylinderShape::Self *self);
    static long double getCylinderRadius(hkpCylinderShape::Self *self);
    static hkpCylinderShape::Self * setCylinderRadius(hkpCylinderShape::Self *self, float a2);
    static void Construct(hkpCylinderShape::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float a5);
    static void * staticClass();
    static void (**Construct(int a1, int a2))(hkpCylinderShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpCylinderShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value)), int>::type = 0> static inline long double getCylinderRadius(A1 a1) { return hkpCylinderShape::getCylinderRadius(g4_arg_cast<hkpCylinderShape::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline hkpCylinderShape::Self * setCylinderRadius(A1 a1, A2 a2) { return hkpCylinderShape::setCylinderRadius(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkpCylinderShape::Construct(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpCylinderShape::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, __m128 *>::value)), int>::type = 0> static inline __m128 * getAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCylinderShape::getAabb(g4_arg_cast<hkpCylinderShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<__m128 *>(a4)); }
};

// hkpDefaultBvCompressedMeshShapeCinfo (32A-1: sizeof=56, dsize=56, align=4; _ZTV36hkpDefaultBvCompressedMeshShapeCinfo @ 0x20a1300, 64B, 14 slots)
class hkpDefaultBvCompressedMeshShapeCinfo : public hkpBvCompressedMeshShapeCinfo {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDefaultBvCompressedMeshShapeCinfo() override; // [0] D1=0x1818d30
    int32_t vslot_02_getNumVertices() const override; // [2] 0x1818b00
    int32_t vslot_03_getNumTriangles() const override; // [3] 0x1818b20
    int32_t vslot_04_getVertex(int32_t a0, void *a1) const override; // [4] 0x1818b40
    int32_t vslot_05_getIndices(int32_t a0, void *a1) const override; // [5] 0x1818b70
    int32_t vslot_07_getTriangleUserData(int32_t a0) const override; // [7] 0x1818ba0
    int32_t vslot_09_getNumConvexShapes() const override; // [9] 0x1818bc0
    int32_t vslot_10_getConvexShape(int32_t a0, const void *a1, void *a2) const override; // [10] 0x1818bd0
    int32_t vslot_12_getConvexShapeUserData(int32_t a0) const override; // [12] 0x1818c40
    uint32_t m_data_28[4]; // +0x28..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getNumVertices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
    static int getNumTriangles(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
    static int getVertex(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, hkVector4f::Self *a3);
    static int getIndices(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, int *a3);
    static int getTriangleUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2);
    static int getNumConvexShapes(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
    static hkQsTransformf::Self * getConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2, const hkpConvexShape::Self **a3, hkQsTransformf::Self *a4);
    static int getConvexShapeUserData(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, int a2);
    static void Destroy(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
    static void Destroy_ea1818e20(hkpDefaultBvCompressedMeshShapeCinfo::Self *self);
    static uint32_t * addConvexShape(hkpDefaultBvCompressedMeshShapeCinfo::Self *self, const hkpConvexShape::Self *a2, const hkQsTransformf::Self *a3);
};

// hkpMeshShape (32A-1: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV12hkpMeshShape @ 0x20b1da0, 156B, 35 slots)
class hkpMeshShape : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    struct Subpart {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpMeshShape() override; // [0] D1=0x1aebea0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1aec080
    int32_t vslot_20_initWeldingInfo(int32_t a0) override; // [20] 0x1aeba30
    int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) override; // [21] 0x1aeb750
    virtual int32_t vslot_22_addSubpart(const void *a0); // [22] 0x1aebcc0
    int32_t vslot_sc_getFirstKey() const override; // [23] 0x1aebdf0
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [24] 0x1aebbb0
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [25] 0x1aeb790
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [26] 0x1aeb9c0
    uint32_t m_data_18[18]; // +0x18..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static unsigned int setWeldingInfo(hkpMeshShape::Self *self, unsigned int a2, int16_t a3);
    static int getChildShape(int a1, unsigned int a2, int a3);
    static int getCollisionFilterInfo(hkpMeshShape::Self *self, unsigned int a2);
    static int initWeldingInfo(int a1, int a2);
    static int getNextKey(hkpMeshShape::Self *self, unsigned int a2);
    static uint32_t * addSubpart(hkpMeshShape::Self *self, const hkpMeshShape::Subpart::Self *a2);
    static int getFirstKey(hkpMeshShape::Self *self);
    static void Destroy(hkpMeshShape::Self *self);
    static void Destroy_ea1aebf70(hkpMeshShape::Self *self);
    static int getAabb(hkpMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Construct(hkpMeshShape::Self *self, float a2, int a3);
    static hkpMeshShape::Self * setScaling(hkpMeshShape::Self *self, const hkVector4f::Self *a2);
    static void assertSubpartValidity();
    static void (**Construct(int a1, int a2))(hkpMeshShape::Self * self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpMeshShape::Self *>::value && std::is_same<A2, float>::value && std::is_same<A3, int>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpMeshShape::Construct(g4_arg_cast<hkpMeshShape::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) -> void (**)( hkpMeshShape::Self * self ) { return hkpMeshShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int initWeldingInfo(A1 a1) { return hkpMeshShape::initWeldingInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
};

// hkpExtendedMeshShape (32A-1: sizeof=240, dsize=240, x86_align=16 (Phase2 align=4); _ZTV20hkpExtendedMeshShape @ 0x209b580, 164B, 37 slots)
class hkpExtendedMeshShape : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    struct ShapesSubpart {
        struct Self { uint8_t opaque[256]; };
        static uintptr_t Members;
        static void * staticClass();
        static int Construct(float *a1, int a2);
        static hkpExtendedMeshShape::ShapesSubpart::Self * Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkVector4f::Self *a4);
        static int Construct(hkpExtendedMeshShape::ShapesSubpart::Self *self, const hkpConvexShape::Self *const *a2, int a3, const hkTransformf::Self *a4);
        static void Destroy(hkpExtendedMeshShape::ShapesSubpart::Self *self);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkpExtendedMeshShape::ShapesSubpart::Construct(g4_arg_cast<float *>(a1), g4_arg_cast<int>(a2)); }
    };
    struct Subpart {
        struct Self { uint8_t opaque[256]; };
        static uintptr_t Members;
        static void * staticClass();
    };
    struct TrianglesSubpart {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpExtendedMeshShape() override; // [0] D1=0x16e7e30
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16e4b90
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16e4db0
    int32_t vslot_20_initWeldingInfo(int32_t a0) override; // [20] 0x16e52c0
    int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) override; // [21] 0x16e5120
    virtual int32_t vslot_22_addTrianglesSubpart(const void *a0); // [22] 0x16e80f0
    virtual int32_t vslot_23_addShapesSubpart(const void *a0); // [23] 0x16e8500
    int32_t vslot_sc_getNumChildShapes() const override; // [24] 0x16e4e70
    int32_t vslot_sc_getFirstKey() const override; // [25] 0x16e4ec0
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [26] 0x16e4f80
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [27] 0x16e5470
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [28] 0x16e61f0
    uint32_t m_data_18[54]; // +0x18..+0xef
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static uintptr_t _getNumChildShapesInShapesSubpart;
    static uintptr_t _getNumChildShapesInTrianglesSubpart;
    static void * staticClass();
    static const hkTransformf::Self * getAabb(hkpExtendedMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int calcSizeForSpu(int a1, int a2);
    static int getNumChildShapes(hkpExtendedMeshShape::Self *self);
    static int getFirstKey(hkpExtendedMeshShape::Self *self);
    static int getNextKey(hkpExtendedMeshShape::Self *self, unsigned int a2);
    static unsigned int setWeldingInfo(hkpExtendedMeshShape::Self *self, int a2, unsigned int a3);
    static int initWeldingInfo(int a1, int a2);
    static int32_t getChildShape(int a1, int a2, int32_t a3);
    static void Construct(hkpExtendedMeshShape::Self *self, float a2, int a3);
    static int getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2, int a3);
    static int getNumChildShapesInShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
    static int getMeshMaterial(hkpExtendedMeshShape::Self *self, signed int a2);
    static int getCollisionFilterInfo(hkpExtendedMeshShape::Self *self, unsigned int a2);
    static void * calcAabbExtents(hkpExtendedMeshShape::Self *self, hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
    static float * calcAabbExtents(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
    static void * recalcAabbExtents(hkpExtendedMeshShape::Self *self);
    static void Construct(hkpExtendedMeshShape::Self *self, const hkpMeshShape::Self *a2);
    static void assertTrianglesSubpartValidity();
    static void assertShapesSubpartValidity();
    static int Construct(__m128i *a1, int a2);
    static void Destroy(hkpExtendedMeshShape::Self *self);
    static void Destroy_ea16e7fb0(hkpExtendedMeshShape::Self *self);
    static int expandOneTriangleSubparts(hkpExtendedMeshShape::Self *self);
    static int addTrianglesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
    static int expandOneShapesSubparts(hkpExtendedMeshShape::Self *self);
    static int addShapesSubpart(hkpExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
    static void freeTriangleSubparts();
    static void freeShapesSubparts();
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpExtendedMeshShape::Construct(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2> static inline const hkTransformf::Self * getAabb(A1 a1, A2 a2) { return hkpExtendedMeshShape::getAabb(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(0), g4_arg_cast<hkAabb::Self *>(0)); }
    template <typename A1, typename A2, typename A3> static inline const hkTransformf::Self * getAabb(A1 a1, A2 a2, A3 a3) { return hkpExtendedMeshShape::getAabb(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<float>(a3), g4_arg_cast<hkAabb::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int getNextKey(A1 a1, A2 a2) { return hkpExtendedMeshShape::getNextKey(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int initWeldingInfo(A1 a1, A2 a2) { return hkpExtendedMeshShape::initWeldingInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpMeshShape::Self *>::value) || (g4_can_pass<A1, __m128i *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpExtendedMeshShape::Construct(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkpMeshShape::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpExtendedMeshShape::Destroy(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void * calcAabbExtents(A1 a1, A2 a2, A3) { return hkpExtendedMeshShape::calcAabbExtents(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<hkpExtendedMeshShape::TrianglesSubpart::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> static inline int expandOneShapesSubparts(A1 a1) { return hkpExtendedMeshShape::expandOneShapesSubparts(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> static inline int expandOneTriangleSubparts(A1 a1) { return hkpExtendedMeshShape::expandOneTriangleSubparts(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpExtendedMeshShape::TrianglesSubpart::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int getNumChildShapesInTrianglesSubpart(A1 a1, A2 a2, A3 a3) { return hkpExtendedMeshShape::getNumChildShapesInTrianglesSubpart(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1), g4_arg_cast<const hkpExtendedMeshShape::TrianglesSubpart::Self *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShape::Self *>::value)), int>::type = 0> static inline void * recalcAabbExtents(A1 a1) { return hkpExtendedMeshShape::recalcAabbExtents(g4_arg_cast<hkpExtendedMeshShape::Self *>(a1)); }
};

// hkpExtendedMeshShapeBreakableMaterial (32A-1: sizeof=36, dsize=36, align=4; _ZTV37hkpExtendedMeshShapeBreakableMaterial @ 0x20a0640, 72B, 16 slots)
class hkpExtendedMeshShapeBreakableMaterial : public hkpBreakableMultiMaterial {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpExtendedMeshShapeBreakableMaterial() override; // [0] D1=0x1775950
    int32_t vslot_03_getClassType() const override; // [3] 0x17753f0
    int32_t vslot_05_createInverseMapping(const void *a0) override; // [5] 0x17755d0
    int32_t vslot_06_duplicate() override; // [6] 0x1775b60
    int32_t vslot_07_setDefaultMapping() override; // [7] 0x1775410
    int32_t vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const override; // [8] 0x1775420
    int32_t vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const override; // [9] 0x1775470
    int32_t vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const override; // [10] 0x17754e0
    int32_t vslot_11_convertShapeKeysToSubShapeIds(void *a0) const override; // [11] 0x1775500
    int32_t vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const override; // [14] 0x1775550
    int32_t vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const override; // [15] 0x17756f0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void * getClassType();
    static int setDefaultMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self);
    static int getSubShapeMaterialIndex(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3);
    static int getShapeKeyMaterial(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, signed int a3);
    static unsigned int convertShapeKeyToSubShapeId(hkpExtendedMeshShapeBreakableMaterial::Self *self, unsigned int a2);
    static int convertShapeKeysToSubShapeIds(hkpExtendedMeshShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
    static int getShapeKeysForSubShapes(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
    static int createInverseMapping(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2);
    static int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
    static void Destroy(hkpExtendedMeshShapeBreakableMaterial::Self *self);
    static void Destroy_ea1775950(hkpExtendedMeshShapeBreakableMaterial::Self *self);
    static unsigned int Construct(uint32_t *a1, uint32_t *a2, char a3, int a4);
    static void Construct(hkpExtendedMeshShapeBreakableMaterial::Self *self, const hkpExtendedMeshShapeBreakableMaterial::Self *a2);
    static hkpExtendedMeshShapeBreakableMaterial::Self * duplicate(hkpExtendedMeshShapeBreakableMaterial::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShapeBreakableMaterial::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpExtendedMeshShapeBreakableMaterial::Destroy(g4_arg_cast<hkpExtendedMeshShapeBreakableMaterial::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpExtendedMeshShapeBreakableMaterial::Self *>::value)), int>::type = 0> static inline void Destroy_ea1775950(A1 a1) { hkpExtendedMeshShapeBreakableMaterial::Destroy_ea1775950(g4_arg_cast<hkpExtendedMeshShapeBreakableMaterial::Self *>(a1)); }
    static void (**Construct( uint32_t *a1))(hkpExtendedMeshShapeBreakableMaterial::Self * self);
};

// hkpHeightFieldShape (32A-1: sizeof=16, dsize=16, align=4; _ZTV19hkpHeightFieldShape @ 0x20b1b20, 92B, 21 slots)
class hkpHeightFieldShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpHeightFieldShape() override; // [0] D1=0x1ae5a90
    virtual int32_t vslot_19_collideSpheres(const void *a0, void *a1) const = 0; // [19] pure
    virtual int32_t vslot_20_castSphere(const void *a0, const void *a1, void *a2) const = 0; // [20] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpHeightFieldShape::Self *self);
    static void Destroy_ea1ae6170(hkpHeightFieldShape::Self *self);
    static void * staticClass();
};

// hkpListShape (32A-1: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV12hkpListShape @ 0x2099f80, 156B, 35 slots)
class hkpListShape : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    struct ChildInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpListShape() override; // [0] D1=0x16a40f0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16a4610
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16a3b70
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16a3ed0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16a3a40
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [22] 0x16a39e0
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [23] 0x16a3a10
    int32_t vslot_sc_getNumChildShapes() const override; // [24] 0x16a39c0
    int32_t vslot_sc_getFirstKey() const override; // [25] 0x16a4080
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [26] 0x16a3af0
    uint32_t m_data_18[22]; // +0x18..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getNumChildShapes(hkpListShape::Self *self);
    static int getChildShape(int a1, int a2);
    static int getCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2);
    static int calcSizeForSpu(int a1, uint8_t *a2);
    static unsigned int getNextKey(hkpListShape::Self *self, unsigned int a2);
    static char * castRay(char *a1, int a2, int a3, uint32_t *a4);
    static int castRayWithCollector(int a1, int a2, int a3, int a4);
    static int getFirstKey(hkpListShape::Self *self);
    static void Destroy(hkpListShape::Self *self);
    static void Destroy_ea16a41f0(hkpListShape::Self *self);
    static int disableChild(hkpListShape::Self *self, unsigned int a2);
    static int enableChild(hkpListShape::Self *self, unsigned int a2);
    static int setEnabledChildren(hkpListShape::Self *self, const hkBitField::Self *a2);
    static int * recalcAabbExtents(hkpListShape::Self *self, hkAabb::Self *a2, int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11);
    static int * recalcAabbExtents(hkpListShape::Self *self);
    static float * getAabb(hkpListShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int * setShapes(int *a1, int a2, int a3, int a4, int a5);
    static int * Construct(int a1, int a2, int a3, int a4);
    static unsigned int setCollisionFilterInfo(hkpListShape::Self *self, unsigned int a2, unsigned int a3);
    static void (**Construct(int a1, int a2))(hkpListShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpListShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpListShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1> static inline char * castRay(A1 a1) { return hkpListShape::castRay(g4_arg_cast<char *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getChildShape(A1 a1, A2 a2) { return hkpListShape::getChildShape(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpListShapeBreakableMaterial (32A-1: sizeof=36, dsize=36, align=4; _ZTV29hkpListShapeBreakableMaterial @ 0x20a0ae0, 72B, 16 slots)
class hkpListShapeBreakableMaterial : public hkpBreakableMultiMaterial {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpListShapeBreakableMaterial() override; // [0] D1=0x17844d0
    int32_t vslot_03_getClassType() const override; // [3] 0x1784120
    int32_t vslot_06_duplicate() override; // [6] 0x17846c0
    int32_t vslot_07_setDefaultMapping() override; // [7] 0x1784140
    int32_t vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const override; // [8] 0x1784150
    int32_t vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const override; // [9] 0x1784170
    int32_t vslot_12_disableSubShapes(void *a0, const void *a1, int32_t a2) override; // [12] 0x17841d0
    int32_t vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const override; // [14] 0x17841a0
    int32_t vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const override; // [15] 0x1784280
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void * getClassType();
    static int setDefaultMapping(hkpListShapeBreakableMaterial::Self *self);
    static int getSubShapeMaterialIndex(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3);
    static int getShapeKeyMaterial(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self **a2, unsigned int a3);
    static int getShapeKeysForSubShapes(hkpListShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
    static int disableSubShapes(hkpListShapeBreakableMaterial::Self *self, hkpListShape::Self **a2, const int16_t *a3, int a4);
    static int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
    static void Destroy(hkpListShapeBreakableMaterial::Self *self);
    static void Destroy_ea17844d0(hkpListShapeBreakableMaterial::Self *self);
    static int Construct(uint32_t *a1, uint32_t *a2, int a3);
    static void Construct(hkpListShapeBreakableMaterial::Self *self, const hkpListShapeBreakableMaterial::Self *a2);
    static hkpListShapeBreakableMaterial::Self * duplicate(hkpListShapeBreakableMaterial::Self *self);
    static void (**Construct( uint32_t *a1))(hkpListShapeBreakableMaterial::Self * self);
};

// hkpMoppCode (32A-1: sizeof=48, dsize=45, x86_align=16 (Phase2 align=4); _ZTV11hkpMoppCode @ 0x20a0be8, 28B, 5 slots)
class hkpMoppCode : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct CodeInfo {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpMoppCode() override; // [0] D1=0x1795890
    uint32_t m_data_08[10]; // +0x8..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpMoppCode::Self *self);
    static void Destroy_ea1795890(hkpMoppCode::Self *self);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMoppCode::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpMoppCode::Destroy(g4_arg_cast<hkpMoppCode::Self *>(a1)); }
};

// hkpMoppBvTreeShape (32A-1: sizeof=64, dsize=60, x86_align=16 (Phase2 align=4); _ZTV18hkpMoppBvTreeShape @ 0x209b160, 100B, 23 slots)
class hkpMoppBvTreeShape : public hkMoppBvTreeShapeBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppBvTreeShape() override; // [0] D1=0x16d6150
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16d5a00
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16d5f90
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16d5d40
    G4HkResultSret vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const override; // [9] 0x16d5e50
    int32_t vslot_16_getContainer() const override; // [16] 0x16d59e0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16d5a40
    void *m_childVptr; // +0x30 (embedded hkpSingleShapeContainer)
    void *m_childShape; // +0x34
    uint32_t m_moppTail[2]; // +0x38..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getContainer(hkpMoppBvTreeShape::Self *self);
    static int getAabb(hkpMoppBvTreeShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
    static int calcSizeForSpu(int a1, int a2);
    static int castRayWithCollector(uint32_t *a1, int a2, int a3, int a4);
    static int castRayBundle(int a1);
    static int castRay(int a1);
    static void Destroy(hkpMoppBvTreeShape::Self *self);
    static void Destroy_ea16d6230(hkpMoppBvTreeShape::Self *self);
    static void Construct(hkpMoppBvTreeShape::Self *self, const hkpShapeCollection::Self *a2, const hkpMoppCode::Self *a3);
};

// hkpMoppCachedShapeMediator (32A-1: sizeof=28, dsize=28, align=4; _ZTV26hkpMoppCachedShapeMediator @ 0x20b2320, 56B, 12 slots)
class hkpMoppCachedShapeMediator : public hkpMoppMediator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMoppCachedShapeMediator() override; // [0] D1=0x1b05e20
    int32_t vslot_05_setSplittingPlaneDirections(const void *a0, int32_t a1) override; // [5] 0x1b06180
    int32_t vslot_06_getNumPrimitives() override; // [6] 0x1b05e10
    int32_t vslot_07_getPrimitives(void *a0) override; // [7] 0x1b05d80
    int32_t vslot_08_projectPrimitives(const void *a0, int32_t a1, void *a2, int32_t a3, void *a4, void *a5) override; // [8] 0x1b05c90
    int32_t vslot_09_findExtents(const void *a0, int32_t a1, const void *a2, int32_t a3, void *a4, void *a5) override; // [9] 0x1b05d10
    int32_t vslot_10_splitPrimitive(const void *a0, const void *a1, float a2, int32_t a3, void *a4) override; // [10] 0x1b05de0
    int32_t vslot_11_getPrimitiveProperties(const void *a0, void *a1) override; // [11] 0x1b05c70
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getPrimitiveProperties(int a1, int a2, uint32_t *a3);
    static float * projectPrimitives(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7);
    static float * findExtents(int a1, int a2, int a3, int a4, int a5, float *a6, float *a7);
    static int getPrimitives(int a1, int *a2);
    static uint32_t * splitPrimitive(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6);
    static int getNumPrimitives(hkpMoppCachedShapeMediator::Self *self);
    static void Destroy(hkpMoppCachedShapeMediator::Self *self);
    static void Destroy_ea1b05ea0(hkpMoppCachedShapeMediator::Self *self);
    static void Construct(hkpMoppCachedShapeMediator::Self *self, const hkpShapeContainer::Self *a2);
    static hkLifoAllocator::Self * addConvexShape(uint32_t *a1, int a2, int a3, float *a4, int a5);
    template <typename A1> static inline void Construct(A1 a1) { hkpMoppCachedShapeMediator::Construct(g4_arg_cast<hkpMoppCachedShapeMediator::Self *>(a1), g4_arg_cast<const hkpShapeContainer::Self *>(0)); }
};

// hkpMultiRayShape (32A-1: sizeof=32, dsize=32, align=4; _ZTV16hkpMultiRayShape @ 0x209b1e0, 84B, 19 slots)
class hkpMultiRayShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    struct Ray {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpMultiRayShape() override; // [0] D1=0x16d6990
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16d65c0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16d65b0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16d65a0
    uint32_t m_data_10[4]; // +0x10..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void castRayWithCollector();
    static uint8_t * castRay(uint8_t *a1);
    static int getAabb(hkpMultiRayShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Destroy(hkpMultiRayShape::Self *self);
    static void Destroy_ea16d6a00(hkpMultiRayShape::Self *self);
    static void Construct(hkpMultiRayShape::Self *self, const hkpMultiRayShape::Ray::Self *a2, int a3, float a4);
    static void (**Construct(int a1, int a2))(hkpMultiRayShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpMultiRayShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpMultiSphereShape (32A-1: sizeof=160, dsize=160, x86_align=16 (Phase2 align=4); _ZTV19hkpMultiSphereShape @ 0x209a7e0, 84B, 19 slots)
class hkpMultiSphereShape : public hkpSphereRepShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMultiSphereShape() override; // [0] D1=0x16c2260
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16c27d0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16c25d0
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16c2ad0
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16c2200
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16c2210
    uint32_t m_data_10[36]; // +0x10..+0x9f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getNumCollisionSpheres(hkpMultiSphereShape::Self *self);
    static hkSphere::Self * getCollisionSpheres(hkpMultiSphereShape::Self *self, hkSphere::Self *a2);
    static void Destroy(hkpMultiSphereShape::Self *self);
    static void Destroy_ea16c2280(hkpMultiSphereShape::Self *self);
    static char * castRay(char *a1, int a2, float *a3, int a4);
    static hkAabb::Self * getAabb(hkpMultiSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int castRayWithCollector(int a1, float *a2, int a3, void (***a4)(uint32_t, int, float *));
    static void Construct(hkpMultiSphereShape::Self *self, const hkVector4f::Self *a2, int a3);
    static void (**Construct(int a1, int a2))(hkpMultiSphereShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpMultiSphereShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpSampledHeightFieldShape (32A-1: sizeof=128, dsize=128, x86_align=16 (Phase2 align=4); _ZTV26hkpSampledHeightFieldShape @ 0x20b1c20, 104B, 24 slots)
class hkpSampledHeightFieldShape : public hkpHeightFieldShape {
public:
    struct Self { uint8_t opaque[256]; };
    struct CoarseMinMaxLevel {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpSampledHeightFieldShape() override; // [0] D1=0x1ae6f10
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1ae67f0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x1ae6c40
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x1ae6cd0
    int32_t vslot_19_collideSpheres(const void *a0, void *a1) const override; // [19] 0x1ae78b0
    int32_t vslot_20_castSphere(const void *a0, const void *a1, void *a2) const override; // [20] 0x1ae6d40
    virtual int32_t vslot_21_getCoarseMinMax(int32_t a0, int32_t a1, int32_t a2, void *a3, void *a4) const; // [21] 0x1ae6b60
    virtual double vslot_22_getHeightAtImpl(int32_t a0, int32_t a1) const; // [22] 0x1ae7930
    virtual G4HkBoolSret vslot_23_getTriangleFlipImpl() const; // [23] 0x1ae79b0
    uint32_t m_data_10[28]; // +0x10..+0x7f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_rayCastFunc[64];
    static uintptr_t s_sphereCastFunc[64];
    static int getAabb(hkpSampledHeightFieldShape::Self *self, const hkTransformf::Self *a2);
    static uint32_t * getCoarseMinMax(hkpSampledHeightFieldShape::Self *self, int a2, int a3, int a4, hkVector4f::Self *a5, hkVector4f::Self *a6);
    static uint8_t * castRay(uint8_t *a1, int a2, int a3, int a4);
    static int castRayWithCollector(int a1, int a2, int a3, int a4);
    static int castSphere(int a1, int a2, int a3, int a4);
    static void Destroy(hkpSampledHeightFieldShape::Self *self);
    static void Destroy_ea1ae6ff0(hkpSampledHeightFieldShape::Self *self);
    static void getCinfo();
    static uint32_t * getHeightAndNormalAt(hkpSampledHeightFieldShape::Self *self, int a2, int a3, float a4, float a5, hkVector4f::Self *a6, float *a7, int *a8);
    static hkVector4UtilImpl<float> * Construct(int a1, unsigned int *a2, char a3);
    static void collideSpheres();
    static long double getHeightAtImpl();
    static hkpSampledHeightFieldShape::Self * getTriangleFlipImpl(hkpSampledHeightFieldShape::Self *self);
    static void * staticClass();
    static void (**Construct( int a1, int a2))(hkpSampledHeightFieldShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpSampledHeightFieldShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, unsigned int *>::value && std::is_same<A3, char>::value), int>::type = 0> static inline hkVector4UtilImpl<float> * Construct(A1 a1, A2 a2, A3 a3) { return hkpSampledHeightFieldShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<char>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSampledHeightFieldShape::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpSampledHeightFieldShape::Destroy(g4_arg_cast<hkpSampledHeightFieldShape::Self *>(a1)); }
};

// hkpShapeContinueData (32A-1: sizeof=28, dsize=28, align=4; _ZTV20hkpShapeContinueData @ 0x20a13e8, 28B, 5 slots)
class hkpShapeContinueData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapeContinueData() override; // [0] D1=0x181b890
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpShapeContinueData::Self *self);
    static void Destroy_ea181b900(hkpShapeContinueData::Self *self);
};

// hkpShapeInfo (32A-1: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV12hkpShapeInfo @ 0x20995e0, 28B, 5 slots)
class hkpShapeInfo : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapeInfo() override; // [0] D1=0x1697550
    uint32_t m_data_08[26]; // +0x8..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpShapeInfo::Self *self);
    static void Destroy_ea1697550(hkpShapeInfo::Self *self);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeInfo::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpShapeInfo::Destroy(g4_arg_cast<hkpShapeInfo::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapeInfo::Self *>::value)), int>::type = 0> static inline void Destroy_ea1697550(A1 a1) { hkpShapeInfo::Destroy_ea1697550(g4_arg_cast<hkpShapeInfo::Self *>(a1)); }
};

// hkpSimpleMeshShape (32A-1: sizeof=68, dsize=68, align=4; _ZTV18hkpSimpleMeshShape @ 0x20b1e60, 148B, 33 slots)
class hkpSimpleMeshShape : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimpleMeshShape() override; // [0] D1=0x1aecc60
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1aec890
    int32_t vslot_20_initWeldingInfo(int32_t a0) override; // [20] 0x1aec850
    int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) override; // [21] 0x1aec830
    int32_t vslot_sc_getFirstKey() const override; // [22] 0x1aecd60
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [23] 0x1aece20
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [24] 0x1aecb60
    uint32_t m_data_18[11]; // +0x18..+0x43
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static unsigned int setWeldingInfo(hkpSimpleMeshShape::Self *self, unsigned int a2, int16_t a3);
    static int initWeldingInfo(int a1, char a2);
    static const hkTransformf::Self * getAabb(hkpSimpleMeshShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static int getChildShape(int a1, int a2, int a3);
    static void Destroy(hkpSimpleMeshShape::Self *self);
    static int getFirstKey(hkpSimpleMeshShape::Self *self);
    static int getNextKey(hkpSimpleMeshShape::Self *self, unsigned int a2);
    static void Destroy_ea1aecf00(hkpSimpleMeshShape::Self *self);
    static void Construct(hkpSimpleMeshShape::Self *self, float a2);
    static void (**Construct(int a1, int a2))(hkpSimpleMeshShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpSimpleMeshShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpSphereShape (32A-1: sizeof=32, dsize=32, align=4; _ZTV14hkpSphereShape @ 0x2099120, 92B, 21 slots)
class hkpSphereShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSphereShape() override; // [0] D1=0x1690d20
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1690c30
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x1690e00
    G4HkResultSret vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const override; // [9] 0x1691410
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x1690bb0
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x1690bc0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x1690c10
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x1690c20
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x1690cc0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x1690ba0
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x1690d10
    int32_t vslot_20_getSize() const override; // [20] 0x1690b90
    uint32_t m_data_14[3]; // +0x14..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static int calcSizeForSpu();
    static g4_int128_t * getSupportingVertex(int a1, int a2, g4_int128_t *a3);
    static uint32_t * convertVertexIdsToVertices(int a1, int a2, int a3, int a4);
    static hkVector4f::Self * getCentre(hkpSphereShape::Self *self, hkVector4f::Self *a2);
    static int getNumCollisionSpheres();
    static hkAabb::Self * getAabb(hkpSphereShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static hkSphere::Self * getCollisionSpheres(hkpSphereShape::Self *self, hkSphere::Self *a2);
    static hkVector4f::Self * getFirstVertex(hkpSphereShape::Self *self, hkVector4f::Self *a2);
    static void Destroy(hkpSphereShape::Self *self);
    static void Destroy_ea1690d40(hkpSphereShape::Self *self);
    static char * castRay(char *a1, int a2, int a3, int a4);
    static int * castRayBundle(int *a1, int a2, float *a3, int a4, int *a5);
    static void Construct(hkpSphereShape::Self *self, float a2);
    static void * staticClass();
    static void (**Construct(int a1, int a2))(hkpSphereShape::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpSphereShape::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpStaticCompoundShape (32A-1: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV22hkpStaticCompoundShape @ 0x20a1200, 156B, 35 slots)
class hkpStaticCompoundShape : public hkpBvTreeShape, public hkpShapeContainer {
public:
    struct Self { uint8_t opaque[256]; };
    struct Instance {
        struct Self { uint8_t opaque[256]; };
        static uintptr_t Members;
        static void * staticClass();
    };
    using hkReferencedObject::operator delete;
    ~hkpStaticCompoundShape() override; // [0] D1=0x180d3f0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x180d720
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x1814270
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x1814e50
    int32_t vslot_16_getContainer() const override; // [16] 0x180cf50
    double vslot_17_getMaximumProjection(const void *a0) const override; // [17] 0x180d2f0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x180d0e0
    int32_t vslot_19_queryAabb(const void *a0, void *a1) const override; // [19] 0x180f930
    int32_t vslot_20_castAabbImpl(const void *a0, const void *a1, void *a2) const override; // [20] 0x1812740
    int32_t vslot_21_queryAabbImpl(const void *a0, void *a1, int32_t a2) const override; // [21] 0x1810aa0
    int32_t vslot_sc_getNumChildShapes() const override; // [22] 0x180d1a0
    int32_t vslot_sc_getFirstKey() const override; // [23] 0x180cf60
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [24] 0x180cff0
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [25] 0x1816910
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [26] 0x180d640
    uint32_t m_data_18[22]; // +0x18..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static char * getContainer(hkpStaticCompoundShape::Self *self);
    static int getFirstKey(hkpStaticCompoundShape::Self *self);
    static int getNextKey(hkpStaticCompoundShape::Self *self, unsigned int a2);
    static int calcSizeForSpu(int a1, int a2);
    static int getNumChildShapes(hkpStaticCompoundShape::Self *self);
    static long double getMaximumProjection(long double a1, hkpStaticCompoundShape::Self *self, const hkVector4f::Self *a3);
    static void Destroy(hkpStaticCompoundShape::Self *self);
    static int getCollisionFilterInfo(hkpStaticCompoundShape::Self *self, unsigned int a2);
    static int getAabb(hkpStaticCompoundShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Destroy_ea180d8d0(hkpStaticCompoundShape::Self *self);
    static int Construct(int a1, char a2);
    static int Construct(int a1, int a2);
    static unsigned int setShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2, unsigned int a3);
    static int isShapeKeyEnabled(hkpStaticCompoundShape::Self *self, unsigned int a2);
    static int enableAllInstancesAndShapeKeys(hkpStaticCompoundShape::Self *self);
    static int queryAabb(uint8_t **self, const hkAabb::Self *a2, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a3);
    static int queryAabbImpl(uint8_t **self, const hkAabb::Self *a2, unsigned int *a3, int a4);
    static int castAabb(uint8_t **self, const hkpShape::Self *a2, const hkTransformf::Self *a3, const hkVector4f::Self *a4, hkpAabbCastCollector::Self *a5, float a6, int a7, int a8, int a9, int a10, int a11, char *a12, int a13, int a14, char *a15, int a16, int a17, int a18, int a19, float a20, float a21, float a22, float a23, float a24, float a25, float a26, float a27, int32_t a28, float a29, int32_t a30, float a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, float a48, float a49, float a50, float a51, int32_t a52, int32_t a53, int32_t a54, int a55, float a56, float a57, float a58, int a59, float a60, float a61, float a62, float a63);
    static int castAabbImpl(uint8_t **self, const hkAabb::Self *a2, const hkVector4f::Self *a3, hkpAabbCastCollector::Self *a4);
    static uint8_t * castRay(uint8_t *a1, int a2, int a3, float *a4);
    static int castRayWithCollector(int a1, float *a2, int a3, int a4);
    static int bake(long double a1, hkpStaticCompoundShape::Self *self);
    static int addInstance(hkpStaticCompoundShape::Self *self, const hkpShape::Self *a2, const hkQsTransformf::Self *a3);
    static __m128i * getChildShape(int a1, unsigned int a2, __m128i *a3);
    template <typename A1, typename A2> static inline __m128i * getChildShape(A1 a1, A2 a2) { return hkpStaticCompoundShape::getChildShape(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<__m128i *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkpStaticCompoundShape::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int bake(A1 a1) { return hkpStaticCompoundShape::bake(0.0L, g4_arg_cast<hkpStaticCompoundShape::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int castAabb(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkpStaticCompoundShape::castAabb(g4_arg_cast<uint8_t **>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<hkpAabbCastCollector::Self *>(a5), g4_arg_cast<float>(a6), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int32_t>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0)); }
};

// hkpStaticCompoundShapeBreakableMaterial (32A-1: sizeof=36, dsize=36, align=4; _ZTV39hkpStaticCompoundShapeBreakableMaterial @ 0x209e9a0, 72B, 16 slots)
class hkpStaticCompoundShapeBreakableMaterial : public hkpBreakableMultiMaterial {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpStaticCompoundShapeBreakableMaterial() override; // [0] D1=0x172d410
    int32_t vslot_03_getClassType() const override; // [3] 0x172cfb0
    int32_t vslot_06_duplicate() override; // [6] 0x172d600
    int32_t vslot_07_setDefaultMapping() override; // [7] 0x172cfd0
    int32_t vslot_08_getSubShapeMaterialIndex(const void *a0, uint32_t a1) const override; // [8] 0x172cfe0
    int32_t vslot_09_getShapeKeyMaterial(const void *a0, uint32_t a1) const override; // [9] 0x172cff0
    int32_t vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const override; // [10] 0x172d010
    int32_t vslot_11_convertShapeKeysToSubShapeIds(void *a0) const override; // [11] 0x172d020
    int32_t vslot_12_disableSubShapes(void *a0, const void *a1, int32_t a2) override; // [12] 0x172d060
    int32_t vslot_14_getShapeKeysForSubShapes(const void *a0, const void *a1, int32_t a2, void *a3) const override; // [14] 0x172d0e0
    int32_t vslot_15_getSubShapeMaterialIndices(const void *a0, const void *a1, void *a2) const override; // [15] 0x172d1d0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void * getClassType();
    static int setDefaultMapping(hkpStaticCompoundShapeBreakableMaterial::Self *self);
    static int getSubShapeMaterialIndex(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3);
    static int getShapeKeyMaterial(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, unsigned int a3);
    static unsigned int convertShapeKeyToSubShapeId(hkpStaticCompoundShapeBreakableMaterial::Self *self, unsigned int a2);
    static int convertShapeKeysToSubShapeIds(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
    static void disableSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, hkcdShape::Self *a2, const int16_t *a3, int a4);
    static int getShapeKeysForSubShapes(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkcdShape::Self *a2, const unsigned int *a3, int a4, hkpBreakableMaterial::ShapeKeyCollector::Self *a5);
    static int getSubShapeMaterialIndices(int a1, int a2, uint32_t *a3, int *a4);
    static void Destroy(hkpStaticCompoundShapeBreakableMaterial::Self *self);
    static void Destroy_ea172d410(hkpStaticCompoundShapeBreakableMaterial::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3);
    static void Construct(hkpStaticCompoundShapeBreakableMaterial::Self *self, const hkpStaticCompoundShapeBreakableMaterial::Self *a2);
    static hkpStaticCompoundShapeBreakableMaterial::Self * duplicate(hkpStaticCompoundShapeBreakableMaterial::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStaticCompoundShapeBreakableMaterial::Self *>::value && g4_can_pass<A2, const hkpStaticCompoundShapeBreakableMaterial::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpStaticCompoundShapeBreakableMaterial::Construct(g4_arg_cast<hkpStaticCompoundShapeBreakableMaterial::Self *>(a1), g4_arg_cast<const hkpStaticCompoundShapeBreakableMaterial::Self *>(a2)); }
    static void (**Construct( uint32_t *a1))(hkpStaticCompoundShapeBreakableMaterial::Self * self);
};

// hkpStorageExtendedMeshShape (32A-1: sizeof=272, dsize=264, x86_align=16 (Phase2 align=4); _ZTV27hkpStorageExtendedMeshShape @ 0x209a500, 164B, 37 slots)
class hkpStorageExtendedMeshShape : public hkpExtendedMeshShape {
public:
    struct Self { uint8_t opaque[256]; };
    struct Material {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    // hkpStorageExtendedMeshShape::MeshSubpartStorage (32A-1: sizeof=104, dsize=104, align=4; _ZTVN27hkpStorageExtendedMeshShape18MeshSubpartStorageE @ 0x209a4b8, 28B, 5 slots)
    class MeshSubpartStorage : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~MeshSubpartStorage() override; // [0] D1=0x16b9650
        uint32_t m_data_08[24]; // +0x8..+0x67
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void * staticClass();
        static void Destroy(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self);
        static void Destroy_ea16bb3a0(hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *self);
        static uint32_t * Construct(uint32_t *a1);
        template <typename A1, typename A2> static inline void Destroy_ea16bb3a0(A1 a1, A2) { hkpStorageExtendedMeshShape::MeshSubpartStorage::Destroy_ea16bb3a0(g4_arg_cast<hkpStorageExtendedMeshShape::MeshSubpartStorage::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpStorageExtendedMeshShape::MeshSubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
    };
    // hkpStorageExtendedMeshShape::ShapeSubpartStorage (32A-1: sizeof=44, dsize=44, align=4; _ZTVN27hkpStorageExtendedMeshShape19ShapeSubpartStorageE @ 0x209a4d8, 28B, 5 slots)
    class ShapeSubpartStorage : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ShapeSubpartStorage() override; // [0] D1=0x16b9440
        uint32_t m_data_08[9]; // +0x8..+0x2b
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void * staticClass();
        static void Destroy(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self);
        static void Destroy_ea16b9530(hkpStorageExtendedMeshShape::ShapeSubpartStorage::Self *self);
        static uint32_t * Construct(uint32_t *a1);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpStorageExtendedMeshShape::ShapeSubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
    };
    ~hkpStorageExtendedMeshShape() override; // [0] D1=0x16b9890
    int32_t vslot_22_addTrianglesSubpart(const void *a0) override; // [22] 0x16ba4f0
    int32_t vslot_23_addShapesSubpart(const void *a0) override; // [23] 0x16b9af0
    G4HkArrayRaw m_meshstorage; // +0xf0..+0xfb
    G4HkArrayRaw m_shapestorage; // +0xfc..+0x107
    uint32_t m_storagePad[2]; // +0x108..+0x10f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkpStorageExtendedMeshShape::Self *self);
    static void Destroy_ea16b9a80(hkpStorageExtendedMeshShape::Self *self);
    static int addShapesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::ShapesSubpart::Self *a2);
    static int addTrianglesSubpart(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::TrianglesSubpart::Self *a2);
    static uint32_t * Construct(uint32_t *a1, uint32_t *a2);
    static void Construct(hkpStorageExtendedMeshShape::Self *self, int64_t a2);
    static void Construct(hkpStorageExtendedMeshShape::Self *self, const hkpExtendedMeshShape::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageExtendedMeshShape::Self *>::value && g4_can_pass<A2, int64_t>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value) || (g4_can_pass<A1, hkpStorageExtendedMeshShape::Self *>::value && g4_can_pass<A2, const hkpExtendedMeshShape::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpStorageExtendedMeshShape::Construct(g4_arg_cast<hkpStorageExtendedMeshShape::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
};

// hkpStorageMeshShape (32A-1: sizeof=112, dsize=108, x86_align=16 (Phase2 align=4); _ZTV19hkpStorageMeshShape @ 0x20b1cc0, 156B, 35 slots)
class hkpStorageMeshShape : public hkpMeshShape {
public:
    struct Self { uint8_t opaque[256]; };
    // hkpStorageMeshShape::SubpartStorage (32A-1: sizeof=80, dsize=80, align=4; _ZTVN19hkpStorageMeshShape14SubpartStorageE @ 0x20b1ca0, 28B, 5 slots)
    class SubpartStorage : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~SubpartStorage() override; // [0] D1=0x1ae99f0
        uint32_t m_data_08[18]; // +0x8..+0x4f
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void * staticClass();
        static void Destroy(hkpStorageMeshShape::SubpartStorage::Self *self);
        static void Destroy_ea1ae9b80(hkpStorageMeshShape::SubpartStorage::Self *self);
        static uint32_t * Construct(uint32_t *a1);
        template <typename A1, typename A2> static inline uint32_t * Construct(A1 a1, A2) { return hkpStorageMeshShape::SubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkpStorageMeshShape::SubpartStorage::Construct(g4_arg_cast<uint32_t *>(a1)); }
    };
    ~hkpStorageMeshShape() override; // [0] D1=0x1ae9d50
    int32_t vslot_22_addSubpart(const void *a0) override; // [22] 0x1ae91b0
    G4HkArrayRaw m_storage; // +0x60..+0x6b
    uint32_t m_storagePad; // +0x6c..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkpStorageMeshShape::Self *self);
    static void Destroy_ea1ae9ed0(hkpStorageMeshShape::Self *self);
    static void Construct(hkpStorageMeshShape::Self *self, int64_t a2);
    static void Construct(hkpStorageMeshShape::Self *self, const hkpMeshShape::Self *a2);
    static void (**Construct( uint32_t *a1, int a2))(hkpStorageMeshShape::Self * self);
    template <typename... Args> static inline int addSubpart(Args... a) { return g4_recovered_call<int, 2>(&g4r_1ae91b0, a...); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageMeshShape::Self *>::value && g4_can_pass<A2, int64_t>::value) || (g4_can_pass<A1, hkpStorageMeshShape::Self *>::value && g4_can_pass<A2, const hkpMeshShape::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpStorageMeshShape::Construct(g4_arg_cast<hkpStorageMeshShape::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
};

// hkpStorageSampledHeightFieldShape (32A-1: sizeof=144, dsize=144, x86_align=16 (Phase2 align=4); _ZTV33hkpStorageSampledHeightFieldShape @ 0x20b1b80, 104B, 24 slots)
class hkpStorageSampledHeightFieldShape : public hkpSampledHeightFieldShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpStorageSampledHeightFieldShape() override; // [0] D1=0x1ae61d0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x1ae5b00
    int32_t vslot_19_collideSpheres(const void *a0, void *a1) const override; // [19] 0x1ae5b20
    double vslot_22_getHeightAtImpl(int32_t a0, int32_t a1) const override; // [22] 0x1ae5ab0
    G4HkBoolSret vslot_23_getTriangleFlipImpl() const override; // [23] 0x1ae5ae0
    G4HkArrayRaw m_storage; // +0x80..+0x8b
    uint8_t m_triangleFlip; // +0x8c
    uint8_t m_storagePad[3]; // +0x8d..+0x8f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static long double getHeightAtImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2, int a3);
    static hkpStorageSampledHeightFieldShape::Self * getTriangleFlipImpl(hkpStorageSampledHeightFieldShape::Self *self, int a2);
    static int calcSizeForSpu(int a1, int a2, int a3);
    static void collideSpheres(float *a1, int a2, float *a3);
    static void Destroy(hkpStorageSampledHeightFieldShape::Self *self);
    static void Destroy_ea1ae61d0(hkpStorageSampledHeightFieldShape::Self *self);
    static int Construct(int a1, int a2, unsigned int *a3, int a4);
    static void Construct(hkpStorageSampledHeightFieldShape::Self *self, const hkpSampledHeightFieldShape::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpStorageSampledHeightFieldShape::Self *>::value && g4_can_pass<A2, const hkpSampledHeightFieldShape::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkpStorageSampledHeightFieldShape::Construct(g4_arg_cast<hkpStorageSampledHeightFieldShape::Self *>(a1), g4_arg_cast<const hkpSampledHeightFieldShape::Self *>(a2)); }
};

// hkpTransformShape (32A-1: sizeof=112, dsize=112, x86_align=16 (Phase2 align=4); _ZTV17hkpTransformShape @ 0x209b4c0, 84B, 19 slots)
class hkpTransformShape : public hkpShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTransformShape() override; // [0] D1=0x16de8a0
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16de840
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16dea00
    int32_t vslot_08_castRayWithCollector(const void *a0, const void *a1, void *a2) const override; // [8] 0x16decf0
    int32_t vslot_16_getContainer() const override; // [16] 0x16de7c0
    double vslot_17_getMaximumProjection(const void *a0) const override; // [17] 0x16de6d0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16de7d0
    uint32_t m_data_10[24]; // +0x10..+0x6f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static long double getMaximumProjection(hkpTransformShape::Self *self, const hkVector4f::Self *a2);
    static char * getContainer(hkpTransformShape::Self *self);
    static int calcSizeForSpu(int a1, int a2, int a3);
    static int getAabb(hkpTransformShape::Self *self, const hkTransformf::Self *a2, int64_t a3);
    static void Destroy(hkpTransformShape::Self *self);
    static void Destroy_ea16de930(hkpTransformShape::Self *self);
    static int castRay(uint8_t *a1, int a2, int a3, int a4);
    static int castRayWithCollector(int a1, int a2, int a3, int a4);
    static hkQuaternionf::Self * setTransform(hkpTransformShape::Self *self, const hkTransformf::Self *a2);
    static void Construct(hkpTransformShape::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3);
    static void (**Construct(int a1, int a2))(hkpSingleShapeContainer::Self * self);
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2))(hkpSingleShapeContainer::Self * self) { return Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpTriSampledHeightFieldCollection (32A-1: sizeof=64, dsize=64, x86_align=16 (Phase2 align=4); _ZTV34hkpTriSampledHeightFieldCollection @ 0x20b1a60, 152B, 34 slots)
class hkpTriSampledHeightFieldCollection : public hkpShapeCollection {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTriSampledHeightFieldCollection() override; // [0] D1=0x1ad4150
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x1ad43b0
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x1ad4060
    int32_t vslot_20_initWeldingInfo(int32_t a0) override; // [20] 0x1ad4780
    int32_t vslot_21_setWeldingInfo(uint32_t a0, int32_t a1) override; // [21] 0x1ad48d0
    int32_t vslot_sc_getFirstKey() const override; // [22] 0x1ad4040
    int32_t vslot_sc_getNextKey(uint32_t a0) const override; // [23] 0x1ad40f0
    int32_t vslot_sc_getChildShape(uint32_t a0, void *a1) const override; // [24] 0x1ad44f0
    int32_t vslot_sc_getCollisionFilterInfo(uint32_t a0) const override; // [25] 0x1ad40d0
    uint32_t m_data_18[10]; // +0x18..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getFirstKey();
    static int calcSizeForSpu(int a1, int a2, int a3);
    static int getCollisionFilterInfo();
    static unsigned int getNextKey(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2);
    static void Destroy(hkpTriSampledHeightFieldCollection::Self *self);
    static void Destroy_ea1ad4230(hkpTriSampledHeightFieldCollection::Self *self);
    static void Construct(hkpTriSampledHeightFieldCollection::Self *self, const hkpSampledHeightFieldShape::Self *a2, float a3);
    static int getHeightFieldShape(hkpTriSampledHeightFieldCollection::Self *self);
    static int getAabb(hkpTriSampledHeightFieldCollection::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static uint32_t * getChildShape(hkpTriSampledHeightFieldCollection::Self *a1, unsigned int a2, int a3);
    static int initWeldingInfo(hkpTriSampledHeightFieldCollection::Self *a1, int a2);
    static unsigned int setWeldingInfo(hkpTriSampledHeightFieldCollection::Self *self, unsigned int a2, int16_t a3);
    static void (**Construct( int a1, int a2))(hkpTriSampledHeightFieldCollection::Self * self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpTriSampledHeightFieldCollection::Self *>::value && std::is_same<A2, const hkpSampledHeightFieldShape::Self *>::value && std::is_same<A3, float>::value), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpTriSampledHeightFieldCollection::Construct(g4_arg_cast<hkpTriSampledHeightFieldCollection::Self *>(a1), g4_arg_cast<const hkpSampledHeightFieldShape::Self *>(a2), g4_arg_cast<float>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::hkpTriSampledHeightFieldCollection::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpTriangleShape (32A-1: sizeof=96, dsize=96, x86_align=16 (Phase2 align=4); _ZTV16hkpTriangleShape @ 0x209a8c0, 92B, 21 slots)
class hkpTriangleShape : public hkpConvexShape {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTriangleShape() override; // [0] D1=0x16c5a90
    int32_t vslot_06_getAabb(const void *a0, float a1, void *a2) const override; // [6] 0x16c5ab0
    G4HkBoolSret vslot_07_castRay(const void *a0, void *a1) const override; // [7] 0x16c63b0
    G4HkResultSret vslot_09_castRayBundle(const void *a0, void *a1, const void *a2) const override; // [9] 0x16c5d60
    int32_t vslot_10_getSupportingVertex(const void *a0, void *a1) const override; // [10] 0x16c6240
    int32_t vslot_11_convertVertexIdsToVertices(const void *a0, int32_t a1, void *a2) const override; // [11] 0x16c57d0
    int32_t vslot_12_getCentre(void *a0) const override; // [12] 0x16c58c0
    int32_t vslot_13_getNumCollisionSpheres() const override; // [13] 0x16c57a0
    int32_t vslot_14_getCollisionSpheres(void *a0) const override; // [14] 0x16c5970
    int32_t vslot_15_weldContactPoint(void *a0, void *a1, void *a2, const void *a3, const void *a4, const void *a5, void *a6) const override; // [15] 0x16c6b30
    int32_t vslot_18_calcSizeForSpu(const void *a0, int32_t a1) const override; // [18] 0x16c5790
    int32_t vslot_19_getFirstVertex(void *a0) const override; // [19] 0x16c57b0
    int32_t vslot_20_getSize() const override; // [20] 0x16c5780
    uint32_t m_data_14[19]; // +0x14..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getSize();
    static int calcSizeForSpu();
    static int getNumCollisionSpheres(hkpTriangleShape::Self *self);
    static hkVector4f::Self * getFirstVertex(hkpTriangleShape::Self *self, hkVector4f::Self *a2);
    static int convertVertexIdsToVertices(float *a1, uint16_t *a2, int a3, int a4);
    static void * getCentre(hkpTriangleShape::Self *self, hkVector4f::Self *a2);
    static hkSphere::Self * getCollisionSpheres(hkpTriangleShape::Self *self, hkSphere::Self *a2);
    static void Destroy(hkpTriangleShape::Self *self);
    static int getAabb(hkpTriangleShape::Self *self, const hkTransformf::Self *a2, float a3, hkAabb::Self *a4);
    static void Destroy_ea16c5d00(hkpTriangleShape::Self *self);
    static int * castRayBundle(int *a1, int a2, int a3, uint32_t *a4);
    static int getSupportingVertex(float *a1, float *a2, float *a3);
    static char * castRay(char *a1, float *a2, float *a3, int a4);
    static int weldContactPoint(hkpTriangleShape::Self *self, uint16_t *a2, uint8_t *a3, hkVector4f::Self *a4, const hkTransformf::Self *a5, const hkpConvexShape::Self *a6, const hkTransformf::Self *a7, hkVector4f::Self *a8);
    static void (**ConstructLegacy(int a1, int a2))(::hkpTriangleShape::Self *) __asm__("_ZN16hkpTriangleShape16hkpTriangleShapeEii");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpTriangleShape::Self *) { return ConstructLegacy(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// hkpUserConvexRadiusBuilder (32A-1: sizeof=20, dsize=20, align=4; _ZTV26hkpUserConvexRadiusBuilder @ 0x20a43e0, 28B, 5 slots)
class hkpUserConvexRadiusBuilder : public hkReferencedObject, public hkSingleton<hkpUserConvexRadiusBuilder> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpUserConvexRadiusBuilder() override; // [0] D1=0x1854630
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpUserConvexRadiusBuilder::Self *self);
    static void Destroy_ea1854630(hkpUserConvexRadiusBuilder::Self *self);
    static void registerUserConvexRadiusDisplayBuilder(uint32_t *a1, int a2, int a3);
};

// hkpUserShapeHashUtil (32A-1: sizeof=20, dsize=20, align=4; _ZTV20hkpUserShapeHashUtil @ 0x20a4280, 28B, 5 slots)
class hkpUserShapeHashUtil : public hkReferencedObject, public hkSingleton<hkpUserShapeHashUtil> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpUserShapeHashUtil() override; // [0] D1=0x184edf0
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpUserShapeHashUtil::Self *self);
    static void Destroy_ea184edf0(hkpUserShapeHashUtil::Self *self);
    static void registerUserShapeHashFunction(uint32_t *a1, int a2, int a3);
};

