#include "Core/Utils/DecompTypes.h"
#include "havok/HavokGeomLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <pthread.h>

extern "C" {
// Recovered (g4r_*) slot & destructor targets
void g4r_159a870(void *);
void g4r_15b6be0(void *);
void g4r_15f3f00(void *);
int32_t g4r_15f6860(void *);
int32_t g4r_15f90d0(void *, uint32_t, uint32_t, void *, int32_t, int32_t);
uint32_t g4r_15f9760(void *, uint32_t, uint32_t, void *, void *);
int32_t g4r_15fa9e0(void *, uint32_t, uint32_t, void *, int32_t, int32_t);
uint32_t g4r_15fb210(void *, uint32_t, uint32_t, void *, void *);
int32_t g4r_15fcc90(void *, uint32_t, uint32_t, void *, int32_t, int32_t);
uint32_t g4r_15fd410(void *, uint32_t, uint32_t, void *, void *);
void g4r_15feeb0(void *, const void *, int32_t, void *, int32_t, int32_t);
void g4r_15ff880(void *, const void *, int32_t, const void *, void *);
int32_t g4r_1601250(void *);
int32_t g4r_1602590(void *);
void g4r_16045e0(void *);
void g4r_160b9f0(void *);
void g4r_1625ce0(void *);
uint32_t g4r_1654570(void *, const void *, void *);
uint8_t g4r_16547a0(void *, const void *, const void *, float);
void * g4r_1654920(void *, int32_t);
void * g4r_1654960(void *, int32_t);
void g4r_1654fa0(void *);
void g4r_16552b0(void *);
void g4r_1655580(void *);
void * g4r_16558a0(int32_t, const void *, const void *, int32_t, const void *, int32_t, void *, void *);
double g4r_1661e90(void *, const void *, const void *, uint8_t);
void g4r_1666d40(void *);
int32_t g4r_166c850(void);
int32_t g4r_1670760(void *);
int32_t g4r_1689090(void *);
int32_t g4r_1689630(int32_t, int32_t);
void g4r_17c4590(void *, const void *, int32_t, void *);
int32_t g4r_17e1f00(void *, int32_t, void *);
void g4r_17e2980(void *);
void * g4r_1a9f2f0(int32_t, const void *, const void *, int32_t, int32_t, void *, void *, void *);
int32_t g4r_1aa1170(int32_t, const void *, const void *, const void *, const void *, void *, int32_t, void *);

// Decompiled kFnMap targets (including post-NTTP-fix Li28E / Li11ELi21E and missing-proto g4_hkgp* symbols)
void g4_kfn_1591d00(void *) __asm__("_ZN28hkcdPlanarGeometryPrimitives20Collection_28_8c884a7DestroyEPNS_10CollectionILi28EEE");
void g4_kfn_15926e0(void *) __asm__("_ZN20hkcdPlanarCsgOperand7DestroyEPNS_4SelfE");
void g4_kfn_159a780(void) __asm__("_ZN16hkcdPlanarEntity15extractGeometryEv");
void g4_kfn_15c9e60(void *) __asm__("_ZN34hkcdPlanarGeometryPlanesCollection7DestroyEPNS_4SelfE");
void g4_kfn_15d2130(void *) __asm__("_ZN18hkcdPlanarGeometry13VertexStorage17Destroy_ea15d2130EPNS0_4SelfE");
int32_t g4_kfn_15db000(void *, void *) __asm__("_ZN18hkcdPlanarGeometry15extractGeometryEPPN28hkcdPlanarGeometryPrimitives10CollectionILi28EEEPN10hkGeometry4SelfE");
void g4_kfn_15f3c30(void) __asm__("_ZN17hkcdSimdTreeUtils5Build13EmptyRunnable3runEv");
int32_t g4_kfn_1623860(void *) __asm__("_ZN47hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf5resetEP16hkgpAbstractMeshIN18hkgpConvexHullImpl4EdgeENS1_6VertexENS1_8TriangleEN24hkContainerHeapAllocator4SelfEE");
void g4_kfn_1623970(void *) __asm__("_ZN47hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf7DestroyEP16hkgpAbstractMeshIN18hkgpConvexHullImpl4EdgeENS1_6VertexENS1_8TriangleEN24hkContainerHeapAllocator4SelfEE");
double g4_kfn_163fed0(void *) __asm__("_ZN20hkGeometryProcessing45ConstFunction_hkGeometryProcessing_IFu_6a16468evaluateEPNS_13ConstFunctionINS_9IFunctionIN10hkVector4f4SelfEfEEEE");
int32_t g4_kfn_1640260(void *) __asm__("_ZN48hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e275resetEP16hkgpAbstractMeshIN26hkgpIndexedMeshDefinitions4EdgeENS1_6VertexENS1_8TriangleEN24hkContainerHeapAllocator4SelfEE");
void g4_kfn_1640370(void *) __asm__("_ZN48hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e277DestroyEP16hkgpAbstractMeshIN26hkgpIndexedMeshDefinitions4EdgeENS1_6VertexENS1_8TriangleEN24hkContainerHeapAllocator4SelfEE");
void g4_kfn_164ffe0(void) __asm__("_ZN24hkgpIndexedMeshInternals28DefaultEdgeCollapseInterface4bindEv");
int32_t g4_kfn_164fff0(void) __asm__("_ZN24hkgpIndexedMeshInternals28DefaultEdgeCollapseInterface16validTriangleSetEv");
void g4_kfn_1650000(void) __asm__("_ZN24hkgpIndexedMeshInternals28DefaultEdgeCollapseInterface12removeVertexEv");
void g4_kfn_1650010(void) __asm__("_ZN24hkgpIndexedMeshInternals28DefaultEdgeCollapseInterface14removeTriangleEv");
int32_t g4_kfn_1650180(void *) __asm__("_ZN15hkgpIndexedMesh5resetEPNS_4SelfE");
int32_t g4_kfn_16546b0(void *, const void *, void *) __asm__("_ZN23g4_hkgpMesh_ExternShape19getSupportingVertexEPS_PKN10hkVector4f4SelfEPS2_");
int32_t g4_kfn_1655060(void *) __asm__("_ZN23g4_hkgpAbstractMesh_Tri5resetEPS_");
int32_t g4_kfn_16553e0(void *) __asm__("_ZN28g4_hkgpAbstractMesh_MeshBase5resetEPS_");
int32_t g4_kfn_1658c90(void *) __asm__("_ZN8hkgpMesh5resetEPNS_4SelfE");
void g4_kfn_1685220(void) __asm__("_ZN18g4_hkgpCgoInternal9ICollapse12removeVertexEv");
int32_t g4_kfn_16894f0(int32_t, const void *) __asm__("_ZN18g4_hkgpCgoInternal9ICollapse16validTriangleSetEiPj");
uint32_t g4_kfn_16898b0(int32_t, int32_t, int32_t, int32_t, int32_t) __asm__("_ZN18g4_hkgpCgoInternal9ICollapse4bindEiiiii");
int32_t g4_kfn_17b7f40(void) __asm__("_ZN50hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a23CustomGeometryConverter22isKeyConvertionAllowedEv");
int32_t g4_kfn_17e1ef0(void) __asm__("_ZN15hkGeometryUtils9IVertices16isWeldingAllowedEv");
int32_t g4_kfn_17e1f30(void *) __asm__("_ZN50hkcdStaticMeshTree_hkcdStaticMeshTreeCommon_161c5a53BuildGeometryProvider_hkpBvCompressedMeshShape_55a60014getNumVerticesEPN18hkcdStaticMeshTreeI30hkcdStaticMeshTreeCommonConfigIjyLi11ELi21EEN35hkpBvCompressedMeshShapeTreeDataRun4SelfEE21BuildGeometryProviderIN34hkpBvCompressedMeshShape_Internals16GeometryProviderEEE");
}

