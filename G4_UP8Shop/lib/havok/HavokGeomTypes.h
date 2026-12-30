#pragma once
// Phase 2 Wave 29A-7..8: Havok Geom Polymorphic Classes (64 classes: 62 _ZTV + 2 _ZTI-only).
// 100% ZERO-PCH header (included by havok/HavokGeomLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokCoreTypes.h"
#include <cstddef>
#include <cstdint>

struct EdgeBarrier;
struct Vertex;
struct hkgpJobQueue;
struct hkVector4d;
struct hkpBvCompressedMeshShapeTreeDataRun;
namespace hkpBvCompressedMeshShape_Internals { struct GeometryProvider; }

// Non-trivial 32-byte sret wrapper for hkgpMesh::*Shape::getBoundingBox()
// (x86 retl $4 calling hkAabbUtil::calcAabb -> writes 32-byte hkAabb into r0=sret).
// Keep 4-byte alignment so ARM32 does not emit [r2:128] NEON stores on 8-byte aligned stack sret.
struct G4HkAabbSret {
    float m_min[4];
    float m_max[4];
    G4HkAabbSret() : m_min{0, 0, 0, 0}, m_max{0, 0, 0, 0} {}
    G4HkAabbSret(const G4HkAabbSret &o) {
        for (int i = 0; i < 4; ++i) { m_min[i] = o.m_min[i]; m_max[i] = o.m_max[i]; }
    }
    ~G4HkAabbSret() {}
};
static_assert(sizeof(G4HkAabbSret) == 32 && alignof(G4HkAabbSret) == 4, "G4HkAabbSret");

// 8-byte alignas(4) by-value hkgpIndexedMeshDefinitions::Edge ABI wrapper (2 x 32-bit words).
struct G4HkEdgeArg {
    uint32_t w0;
    uint32_t w1;
};
static_assert(sizeof(G4HkEdgeArg) == 8 && alignof(G4HkEdgeArg) == 4, "G4HkEdgeArg");

// Exact 12-byte hkArray specialization for hkcdPlanarGeometry::VertexStorage base.
template <>
struct hkArray<hkVector4d, hkContainerHeapAllocator> {
    typedef hkArray Self;
    void *m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};
static_assert(sizeof(hkArray<hkVector4d, hkContainerHeapAllocator>) == 12, "hkArray<hkVector4d>");

// 1. hkGeometry (29A-7: sizeof=32, dsize=32, align=4; ZTI-only, no _ZTV)
class hkGeometry : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Triangle {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkGeometry() override {}
    G4HkArrayRaw m_vertices;
    G4HkArrayRaw m_triangles;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t GeometryType;
    static void Construct(hkGeometry::Self *self, const hkGeometry::Self *a2);
    static uint32_t * Construct(uint32_t *a1);
    static hkGeometry::Self * clear(hkGeometry::Self *self);
    static hkGeometry::Self * isValid(hkGeometry::Self *self, uint32_t *a2);
    static hkGeometry::Self * appendGeometry(hkGeometry::Self *self, const hkGeometry::Self *a2, const hkMatrix4f::Self *a3, float *a4);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkGeometry::Self *>::value)), int>::type = 0> static inline hkGeometry::Self * clear(A1 a1) { return hkGeometry::clear(g4_arg_cast<hkGeometry::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline hkGeometry::Self * appendGeometry(A1 a1, A2 a2, A3 a3) { return hkGeometry::appendGeometry(g4_arg_cast<hkGeometry::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<float *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkGeometry::Construct(g4_arg_cast<uint32_t *>(a1)); }
};

// 23. hkcdShape (29A-7: sizeof=12, dsize=12, align=4; ZTI-only, no _ZTV)
class hkcdShape : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdShape() override {}
    uint32_t m_shapeFlags;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static uint32_t * Construct(uint32_t *a1);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkcdShape::Construct(g4_arg_cast<uint32_t *>(a1)); }
};

// 2. hkGeometryUtils::IVertices (29A-7: sizeof=4, dsize=4, align=4; _ZTV 0x20a0e98, 28B, 5 slots)
namespace hkGeometryUtils {
class IVertices {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p); // HK_MEMORY_ROUTER_BLOCKFREE (1-arg: 4B inherited by derived)
    virtual ~IVertices(); // [0..1] D1=0x17e1ed0 D0=0x17e1fd0
    virtual int32_t vslot_02_getNumVertices() const = 0; // [2] pure
    virtual int32_t vslot_03_getVertex(int32_t a0, hkVector4f &a1) const = 0; // [3] pure
    virtual int32_t vslot_04_isWeldingAllowed(int32_t a0, int32_t a1) const; // [4] 0x17e1ef0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkGeometryUtils::IVertices::Self *self);
    static int isWeldingAllowed();
    static void Destroy_ea17e1fd0(hkGeometryUtils::IVertices::Self *self);
};
} // namespace hkGeometryUtils

// 19. hkcdPlanarGeometryPrimitives::Collection<28> (29A-7: sizeof=3456, dsize=3456, align=4; _ZTV 0x2097d88, 28B, 5 slots)
namespace hkcdPlanarGeometryPrimitives {
template <int N0>
class Collection : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t Members;
    ~Collection() override; // [0..1] D1=0x1591d00 D0=0x1591de0 (for N0=28)
    uint8_t m_collectionData[3448];
};
template <int N0> uintptr_t Collection<N0>::Members = 0;
} // namespace hkcdPlanarGeometryPrimitives

// 3. hkcdConvexCellsCollection (29A-7: sizeof=3456, dsize=3456, align=4; _ZTV 0x2097dc8, 28B, 5 slots)
class hkcdConvexCellsCollection : public hkcdPlanarGeometryPrimitives::Collection<28> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdConvexCellsCollection() override; // [0..1] = default (inlined base Collection<28>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct Cell;
    struct CellIdDiscriminant;
    static void Destroy(hkcdConvexCellsCollection::Self *self);
    static void Destroy_ea1591e90(hkcdConvexCellsCollection::Self *self);
};

// 18. hkcdPlanarGeometryPolygonCollection (29A-7: sizeof=3456, dsize=3456, align=4; _ZTV 0x2098130, 28B, 5 slots)
class hkcdPlanarGeometryPolygonCollection : public hkcdPlanarGeometryPrimitives::Collection<28> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdPlanarGeometryPolygonCollection() override; // [0..1] = default (inlined base Collection<28>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct Polygon;
    struct PolygonIdDiscriminant;
    static void * staticClass();
    static void Destroy(hkcdPlanarGeometryPolygonCollection::Self *self);
    static void Destroy_ea15c9490(hkcdPlanarGeometryPolygonCollection::Self *self);
    static void Construct(hkcdPlanarGeometryPolygonCollection::Self *self);
    static void Construct(hkcdPlanarGeometryPolygonCollection::Self *self, const hkcdPlanarGeometryPolygonCollection::Self *a2);
    static uint32_t * Construct(uint32_t *a1);
    static unsigned int compactStorage(hkcdPlanarGeometryPolygonCollection::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometryPolygonCollection::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkcdPlanarGeometryPolygonCollection::Construct(g4_arg_cast<hkcdPlanarGeometryPolygonCollection::Self *>(a1)); }
};

// 17. hkcdPlanarGeometryPlanesCollection (29A-7: sizeof=64, dsize=52, align=16; _ZTV 0x2098158, 28B, 5 slots)
class hkcdPlanarGeometryPlanesCollection : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdPlanarGeometryPlanesCollection() override; // [0..1] D1=0x15c9e60 D0=0x15c9fc0
    uint8_t m_pad_08[8];
    alignas(16) uint8_t m_aligned_10[16];
    uint8_t m_tail_20[20];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static int getPlane(int a1, int a2, int a3);
    static void * staticClass();
    static void Destroy(hkcdPlanarGeometryPlanesCollection::Self *self);
    static void Destroy_ea15c9fc0(hkcdPlanarGeometryPlanesCollection::Self *self);
    static hkcdPlanarGeometryPrimitives::Plane::Self * Construct(uint32_t *a1, int a2);
    static hkcdPlanarGeometryPrimitives::Plane::Self * createBoundaryPlanes(hkcdPlanarGeometryPlanesCollection::Self *self);
    static void Construct(hkcdPlanarGeometryPlanesCollection::Self *self);
    static void Construct(hkcdPlanarGeometryPlanesCollection::Self *self, const hkAabb::Self *a2, int a3);
    static int computeMappingBetweenPlaneSets(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, const hkcdPlanarGeometryPlanesCollection::Self *a3);
    static int * computeMaxNumUsedBits(hkcdPlanarGeometryPlanesCollection::Self *self, int *a2, int *a3);
    static int applyTransform(__m128i a1, hkcdPlanarGeometryPlanesCollection::Self *self, const hkQTransform::Self *a3, char a4, bool a5, int a6, int a7);
    static int append(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator::Self> *a3);
    static int weldPlanes(hkcdPlanarGeometryPlanesCollection::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int removePlanes(hkcdPlanarGeometryPlanesCollection::Self *self, const hkBitField::Self *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
    static void Construct(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2);
    static int * createMergedCollection(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, const hkcdPlanarGeometryPlanesCollection::Self *a3);
    template <typename A1, typename A2, typename A3, typename A4> static inline int computeMappingBetweenPlaneSets(A1 a1, A2 a2, A3 a3, A4) { return hkcdPlanarGeometryPlanesCollection::computeMappingBetweenPlaneSets(g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a1), g4_arg_cast<const hkcdPlanarGeometryPlanesCollection::Self *>(a2), g4_arg_cast<const hkcdPlanarGeometryPlanesCollection::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkcdPlanarGeometryPlanesCollection::Self *>::value && g4_can_pass<A2, const hkcdPlanarGeometryPlanesCollection::Self *>::value)), int>::type = 0> static inline hkcdPlanarGeometryPrimitives::Plane::Self * Construct(A1 a1, A2 a2) { return hkcdPlanarGeometryPlanesCollection::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int weldPlanes(A1 a1) { return hkcdPlanarGeometryPlanesCollection::weldPlanes(g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a1), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(0)); }
};

// 14. hkcdPlanarEntity (29A-7: sizeof=12, dsize=12, align=4; _ZTV 0x2097e40, 32B, 6 slots)
class hkcdPlanarEntity : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdPlanarEntity() override; // [0..1] D1=0x159a870 D0=0x159abb0
    virtual void vslot_05_extractGeometry(hkGeometry &a0) const; // [5] 0x159a780
    void *m_debugger; // +0x08 (hkRefPtr released by ~hkcdPlanarEntity)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void extractGeometry();
    static void Destroy(hkcdPlanarEntity::Self *self);
    static void Destroy_ea159abb0(hkcdPlanarEntity::Self *self);
    static void * staticClass();
};

// 6 & 7. hkcdConvexCellsTree<T0, T1, T2> (29A-7: sizeof=20, dsize=20, align=4; _ZTV 0x2097f80 & 0x2097f20, 32B, 6 slots)
template <typename T0, typename T1, typename T2>
class hkcdConvexCellsTree : public hkcdPlanarEntity {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdConvexCellsTree() override; // [0..1] MUST_SPLIT #1/#2 (releases +0x10, +0x0c)
    void *m_planes; // +0x0c
    void *m_cells;  // +0x10
};