namespace {
inline int32_t g4_ptr32(const void *p) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_uptr32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32

void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}

void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
    const int32_t capAndFlags = arr->m_capacityAndFlags;
    arr->m_size = 0;
    if (capAndFlags >= 0) {
        const int32_t cap = capAndFlags & 0x3fffffff;
        void *const alloc = &hkContainerHeapAllocator::s_alloc;
        G4_VCALL<void>(alloc, 20, arr->m_data, cap * elemSize);
    }
    arr->m_data = nullptr;
    arr->m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}

void hkRefPtrRelease(void **slot) {
    uint8_t *const obj = static_cast<uint8_t *>(*slot);
    *slot = nullptr;
    if (obj == nullptr) return;
    const uint16_t memSizeAndFlags = *reinterpret_cast<const uint16_t *>(obj + 6);
    if (memSizeAndFlags == 0) return;
    uint32_t *const refWord = reinterpret_cast<uint32_t *>(obj + 4);
    uint32_t oldVal = __atomic_load_n(refWord, __ATOMIC_RELAXED);
    uint32_t newVal = 0;
    do {
        const uint32_t newRef = (oldVal - 1u) & 0xffffu;
        newVal = (oldVal & 0xffff0000u) | newRef;
    } while (!__atomic_compare_exchange_n(refWord, &oldVal, newVal, false, __ATOMIC_ACQ_REL, __ATOMIC_RELAXED));
    if ((newVal & 0xffffu) == 0u) {
        G4_VCALL<void>(obj, 16);
    }
}

void hkMapBaseDestroy(uint8_t *mapBytes) {
    uint32_t *const map = reinterpret_cast<uint32_t *>(mapBytes);
    if (static_cast<int32_t>(map[1]) >= 0) {
        void *const alloc = &hkContainerHeapAllocator::s_alloc;
        const int32_t byteSize = static_cast<int32_t>((map[2] << 3) + 8u);
        G4_VCALL<void>(alloc, 12, reinterpret_cast<void *>(map[0]), byteSize);
    }
    map[0] = 0u;
    map[1] = 0u;
    map[2] = 0xffffffffu;
}
} // namespace

// ============================================================================
// Slice 29A-7: hkCommon Collide (hkcd*)
// ============================================================================

// 2. hkGeometryUtils::IVertices
// Out-of-line Havok geometry base dtors (3A-12a Blocker #2: emit native _ZTVs)
hkGeometry::~hkGeometry() {
    hkHeapArrayDestroy(&m_triangles, 16);
    hkHeapArrayDestroy(&m_vertices, 16);
}
hkcdShape::~hkcdShape() = default;

void hkGeometryUtils::IVertices::operator delete(void *p) { hkRouterFree(p, 4); }
hkGeometryUtils::IVertices::~IVertices() = default;
int32_t hkGeometryUtils::IVertices::vslot_04_isWeldingAllowed(int32_t, int32_t) const { return g4_kfn_17e1ef0(); }

// 19, 3, 18. hkcdPlanarGeometryPrimitives::Collection<28> & trivial-derived collections
template <> hkcdPlanarGeometryPrimitives::Collection<28>::~Collection() { g4_kfn_1591d00(this); }
hkcdConvexCellsCollection::~hkcdConvexCellsCollection() = default;
hkcdPlanarGeometryPolygonCollection::~hkcdPlanarGeometryPolygonCollection() = default;

// 17. hkcdPlanarGeometryPlanesCollection
hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection() { g4_kfn_15c9e60(this); }

// 14. hkcdPlanarEntity
hkcdPlanarEntity::~hkcdPlanarEntity() { g4r_159a870(this); }
void hkcdPlanarEntity::vslot_05_extractGeometry(hkGeometry &) const { g4_kfn_159a780(); }

// 6 & 7. hkcdConvexCellsTree<...> (MUST_SPLIT #1/#2: derived-only +0x10, +0x0c; base ~hkcdPlanarEntity releases +0x08)
using G4CellsTree3DBase = hkcdConvexCellsTree<
    hkcdConvexCellsCollection::Cell,
    hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>,
    hkcdConvexCellsCollection>;
using G4CellsTree2DBase = hkcdConvexCellsTree<
    hkcdPlanarGeometryPolygonCollection::Polygon,
    hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
    hkcdPlanarGeometry>;
template <> G4CellsTree3DBase::~hkcdConvexCellsTree() {
    hkRefPtrRelease(&m_cells);
    hkRefPtrRelease(&m_planes);
}
template <> G4CellsTree2DBase::~hkcdConvexCellsTree() {
    hkRefPtrRelease(&m_cells);
    hkRefPtrRelease(&m_planes);
}

// 4 & 5. hkcdConvexCellsTree2D & hkcdConvexCellsTree3D (inlined base -> = default)
hkcdConvexCellsTree2D::~hkcdConvexCellsTree2D() = default;
hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D() = default;

// 15 & 16. hkcdPlanarGeometry (MUST_SPLIT #4) & VertexStorage
hkcdPlanarGeometry::VertexStorage::~VertexStorage() { g4_kfn_15d2130(this); }
hkcdPlanarGeometry::~hkcdPlanarGeometry() {
    hkRefPtrRelease(&m_planes);
    hkRefPtrRelease(&m_polys);
    hkRefPtrRelease(&m_vertexStorage);
    hkRefPtrRelease(&m_polys);
    hkRefPtrRelease(&m_planes);
}
void hkcdPlanarGeometry::vslot_05_extractGeometry(hkGeometry &a0) const {
    g4_kfn_15db000(const_cast<hkcdPlanarGeometry *>(this), &a0);
}

// 20, 21, 22. hkcdPlanarSolid (MUST_SPLIT #5), ArrayMgr (MUST_SPLIT #6), NodeStorage
hkcdPlanarSolid::ArrayMgr::~ArrayMgr() {
    m_firstFree = -1;
    hkHeapArrayDestroy(&m_freeListSlots, 8);
}
hkcdPlanarSolid::NodeStorage::~NodeStorage() { g4r_15b6be0(this); }
hkcdPlanarSolid::~hkcdPlanarSolid() {
    hkRefPtrRelease(&m_nodes);
    hkRefPtrRelease(&m_planes);
}

// 13. hkcdPlanarCsgOperand
hkcdPlanarCsgOperand::~hkcdPlanarCsgOperand() { g4_kfn_15926e0(this); }

// 36, 37, 38. hkcdVertexGeometry (MUST_SPLIT #7), VPolygonCollectionBase, VPolygonCollection
hkcdVertexGeometry::VPolygonCollectionBase::~VPolygonCollectionBase() = default;
hkcdVertexGeometry::VPolygonCollection::~VPolygonCollection() = default;
hkcdVertexGeometry::~hkcdVertexGeometry() {
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x3c), 4);
    hkHeapArrayDestroy(&m_edges, 16);
    hkHeapArrayDestroy(&m_lines, 16);
    hkHeapArrayDestroy(&m_vertices, 32);
    hkRefPtrRelease(&m_planes);
}

// 8 & 33. hkcdDynamicAabbTree & hkcdStaticAabbTree
hkcdDynamicAabbTree::~hkcdDynamicAabbTree() { g4r_160b9f0(this); }
hkcdStaticAabbTree::~hkcdStaticAabbTree() { g4r_16045e0(this); }

// 24, 25, 9. hkcdSimdTree, IParallelBuild::IRunnable, hkcdDynamicSimdTree (MUST_SPLIT #3)
void hkcdSimdTree::IParallelBuild::IRunnable::operator delete(void *p) { hkRouterFree(p, 4); }
hkcdSimdTree::IParallelBuild::IRunnable::~IRunnable() = default;
void hkcdSimdTree::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkcdSimdTree::~hkcdSimdTree() { g4r_15f3f00(this); }
int32_t hkcdSimdTree::vslot_03_checkIntegrity() const { return g4r_1601250(const_cast<hkcdSimdTree *>(this)); }
hkcdDynamicSimdTree::~hkcdDynamicSimdTree() {
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    pthread_mutex_destroy(reinterpret_cast<pthread_mutex_t *>(base + 0x240));
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x234), 4);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x228), 4);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x11c), 4);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x10), 4);
}
int32_t hkcdDynamicSimdTree::vslot_03_checkIntegrity() const { return g4r_1602590(const_cast<hkcdDynamicSimdTree *>(this)); }

// 26..32. hkcdSimdTreeUtils::Build::{{EmptyRunnable, Task, IRefit, RefitT<...>}}
hkcdSimdTreeUtils::Build::EmptyRunnable::~EmptyRunnable() = default;
void hkcdSimdTreeUtils::Build::EmptyRunnable::vslot_02_run() { g4_kfn_15f3c30(); }
hkcdSimdTreeUtils::Build::Task::~Task() = default;
void hkcdSimdTreeUtils::Build::Task::vslot_02_run() { g4r_15f6860(this); }
hkcdSimdTreeUtils::Build::IRefit::~IRefit() = default;

using G4RefitAabbs16 = hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>;
using G4RefitAabbs = hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>;
using G4RefitCustom = hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>;
using G4RefitSpheres = hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>;

template <> G4RefitAabbs16::~RefitT() = default;
template <> int32_t G4RefitAabbs16::vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const {
    g4r_15feeb0(const_cast<G4RefitAabbs16 *>(this), a0, a1, a2, a3, a4); return 0;
}
template <> uint32_t G4RefitAabbs16::vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const {
    g4r_15ff880(const_cast<G4RefitAabbs16 *>(this), a0, a1, a2, a3); return 0;
}
template <> G4RefitAabbs::~RefitT() = default;
template <> int32_t G4RefitAabbs::vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const {
    return g4r_15fcc90(const_cast<G4RefitAabbs *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), a2, a3, a4);
}
template <> uint32_t G4RefitAabbs::vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const {
    return g4r_15fd410(const_cast<G4RefitAabbs *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), const_cast<hkcdSimdTree::Node *>(a2), a3);
}
template <> G4RefitCustom::~RefitT() = default;
template <> int32_t G4RefitCustom::vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const {
    return g4r_15f90d0(const_cast<G4RefitCustom *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), a2, a3, a4);
}
template <> uint32_t G4RefitCustom::vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const {
    return g4r_15f9760(const_cast<G4RefitCustom *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), const_cast<hkcdSimdTree::Node *>(a2), a3);
}
template <> G4RefitSpheres::~RefitT() = default;
template <> int32_t G4RefitSpheres::vslot_02_refitBranch(const hkVector4f *a0, int32_t a1, hkcdSimdTree::Node *a2, int32_t a3, int32_t a4) const {
    return g4r_15fa9e0(const_cast<G4RefitSpheres *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), a2, a3, a4);
}
template <> uint32_t G4RefitSpheres::vslot_03_refitNode(const hkVector4f *a0, int32_t a1, const hkcdSimdTree::Node *a2, hkcdSimdTree::Node *a3) const {
    return g4r_15fb210(const_cast<G4RefitSpheres *>(this), g4_uptr32(a0), static_cast<uint32_t>(a1), const_cast<hkcdSimdTree::Node *>(a2), a3);
}

// 10, 11, 12. hkcdGskBase::{{ShapeInterface, RayCastShapeInterface<hkcdGsk_Vector4Shape>}}, hkcdGsk_Vector4ShapeInterface
void hkcdGskBase::ShapeInterface::operator delete(void *p) { hkRouterFree(p, 4); }
hkcdGskBase::ShapeInterface::~ShapeInterface() = default;
using G4RayCastShapeIf = hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>;
template <> void G4RayCastShapeIf::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
template <> G4RayCastShapeIf::~RayCastShapeInterface() = default;
template <> int32_t G4RayCastShapeIf::vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const {
    return g4_ptr32(g4r_1a9f2f0(g4_ptr32(this), a0, &a1, g4_ptr32(a2), g4_ptr32(a3), a4, a5, a6));
}
hkcdGsk_Vector4ShapeInterface::~hkcdGsk_Vector4ShapeInterface() = default;
int32_t hkcdGsk_Vector4ShapeInterface::vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const {
    return g4r_1aa1170(g4_ptr32(this), a0, &a1, a2, a3, a4, g4_ptr32(a5), a6);
}

// 34 & 35. hkcdStaticMeshTree<...>::{{BuildGeometryProvider, CustomGeometryConverter}}
using G4StaticMeshTree = hkcdStaticMeshTree<
    hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>,
    hkpBvCompressedMeshShapeTreeDataRun>;
using G4BuildGeomProv = G4StaticMeshTree::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>;
using G4CustomGeomConv = G4StaticMeshTree::CustomGeometryConverter;
template <> template <> G4BuildGeomProv::~BuildGeometryProvider() { g4r_17e2980(this); }
template <> template <> int32_t G4BuildGeomProv::vslot_02_getNumVertices() const { return g4_kfn_17e1f30(const_cast<G4BuildGeomProv *>(this)); }
template <> template <> int32_t G4BuildGeomProv::vslot_03_getVertex(int32_t a0, hkVector4f &a1) const { return g4r_17e1f00(const_cast<G4BuildGeomProv *>(this), a0, &a1); }
template <> G4CustomGeomConv::CustomGeometryConverter() = default;
template <> G4CustomGeomConv::~CustomGeometryConverter() = default;
template <> int32_t G4CustomGeomConv::vslot_02_isKeyConvertionAllowed(uint32_t) const { return g4_kfn_17b7f40(); }
template <> void G4CustomGeomConv::vslot_03_appendCustomPrimitiveToGeometry(const void *a0, int32_t a1, hkGeometry &a2) const {
    g4r_17c4590(const_cast<G4CustomGeomConv *>(this), a0, a1, &a2);
}

// ============================================================================
// Slice 29A-8: hkGeometryUtilities (hkgp*)
// ============================================================================

// 41 & 42. hkGeometryProcessing::IFunction & ConstFunction
using G4IFuncVec4Float = hkGeometryProcessing::IFunction<hkVector4f, float>;
using G4ConstFuncVec4Float = hkGeometryProcessing::ConstFunction<G4IFuncVec4Float>;
template <> G4IFuncVec4Float::~IFunction() = default;
template <> G4ConstFuncVec4Float::~ConstFunction() = default;
template <> double G4ConstFuncVec4Float::vslot_02_evaluate(const hkVector4f &) const {
    return g4_kfn_163fed0(const_cast<G4ConstFuncVec4Float *>(this));
}

// 43..46. hkgpAbstractMesh<...> (4 specializations)
using G4TriangulatorType = hkgpTriangulatorType<
    hkContainerHeapAllocator,
    hkgpTriangulatorBase::VertexBase,
    hkgpTriangulatorBase::TriangleBase,
    hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
    hkgpTriangulatorBase::SparseEdgeDataPolicy<
        hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
        hkContainerHeapAllocator>,
    -1, 4, 15, false>;