// 15 & 16. hkcdPlanarGeometry & VertexStorage (29A-7)
class hkcdPlanarGeometry : public hkcdPlanarEntity {
public:
    struct Self { uint8_t opaque[256]; };
    // 16. hkcdPlanarGeometry::VertexStorage (sizeof=20, dsize=20, align=4; _ZTV 0x20981d0, 28B, 5 slots)
    class VertexStorage : public hkReferencedObject, public hkArray<hkVector4d, hkContainerHeapAllocator> {
    public:
        struct Self { uint8_t opaque[256]; };
        ~VertexStorage() override; // [0..1] D1=0x15d2130 D0=0x15d1e60
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkcdPlanarGeometry::VertexStorage::Self *self);
        static void Destroy_ea15d2130(hkcdPlanarGeometry::VertexStorage::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometry::VertexStorage::Self *>::value)), int>::type = 0> static inline void Destroy_ea15d2130(A1 a1) { hkcdPlanarGeometry::VertexStorage::Destroy_ea15d2130(g4_arg_cast<hkcdPlanarGeometry::VertexStorage::Self *>(a1)); }
    };
    ~hkcdPlanarGeometry() override; // [0..1] MUST_SPLIT #4 (releases +0x0c, +0x10, +0x14)
    void vslot_05_extractGeometry(hkGeometry &a0) const override; // [5] 0x15db000
    void *m_planes;        // +0x0c
    void *m_polys;         // +0x10
    void *m_vertexStorage; // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkcdPlanarGeometry::Self *self);
    static void Destroy_ea15d2360(hkcdPlanarGeometry::Self *self);
    static void Construct(hkcdPlanarGeometry::Self *self, const hkcdPlanarGeometry::Self *a2);
    static void weldPolygonVertices();
    static int approxClassify(int *a1, int a2, int a3);
    static double * transformVerticesCache(hkcdPlanarGeometry::Self *self, __m128 *a2, bool a3);
    static unsigned int shiftPlaneIds(hkcdPlanarGeometry::Self *self, int a2);
    static int checkPlanesConsistency(hkcdPlanarGeometry::Self *self);
    static unsigned int remapPolygonMaterialIds(hkcdPlanarGeometry::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
    static unsigned int containsPolygonsWithInvalidMaterial(hkcdPlanarGeometry::Self *self);
    static unsigned int collectUsedPlaneIds(hkcdPlanarGeometry::Self *self, hkBitField::Self *a2);
    static unsigned int collectUsedMaterialIds(hkcdPlanarGeometry::Self *self, hkBitField::Self *a2);
    static unsigned int getAllPolygons(int a1, hkMemoryAllocator::Self *a2);
    static hkcdPlanarGeometry::Self * setPlanesCollection(hkcdPlanarGeometry::Self *self, hkcdPlanarGeometryPlanesCollection::Self *a2, const int *a3);
    static void (**Construct(uint32_t *a1, int a2, int a3, int a4))(hkcdPlanarGeometry::Self * self);
    static int clipPolygon(int a1, int a2, int *a3, int *a4, int a5, int a6, int a7);
    static int classify(uint32_t *a1, int a2, int a3);
    static unsigned int removePolygons(int a1, uint32_t *a2);
    static unsigned int keepPolygons(int a1, uint32_t *a2);
    static int * addPolygon(int *a1, int a2, int a3, int a4, int a5);
    static unsigned int recomputeVerticesCache(hkcdPlanarGeometry::Self *self, int a2);
    static hkcdPlanarGeometry::Self * Construct(hkcdPlanarGeometry::Self *a1, int a2);
    static unsigned int computePolygonApproxVertices(uint32_t *a1, uint32_t *a2);
    static hkLifoAllocator::Self * split(uint32_t *a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
    static uint32_t * extractPolygonGeometry(int a1, hkSimdInt<256> *a2, int *a3);
    static uint32_t * extractPolygonsGeometry(int a1, uint32_t *a2, uint32_t *a3);
    static int extractGeometry(hkcdPlanarGeometryPrimitives::Collection<28> **self, hkGeometry::Self *a2);
    static int appendGeometryPolygons(uint32_t *a1, int a2, int a3, unsigned int a4, uint32_t *a5, hkMemoryAllocator::Self *a6, char a7, int a8);
    static int check2dIntersection(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static int check2dIntersection(int a1, uint32_t *a2, int a3, uint32_t *a4);
    static int appendGeometryPolygons(int a1, int a2, uint32_t *a3, char a4, int *a5, int a6);
    static hkArrayUtil::Self * getAllPolygonsPlanes(int a1, uint32_t *a2, int *a3, char a4);
    static void weldPlanes(const hkcdPlanarGeometryPlanesCollection::Self **self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int checkPolygonCachedValues(uint32_t *a1, uint32_t *a2);
    static int checkPolygonConvexity(uint32_t *a1, uint32_t *a2);
    template <typename A1, typename A2, typename A3, typename A4> static inline int appendGeometryPolygons(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::appendGeometryPolygons(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0> static inline unsigned int keepPolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::keepPolygons(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline unsigned int collectUsedMaterialIds(A1 a1, A2 a2, A3, A4, A5, A6, A7, A8) { return hkcdPlanarGeometry::collectUsedMaterialIds(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<hkBitField::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline double * transformVerticesCache(A1 a1, A2 a2, A3 a3, A4) { return hkcdPlanarGeometry::transformVerticesCache(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<__m128 *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline void (**Construct(A1 a1, A2 a2, A3 a3, A4 a4))(hkcdPlanarGeometry::Self * self) { return hkcdPlanarGeometry::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, hkMemoryAllocator::Self *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline int appendGeometryPolygons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdPlanarGeometry::appendGeometryPolygons(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<hkMemoryAllocator::Self *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline unsigned int getAllPolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::getAllPolygons(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A2, hkcdPlanarGeometryPlanesCollection::Self *>::value && g4_can_pass<A3, const int *>::value)), int>::type = 0> static inline hkcdPlanarGeometry::Self * setPlanesCollection(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::setPlanesCollection(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a2), g4_arg_cast<const int *>(a3)); }
    template <typename... Args> static inline int copyVerticesCacheFrom(Args... a) { return g4_recovered_call<int, 2>(&g4r_15d3ae0, a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline hkArrayUtil::Self * getAllPolygonsPlanes(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::getAllPolygonsPlanes(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int approxClassify(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::approxClassify(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline int check2dIntersection(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::check2dIntersection(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline int check2dIntersection(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::check2dIntersection(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int classify(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::classify(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int clipPolygon(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkcdPlanarGeometry::clipPolygon(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline unsigned int computePolygonApproxVertices(A1 a1, A2 a2) { return hkcdPlanarGeometry::computePolygonApproxVertices(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline unsigned int removePolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::removePolygons(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> static inline hkLifoAllocator::Self * split(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkcdPlanarGeometry::split(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5)); }
};

// 20, 21, 22. hkcdPlanarSolid, ArrayMgr, NodeStorage (29A-7)
class hkcdPlanarSolid : public hkcdPlanarEntity {
public:
    struct Self { uint8_t opaque[256]; };
    struct Node {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        template <typename A1, typename A2> static inline void * staticClass(A1, A2) { return hkcdPlanarSolid::Node::staticClass(); }
    };
    // 21. hkcdPlanarSolid::ArrayMgr (sizeof=3472, dsize=3472, align=4; _ZTV 0x2097da8, 28B, 5 slots)
    class ArrayMgr : public hkcdPlanarGeometryPrimitives::Collection<28> {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ArrayMgr() override; // [0..1] MUST_SPLIT #6 (m_firstFree=-1, destroy m_freeListSlots)
        G4HkArrayRaw m_freeListSlots; // +0xd80 (elemSize=8)
        int32_t m_firstFree;          // +0xd8c
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkcdPlanarSolid::ArrayMgr::Self *self);
        static void Destroy_ea1592230(hkcdPlanarSolid::ArrayMgr::Self *self);
    };
    // 22. hkcdPlanarSolid::NodeStorage (sizeof=24, dsize=24, align=4; _ZTV 0x2098030, 28B, 5 slots)
    class NodeStorage : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~NodeStorage() override; // [0..1] D1=0x15b6be0 D0=0x15b6b30
        uint8_t m_nodeStorageData[16];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static uintptr_t Members;
        static void Destroy(hkcdPlanarSolid::NodeStorage::Self *self);
        static void Destroy_ea15b6be0(hkcdPlanarSolid::NodeStorage::Self *self);
        static void * staticClass();
    };
    ~hkcdPlanarSolid() override; // [0..1] MUST_SPLIT #5 (releases +0x10, +0x0c)
    void *m_planes; // +0x0c
    void *m_nodes;  // +0x10
    uint32_t m_rootNodeId; // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct ArrayIdDiscriminant;
    struct ArraySlot;
    static uintptr_t Members;
    static void * staticClass();
    static int classifyPolygons(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static void Destroy(hkcdPlanarSolid::Self *self);
    static void Destroy_ea15bceb0(hkcdPlanarSolid::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3, int a4, int a5);
    static uint32_t * Construct(uint32_t *a1);
    static hkcdPlanarSolid::Self * clear(hkcdPlanarSolid::Self *self);
    static int buildConvex(int a1, int a2, int a3);
    static hkcdPlanarSolid::Self * setPlanesCollection(hkcdPlanarSolid::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, int *a3, bool a4);
    static uint32_t * shiftPlaneIds(hkcdPlanarSolid::Self *self, int a2);
    static uint32_t * collectUsedPlaneIds(hkcdPlanarSolid::Self *self, hkBitField::Self *a2);
    static int collapseIdenticalLabels(hkcdPlanarSolid::Self *self);
    static int optimizeStorage(hkcdPlanarSolid::Self *self);
    static int pickSplittingPlane(int a1, int a2, int a3, int a4, unsigned int a5, uint32_t *a6, int a7);
    static int buildTree(int a1, int a2, int a3, unsigned int *a4, unsigned int *a5, uint8_t a6);
    static int buildTree2D(int a1, int a2, int a3, unsigned int *a4, unsigned int *a5);
    static int collapseUnknownLabels(hkcdPlanarSolid::Self *self);
    static int classifyInsideOrBoundaryPolygons(int a1, int a2, unsigned int *a3, int *a4);
    static int computeMaxDepth(hkcdPlanarSolid::Self *self);
    static int computeNumLeafNodes(hkcdPlanarSolid::Self *self);
    static int computeNumNodesWithLabel(hkcdPlanarSolid::Self *self, unsigned int a2);
    static int classifyPolygons(int a1, int a2, int a3, uint32_t *a4, int *a5, int *a6, int *a7, uint32_t *a8);
    static int computeBoundary(int a1, int a2, hkcdPlanarGeometry::Self *a3);
    static int dbgPrint(hkcdPlanarSolid::Self *self);
    static void (**Construct( uint32_t *a1, int a2, int a3, int a4))(hkcdPlanarSolid::NodeStorage::Self * self);
    template <typename A1, typename A2> static inline int Construct(A1 a1, A2 a2) { return hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int buildConvex(A1 a1, A2 a2, A3 a3) { return hkcdPlanarSolid::buildConvex(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int buildTree(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarSolid::buildTree(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<unsigned int *>(0), g4_arg_cast<uint8_t>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int buildTree2D(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkcdPlanarSolid::buildTree2D(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<unsigned int *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, int *>::value && g4_can_pass<A8, uint32_t *>::value)), int>::type = 0> static inline int classifyPolygons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdPlanarSolid::classifyPolygons(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<int *>(a7), g4_arg_cast<uint32_t *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// 13. hkcdPlanarCsgOperand (29A-7: sizeof=36, dsize=36, align=4; _ZTV 0x2097de8, 28B, 5 slots)
class hkcdPlanarCsgOperand : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct GeomSource {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static hkcdPlanarCsgOperand::GeomSource::Self * Construct(hkcdPlanarCsgOperand::GeomSource::Self *self);
        static hkcdPlanarCsgOperand::GeomSource::Self * Construct(hkcdPlanarCsgOperand::GeomSource::Self *self, const hkcdPlanarCsgOperand::Self *a2, int a3);
        static void Construct();
        static void Destroy(hkcdPlanarCsgOperand::GeomSource::Self *self);
        template <typename A1, typename A2> static inline hkcdPlanarCsgOperand::GeomSource::Self * Construct(A1 a1, A2 a2) { return hkcdPlanarCsgOperand::GeomSource::Construct(g4_arg_cast<hkcdPlanarCsgOperand::GeomSource::Self *>(a1), g4_arg_cast<const hkcdPlanarCsgOperand::Self *>(a2), g4_arg_cast<int>(0)); }
    };
    ~hkcdPlanarCsgOperand() override; // [0..1] D1=0x15926e0 D0=0x1592980
    uint8_t m_csgData[28];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Construct(hkcdPlanarCsgOperand::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static void Destroy(hkcdPlanarCsgOperand::Self *self);
    static void Destroy_ea1592980(hkcdPlanarCsgOperand::Self *self);
    static int getOrCreateConvexCellTree(hkcdPlanarCsgOperand::Self *self, bool a2, bool a3);
    static int setPlanesCollection(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, int *a3);
    static int shiftPlaneIds(hkcdPlanarCsgOperand::Self *self, int a2);
    static int getPlanesCollection(hkcdPlanarCsgOperand::Self *self);
    static volatile int32_t * buildFinalGeometry(volatile int32_t **a1, volatile int32_t **a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
    static int createGeometryFromGeometrySource(hkcdPlanarCsgOperand::Self *a1, int a2, int a3, int a4, int a5, hkcdPlanarGeometryPlanesCollection::Self *a6);
    static int collectUsedPlaneIds(hkcdPlanarCsgOperand::Self *self, hkBitField::Self *a2);
    static int addGeometrySource(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::GeomSource::Self *a2);
    static int buildDanglingGeometry(hkcdPlanarCsgOperand::Self *self, int a2, int a3, hkcdPlanarSolid::Self *a4);
    static int copyData(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::Self *a2, bool a3, bool a4, bool a5, bool a6);
    static int copyData(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::Self *a2, hkcdPlanarGeometryPlanesCollection::Self *a3, hkcdPlanarGeometryPrimitives::CollectionManager<hkcdPlanarGeometryPolygonCollection::Self> *a4, hkcdPlanarGeometryPrimitives::CollectionManager<hkcdConvexCellsCollection::Self> *a5, hkcdPlanarGeometryPrimitives::Collection<28> *a6, int a7, volatile int32_t *a8);
    static void simplifyFromBoundaries(hkcdPlanarCsgOperand::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, unsigned int a14, int a15, int a16, int a17, int a18);
    static void buildGeometryFromGeomSources(hkcdPlanarCsgOperand::Self *self, bool a2, bool a3);
    static int removeUnusedPlanes(hkcdPlanarCsgOperand::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarCsgOperand::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkcdPlanarCsgOperand::Construct(g4_arg_cast<hkcdPlanarCsgOperand::Self *>(a1)); }
};

// 4. hkcdConvexCellsTree2D (29A-7: sizeof=24, dsize=24, align=4; _ZTV 0x2097f40, 32B, 6 slots)
class hkcdConvexCellsTree2D : public hkcdConvexCellsTree<
    hkcdPlanarGeometryPolygonCollection::Polygon,
    hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
    hkcdPlanarGeometry> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdConvexCellsTree2D() override; // [0..1] = default (inlined base)
    uint32_t m_tree2dExtra;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_polyBounds;
    static void Destroy(hkcdConvexCellsTree2D::Self *self);
    static void Destroy_ea15aba40(hkcdConvexCellsTree2D::Self *self);
    static hkcdConvexCellsTree2D::Self * createBoundaryCell(hkcdConvexCellsTree2D::Self *self, uint32_t *a2);
    static int buildFromSolid(hkcdConvexCellsTree2D::Self *self, hkcdPlanarSolid::Self *a2);
    static hkcdPlanarGeometry::Self * Construct(volatile int32_t **a1, hkcdPlanarGeometryPlanesCollection::Self **a2, volatile int32_t *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, hkcdPlanarGeometryPlanesCollection::Self **>::value && g4_can_pass<A3, volatile int32_t *>::value)), int>::type = 0> static inline hkcdPlanarGeometry::Self * Construct(A1 a1, A2 a2, A3 a3) { return hkcdConvexCellsTree2D::Construct(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self **>(a2), g4_arg_cast<volatile int32_t *>(a3)); }
    template <typename A1> static inline hkcdConvexCellsTree2D::Self * createBoundaryCell(A1 a1) { return hkcdConvexCellsTree2D::createBoundaryCell(g4_arg_cast<hkcdConvexCellsTree2D::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
};

// 5. hkcdConvexCellsTree3D (29A-7: sizeof=48, dsize=45, align=4; _ZTV 0x2097fa0, 32B, 6 slots)
class hkcdConvexCellsTree3D : public hkcdConvexCellsTree<
    hkcdConvexCellsCollection::Cell,
    hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>,
    hkcdConvexCellsCollection> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdConvexCellsTree3D() override; // [0..1] = default (inlined base)
    uint32_t m_tree3dWords[6];
    uint8_t m_tree3dFlag;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkcdConvexCellsTree3D::Self *self);
    static void Destroy_ea15ae4d0(hkcdConvexCellsTree3D::Self *self);
    static void Construct(hkcdConvexCellsTree3D::Self *self, hkcdConvexCellsCollection::Self *a2, hkcdPlanarGeometry::Self *a3, const hkcdConvexCellsTree3D::Self *a4);
    static void Construct(hkcdConvexCellsTree3D::Self *self, hkcdConvexCellsCollection::Self *a2, hkcdPlanarGeometry::Self *a3, bool a4);
    static int * collectLeafCells(int a1, hkMemoryAllocator::Self *a2);
    static int * collectSolidCells(int a1, hkMemoryAllocator::Self *a2);
    static int getUniquePolygonIdsFromCellIds(int a1, int *a2, int *a3);
    static int markBoundaryCells(int a1, int a2, uint32_t *a3);
    static int computeSolidRegionIslands(int a1, int *a2);
    static hkcdConvexCellsTree3D::Self * findOutputCell(hkcdConvexCellsTree3D::Self *self, int a2);
    static unsigned int inferCellsLabels(int a1);
    static unsigned int relabelCellsFromSolid(hkcdConvexCellsTree3D::Self *self, const hkcdPlanarSolid::Self *a2);
    static int reassignSolidGeomLabels(int a1, int a2, int a3, uint32_t *a4);
    static int extractBoundaryPolygonsFromCellIds(int a1, int *a2, hkcdPlanarGeometry::Self *a3, int *a4);
    static int buildSolidFromSubsetOfCells(int a1, int *a2);
    static hkcdConvexCellsTree3D::Self * createBoundaryCell(hkcdConvexCellsTree3D::Self *self, int a2);
    static int extractCellGeometry(int a1, int a2, uint32_t *a3);
    static void Construct(hkcdConvexCellsTree3D::Self *self, hkcdPlanarGeometry::Self *a2, bool a3);
    static unsigned int updateConnectivity(int a1, int a2, int a3, int a4, int a5, int a6);
    static int splitCell(int a1, int a2, int a3, int a4, int *a5, int *a6);
    static int buildFromSolid(hkcdConvexCellsTree3D::Self *self, hkcdPlanarSolid::Self *a2);
    static void Construct(hkcdConvexCellsTree3D::Self *self, const hkcdConvexCellsTree3D::Self *a2);
    static double * computeCellVertices(int a1, int a2, int *a3, char a4);
    static unsigned int removeCellsOfType(int a1, int a2);
    static int debugPrint(hkcdConvexCellsTree3D::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkcdConvexCellsTree3D::Self *>::value && g4_can_pass<A2, hkcdConvexCellsCollection::Self *>::value && g4_can_pass<A3, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A4, const hkcdConvexCellsTree3D::Self *>::value) || (g4_can_pass<A1, hkcdConvexCellsTree3D::Self *>::value && g4_can_pass<A2, hkcdConvexCellsCollection::Self *>::value && g4_can_pass<A3, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkcdConvexCellsTree3D::Construct(g4_arg_cast<hkcdConvexCellsTree3D::Self *>(a1), g4_arg_cast<hkcdConvexCellsCollection::Self *>(a2), g4_arg_cast<hkcdPlanarGeometry::Self *>(a3), g4_arg_cast<const hkcdConvexCellsTree3D::Self *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline int * collectSolidCells(A1 a1, A2 a2) { return hkcdConvexCellsTree3D::collectSolidCells(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int extractBoundaryPolygonsFromCellIds(A1 a1, A2 a2, A3 a3) { return hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkcdPlanarGeometry::Self *>(a3), g4_arg_cast<int *>(0)); }
};

// 36, 37, 38. hkcdVertexGeometry, VPolygonCollectionBase, VPolygonCollection (29A-7)
class hkcdVertexGeometry : public hkcdPlanarEntity {
public:
    struct Self { uint8_t opaque[256]; };
    struct Vertex {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A...) {}
    };
    struct Edge {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline void Destroy(A...) {}
    };
    struct Line {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A...) {}
    };
    // 38. hkcdVertexGeometry::VPolygonCollectionBase (sizeof=3456, dsize=3456, align=4; _ZTV 0x2097e60)
    class VPolygonCollectionBase : public hkcdPlanarGeometryPrimitives::Collection<28> {
    public:
        struct Self { uint8_t opaque[256]; };
        ~VPolygonCollectionBase() override; // [0..1] = default (inlined base)
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
        static void Destroy_ea159ac70(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
        static hkcdVertexGeometry::VPolygonCollectionBase::Self * Construct(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
        static hkcdVertexGeometry::VPolygonCollectionBase::Self * Construct(hkcdVertexGeometry::VPolygonCollectionBase::Self *self, const hkcdVertexGeometry::VPolygonCollectionBase::Self *a2);
    };
    // 37. hkcdVertexGeometry::VPolygonCollection (sizeof=3456, dsize=3456, align=4; _ZTV 0x2097e80)
    class VPolygonCollection : public VPolygonCollectionBase {
    public:
        struct Self { uint8_t opaque[256]; };
        ~VPolygonCollection() override; // [0..1] = default (inlined base)
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkcdVertexGeometry::VPolygonCollection::Self *self);
        static void Destroy_ea159ad20(hkcdVertexGeometry::VPolygonCollection::Self *self);
    };
    ~hkcdVertexGeometry() override; // [0..1] MUST_SPLIT #7 (destroy +0x3c,+0x28,+0x1c,+0x10; release +0x0c)
    void *m_planes;                // +0x0c
    G4HkArrayRaw m_vertices;       // +0x10 (elemSize=32)
    G4HkArrayRaw m_lines;          // +0x1c (elemSize=16)
    G4HkArrayRaw m_edges;          // +0x28 (elemSize=16)
    uint8_t m_polygonsRaw[3456];   // +0x34 (embedded VPolygonCollection; array at +0x3c elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkcdVertexGeometry::Self *self);
    static void Destroy_ea159afa0(hkcdVertexGeometry::Self *self);
    static int remapVertices(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int remapLines(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int remapEdges(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int * getAllPolygonIds(int a1, hkMemoryAllocator::Self *a2);
    static int weldVertices(hkcdVertexGeometry::Self *self);
    static int repairTJunctions(hkcdVertexGeometry::Self *self);
    static int weldIdenticalVertices(hkcdVertexGeometry::Self *self);
    static int weldIdenticalLines(hkcdVertexGeometry::Self *self);
    static int weldLines(hkcdVertexGeometry::Self *self);
    static int weldIdenticalEdges(hkcdVertexGeometry::Self *self);
    static hkcdVertexGeometry::Self * createFromPlanarGeometry(int a1, int a2);
    static hkcdVertexGeometry::Self * createFromPlanarGeometry(hkcdVertexGeometry::Self *self);
    static void (**ConstructLegacy(uint32_t *a1, int a2, int a3))(hkcdVertexGeometry::VPolygonCollection::Self *) __asm__("_ZN18hkcdVertexGeometry18hkcdVertexGeometryEPjii");
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline hkcdVertexGeometry::Self * createFromPlanarGeometry(A1 a1, A2 a2) { return hkcdVertexGeometry::createFromPlanarGeometry(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline int * getAllPolygonIds(A1 a1, A2 a2) { return hkcdVertexGeometry::getAllPolygonIds(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
};

// 8. hkcdDynamicAabbTree (29A-7: sizeof=16, dsize=16, align=4; _ZTV 0x2098aa8, 28B, 5 slots)
class hkcdDynamicAabbTree : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdDynamicAabbTree() override; // [0..1] D1=0x160b9f0 D0=0x160baa0
    uint8_t m_aabbTreeData[8];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkcdDynamicAabbTree::Self *self);
    static void Destroy_ea160baa0(hkcdDynamicAabbTree::Self *self);
    static void Construct(hkcdDynamicAabbTree::Self *self);
    static int Construct(int a1, int a2);
    static unsigned int remove(hkcdDynamicAabbTree::Self *self, unsigned int a2);
    static int clear(hkcdDynamicAabbTree::Self *self);
    static int getLeafData(hkcdDynamicAabbTree::Self *self, unsigned int a2);
    static int getMemoryFootPrint(hkcdDynamicAabbTree::Self *self);
    static int getNumLeaves(hkcdDynamicAabbTree::Self *self);
    static hkcdDynamicAabbTree::Self * reserveLeaves(hkcdDynamicAabbTree::Self *self, int a2, int a3);
    static int insert(hkcdDynamicAabbTree::Self *self, const hkAabb::Self *a2, unsigned int a3);
    static int insertPoint(hkcdDynamicAabbTree::Self *self, const hkVector4f::Self *a2, unsigned int a3);
    static int tryInsert(int a1, uint32_t *a2, int a3, uint32_t *a4);
    static int tryInsertPoint(int a1, int *a2, int a3, uint32_t *a4);
    static unsigned int update(hkcdDynamicAabbTree::Self *self, unsigned int a2, const hkAabb::Self *a3);
    static int rebuildFast(hkcdDynamicAabbTree::Self *self, int a2);
    static int optimizeIncremental(hkcdDynamicAabbTree::Self *self, int a2, int a3);
    static int castSphere(int a1, int a2, unsigned int *a3, int *a4, int a5);
    static int queryAabb(int a1, float *a2, int a3);
    static uint32_t * queryAabb(uint32_t *a1, int a2, float *a3, int a4);
    static int getClosestPoint(int a1, float *a2, float *a3, float *a4);
    static int getClosestPoint(int a1, float *a2, float *a3, int a4, float *a5);
    static int getAllPairs(float a1, int a2, int a3, int a4);
    static int getAllPairs(float a1, int a2, int a3);
    static hkcdDynamicAabbTree::Self * rebuild(hkcdDynamicAabbTree::Self *self, int a2);
    static int castRay(int a1, float *a2, unsigned int *a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkcdDynamicAabbTree::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// 33. hkcdStaticAabbTree (29A-7: sizeof=16, dsize=16, align=4; _ZTV 0x2098a80, 28B, 5 slots)
class hkcdStaticAabbTree : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdStaticAabbTree() override; // [0..1] D1=0x16045e0 D0=0x1604690
    uint8_t m_staticTreeData[8];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkcdStaticAabbTree::Self *self);
    static void Destroy_ea1604690(hkcdStaticAabbTree::Self *self);
    static void Construct(hkcdStaticAabbTree::Self *self);
    static int Construct(int a1, int a2);
    static int getMemoryFootPrint(hkcdStaticAabbTree::Self *self);
    static int getNumLeaves(hkcdStaticAabbTree::Self *self);
    static int buildFromDynamicTree(hkcdStaticAabbTree::Self *self, const hkcdDynamicAabbTree::Self *a2);
    static int castSphere(int a1, float *a2, unsigned int *a3, float *a4, int a5);
    static int queryAabb(int a1, float *a2, int a3);
    static int queryAabb_ea1607090(int a1, float *a2, int a3);
    static int getClosestPoint(int a1, float *a2, float *a3, int a4, float *a5);
    static int getAllPairs(float a1, int a2, int a3);
    static int getAllPairs(float a1, int a2, int a3, int a4);
    static int castRay(int a1, float *a2, unsigned int *a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkcdStaticAabbTree::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// 24 & 25. hkcdSimdTree & IParallelBuild::IRunnable (29A-7)
class hkcdSimdTree : public hkBaseObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Node {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct IParallelBuild {
        // 25. hkcdSimdTree::IParallelBuild::IRunnable (sizeof=4, dsize=4, align=4; _ZTV 0x2098950, 20B, 3 slots)
        class IRunnable {
        public:
            struct Self { uint8_t opaque[256]; };
            static void operator delete(void *p); // HK_MEMORY_ROUTER_BLOCKFREE (1-arg: 4B inherited)
            virtual ~IRunnable(); // [0..1] D1=0x15f3c10 D0=0x15f3eb0
            virtual void vslot_02_run() = 0; // [2] pure
            // Legacy decompiled static members & shims (zero-mangling-churn)
            static void Destroy(hkcdSimdTree::IParallelBuild::IRunnable::Self *self);
            static void Destroy_ea15f3eb0(hkcdSimdTree::IParallelBuild::IRunnable::Self *self);
        };
    };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (overrides hkBaseObject!)
    ~hkcdSimdTree() override; // [0..1] D1=0x15f3f00 D0=0x15f3f70
    virtual int32_t vslot_03_checkIntegrity() const; // [3] 0x1601250
    G4HkArrayRaw m_nodes; // +0x04 (elemSize=0x70)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t BuildContext;
    static void * staticClass();
    static void Destroy(hkcdSimdTree::Self *self);
    static void Destroy_ea15f3f70(hkcdSimdTree::Self *self);
    static uint32_t * clear(hkcdSimdTree::Self *self);
    static uint32_t * Construct(int *a1, uint32_t *a2);
    static int getDepth(hkcdSimdTreeUtils::Self **self, hkcdSimdTree::Node::Self *a2);
    static int countLeaves(hkcdSimdTree::Self *self, int a2, bool a3);
    static int countLeaves(hkcdSimdTree::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
    static int buildFromAabbs(hkcdSimdTree::Self *a1, int a2, int a3);
    static int buildFromSpheres(hkcdSimdTree::Self *a1, int a2, int a3);
    static int buildCustom(hkcdSimdTree::Self *a1, int a2, int a3);
    static int checkIntegrity(hkcdSimdTree::Self *self);
    static void runDiagnostics();
    static void buildFromAabbs(hkcdSimdTree::Self *a1, int a2, const void *a3, int a4, int a5);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return hkcdSimdTree::Construct(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// 9. hkcdDynamicSimdTree (29A-7: sizeof=588, dsize=588, align=4; _ZTV 0x2098a28, 24B, 4 slots)
class hkcdDynamicSimdTree : public hkcdSimdTree {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdDynamicSimdTree() override; // [0..1] MUST_SPLIT #3 (mutex +0x240, arrays +0x234,+0x228,+0x11c,+0x10)
    int32_t vslot_03_checkIntegrity() const override; // [3] 0x1602590
    uint8_t m_dynamicSimdData[572];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(pthread_mutex_t *self);
    static void Destroy_ea15f41f0(pthread_mutex_t *self);
    static int refitBranch(hkcdDynamicSimdTree::Self *self, int a2);
    static int clear(hkcdDynamicSimdTree::Self *self, bool a2);
    static int reserveLeaves(hkcdDynamicSimdTree::Self *self, int a2, bool a3);
    static int allocateLeaf(hkcdDynamicSimdTree::Self *self);
    static int releaseLeaf(hkcdDynamicSimdTree::Self *self, int a2);
    static hkAabb::Self * getLeafAabb(hkcdDynamicSimdTree::Self *self, int a2, hkAabb::Self *a3);
    static int refitLeaf(hkcdDynamicSimdTree::Self *self, int a2, const hkAabb::Self *a3);
    static int refitAllLeaves(hkcdDynamicSimdTree::Self *a1, int a2, int a3, uint32_t *a4, int a5, int a6, int *a7, int a8, int a9, int a10, int a11);
    static int removeLeaf(hkcdDynamicSimdTree::Self *a1, int a2, hkMemoryAllocator::Self *a3);
    static int initializeThreadContexts(int *a1, int *a2, int a3, int a4);
    static unsigned int * releaseThreadContexts(uint32_t *a1, unsigned int *a2, int a3);
    static int checkIntegrity(hkcdDynamicSimdTree::Self *self);
    static int allocateNode(pthread_mutex_t *self, bool a2);
    static unsigned int insertLeaf(pthread_mutex_t *a1, int a2, float *a3, unsigned int Node, uint32_t *a5);
    static bool updateLeaf(pthread_mutex_t *a1, int a2, float *a3, char a4, hkMemoryAllocator::Self *a5);
};

// 26..32. hkcdSimdTreeUtils::Build::{EmptyRunnable, Task, IRefit, RefitT<T>} (29A-7)
namespace hkcdSimdTreeUtils {
namespace Build {
// 26. EmptyRunnable (sizeof=4, dsize=4, align=4; _ZTV 0x2098968, 20B, 3 slots)
class EmptyRunnable : public hkcdSimdTree::IParallelBuild::IRunnable {
public:
    struct Self { uint8_t opaque[256]; };
    ~EmptyRunnable() override; // [0..1] D1=0x15f3d00 D0=0x15f3e10
    void vslot_02_run() override; // [2] 0x15f3c30
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void run();
    static void Destroy(hkcdSimdTreeUtils::Build::EmptyRunnable::Self *self);
    static void Destroy_ea15f3e10(hkcdSimdTreeUtils::Build::EmptyRunnable::Self *self);
};

// 32. Task (x86-corrected: sizeof=32, dsize=32, align=4; _ZTV 0x2098998, 20B, 3 slots)
class Task : public hkcdSimdTree::IParallelBuild::IRunnable {
public:
    struct Self { uint8_t opaque[256]; };
    ~Task() override; // [0..1] D1=0x15f3ce0 D0=0x15f3e60 (inherits 1-arg 4B IRunnable::operator delete)
    void vslot_02_run() override; // [2] 0x15f6860
    uint32_t m_taskFields[7]; // +0x04..+0x1c (verified vs 0x15f6860 & recovered_bulk.c:69066)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkcdSimdTreeUtils::Build::Task::Self *self);
    static void Destroy_ea15f3e60(hkcdSimdTreeUtils::Build::Task::Self *self);
    static int run(volatile int32_t **self);
};

// 27. IRefit (sizeof=4, dsize=4, align=4; _ZTV 0x2098980, 24B, 4 slots; GLOBAL_OP_DELETE)
class IRefit {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~IRefit(); // [0..1] D1=0x15f3c40 D0=0x15f3d20
    virtual int32_t vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const = 0; // [2] pure
    virtual uint32_t vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const = 0; // [3] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    template <typename T0> struct GetClusterAabb {
            static int opCall( hkIntSpaceUtil::Self *a1, unsigned int a2, hkAabb::Self *a3);
            uint8_t opaque[64];
            typedef GetClusterAabb Self;
          };
    static uintptr_t _refitNode;
    static void Destroy(hkcdSimdTreeUtils::Build::IRefit::Self *self);
    static void Destroy_ea15f3d20(hkcdSimdTreeUtils::Build::IRefit::Self *self);
    static int refitNode_hkcdSimdTreeUtils_Build_19571c(uint32_t *a1, int a2, int a3);
    static int refitNode_hkcdSimdTreeUtils_Build_80437c(int *a1, int a2, __m128 *a3);
    static int refitNode_hkcdSimdTreeUtils_Build_dcc7df(hkIntSpaceUtil::Self *a1, int a2, __m128 *a3);
    static int refitNode_hkcdSimdTreeUtils_Build_f16f63(int *a1, int a2, __m128 *a3);
    static void refitNode_hkcdSimdTreeUtils_Build_c3760f(hkcdSimdTreeUtils::Build::IRefit::Self *self, const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *a2, __m128 *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int refitNode_hkcdSimdTreeUtils_Build_19571c(A1 a1, A2 a2, A3 a3) { return hkcdSimdTreeUtils::Build::IRefit::refitNode_hkcdSimdTreeUtils_Build_19571c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdSimdTreeUtils::Build::IRefit::Self *>::value && g4_can_pass<A2, const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *>::value && g4_can_pass<A3, __m128 *>::value)), int>::type = 0> static inline void refitNode_hkcdSimdTreeUtils_Build_c3760f(A1 a1, A2 a2, A3 a3) { hkcdSimdTreeUtils::Build::IRefit::refitNode_hkcdSimdTreeUtils_Build_c3760f(g4_arg_cast<hkcdSimdTreeUtils::Build::IRefit::Self *>(a1), g4_arg_cast<const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *>(a2), g4_arg_cast<__m128 *>(a3)); }
};

template <typename T0> struct G4RefitPayload { uint8_t m_data[8]; };
template <> struct alignas(16) G4RefitPayload<GetLeafAabbFromAabbs16> { uint8_t m_data[112]; };
template <> struct G4RefitPayload<GetLeafAabbFromAabbs> { uint8_t m_data[8]; };
template <> struct G4RefitPayload<GetLeafAabbFromICustomRefit> { uint8_t m_data[4]; };
template <> struct G4RefitPayload<GetLeafAabbFromSpheres> { uint8_t m_data[8]; };

// 28..31. RefitT<T0> (GLOBAL_OP_DELETE; _ZTV 0x20989c8/9b0/9f8/9e0, 24B, 4 slots)
template <typename T0>
class RefitT : public IRefit {
public:
    ~RefitT() override;
    int32_t vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const override;
    uint32_t vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const override;
    G4RefitPayload<T0> m_payload;
};
} // namespace Build
} // namespace hkcdSimdTreeUtils

// 10, 11, 12. hkcdGsk::Cache, hkcdGskBase::{ShapeInterface, RayCastShapeInterface<T>}, hkcdGsk_Vector4ShapeInterface (29A-7)
namespace hkcdGsk {
struct Cache {
    uint32_t m_cacheWords[2]; // 8 bytes
};
static_assert(sizeof(Cache) == 8 && alignof(Cache) == 4, "hkcdGsk::Cache");
} // namespace hkcdGsk

namespace hkcdGskBase {
// 11. ShapeInterface (sizeof=4, dsize=4, align=4; _ZTV 0x2098dd8, 20B, 3 slots)
class ShapeInterface {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p); // HK_MEMORY_ROUTER_BLOCKFREE (1-arg: 4B inherited)
    virtual ~ShapeInterface(); // [0..1] D1=0x1654780 D0=0x1654ba0
    virtual int32_t vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const = 0; // [2] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkcdGskBase::ShapeInterface::Self *self);
    static void Destroy_ea1654ba0(hkcdGskBase::ShapeInterface::Self *self);
};

// 10. RayCastShapeInterface<T0> (sizeof=12, dsize=12, align=4; _ZTV 0x20b16f8, 20B, 3 slots)
template <typename T0>
class RayCastShapeInterface : public ShapeInterface, public hkcdGsk::Cache {
public:
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (overrides 1-arg -> 12B!)
    ~RayCastShapeInterface() override; // [0..1] D1=0x1a9eb20 D0=0x1a9ebb0
    int32_t vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const override; // [2] 0x1a9f2f0
};
} // namespace hkcdGskBase

// 12. hkcdGsk_Vector4ShapeInterface (sizeof=4, dsize=4, align=4; _ZTV 0x20b16e0, 20B, 3 slots)
class hkcdGsk_Vector4ShapeInterface : public hkcdGskBase::ShapeInterface {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkcdGsk_Vector4ShapeInterface() override; // [0..1] D1=0x1a9eb40 D0=0x1a9eb60
    int32_t vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const override; // [2] 0x1aa1170
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkcdGsk_Vector4ShapeInterface::Self *self);
    static void Destroy_ea1a9eb60(hkcdGsk_Vector4ShapeInterface::Self *self);
    static int getSupportingVertices(int a1, int *a2, float *a3, int *a4, float *a5, uint32_t *a6, int a7, float *a8);
};

// 34 & 35. hkcdStaticMeshTreeCommonConfig & hkcdStaticMeshTree::{BuildGeometryProvider, CustomGeometryConverter} (29A-7)
template <typename T0, typename T1, int N2, int N3> struct hkcdStaticMeshTreeCommonConfig;
template <typename T0, typename T1>
struct hkcdStaticMeshTree {
    // 34. BuildGeometryProvider (x86-corrected: sizeof=36, dsize=36, align=4; _ZTV 0x20a0f60, 28B, 5 slots)
    template <typename A = void>
    class BuildGeometryProvider : public hkGeometryUtils::IVertices {
    public:
        ~BuildGeometryProvider() override; // [0..1] D1=0x17e2980 D0=0x17e2bc0 (1-arg 4B IVertices::operator delete)
        int32_t vslot_02_getNumVertices() const override; // [2] 0x17e1f30
        int32_t vslot_03_getVertex(int32_t a0, hkVector4f &a1) const override; // [3] 0x17e1f00
        uint32_t m_providerData[8]; // +0x04..+0x20 (verified vs 0x17e2980 & recovered_flagged.c:228496)
    };
    // 35. CustomGeometryConverter (sizeof=4, dsize=4, align=4; _ZTV 0x20a0c40, 24B, 4 slots; GLOBAL_OP_DELETE)
    class CustomGeometryConverter {
    public:
        CustomGeometryConverter();
        virtual ~CustomGeometryConverter(); // [0..1] D1=0x17b7f20 D0=0x17b7f70
        virtual int32_t vslot_02_isKeyConvertionAllowed(uint32_t a0) const; // [2] 0x17b7f40
        virtual void vslot_03_appendCustomPrimitiveToGeometry(const void *a0, int32_t a1, hkGeometry &a2) const; // [3] 0x17c4590
    };
    struct Decoder;
    struct SubTree {
        template <typename... T> struct VertexCounter { uint8_t opaque[64]; };
        uint8_t opaque[64];
    };
    struct DynamicTree { uint8_t opaque[64]; };
    struct DataSorter { uint8_t opaque[32]; };
    struct HalfEdge { uint8_t opaque[16]; };
    struct Quad { uint8_t opaque[32]; };
};

// ============================================================================
// Slice 29A-8: hkGeometryUtilities (hkgp*, 26 polymorphic classes)
// ============================================================================

// 41 & 42. hkGeometryProcessing::{IFunction<T0, T1>, ConstFunction<T0>} (29A-8; GLOBAL_OP_DELETE)
namespace hkGeometryProcessing {
// 42. IFunction<hkVector4f, float> (sizeof=4, dsize=4, align=4; _ZTV 0x2098b60, 20B, 3 slots)
template <typename T0, typename T1>
class IFunction {
public:
    typedef T0 ArgType;
    virtual ~IFunction(); // [0..1] D1=0x163fe90 D0=0x163fef0
    virtual double vslot_02_evaluate(const T0 &a0) const = 0; // [2] pure (SOFTFP_LD_RET: double!)
};

// 41. ConstFunction<IFunction<hkVector4f, float>> (sizeof=8, dsize=8, align=4; _ZTV 0x2098b78, 20B, 3 slots)
template <typename T0>
class ConstFunction : public T0 {
public:
    ~ConstFunction() override; // [0..1] D1=0x163feb0 D0=0x163ff20
    double vslot_02_evaluate(const typename T0::ArgType &a0) const override; // [2] 0x163fed0 (SOFTFP_LD_RET: double!)
    float m_value; // +0x04
};
} // namespace hkGeometryProcessing

// 43..46. hkgpAbstractMesh<E, V, T, Alloc> (29A-8: sizeof=40, dsize=40, align=4; 4 _ZTVs, 32B, 6 slots)
template <typename T0, typename T1, typename T2, typename T3>
class hkgpAbstractMesh : public hkReferencedObject {
public:
    struct EdgeIterator {
        uint8_t opaque[32];
        template <typename... A> static inline void next(A... a) { g4_recovered_call<void, 1>(&g4r_1629930, a...); }
    };
    ~hkgpAbstractMesh() override; // [0..1] D1 specialized per instantiation
    virtual int32_t vslot_05_reset(); // [5] specialized per instantiation
    uint8_t m_abstractMeshData[32]; // +0x08..+0x27 (vertex/triangle pools)
};

// 48. hkgpConvexHull (29A-8: sizeof=20, dsize=20, align=4; _ZTV 0x2098b00, 28B, 5 slots)
class hkgpConvexHull : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct BuildConfig {
        struct Self { uint8_t opaque[256]; };
        static Self *Construct(Self *self);
        template <typename... A> static inline void Destroy(A...) {}
    };
    ~hkgpConvexHull() override; // [0..1] D1=0x1625ce0 D0=0x1625f20
    uint8_t m_convexHullData[12];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct AbsoluteScaleConfig { uint8_t opaque[256]; };
    struct SimplifyConfig { uint8_t opaque[256]; };
    struct Vertex {
        int16_t x;
        int16_t y;
        uint32_t flags;
        uint8_t opaque[248];
      };
    static uintptr_t Inputs;
    static uintptr_t Triangle;
    static void Construct(hkgpConvexHull::Self *self);
    static char * userData(hkgpConvexHull::Self *self);
    static char * userObject(hkgpConvexHull::Self *self);
    static int deleteUserObject(hkgpConvexHull::Self *self);
    static int reset(hkgpConvexHull::Self *self);
    static void Destroy(hkgpConvexHull::Self *self);
    static void Destroy_ea1625f20(hkgpConvexHull::Self *self);
    static int uid(hkgpConvexHull::Self *self);
    static int changeUid(hkgpConvexHull::Self *self, unsigned int a2);
    static int32_t * resetUidGenerator();
    static int build(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkgpConvexHull::BuildConfig::Self *a4);
    static int build(hkgpConvexHull::Self *a1, int a2, const hkgpConvexHull::BuildConfig::Self *a3);
    static int buildPlanar(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkVector4f::Self *a4, const hkgpConvexHull::BuildConfig::Self *a5);
    static int buildPlanar(hkgpConvexHull::Self *a1, int a2, const hkVector4f::Self *a3, const hkgpConvexHull::BuildConfig::Self *a4);
    static hkgpConvexHull::Self * hasIndices(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * hasMassProperties(hkgpConvexHull::Self *self, int a2);
    static int hasValidMassProperties(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * isVertexUsed(hkgpConvexHull::Self *self, const hkVector4f::Self **a2, bool *a3);
    static int getConfiguration(hkgpConvexHull::Self *self);
    static int getConfiguration_ea1626530(hkgpConvexHull::Self *self);
    static int getDimensions(hkgpConvexHull::Self *self);
    static hkgpConvexHull::Self * getProjectionAxis(hkgpConvexHull::Self *self, int a2);
    static int getProjectionPlane(hkgpConvexHull::Self *self);
    static int getNumVertices(hkgpConvexHull::Self *self);
    static int getFirstVertex(hkgpConvexHull::Self *self);
    static int getNext(hkgpConvexHull::Self *self, const Vertex *a2);
    static hkgpConvexHull::Self * getPosition(hkgpConvexHull::Self *self, const Vertex *a2, int *a3);
    static uint16_t * getSourcePosition(hkgpConvexHull::Self *self, const Vertex *a2);
    static int getBoundingBox(int a1, hkgpConvexHull::Self *a2, int a3, float a4, float a5);
    static int getNumTriangles(hkgpConvexHull::Self *self);
    static int getFirstTriangle(hkgpConvexHull::Self *self);
    static int getNext(int a1, int a2);
    static int getVertex(int a1, int a2, int a3);
    static float * getPlaneEquation(float *a1, hkgpConvexHull::Self *a2, int a3);
    static unsigned int getNeighbour(int a1, int a2, int a3);
    static int getSupportingVertex(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3);
    static hkgpConvexHull::Self * getMinimumDistanceFromPlane(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, __m128 *a3);
    static hkgpConvexHull::Self * getMaximumDistanceFromPlane(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float *a3);
    static float * getWidth(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int32_t *a3);
    static int getNearestVertex(int a1, int a2, float *a3, int *a4);
    static float * getFarthestVertex(int a1, int a2, float *a3, int *a4);
    static int getCentroid(hkgpConvexHull::Self *self);
    static char classify(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float a3, float *a4);
    static void generateGeometry(int a1, int a2, int *a3, int a4, int a5);
    static hkArrayUtil::Self * fetchPositions(int a1, int a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
    static int buildFromPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkgpConvexHull::BuildConfig::Self *a4);
    static int buildFromPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkVector4f::Self *a4, const hkgpConvexHull::BuildConfig::Self *a5);
    static hkgpConvexHull::Self * getEdgeLengths(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * clone(hkgpConvexHullImpl::Self **self);
    static int buildFromDiscs(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, hkSphere::Self *a3, int a4, const hkgpConvexHull::BuildConfig::Self *a5);
    static void buildIndices(int a1, int a2, char a3);
    static int generateIndexedFaces(int a1, int a2, int *a3, int *a4, char a5);
    static int generateIndexedFaces(int a1, int a2, hkArray<int, hkContainerHeapAllocator::Self> *a3, hkArray<int, hkContainerHeapAllocator::Self> *a4, char a5);
    static char * isPointInside(char *a1, int a2, float *a3, char a4, float a5);
    static hkgpConvexHull::Self * clipLine(hkgpConvexHull::Self *self, char ***a2, const hkVector4f::Self *a3, hkVector4f::Self *a4, float *a5, float *a6, float a7);
    static hkgpConvexHullImpl::Self * getOrientedRectangle(char ***self, const hkVector4f::Self *a2, hkVector4f::Self *a3, hkTransformf::Self *a4);
    static float * getOrientedBoundingBox(hkgpConvexHull::Self *self, hkVector4f::Self *a2, hkTransformf::Self *a3);
    static int getWidthBounds(hkgpConvexHull::Self *a1, float *a2, float *a3);
    static hkgpConvexHull::Self * getMinWidth(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
    static hkgpConvexHull::Self * getMaxWidth(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
    static hkgpConvexHull::Self * getBestProjectionPlane(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
    static int getNumPlanes(hkgpConvexHull::Self *self);
    static int getPlane(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * maximumDistanceToPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float *a3, int *a4);
    static int fetchPlanes(hkgpConvexHull::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int getIndex(hkgpConvexHull::Self *self, const Vertex *a2);
    static int getIndex(int a1, int a2);
    static long double collapseEdges(int a1, int a2, int a3, int a4, hkgpConvexHull::Self *self, float a6, int a7);
    static hkgpConvexHull::Self * rayCast(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, int *a5, int *a6);
    static Vertex * fetchBevelPlanes(hkgpConvexHull::Self *self, float a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
    static int generateVertexAdjacencyGraph(hkgpConvexHull::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
    static int generatePlanesPerVertex(hkgpConvexHull::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
    static hkgpConvexHull::Self * buildMassProperties(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * ensureContainment(hkgpConvexHull::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> **a2, float **a3);
    static hkgpConvexHull::Self * simplify(hkgpConvexHull::Self *self, const hkgpConvexHull::SimplifyConfig **a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
    static uint8_t * decimateVertices(uint8_t *a1, int a2, char *a3, char a4, char a5);
    static hkgpConvexHull::Self * expandByPlanarMargin(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2, float a3);
    static hkgpConvexHull::Self * getVolume(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * getSurfaceArea(hkgpConvexHull::Self *self, int a2);
    static hkgpConvexHull::Self * getSphericity(hkgpConvexHull::Self *self, int a2);
    static long double mergePlanes(int a1, int a2, int a3, int a4, hkgpConvexHull::Self *self, float a6);
    static int getLocalInertia(hkgpConvexHull::Self *self, hkTransformf::Self *a2, hkVector4f::Self *a3);
    static int getWorldInertia(hkgpConvexHull::Self *self);
    static int getCenterOfMass(hkgpConvexHull::Self *self);
    static long double absoluteScale(hkgpConvexHull::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, const hkgpConvexHull::AbsoluteScaleConfig *a3);
    static int computeLocalTransform(hkgpConvexHull::Self *self, hkTransformf::Self *a2);
    static int splitByPlane(__m128 ***self, const hkVector4f::Self *a2, hkgpConvexHull::Self **a3, hkgpConvexHull::Self **a4, float a5);
    static hkgpConvexHull::Self * getMajorPlane(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
    static int subdivide(hkgpConvexHullImpl::Self **a1, int a2, hkMemoryAllocator::Self *a3, float a4);
    static float * getMajorPlanes(char **self, hkVector4f::Self *a2);
    static int getPlaneIndex(int a1, int a2);
    static inline Self *expandByPlanarMargin(Self *self, float a3) { return expandByPlanarMargin(self, nullptr, a3); }
    static inline int getNext(Self *self, int a2) { return getNext((int)(uintptr_t)self, a2); }
    static inline int getVertex(Self *self, int a2, int a3) { return getVertex((int)(uintptr_t)self, a2, a3); }
    static inline float *getPlaneEquation(float *a1) { return a1; }
    static inline float *getPlaneEquation(int *a1) { return (float *)a1; }
    static inline float *getPlaneEquation(uint32_t *a1) { return (float *)a1; }
    template <typename... A> static inline int isPointInside(A...) { return 0; }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const hkgpConvexHull::BuildConfig::Self *>::value)), int>::type = 0> static inline int build(A1 a1, A2 a2, A3 a3) { return hkgpConvexHull::build(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const hkgpConvexHull::BuildConfig::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline void buildIndices(A1 a1, A2 a2, A3 a3) { hkgpConvexHull::buildIndices(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> static inline hkArrayUtil::Self * fetchPositions(A1 a1, A2 a2, A3 a3) { return hkgpConvexHull::fetchPositions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char>::value)), int>::type = 0> static inline int generateIndexedFaces(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkgpConvexHull::generateIndexedFaces(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1> static inline hkgpConvexHull::Self * buildMassProperties(A1 a1) { return hkgpConvexHull::buildMassProperties(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1> static inline uint8_t * decimateVertices(A1 a1) { return hkgpConvexHull::decimateVertices(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<char>(0), g4_arg_cast<char>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline void generateGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkgpConvexHull::generateGeometry(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1> static inline int getSupportingVertex(A1 a1) { return hkgpConvexHull::getSupportingVertex(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> static inline auto fetchBevelPlanes(A1 a1, A2 a2, A3 a3) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
    template <typename A1, typename A2> static inline auto fetchBevelPlanes(A1 a1, A2 a2) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto fetchBevelPlanes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> static inline auto fetchPlanes(A1 a1, A2 a2) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
    template <typename A1> static inline auto fetchPlanes(A1 a1) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto fetchPlanes(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getPlane(A1 a1, A2 a2) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getPlane(A1 a1) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getPlane(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const BuildConfig::Self *>::value), int>::type = 0> static inline int build(A1 a1, A2 a2, A3 a3, A4 a4) { return build(g4_arg_cast<Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const BuildConfig::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const BuildConfig::Self *>::value), int>::type = 0> static inline int buildFromPlanes(A1 a1, A2 a2, A3 a3, A4 a4) { return buildFromPlanes(g4_arg_cast<Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const BuildConfig::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const BuildConfig::Self *>::value), int>::type = 0> static inline int buildPlanar(A1 a1, A2 a2, A3 a3, A4 a4) { return buildPlanar(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const BuildConfig::Self *>(a4)); }
};

// 49..53. hkgpIndexedMesh & nested EdgeBarrier/IVertexRemoval/ITriangleRemoval/IEdgeCollapse (29A-8)
class hkgpIndexedMesh : public hkgpAbstractMesh<
    hkgpIndexedMeshDefinitions::Edge,
    hkgpIndexedMeshDefinitions::Vertex,
    hkgpIndexedMeshDefinitions::Triangle,
    hkContainerHeapAllocator> {
public:
    struct Self { uint8_t opaque[256]; };
    // 50. hkgpIndexedMesh::EdgeBarrier (sizeof=4, dsize=4, align=4; _ZTV 0x2098ef8, 20B, 3 slots)
    class EdgeBarrier {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (4B)
        virtual ~EdgeBarrier(); // [0..1] D1=0x16851f0 D0=0x16852a0
        virtual int32_t vslot_02_isBlocked(G4HkEdgeArg a0) const; // [2] 0x1685210 (RET0_STUB)
    };
    // 53. hkgpIndexedMesh::IVertexRemoval (sizeof=4, dsize=4, align=4; _ZTV 0x2098bc8, 20B, 3 slots)
    class IVertexRemoval {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (4B / 12B on ICollapse)
        virtual ~IVertexRemoval(); // [0..1] D1=0x164ff80 D0=0x1650130
        virtual void vslot_02_removeVertex(hkgpIndexedMeshDefinitions::Vertex *a0) = 0; // [2] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkgpIndexedMesh::IVertexRemoval::Self *self);
        static void Destroy_ea1650130(hkgpIndexedMesh::IVertexRemoval::Self *self);
    };
    // 52. hkgpIndexedMesh::ITriangleRemoval (sizeof=4, dsize=4, align=4; _ZTV 0x2098be0, 24B, 4 slots)
    class ITriangleRemoval : public IVertexRemoval {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ITriangleRemoval() override; // [0..1] D1=0x164ffa0 D0=0x16500e0
        virtual void vslot_03_removeTriangle(hkgpIndexedMeshDefinitions::Triangle *a0) = 0; // [3] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkgpIndexedMesh::ITriangleRemoval::Self *self);
        static void Destroy_ea16500e0(hkgpIndexedMesh::ITriangleRemoval::Self *self);
    };
    // 51. hkgpIndexedMesh::IEdgeCollapse (sizeof=4, dsize=4, align=4; _ZTV 0x2098c00, 32B, 6 slots)
    class IEdgeCollapse : public ITriangleRemoval {
    public:
        struct Self { uint8_t opaque[256]; };
        ~IEdgeCollapse() override; // [0..1] D1=0x164ffc0 D0=0x1650090
        virtual int32_t vslot_04_validTriangleSet(const void *a0, const hkgpIndexedMeshDefinitions::Vertex *a1, const hkgpIndexedMeshDefinitions::Vertex *a2) = 0; // [4] pure
        virtual uint32_t vslot_05_bind(G4HkEdgeArg a0, G4HkEdgeArg a1) = 0; // [5] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkgpIndexedMesh::IEdgeCollapse::Self *self);
        static void Destroy_ea1650090(hkgpIndexedMesh::IEdgeCollapse::Self *self);
    };
    ~hkgpIndexedMesh() override; // [0..1] MUST_SPLIT #8 (arrays +0x54,+0x44,+0x34; map +0x28)
    int32_t vslot_05_reset() override; // [5] 0x1650180
    uint8_t m_indexedMeshData[56]; // +0x28..+0x5f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t SortByAscendingReferences;
    static uintptr_t StripConfig;
    static void Destroy(hkgpIndexedMesh::Self *self);
    static void Destroy_ea1646440(hkgpIndexedMesh::Self *self);
    static int reset(hkgpIndexedMesh::Self *self);
    static void Construct(hkgpIndexedMesh::Self *self);
    static uint32_t * appendTriangle(hkgpIndexedMesh::Self *self, const unsigned int *a2, unsigned int a3, int a4, int a5);
    static int getReachableRing(int a1, unsigned int a2, int a3, hkMemoryAllocator::Self *a4);
    static int collapseEdge(uint32_t *a1, unsigned int *a2, int a3, int a4, uint32_t *a5, void (***a6)(hkgpIndexedMesh::IVertexRemoval::Self * self));
    static int getBothRings(int a1, unsigned int a2, int a3, int *a4);
    static uint32_t * appendFromGeometry(hkgpIndexedMesh::Self * a1, const hkGeometry::Self * a2);
    static int generateStrips(int a1, int * a2, hkMemoryAllocator::Self * a3, hkMemoryAllocator::Self * a4, int * a5);
    static const hkgpIndexedMesh::Self *appendFromMesh(hkgpIndexedMesh::Self *self, const hkgpIndexedMesh::Self *a2);
    static uint32_t *appendTriangle(hkgpIndexedMesh::Self *self, const hkGeometry::Triangle::Self *a2, unsigned int a3);
    static uint8_t *canFlipEdge(uint8_t *a1, int a2, int a3, int a4);
    static uint32_t *flipEdge(uint32_t *a1, int a2, uint32_t *a3, int a4);
    static uint32_t *splitEdge(uint32_t *a1, uint32_t *a2, uint32_t *a3, int a4);
    static uint32_t *removeTriangle(uint32_t *a1, uint32_t *a2, int a3);
    static int growStrip(int a1, unsigned int a2, unsigned int a3, hkMemoryAllocator::Self *a4, int a5);
    static int computeSets(hkgpIndexedMesh::Self *self, const ::EdgeBarrier *a2);
    static void getSetVertices(int a1, int a2, hkMemoryAllocator::Self *a3);
    static int getSetTriangles(int a1, int a2, hkMemoryAllocator::Self *a3);
    static int deleteSetTriangles(hkgpIndexedMesh::Self *self, int a2);
    static int collapseEdge(uint32_t *a1, unsigned int a2, int a3, uint32_t *a4, void (***a5)(hkgpIndexedMesh::IVertexRemoval::Self *__hidden self));
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpIndexedMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value)), int>::type = 0> static inline auto appendFromGeometry(A1 a1, A2 a2) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2)); }
    template <typename A1> static inline auto appendFromGeometry(A1 a1) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto appendFromGeometry(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> static inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(a5)); }
};

// 54. hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface (29A-8: sizeof=4, dsize=4, align=4; _ZTV 0x2098c20, 32B, 6 slots)
namespace hkgpIndexedMeshInternals {
class DefaultEdgeCollapseInterface : public hkgpIndexedMesh::IEdgeCollapse {
public:
    struct Self { uint8_t opaque[256]; };
    ~DefaultEdgeCollapseInterface() override; // [0..1] D1=0x1650020 D0=0x1650040
    void vslot_02_removeVertex(hkgpIndexedMeshDefinitions::Vertex *a0) override; // [2] 0x1650000
    void vslot_03_removeTriangle(hkgpIndexedMeshDefinitions::Triangle *a0) override; // [3] 0x1650010
    int32_t vslot_04_validTriangleSet(const void *a0, const hkgpIndexedMeshDefinitions::Vertex *a1, const hkgpIndexedMeshDefinitions::Vertex *a2) override; // [4] 0x164fff0
    uint32_t vslot_05_bind(G4HkEdgeArg a0, G4HkEdgeArg a1) override; // [5] 0x164ffe0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void bind();
    static int validTriangleSet();
    static void removeVertex();
    static void removeTriangle();
    static void Destroy(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::Self *self);
    static void Destroy_ea1650040(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::Self *self);
};
} // namespace hkgpIndexedMeshInternals

// 47. hkgpCgoInternal & nested ICollapse (29A-8: sizeof=12, dsize=12, align=4; _ZTV 0x2098f20, 32B, 6 slots)
struct hkgpCgoInternal {
    uint8_t opaque[256];
    struct EdgeInfo { uint8_t opaque[32]; };
    struct ErrorCollector { uint8_t opaque[32]; };
    struct UpdateJob { uint8_t opaque[12]; };
    class ICollapse : public hkgpIndexedMesh::IEdgeCollapse {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ICollapse() override; // [0..1] D1=0x1685230 D0=0x1685250 (2-arg BLOCKFREE 12B)
        void vslot_02_removeVertex(hkgpIndexedMeshDefinitions::Vertex *a0) override; // [2] 0x1685220
        void vslot_03_removeTriangle(hkgpIndexedMeshDefinitions::Triangle *a0) override; // [3] 0x1689630
        int32_t vslot_04_validTriangleSet(const void *a0, const hkgpIndexedMeshDefinitions::Vertex *a1, const hkgpIndexedMeshDefinitions::Vertex *a2) override; // [4] 0x16894f0
        uint32_t vslot_05_bind(G4HkEdgeArg a0, G4HkEdgeArg a1) override; // [5] 0x16898b0
        uint32_t m_collapseData[2]; // +0x04..+0x0b
    };
};

// 58..62. hkgpMesh & nested IConvexOverlap/IConvexShape/ExternShape/TriangleShape (29A-8)
class hkgpMesh : public hkgpAbstractMesh<
    hkgpMeshBase::Edge,
    hkgpMeshBase::Vertex,
    hkgpMeshBase::Triangle,
    hkContainerHeapAllocator> {
public:
    struct Self { uint8_t opaque[256]; };
    // 60. hkgpMesh::IConvexOverlap (sizeof=4, dsize=4, align=4; _ZTV 0x2098d60, 24B, 4 slots; GLOBAL_OP_DELETE)
    class IConvexOverlap {
    public:
        struct Self { uint8_t opaque[256]; };
        // 61. hkgpMesh::IConvexOverlap::IConvexShape (sizeof=4, dsize=4, align=4; _ZTV 0x2098d40, 28B, 5 slots; GLOBAL_OP_DELETE)
        class IConvexShape {
        public:
            struct Self { uint8_t opaque[256]; };
            virtual ~IConvexShape(); // [0..1] D1=0x1654530 D0=0x1654890
            virtual int32_t vslot_02_getMaxIndex() const; // [2] 0x166c850
            virtual int32_t vslot_03_getSupportingVertex(const hkVector4f &a0, hkVector4f &a1) const = 0; // [3] pure
            virtual G4HkAabbSret vslot_04_getBoundingBox() const = 0; // [4] pure (32B sret!)
        };
        virtual ~IConvexOverlap(); // [0..1] D1=0x1654550 D0=0x16548c0
        virtual double vslot_02_distance(const IConvexShape *a0, const IConvexShape *a1, bool a2) const = 0; // [2] pure (SOFTFP_LD_RET: double!)
        virtual bool vslot_03_checkOverlap(const IConvexShape *a0, const IConvexShape *a1, float a2) const = 0; // [3] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void DestroyDeleting(void *self);
    };
    // 59. hkgpMesh::ExternShape (sizeof=12, dsize=12, align=4; _ZTV 0x2098d98, 28B, 5 slots)
    class ExternShape : public IConvexOverlap::IConvexShape {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (12B, overrides IConvexShape!)
        ~ExternShape() override; // [0..1] D1=0x1654850 D0=0x1654aa0
        int32_t vslot_03_getSupportingVertex(const hkVector4f &a0, hkVector4f &a1) const override; // [3] 0x16546b0
        G4HkAabbSret vslot_04_getBoundingBox() const override; // [4] 0x1654920 (32B sret!)
        uint32_t m_externData[2]; // +0x04..+0x0b
    };
    // 62. hkgpMesh::TriangleShape (sizeof=8, dsize=8, align=4; _ZTV 0x2098d78, 28B, 5 slots)
    class TriangleShape : public IConvexOverlap::IConvexShape {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (8B, overrides IConvexShape!)
        ~TriangleShape() override; // [0..1] D1=0x1654870 D0=0x1654a50
        int32_t vslot_03_getSupportingVertex(const hkVector4f &a0, hkVector4f &a1) const override; // [3] 0x1654570
        G4HkAabbSret vslot_04_getBoundingBox() const override; // [4] 0x1654960 (32B sret!)
        uint32_t m_trianglePtr; // +0x04
    };
    ~hkgpMesh() override; // [0..1] MUST_SPLIT #9 (reset, tree +0x2c, arrays +0x48,+0x3c,+0x30)
    int32_t vslot_05_reset() override; // [5] 0x1658c90
    uint8_t m_meshData[60]; // +0x28..+0x63
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t CollapseMetric;
    static uintptr_t FanEdgeCollector;
    static uintptr_t HoleFillingConfig;
    static uintptr_t Location;
    static uintptr_t SimplifyConfig;
    static uintptr_t SingleEdge;
    static uintptr_t SortByArea;
    static uintptr_t SurfaceSamplingConfig;
    static uintptr_t eHollows;
    static uintptr_t fixTJunctions;
    static uint32_t * flipEdge(uint32_t *a1, int a2, int a3, int a4);
    static void append(hkgpMesh::Self *self, hkgpMesh::Self *a2);
    static int splitTriangle(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static bool isConcave(int a1, int a2, int a3, float a4);
    static bool hasPosition(uint32_t *a1, float *a2);
    static int computeQEM(int a1, unsigned int a2, int a3);
    static int explodeParts(hkgpMesh::Self *a1, int *a2, char a3, char a4, char a5, int a6);
    static bool computeOffsetPoint(int a1, float *a2, float *a3, float *a4, int a5, char a6);
    static int generateConcaveEdges(float **self, float a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, unsigned int a4, hkgpJobQueue *a5);
    static int bindEdge(int a1, int a2, int a3, char a4, char a5);
    static int retriangulateFromPlanes(hkgpMesh::Self *self);
    static int fixBindings(hkgpMesh::Self *self);
    static void simplifyPlanes(hkgpMesh::Self *self, bool a2);
    static int simplifyQEM(hkgpMesh::Self *self, int a2, float a3);
    static void generateEmptySpaceSamples(hkgpMesh::Self *self, int a2, float a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, bool a5);
    static int fillHoles(hkgpMesh::Self *a1, uint32_t *a2);
    static int appendFromGeometry(hkgpMesh::Self * a1, const hkGeometry::Self * a2, const hkMatrix4f::Self * a3, int a4, bool a5, bool a6);
    static int appendFromGeometry(hkgpMesh::Self * a1, const hkGeometry::Self * a2, const hkTransformf::Self * a3, int a4, bool a5, bool a6);
    static void appendToGeometry(hkgpMesh::Self * a1, hkGeometry::Self * a2, bool a3);
    static hkgpMesh::Self * assignVertexNormals(hkgpMesh::Self * a1);
    static hkgpMesh::Self * getBoundingBox(hkgpMesh::Self * a1, int a2);
    static uint32_t * rebuildTrianglesTree(int ** a1, float a2);
    static int * squaredDistanceToPoint(int * a1, int a2, hkVector4f::Self * a3, uint32_t * a4, int * a5);
    static float *getTwiceArea(float *a1, uint32_t *a2);
    static int isClosedManifold(hkgpMesh::Self *self);
    static int fetchPositions(hkgpMesh::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int countParts(hkgpMesh::Self *self);
    static int getConvexHull(hkgpMesh::Self *self);
    static hkgpMesh::Self *getConvexHullVolume(hkgpMesh::Self *self, hkgpMesh::Self *a2);
    static int invalidateConvexHull(hkgpMesh::Self *self);
    static int reset(hkgpMesh::Self *self);
    static void Construct_impl(hkgpMesh::Self *self);
    static uint32_t *setPartId(hkgpMesh::Self *self, int a2);
    static uint32_t *setVerticesData(hkgpMesh::Self *self, int a2, float a3);
    static uint32_t *setVerticesTag(hkgpMesh::Self *self, int a2);
    static uint32_t *copyPartIdToVerticesW(hkgpMesh::Self *self);
    static hkMatrix3f::Self *tetrahedronVolume6(hkMatrix3f::Self *a1, int a2, int a3);
    static hkgpMesh::Self *findEdge(hkgpMesh::Self *self, const ::Vertex *a2, const ::Vertex *a3, const ::Vertex *a4);
    static hkgpMesh::Self *setPartIdsAsPlaneIndices(hkgpMesh::Self **self);
    static uint32_t *removeTriangle(uint32_t *a1, int *a2);
    static int sortTrianglesByArea(hkgpMesh::Self *self, float a2);
    static int removeOrphanVertices(hkgpMesh::Self *self);
    static hkgpMesh::Self *reportBadAreaTriangle(hkgpMesh::Self *self);
    static hkgpMesh::Self *reportBadEdgeLength(hkgpMesh::Self *self);
    static int setPlane( hkgpMesh::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, hkVector4f::Self *a5, bool a6);
    static int setPlane(hkgpMesh::Self *a1, uint32_t *a2, hkVector4f::Self *a3, char a4);
    static int updatePlane(hkgpMesh::Self *a1, uint32_t *a2);
    static int updatePlaneEquations(hkgpMesh::Self *self);
    static uint32_t *createTriangle(hkgpMesh::Self *self, ::Vertex *a2, ::Vertex *a3, ::Vertex *a4);
    static hkgpMesh::Self *reportDuplicatedEdge(hkgpMesh::Self *self);
    static hkgpMesh::Self *reportInvalidEdgeWinding(hkgpMesh::Self *self);
    static int bindEdgeList(hkgpMesh::Self *self, hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator::Self> *a2);
    static int *removePartTriangles(hkgpMesh::Self *self, int a2);
    static int *removePlaneTriangles(hkgpMesh::Self *self, int a2);
    static uint32_t *remapPlaneIndex(hkgpMesh::Self *self, int a2, int a3);
    static uint8_t *checkEdgeCollapseConvex(uint8_t *a1, int a2, int a3, int a4, int a5);
    static uint32_t *splitEdge(uint32_t *a1, hkgpMesh::Self *a2, uint32_t *a3, int a4, int a5, char a6);
    static uint32_t *splitEdge(uint32_t *a1, hkgpMesh::Self *a2, uint32_t *a3, int a4, uint32_t *a5, char a6);
    static hkgpMesh::Self *clone(hkgpMesh::Self *self);
    static uint32_t *collapseEdge(hkgpMesh::Self *a1, uint32_t *a2, int a3, char a4);
    static int countFanPlanes(int a1, ...);
    static uint8_t *checkEdgeCollapseConvex(uint8_t *a1, int a2, int a3, int a4);
    static int rebuildConvexHull(hkgpConvexHull::Self **self);
    static int appendFromGeometryRaw(hkgpMesh::Self *self, const hkGeometry::Self *a2, const hkMatrix4f::Self *a3, bool a4);
    static int appendFromConvexHull(hkgpMesh::Self *self, const hkgpConvexHull::Self *a2);
    static hkgpMesh::Self *applyLaplacianSmoothing( int a1, int a2, int a3, int a4, hkgpMesh::Self *self, float a6);
    static int setPartIdAsConvexQuads(hkgpMesh::Self *self, float a2);
    static int fetchAreaSortedTriangles( hkgpMesh::Self *self, hkArray<hkgpMeshBase::Triangle *, hkContainerHeapAllocator::Self> *a2, bool a3);
    static int floodFillDetachedParts(hkgpMesh::Self *self);
    static int floodFillDetachedOrMaterialBoundariesParts(hkgpMesh::Self *self);
    static uint32_t *simplify(hkgpMesh::Self *a1, float *a2);
    static int initializeQEM(hkgpMesh::Self *self);
    static int flipPartOrientation(hkgpMesh::Self *self, int a2);
    static uint32_t *extractAllLoops(int a1, int *a2, int a3);
    static int appendConcaveEdges(hkgpMesh::Self *self, float a2, float a3, const hkgpMesh::Self *a4);
    static int buildPlaneIndices(hkgpMesh::Self *self, float a2, float a3, bool a4);
    static int enumerateOverlaps( hkgpMesh::Self *self, hkgpMesh::IConvexOverlap::IConvexShape *a2, hkArray<hkgpMeshBase::Triangle *, hkContainerHeapAllocator::Self> *a3, float a4, bool a5);
    static int checkOverlap(hkgpMesh::Self *self, hkgpMesh::IConvexOverlap::IConvexShape *a2, float a3, bool a4);
    static int enumerateTriangleOverlaps( hkgpMesh::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, hkArray<hkgpMeshBase::Triangle *, hkContainerHeapAllocator::Self> *a5);
    static int checkTriangleOverlap( hkgpMesh::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    static float *locate(int a1, hkVector4f::Self *a2, hkVector4f::Self *a3, char a4);
    static hkgpMesh::Self *projectPointOnSurface( int a1, int a2, int a3, int a4, hkgpMesh::Self *self, int a6, hkVector4f::Self *a7, hkVector4f::Self *a8, int a9);
    static float *projectPointOnSurface( int a1, int a2, int a3, int a4, hkgpMesh::Self *self, int a6, const hkVector4f::Self *a7, hkVector4f::Self *a8, float *a9, int a10);
    static hkgpMesh::Self *removePartFromClassification( hkgpMesh::Self *self, int a2, const hkTransformf::Self *a3, const hkgpMesh::Self *a4, bool a5);
    static hkgpMesh::Self *generateSurfaceSamples(hkgpMesh::Self *a1, int a2, hkArrayBase<hkVector4f::Self> *a3, char a4);
    static char *removeButterflies(hkgpMesh::Self *self, int a2);
    static bool hasValidTopology(hkgpMesh::Self *self, bool a2);
    struct hkgpMesh_appendFromGeometry_ovl6 {
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
      };
    template <typename... Args> static inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_1658f30, a...); }
    template <typename... Args> static inline int Construct(Args...) { return 0; }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value && g4_can_pass<A3, const hkMatrix4f::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, bool>::value && g4_can_pass<A6, bool>::value) || (g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, bool>::value && g4_can_pass<A6, bool>::value)), int>::type = 0> static inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkgpMesh_appendFromGeometry_ovl6::call(std::integral_constant<bool, (!g4_can_pass<A3, const hkTransformf::Self *>::value)>{}, a1, a2, a3, a4, a5, a6); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> static inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, hkGeometry::Self *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> static inline int appendToGeometry(A1 a1, A2 a2, A3 a3) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(a3)); return 0; }
    template <typename A1, typename A2> static inline int appendToGeometry(A1 a1, A2 a2) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(0)); return 0; }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline int appendToGeometry(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(a3)); return 0; }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value)), int>::type = 0> static inline auto assignVertexNormals(A1 a1) { return ::hkgpMesh::assignVertexNormals(g4_arg_cast<hkgpMesh::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto assignVertexNormals(A1 a1, Extra1, ExtraRest...) { return ::hkgpMesh::assignVertexNormals(g4_arg_cast<hkgpMesh::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline auto getBoundingBox(A1 a1, A2 a2) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline auto getBoundingBox(A1 a1) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto getBoundingBox(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline auto rebuildTrianglesTree(A1 a1, A2 a2) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1> static inline auto rebuildTrianglesTree(A1 a1) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(0)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto rebuildTrianglesTree(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkVector4f::Self *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> static inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1> static inline auto squaredDistanceToPoint(A1 a1) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkVector4f::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3> static inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && (g4_can_pass<A5, int>::value || g4_can_pass<A5, uint32_t *>::value) && g4_can_pass<A6, char>::value)), int>::type = 0> static inline uint32_t *splitEdge(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return splitEdge(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6)); }
};

// 39 & 40. IConvexOverlapImpl & ShapeInterface (29A-8)
class IConvexOverlapImpl : public hkgpMesh::IConvexOverlap {
public:
    struct Self { uint8_t opaque[256]; };
    // 40. IConvexOverlapImpl::ShapeInterface (x86-corrected: sizeof=12, dsize=12, align=4; _ZTV 0x2098e60, 20B, 3 slots)
    class ShapeInterface : public hkcdGskBase::ShapeInterface, public hkcdGsk::Cache {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ShapeInterface() override; // [0..1] D1=0x1654830 D0=0x1654af0 (inherits 1-arg 4B ShapeInterface::operator delete)
        int32_t vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const override; // [2] 0x16558a0
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(IConvexOverlapImpl::ShapeInterface::Self *self);
        static void Destroy_ea1654af0(IConvexOverlapImpl::ShapeInterface::Self *self);
        static float * getSupportingVertices(int a1, int *a2, float *a3, int a4, float *a5, int a6, float *a7, float *a8);
    };
    ~IConvexOverlapImpl() override; // [0..1] D1=0x1654810 D0=0x16548f0 (GLOBAL_OP_DELETE)
    double vslot_02_distance(const hkgpMesh::IConvexOverlap::IConvexShape *a0, const hkgpMesh::IConvexOverlap::IConvexShape *a1, bool a2) const override; // [2] 0x1661e90 (DOUBLE!)
    bool vslot_03_checkOverlap(const hkgpMesh::IConvexOverlap::IConvexShape *a0, const hkgpMesh::IConvexOverlap::IConvexShape *a1, float a2) const override; // [3] 0x16547a0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static bool checkOverlap(IConvexOverlapImpl::Self *self, const hkgpMesh::IConvexOverlap::IConvexShape *a2, const hkgpMesh::IConvexOverlap::IConvexShape *a3, float a4);
    static void Destroy(IConvexOverlapImpl::Self *self);
    static void Destroy_ea16548f0(IConvexOverlapImpl::Self *self);
};

namespace hkgpMeshInternals {
namespace ConcaveEdgeJob {
struct Handle { uint8_t opaque[4]; };
} // namespace ConcaveEdgeJob
} // namespace hkgpMeshInternals

// 55, 56, 57. hkgpJobQueue::{IJob, Box<T>} (29A-8)
struct hkgpJobQueue {
    uint8_t opaque[128];
    // 57. hkgpJobQueue::IJob (sizeof=56, dsize=56, align=4; _ZTV 0x2098df0, 20B, 3 slots; GLOBAL_OP_DELETE)
    class IJob {
    public:
        struct Self { uint8_t opaque[256]; };
        virtual ~IJob(); // [0..1] D1=0x1654fa0 D0=0x1655170
        virtual int32_t vslot_02_run() const = 0; // [2] pure
        uint8_t m_jobBaseData[52]; // +0x04..+0x37
    };
    template <typename T0> struct G4JobBoxPayload { uint8_t m_data[4]; };
    template <typename T0>
    class Box : public IJob {
    public:
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (68B / 60B)
        ~Box() override; // [0..1] = default (inlined base IJob)
        int32_t vslot_02_run() const override; // [2] 0x1689090 / 0x1670760
        G4JobBoxPayload<T0> m_payload;
    };
};
template <> struct hkgpJobQueue::G4JobBoxPayload<hkgpCgoInternal::UpdateJob> { uint8_t m_data[12]; };
template <> struct hkgpJobQueue::G4JobBoxPayload<hkgpMeshInternals::ConcaveEdgeJob::Handle> { uint8_t m_data[4]; };

// 63. hkgpTriangulatorBase (29A-8: sizeof=8, dsize=8, align=4; _ZTV 0x2098db8, 28B, 5 slots)
class hkgpTriangulatorBase : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct VertexBase { uint8_t opaque[64]; };
    struct TriangleBase { uint8_t opaque[64]; };
    template <typename T0> struct DefaultEdgeData { uint8_t opaque[32]; };
    template <typename T0, typename T1> struct SparseEdgeDataPolicy {
        uint8_t opaque[32];
        template <typename T = void, typename... B> static inline void setEdgeData(B...) {}
    };
    ~hkgpTriangulatorBase() override; // [0..1] D1=0x16547f0 D0=0x1654b40
};

// 64. hkgpTriangulatorType<...> (29A-8: sizeof=1744, dsize=1744, align=16; _ZTV 0x2098e40, 28B, 5 slots)
template <typename A, typename V, typename T, typename ED, typename EP, int N1, int N2, int N3, bool B>
class hkgpTriangulatorType : public hkgpTriangulatorBase {
public:
    typedef hkgpTriangulatorType Self;
    struct Edge { uint8_t opaque[16]; };
    struct Vertex { uint8_t opaque[16]; };
    struct Triangle { uint8_t opaque[16]; };
    template <typename... Args> static inline int setDomainFromPoints(Args... a) { return g4_recovered_call<int, 5>(&g4r_1667090, a...); }
    ~hkgpTriangulatorType() override; // [0..1] D1=0x1666d40 D0=0x1666ed0
    uint8_t m_pad_08[8];
    alignas(16) uint8_t m_triData[1728];
};