using G4AbstractMeshHull = hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>;
using G4AbstractMeshIndexed = hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>;
using G4AbstractMeshBase = hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>;
using G4AbstractMeshTri = hkgpAbstractMesh<G4TriangulatorType::Edge, G4TriangulatorType::Vertex, G4TriangulatorType::Triangle, hkContainerHeapAllocator>;

template <> G4AbstractMeshHull::~hkgpAbstractMesh() { g4_kfn_1623970(this); }
template <> int32_t G4AbstractMeshHull::vslot_05_reset() { return g4_kfn_1623860(this); }
template <> G4AbstractMeshIndexed::~hkgpAbstractMesh() { g4_kfn_1640370(this); }
template <> int32_t G4AbstractMeshIndexed::vslot_05_reset() { return g4_kfn_1640260(this); }
template <> G4AbstractMeshBase::~hkgpAbstractMesh() { g4r_1655580(this); }
template <> int32_t G4AbstractMeshBase::vslot_05_reset() { return g4_kfn_16553e0(this); }
template <> G4AbstractMeshTri::~hkgpAbstractMesh() { g4r_16552b0(this); }
template <> int32_t G4AbstractMeshTri::vslot_05_reset() { return g4_kfn_1655060(this); }

// 48. hkgpConvexHull
hkgpConvexHull::~hkgpConvexHull() { g4r_1625ce0(this); }

// 49..53. hkgpIndexedMesh (MUST_SPLIT #8) & nested interfaces
void hkgpIndexedMesh::EdgeBarrier::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkgpIndexedMesh::EdgeBarrier::~EdgeBarrier() = default;
int32_t hkgpIndexedMesh::EdgeBarrier::vslot_02_isBlocked(G4HkEdgeArg) const { return 0; } // x86 0x1685210: xor eax,eax; ret

void hkgpIndexedMesh::IVertexRemoval::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkgpIndexedMesh::IVertexRemoval::~IVertexRemoval() = default;
hkgpIndexedMesh::ITriangleRemoval::~ITriangleRemoval() = default;
hkgpIndexedMesh::IEdgeCollapse::~IEdgeCollapse() = default;

hkgpIndexedMesh::~hkgpIndexedMesh() {
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    // 1. Reverse-destroy hkArray<hkArray<int>> at +0x54 (inner elemSize=4, outer elemSize=12)
    auto *const outer54 = reinterpret_cast<G4HkArrayRaw *>(base + 0x54);
    auto *const elems54 = static_cast<G4HkArrayRaw *>(outer54->m_data);
    for (int32_t i = outer54->m_size - 1; i >= 0; --i) {
        hkHeapArrayDestroy(&elems54[i], 4);
    }
    hkHeapArrayDestroy(outer54, 12);
    // 2. Destroy hkArray<unsigned long> at +0x44 (elemSize=4, matches 0x1646100)
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x44), 4);
    // 3. Reverse-destroy hkArray<hkArray<...>> at +0x34 (inner elemSize=8, outer elemSize=12)
    auto *const outer34 = reinterpret_cast<G4HkArrayRaw *>(base + 0x34);
    auto *const elems34 = static_cast<G4HkArrayRaw *>(outer34->m_data);
    for (int32_t i = outer34->m_size - 1; i >= 0; --i) {
        hkHeapArrayDestroy(&elems34[i], 8);
    }
    hkHeapArrayDestroy(outer34, 12);
    // 4. Destroy hkMapBase at +0x28 (matches 0x1577060 + 0x1576be0)
    hkMapBaseDestroy(base + 0x28);
    // Base ~hkgpAbstractMesh<Indexed> runs via C++ chaining to free +0x18 & +0x08!
}
int32_t hkgpIndexedMesh::vslot_05_reset() { return g4_kfn_1650180(this); }

// 54. hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface
hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::~DefaultEdgeCollapseInterface() = default;
void hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::vslot_02_removeVertex(hkgpIndexedMeshDefinitions::Vertex *) { g4_kfn_1650000(); }
void hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::vslot_03_removeTriangle(hkgpIndexedMeshDefinitions::Triangle *) { g4_kfn_1650010(); }
int32_t hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::vslot_04_validTriangleSet(const void *, const hkgpIndexedMeshDefinitions::Vertex *, const hkgpIndexedMeshDefinitions::Vertex *) { return g4_kfn_164fff0(); }
uint32_t hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::vslot_05_bind(G4HkEdgeArg, G4HkEdgeArg) { g4_kfn_164ffe0(); return 0; }

// 47. hkgpCgoInternal::ICollapse
hkgpCgoInternal::ICollapse::~ICollapse() = default;
void hkgpCgoInternal::ICollapse::vslot_02_removeVertex(hkgpIndexedMeshDefinitions::Vertex *) { g4_kfn_1685220(); }
void hkgpCgoInternal::ICollapse::vslot_03_removeTriangle(hkgpIndexedMeshDefinitions::Triangle *a0) { g4r_1689630(g4_ptr32(this), g4_ptr32(a0)); }
int32_t hkgpCgoInternal::ICollapse::vslot_04_validTriangleSet(const void *a0, const hkgpIndexedMeshDefinitions::Vertex *, const hkgpIndexedMeshDefinitions::Vertex *) {
    return g4_kfn_16894f0(g4_ptr32(this), a0);
}
uint32_t hkgpCgoInternal::ICollapse::vslot_05_bind(G4HkEdgeArg a0, G4HkEdgeArg a1) {
    return g4_kfn_16898b0(g4_ptr32(this), static_cast<int32_t>(a0.w0), static_cast<int32_t>(a0.w1), static_cast<int32_t>(a1.w0), static_cast<int32_t>(a1.w1));
}

// 58..62. hkgpMesh (MUST_SPLIT #9) & nested IConvexOverlap/IConvexShape/ExternShape/TriangleShape
hkgpMesh::IConvexOverlap::IConvexShape::~IConvexShape() = default;
int32_t hkgpMesh::IConvexOverlap::IConvexShape::vslot_02_getMaxIndex() const { return g4r_166c850(); }
hkgpMesh::IConvexOverlap::~IConvexOverlap() = default;

void hkgpMesh::ExternShape::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkgpMesh::ExternShape::~ExternShape() = default;
int32_t hkgpMesh::ExternShape::vslot_03_getSupportingVertex(const hkVector4f &a0, hkVector4f &a1) const {
    return g4_kfn_16546b0(const_cast<ExternShape *>(this), &a0, &a1);
}
G4HkAabbSret hkgpMesh::ExternShape::vslot_04_getBoundingBox() const {
    G4HkAabbSret out;
    g4r_1654920(&out, g4_ptr32(this));
    return out;
}

void hkgpMesh::TriangleShape::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkgpMesh::TriangleShape::~TriangleShape() = default;
int32_t hkgpMesh::TriangleShape::vslot_03_getSupportingVertex(const hkVector4f &a0, hkVector4f &a1) const {
    return static_cast<int32_t>(g4r_1654570(const_cast<TriangleShape *>(this), &a0, &a1));
}
G4HkAabbSret hkgpMesh::TriangleShape::vslot_04_getBoundingBox() const {
    G4HkAabbSret out;
    g4r_1654960(&out, g4_ptr32(this));
    return out;
}

hkgpMesh::~hkgpMesh() {
    uint8_t *const base = reinterpret_cast<uint8_t *>(this);
    g4_kfn_1658c90(this); // hkgpMesh::reset (frees & nulls base +0x08 & +0x18 -> base dtor is safe no-op)
    void *const tree = *reinterpret_cast<void **>(base + 0x2c);
    if (tree != nullptr) {
        hkHeapArrayDestroy(static_cast<G4HkArrayRaw *>(tree), 48);
        hkRouterFree(tree, 0x1c);
    }
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x48), 4);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x3c), 16);
    hkHeapArrayDestroy(reinterpret_cast<G4HkArrayRaw *>(base + 0x30), 16);
}
int32_t hkgpMesh::vslot_05_reset() { return g4_kfn_1658c90(this); }

// 39 & 40. IConvexOverlapImpl & ShapeInterface
IConvexOverlapImpl::ShapeInterface::~ShapeInterface() = default;
int32_t IConvexOverlapImpl::ShapeInterface::vslot_02_getSupportingVertices(const void *a0, const hkVector4f &a1, const void *a2, const void *a3, void *a4, void *a5, hkVector4f *a6) const {
    return g4_ptr32(g4r_16558a0(g4_ptr32(this), a0, &a1, g4_ptr32(a2), a3, g4_ptr32(a4), a5, a6));
}
IConvexOverlapImpl::~IConvexOverlapImpl() = default;
double IConvexOverlapImpl::vslot_02_distance(const hkgpMesh::IConvexOverlap::IConvexShape *a0, const hkgpMesh::IConvexOverlap::IConvexShape *a1, bool a2) const {
    return g4r_1661e90(const_cast<IConvexOverlapImpl *>(this), a0, a1, static_cast<uint8_t>(a2 ? 1 : 0));
}
bool IConvexOverlapImpl::vslot_03_checkOverlap(const hkgpMesh::IConvexOverlap::IConvexShape *a0, const hkgpMesh::IConvexOverlap::IConvexShape *a1, float a2) const {
    return g4r_16547a0(const_cast<IConvexOverlapImpl *>(this), a0, a1, a2) != 0;
}

// 55, 56, 57. hkgpJobQueue::{{IJob, Box<...>}}
hkgpJobQueue::IJob::~IJob() { g4r_1654fa0(this); }
using G4JobBoxUpdate = hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>;
using G4JobBoxConcave = hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>;
template <> void G4JobBoxUpdate::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
template <> G4JobBoxUpdate::~Box() = default;
template <> int32_t G4JobBoxUpdate::vslot_02_run() const { return g4r_1689090(const_cast<G4JobBoxUpdate *>(this)); }
template <> void G4JobBoxConcave::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
template <> G4JobBoxConcave::~Box() = default;
template <> int32_t G4JobBoxConcave::vslot_02_run() const { return g4r_1670760(const_cast<G4JobBoxConcave *>(this)); }

// 63 & 64. hkgpTriangulatorBase & hkgpTriangulatorType<...>
hkgpTriangulatorBase::~hkgpTriangulatorBase() = default;
template <> G4TriangulatorType::~hkgpTriangulatorType() { g4r_1666d40(this); }

// Explicit template instantiations ensuring strong/defined _ZTV emission for all 19 template specializations
template class hkcdPlanarGeometryPrimitives::Collection<28>;
template class hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection>;
template class hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry>;
template class hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>;
template class hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>;
template class hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>;
template class hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>;
template class hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>;
template class hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>;
template class hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter;
template class hkGeometryProcessing::IFunction<hkVector4f, float>;
template class hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>>;
template class hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>;
template class hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>;
template class hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>;
template class hkgpAbstractMesh<G4TriangulatorType::Edge, G4TriangulatorType::Vertex, G4TriangulatorType::Triangle, hkContainerHeapAllocator>;
template class hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>;
template class hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>;
template class hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>;

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokGeomLayouts() {
    static_assert(sizeof(hkGeometry) == 32 && alignof(hkGeometry) == 4, "hkGeometry");
    static_assert(sizeof(TailProbe<hkGeometry, 1>) == 36, "hkGeometry no tail pad");
    static_assert(sizeof(hkGeometryUtils::IVertices) == 4 && alignof(hkGeometryUtils::IVertices) == 4, "hkGeometryUtils::IVertices");
    static_assert(sizeof(TailProbe<hkGeometryUtils::IVertices, 1>) == 8, "hkGeometryUtils::IVertices no tail pad");
    static_assert(sizeof(hkcdConvexCellsCollection) == 3456 && alignof(hkcdConvexCellsCollection) == 4, "hkcdConvexCellsCollection");
    static_assert(sizeof(TailProbe<hkcdConvexCellsCollection, 1>) == 3460, "hkcdConvexCellsCollection no tail pad");
    static_assert(sizeof(hkcdConvexCellsTree2D) == 24 && alignof(hkcdConvexCellsTree2D) == 4, "hkcdConvexCellsTree2D");
    static_assert(sizeof(TailProbe<hkcdConvexCellsTree2D, 1>) == 28, "hkcdConvexCellsTree2D no tail pad");
    static_assert(sizeof(hkcdConvexCellsTree3D) == 48 && alignof(hkcdConvexCellsTree3D) == 4, "hkcdConvexCellsTree3D");
    static_assert(sizeof(TailProbe<hkcdConvexCellsTree3D, 3>) == 48 && sizeof(TailProbe<hkcdConvexCellsTree3D, 4>) == 52, "hkcdConvexCellsTree3D dsize");
    static_assert(sizeof(hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection>) == 20 && alignof(hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection>) == 4, "hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection>");
    static_assert(sizeof(TailProbe<hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection>, 1>) == 24, "hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection> no tail pad");
    static_assert(sizeof(hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry>) == 20 && alignof(hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry>) == 4, "hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry>");
    static_assert(sizeof(TailProbe<hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry>, 1>) == 24, "hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry> no tail pad");
    static_assert(sizeof(hkcdDynamicAabbTree) == 16 && alignof(hkcdDynamicAabbTree) == 4, "hkcdDynamicAabbTree");
    static_assert(sizeof(TailProbe<hkcdDynamicAabbTree, 1>) == 20, "hkcdDynamicAabbTree no tail pad");
    static_assert(sizeof(hkcdDynamicSimdTree) == 588 && alignof(hkcdDynamicSimdTree) == 4, "hkcdDynamicSimdTree");
    static_assert(sizeof(TailProbe<hkcdDynamicSimdTree, 1>) == 592, "hkcdDynamicSimdTree no tail pad");
    static_assert(sizeof(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>) == 12 && alignof(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>) == 4, "hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>");
    static_assert(sizeof(TailProbe<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>, 1>) == 16, "hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> no tail pad");
    static_assert(sizeof(hkcdGskBase::ShapeInterface) == 4 && alignof(hkcdGskBase::ShapeInterface) == 4, "hkcdGskBase::ShapeInterface");
    static_assert(sizeof(TailProbe<hkcdGskBase::ShapeInterface, 1>) == 8, "hkcdGskBase::ShapeInterface no tail pad");
    static_assert(sizeof(hkcdGsk_Vector4ShapeInterface) == 4 && alignof(hkcdGsk_Vector4ShapeInterface) == 4, "hkcdGsk_Vector4ShapeInterface");
    static_assert(sizeof(TailProbe<hkcdGsk_Vector4ShapeInterface, 1>) == 8, "hkcdGsk_Vector4ShapeInterface no tail pad");
    static_assert(sizeof(hkcdPlanarCsgOperand) == 36 && alignof(hkcdPlanarCsgOperand) == 4, "hkcdPlanarCsgOperand");
    static_assert(sizeof(TailProbe<hkcdPlanarCsgOperand, 1>) == 40, "hkcdPlanarCsgOperand no tail pad");
    static_assert(sizeof(hkcdPlanarEntity) == 12 && alignof(hkcdPlanarEntity) == 4, "hkcdPlanarEntity");
    static_assert(sizeof(TailProbe<hkcdPlanarEntity, 1>) == 16, "hkcdPlanarEntity no tail pad");
    static_assert(sizeof(hkcdPlanarGeometry) == 24 && alignof(hkcdPlanarGeometry) == 4, "hkcdPlanarGeometry");
    static_assert(sizeof(TailProbe<hkcdPlanarGeometry, 1>) == 28, "hkcdPlanarGeometry no tail pad");
    static_assert(sizeof(hkcdPlanarGeometry::VertexStorage) == 20 && alignof(hkcdPlanarGeometry::VertexStorage) == 4, "hkcdPlanarGeometry::VertexStorage");
    static_assert(sizeof(TailProbe<hkcdPlanarGeometry::VertexStorage, 1>) == 24, "hkcdPlanarGeometry::VertexStorage no tail pad");
    static_assert(sizeof(hkcdPlanarGeometryPlanesCollection) == 64 && alignof(hkcdPlanarGeometryPlanesCollection) == 16, "hkcdPlanarGeometryPlanesCollection");
    static_assert(sizeof(TailProbe<hkcdPlanarGeometryPlanesCollection, 12>) == 64 && sizeof(TailProbe<hkcdPlanarGeometryPlanesCollection, 13>) == 80, "hkcdPlanarGeometryPlanesCollection dsize");
    static_assert(sizeof(hkcdPlanarGeometryPolygonCollection) == 3456 && alignof(hkcdPlanarGeometryPolygonCollection) == 4, "hkcdPlanarGeometryPolygonCollection");
    static_assert(sizeof(TailProbe<hkcdPlanarGeometryPolygonCollection, 1>) == 3460, "hkcdPlanarGeometryPolygonCollection no tail pad");
    static_assert(sizeof(hkcdPlanarGeometryPrimitives::Collection<28>) == 3456 && alignof(hkcdPlanarGeometryPrimitives::Collection<28>) == 4, "hkcdPlanarGeometryPrimitives::Collection<28>");
    static_assert(sizeof(TailProbe<hkcdPlanarGeometryPrimitives::Collection<28>, 1>) == 3460, "hkcdPlanarGeometryPrimitives::Collection<28> no tail pad");
    static_assert(sizeof(hkcdPlanarSolid) == 24 && alignof(hkcdPlanarSolid) == 4, "hkcdPlanarSolid");
    static_assert(sizeof(TailProbe<hkcdPlanarSolid, 1>) == 28, "hkcdPlanarSolid no tail pad");
    static_assert(sizeof(hkcdPlanarSolid::ArrayMgr) == 3472 && alignof(hkcdPlanarSolid::ArrayMgr) == 4, "hkcdPlanarSolid::ArrayMgr");
    static_assert(sizeof(TailProbe<hkcdPlanarSolid::ArrayMgr, 1>) == 3476, "hkcdPlanarSolid::ArrayMgr no tail pad");
    static_assert(sizeof(hkcdPlanarSolid::NodeStorage) == 24 && alignof(hkcdPlanarSolid::NodeStorage) == 4, "hkcdPlanarSolid::NodeStorage");
    static_assert(sizeof(TailProbe<hkcdPlanarSolid::NodeStorage, 1>) == 28, "hkcdPlanarSolid::NodeStorage no tail pad");
    static_assert(sizeof(hkcdShape) == 12 && alignof(hkcdShape) == 4, "hkcdShape");
    static_assert(sizeof(TailProbe<hkcdShape, 1>) == 16, "hkcdShape no tail pad");
    static_assert(sizeof(hkcdSimdTree) == 16 && alignof(hkcdSimdTree) == 4, "hkcdSimdTree");
    static_assert(sizeof(TailProbe<hkcdSimdTree, 1>) == 20, "hkcdSimdTree no tail pad");
    static_assert(sizeof(hkcdSimdTree::IParallelBuild::IRunnable) == 4 && alignof(hkcdSimdTree::IParallelBuild::IRunnable) == 4, "hkcdSimdTree::IParallelBuild::IRunnable");
    static_assert(sizeof(TailProbe<hkcdSimdTree::IParallelBuild::IRunnable, 1>) == 8, "hkcdSimdTree::IParallelBuild::IRunnable no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::EmptyRunnable) == 4 && alignof(hkcdSimdTreeUtils::Build::EmptyRunnable) == 4, "hkcdSimdTreeUtils::Build::EmptyRunnable");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::EmptyRunnable, 1>) == 8, "hkcdSimdTreeUtils::Build::EmptyRunnable no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::IRefit) == 4 && alignof(hkcdSimdTreeUtils::Build::IRefit) == 4, "hkcdSimdTreeUtils::Build::IRefit");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::IRefit, 1>) == 8, "hkcdSimdTreeUtils::Build::IRefit no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>) == 128 && alignof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>) == 16, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>, 1>) == 144, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>) == 12 && alignof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>) == 4, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>, 1>) == 16, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>) == 8 && alignof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>) == 4, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>, 1>) == 12, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>) == 12 && alignof(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>) == 4, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>, 1>) == 16, "hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> no tail pad");
    static_assert(sizeof(hkcdSimdTreeUtils::Build::Task) == 32 && alignof(hkcdSimdTreeUtils::Build::Task) == 4, "hkcdSimdTreeUtils::Build::Task");
    static_assert(sizeof(TailProbe<hkcdSimdTreeUtils::Build::Task, 1>) == 36, "hkcdSimdTreeUtils::Build::Task no tail pad");
    static_assert(sizeof(hkcdStaticAabbTree) == 16 && alignof(hkcdStaticAabbTree) == 4, "hkcdStaticAabbTree");
    static_assert(sizeof(TailProbe<hkcdStaticAabbTree, 1>) == 20, "hkcdStaticAabbTree no tail pad");
    static_assert(sizeof(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>) == 36 && alignof(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>) == 4, "hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>");
    static_assert(sizeof(TailProbe<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>, 1>) == 40, "hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> no tail pad");
    static_assert(sizeof(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter) == 4 && alignof(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter) == 4, "hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter");
    static_assert(sizeof(TailProbe<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter, 1>) == 8, "hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter no tail pad");
    static_assert(sizeof(hkcdVertexGeometry) == 3508 && alignof(hkcdVertexGeometry) == 4, "hkcdVertexGeometry");
    static_assert(sizeof(TailProbe<hkcdVertexGeometry, 1>) == 3512, "hkcdVertexGeometry no tail pad");
    static_assert(sizeof(hkcdVertexGeometry::VPolygonCollection) == 3456 && alignof(hkcdVertexGeometry::VPolygonCollection) == 4, "hkcdVertexGeometry::VPolygonCollection");
    static_assert(sizeof(TailProbe<hkcdVertexGeometry::VPolygonCollection, 1>) == 3460, "hkcdVertexGeometry::VPolygonCollection no tail pad");
    static_assert(sizeof(hkcdVertexGeometry::VPolygonCollectionBase) == 3456 && alignof(hkcdVertexGeometry::VPolygonCollectionBase) == 4, "hkcdVertexGeometry::VPolygonCollectionBase");
    static_assert(sizeof(TailProbe<hkcdVertexGeometry::VPolygonCollectionBase, 1>) == 3460, "hkcdVertexGeometry::VPolygonCollectionBase no tail pad");
    static_assert(sizeof(IConvexOverlapImpl) == 4 && alignof(IConvexOverlapImpl) == 4, "IConvexOverlapImpl");
    static_assert(sizeof(TailProbe<IConvexOverlapImpl, 1>) == 8, "IConvexOverlapImpl no tail pad");
    static_assert(sizeof(IConvexOverlapImpl::ShapeInterface) == 12 && alignof(IConvexOverlapImpl::ShapeInterface) == 4, "IConvexOverlapImpl::ShapeInterface");
    static_assert(sizeof(TailProbe<IConvexOverlapImpl::ShapeInterface, 1>) == 16, "IConvexOverlapImpl::ShapeInterface no tail pad");
    static_assert(sizeof(hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>>) == 8 && alignof(hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>>) == 4, "hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>>");
    static_assert(sizeof(TailProbe<hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>>, 1>) == 12, "hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f, float>> no tail pad");
    static_assert(sizeof(hkGeometryProcessing::IFunction<hkVector4f, float>) == 4 && alignof(hkGeometryProcessing::IFunction<hkVector4f, float>) == 4, "hkGeometryProcessing::IFunction<hkVector4f, float>");
    static_assert(sizeof(TailProbe<hkGeometryProcessing::IFunction<hkVector4f, float>, 1>) == 8, "hkGeometryProcessing::IFunction<hkVector4f, float> no tail pad");
    static_assert(sizeof(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>) == 40 && alignof(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>) == 4, "hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>");
    static_assert(sizeof(TailProbe<hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>, 1>) == 44, "hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator> no tail pad");
    static_assert(sizeof(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>) == 40 && alignof(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>) == 4, "hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>");
    static_assert(sizeof(TailProbe<hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>, 1>) == 44, "hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator> no tail pad");
    static_assert(sizeof(hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>) == 40 && alignof(hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>) == 4, "hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>");
    static_assert(sizeof(TailProbe<hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator>, 1>) == 44, "hkgpAbstractMesh<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkContainerHeapAllocator> no tail pad");
    static_assert(sizeof(hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, hkContainerHeapAllocator>) == 40 && alignof(hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, hkContainerHeapAllocator>) == 4, "hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, hkContainerHeapAllocator>");
    static_assert(sizeof(TailProbe<hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, hkContainerHeapAllocator>, 1>) == 44, "hkgpAbstractMesh<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, hkContainerHeapAllocator> no tail pad");
    static_assert(sizeof(hkgpCgoInternal::ICollapse) == 12 && alignof(hkgpCgoInternal::ICollapse) == 4, "hkgpCgoInternal::ICollapse");
    static_assert(sizeof(TailProbe<hkgpCgoInternal::ICollapse, 1>) == 16, "hkgpCgoInternal::ICollapse no tail pad");
    static_assert(sizeof(hkgpConvexHull) == 20 && alignof(hkgpConvexHull) == 4, "hkgpConvexHull");
    static_assert(sizeof(TailProbe<hkgpConvexHull, 1>) == 24, "hkgpConvexHull no tail pad");
    static_assert(sizeof(hkgpIndexedMesh) == 96 && alignof(hkgpIndexedMesh) == 4, "hkgpIndexedMesh");
    static_assert(sizeof(TailProbe<hkgpIndexedMesh, 1>) == 100, "hkgpIndexedMesh no tail pad");
    static_assert(sizeof(hkgpIndexedMesh::EdgeBarrier) == 4 && alignof(hkgpIndexedMesh::EdgeBarrier) == 4, "hkgpIndexedMesh::EdgeBarrier");
    static_assert(sizeof(TailProbe<hkgpIndexedMesh::EdgeBarrier, 1>) == 8, "hkgpIndexedMesh::EdgeBarrier no tail pad");
    static_assert(sizeof(hkgpIndexedMesh::IEdgeCollapse) == 4 && alignof(hkgpIndexedMesh::IEdgeCollapse) == 4, "hkgpIndexedMesh::IEdgeCollapse");
    static_assert(sizeof(TailProbe<hkgpIndexedMesh::IEdgeCollapse, 1>) == 8, "hkgpIndexedMesh::IEdgeCollapse no tail pad");
    static_assert(sizeof(hkgpIndexedMesh::ITriangleRemoval) == 4 && alignof(hkgpIndexedMesh::ITriangleRemoval) == 4, "hkgpIndexedMesh::ITriangleRemoval");
    static_assert(sizeof(TailProbe<hkgpIndexedMesh::ITriangleRemoval, 1>) == 8, "hkgpIndexedMesh::ITriangleRemoval no tail pad");
    static_assert(sizeof(hkgpIndexedMesh::IVertexRemoval) == 4 && alignof(hkgpIndexedMesh::IVertexRemoval) == 4, "hkgpIndexedMesh::IVertexRemoval");
    static_assert(sizeof(TailProbe<hkgpIndexedMesh::IVertexRemoval, 1>) == 8, "hkgpIndexedMesh::IVertexRemoval no tail pad");
    static_assert(sizeof(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface) == 4 && alignof(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface) == 4, "hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface");
    static_assert(sizeof(TailProbe<hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface, 1>) == 8, "hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface no tail pad");
    static_assert(sizeof(hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>) == 68 && alignof(hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>) == 4, "hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>");
    static_assert(sizeof(TailProbe<hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob>, 1>) == 72, "hkgpJobQueue::Box<hkgpCgoInternal::UpdateJob> no tail pad");
    static_assert(sizeof(hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>) == 60 && alignof(hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>) == 4, "hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>");
    static_assert(sizeof(TailProbe<hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle>, 1>) == 64, "hkgpJobQueue::Box<hkgpMeshInternals::ConcaveEdgeJob::Handle> no tail pad");
    static_assert(sizeof(hkgpJobQueue::IJob) == 56 && alignof(hkgpJobQueue::IJob) == 4, "hkgpJobQueue::IJob");
    static_assert(sizeof(TailProbe<hkgpJobQueue::IJob, 1>) == 60, "hkgpJobQueue::IJob no tail pad");
    static_assert(sizeof(hkgpMesh) == 100 && alignof(hkgpMesh) == 4, "hkgpMesh");
    static_assert(sizeof(TailProbe<hkgpMesh, 1>) == 104, "hkgpMesh no tail pad");
    static_assert(sizeof(hkgpMesh::ExternShape) == 12 && alignof(hkgpMesh::ExternShape) == 4, "hkgpMesh::ExternShape");
    static_assert(sizeof(TailProbe<hkgpMesh::ExternShape, 1>) == 16, "hkgpMesh::ExternShape no tail pad");
    static_assert(sizeof(hkgpMesh::IConvexOverlap) == 4 && alignof(hkgpMesh::IConvexOverlap) == 4, "hkgpMesh::IConvexOverlap");
    static_assert(sizeof(TailProbe<hkgpMesh::IConvexOverlap, 1>) == 8, "hkgpMesh::IConvexOverlap no tail pad");
    static_assert(sizeof(hkgpMesh::IConvexOverlap::IConvexShape) == 4 && alignof(hkgpMesh::IConvexOverlap::IConvexShape) == 4, "hkgpMesh::IConvexOverlap::IConvexShape");
    static_assert(sizeof(TailProbe<hkgpMesh::IConvexOverlap::IConvexShape, 1>) == 8, "hkgpMesh::IConvexOverlap::IConvexShape no tail pad");
    static_assert(sizeof(hkgpMesh::TriangleShape) == 8 && alignof(hkgpMesh::TriangleShape) == 4, "hkgpMesh::TriangleShape");
    static_assert(sizeof(TailProbe<hkgpMesh::TriangleShape, 1>) == 12, "hkgpMesh::TriangleShape no tail pad");
    static_assert(sizeof(hkgpTriangulatorBase) == 8 && alignof(hkgpTriangulatorBase) == 4, "hkgpTriangulatorBase");
    static_assert(sizeof(TailProbe<hkgpTriangulatorBase, 1>) == 12, "hkgpTriangulatorBase no tail pad");
    static_assert(sizeof(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>) == 1744 && alignof(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>) == 16, "hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>");
    static_assert(sizeof(TailProbe<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>, 1>) == 1760, "hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false> no tail pad");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2055280, _ZTV9hkcdShape, 8); // [ZTV_PRIMARY] 0x2055280
G4_BIND_VTABLE(off_20586B8, _ZTV10hkGeometry, 8); // [ZTV_PRIMARY] 0x20586b8
G4_BIND_VTABLE(off_2097DB0, _ZTVN15hkcdPlanarSolid8ArrayMgrE, 8); // [ZTV_PRIMARY] 0x2097db0
G4_BIND_VTABLE(off_2097DD0, _ZTV25hkcdConvexCellsCollection, 8); // [ZTV_PRIMARY] 0x2097dd0
G4_BIND_VTABLE(off_2097DF0, _ZTV20hkcdPlanarCsgOperand, 8); // [ZTV_PRIMARY] 0x2097df0
G4_BIND_VTABLE(off_2097E48, _ZTV16hkcdPlanarEntity, 8); // [ZTV_PRIMARY] 0x2097e48
G4_BIND_VTABLE(off_2097E68, _ZTVN18hkcdVertexGeometry22VPolygonCollectionBaseE, 8); // [ZTV_PRIMARY] 0x2097e68
G4_BIND_VTABLE(off_2097E88, _ZTVN18hkcdVertexGeometry18VPolygonCollectionE, 8); // [ZTV_PRIMARY] 0x2097e88
G4_BIND_VTABLE(off_2097EA8, _ZTV18hkcdVertexGeometry, 8); // [ZTV_PRIMARY] 0x2097ea8
G4_BIND_VTABLE(off_2097F48, _ZTV21hkcdConvexCellsTree2D, 8); // [ZTV_PRIMARY] 0x2097f48
G4_BIND_VTABLE(off_2097FA8, _ZTV21hkcdConvexCellsTree3D, 8); // [ZTV_PRIMARY] 0x2097fa8
G4_BIND_VTABLE(off_2098038, _ZTVN15hkcdPlanarSolid11NodeStorageE, 8); // [ZTV_PRIMARY] 0x2098038
G4_BIND_VTABLE(off_2098108, _ZTV15hkcdPlanarSolid, 8); // [ZTV_PRIMARY] 0x2098108
G4_BIND_VTABLE(off_2098138, _ZTV35hkcdPlanarGeometryPolygonCollection, 8); // [ZTV_PRIMARY] 0x2098138
G4_BIND_VTABLE(off_2098160, _ZTV34hkcdPlanarGeometryPlanesCollection, 8); // [ZTV_PRIMARY] 0x2098160
G4_BIND_VTABLE(off_20981D8, _ZTVN18hkcdPlanarGeometry13VertexStorageE, 8); // [ZTV_PRIMARY] 0x20981d8
G4_BIND_VTABLE(off_2098208, _ZTV18hkcdPlanarGeometry, 8); // [ZTV_PRIMARY] 0x2098208
G4_BIND_VTABLE(off_2098958, _ZTVN12hkcdSimdTree14IParallelBuild9IRunnableE, 8); // [ZTV_PRIMARY] 0x2098958
G4_BIND_VTABLE(off_2098970, _ZTVN17hkcdSimdTreeUtils5Build13EmptyRunnableE, 8); // [ZTV_PRIMARY] 0x2098970
G4_BIND_VTABLE(off_2098988, _ZTVN17hkcdSimdTreeUtils5Build6IRefitE, 8); // [ZTV_PRIMARY] 0x2098988
G4_BIND_VTABLE(off_20989A0, _ZTVN17hkcdSimdTreeUtils5Build4TaskE, 8); // [ZTV_PRIMARY] 0x20989a0
G4_BIND_VTABLE(off_2098A18, _ZTV12hkcdSimdTree, 8); // [ZTV_PRIMARY] 0x2098a18
G4_BIND_VTABLE(off_2098A30, _ZTV19hkcdDynamicSimdTree, 8); // [ZTV_PRIMARY] 0x2098a30
G4_BIND_VTABLE(off_2098A88, _ZTV18hkcdStaticAabbTree, 8); // [ZTV_PRIMARY] 0x2098a88
G4_BIND_VTABLE(off_2098AB0, _ZTV19hkcdDynamicAabbTree, 8); // [ZTV_PRIMARY] 0x2098ab0
G4_BIND_VTABLE(off_2098B08, _ZTV14hkgpConvexHull, 8); // [ZTV_PRIMARY] 0x2098b08
G4_BIND_VTABLE(off_2098BD0, _ZTVN15hkgpIndexedMesh14IVertexRemovalE, 8); // [ZTV_PRIMARY] 0x2098bd0
G4_BIND_VTABLE(off_2098C28, _ZTVN24hkgpIndexedMeshInternals28DefaultEdgeCollapseInterfaceE, 8); // [ZTV_PRIMARY] 0x2098c28
G4_BIND_VTABLE(off_2098C48, _ZTV15hkgpIndexedMesh, 8); // [ZTV_PRIMARY] 0x2098c48
G4_BIND_VTABLE(off_2098D48, _ZTVN8hkgpMesh14IConvexOverlap12IConvexShapeE, 8); // [ZTV_PRIMARY] 0x2098d48
G4_BIND_VTABLE(off_2098D68, _ZTVN8hkgpMesh14IConvexOverlapE, 8); // [ZTV_PRIMARY] 0x2098d68
G4_BIND_VTABLE(off_2098D80, _ZTVN8hkgpMesh13TriangleShapeE, 8); // [ZTV_PRIMARY] 0x2098d80
G4_BIND_VTABLE(off_2098DA0, _ZTVN8hkgpMesh11ExternShapeE, 8); // [ZTV_PRIMARY] 0x2098da0
G4_BIND_VTABLE(off_2098DE0, _ZTVN11hkcdGskBase14ShapeInterfaceE, 8); // [ZTV_PRIMARY] 0x2098de0
G4_BIND_VTABLE(off_2098DF8, _ZTVN12hkgpJobQueue4IJobE, 8); // [ZTV_PRIMARY] 0x2098df8
G4_BIND_VTABLE(off_2098E80, _ZTV18IConvexOverlapImpl, 8); // [ZTV_PRIMARY] 0x2098e80
G4_BIND_VTABLE(off_2098EA8, _ZTV8hkgpMesh, 8); // [ZTV_PRIMARY] 0x2098ea8
G4_BIND_VTABLE(off_2098F00, _ZTVN15hkgpIndexedMesh11EdgeBarrierE, 8); // [ZTV_PRIMARY] 0x2098f00
G4_BIND_VTABLE(off_2098F28, _ZTVN15hkgpCgoInternal9ICollapseE, 8); // [ZTV_PRIMARY] 0x2098f28
G4_BIND_VTABLE(off_20A0EA0, _ZTVN15hkGeometryUtils9IVerticesE, 8); // [ZTV_PRIMARY] 0x20a0ea0
G4_BIND_VTABLE(off_20B16E8, _ZTV29hkcdGsk_Vector4ShapeInterface, 8); // [ZTV_PRIMARY] 0x20b16e8
// Bound 41 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
