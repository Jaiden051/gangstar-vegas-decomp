#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Geom) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokCoreLegacyDecls.h"

namespace hkcdPlanarGeometryPrimitives {
    template <unsigned long long N0> struct Collection {
        uint8_t opaque[256];
        static uintptr_t Members;
    };
    template <unsigned long long N0> uintptr_t Collection<N0>::Members = 0;
}

template <typename T0, typename T1> struct hkcdStaticMeshTree {
  template <typename A = void> struct BuildGeometryProvider { uint8_t opaque[64]; };
  struct CustomGeometryConverter;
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
template <typename T0, typename T1, unsigned long long N2, unsigned long long N3> struct hkcdStaticMeshTreeCommonConfig;
template <typename T0, typename T1, typename T2, typename T3> struct hkgpAbstractMesh {
  struct EdgeIterator {
    uint8_t opaque[32];
    template <typename... A> static inline void next(A... a) { g4_recovered_call<void, 1>(&g4r_1629930, a...); }
  };
};
template <typename T0, unsigned long long N1, unsigned long long N2> struct hkcdTreeQueries {
  template <typename A, typename B = void> struct SlotPair { uint8_t opaque[16]; };
  template <typename A> struct AabbCastWrapper {};
  template <typename A> struct AabbOverlapsNoEarlyExitWrapper {};
  template <typename A> struct AabbOverlapsWithEarlyExitWrapper {};
  template <typename A> struct RayCastWrapper {};
  template <typename A> struct KineticAabbOverlapsWrapper {};
  template <typename A> struct CoherentKineticAabbOverlapsWrapper {};
  template <typename A> struct ConvexOverlapsWrapper {};
  template <typename A> struct AllPairsWrapper {};
  template <typename A> struct RayCastBatchWrapper {};
};
template <typename T0, typename T1, typename T2> struct hkcdConvexCellsTree;
struct hkcdGsk_Vector4Shape;
namespace hkGeometryProcessing {
  template <typename T0, typename T1> struct IFunction;
  template <typename T0, unsigned long long N1, typename T2> struct PoolAllocator;
  template <typename T0> struct ConstFunction;
} // namespace hkGeometryProcessing
namespace hkGeometryUtils {
  struct GridInput {
    uint8_t opaque[256];
    static struct GridInput *Construct(struct GridInput *self, int a2, const hkVector4f::Self *a3);
    
  };
  namespace Node {
    struct Triangle {
      uint8_t opaque[256];
      static struct Triangle *Construct(struct Triangle *self, unsigned int a2, unsigned int a3, unsigned int a4);
      
    };
  } // namespace Node
} // namespace hkGeometryUtils
namespace hkcdConvexCellsCollection {
  struct Cell;
  struct CellIdDiscriminant;
} // namespace hkcdConvexCellsCollection
namespace hkcdDynamicTree {
  template <typename T0> struct Tree {
    struct SAHBin;
    struct SAHTask;
    uint8_t opaque[64];
    template <typename... C, typename... A> static inline void collectLeavesWithCollector(A...) {}
    template <typename... T, typename... A> static inline int insert(A...) { return 0; }
    template <typename C = void, typename... A> static inline int sortBranch(A...) { return 0; }
  };
  template <unsigned long long N0, typename T1, typename T2> struct DynamicStorage;
  template <unsigned long long N0, typename T1, typename T2> struct InplaceStorage;
} // namespace hkcdDynamicTree
namespace hkcdGskBase {
  template <typename T0> struct RayCastShapeInterface;
} // namespace hkcdGskBase
namespace hkcdPlanarGeometryPolygonCollection {
  struct Polygon;
  struct PolygonIdDiscriminant;
} // namespace hkcdPlanarGeometryPolygonCollection
namespace hkcdPlanarGeometryPrimitives {
  template <typename T0> struct CollectionManager;
  template <unsigned long long N0> struct Collection;
  struct PlaneIdDiscriminant;
} // namespace hkcdPlanarGeometryPrimitives
namespace hkcdPlanarSolid {
  struct ArrayIdDiscriminant;
  struct ArraySlot;
} // namespace hkcdPlanarSolid
namespace hkcdSimdTreeUtils {
  namespace Build {
    template <typename T0> struct RefitT;
    struct GetLeafAabbFromAabbs;
    struct GetLeafAabbFromAabbs16;
    struct GetLeafAabbFromICustomRefit;
    struct GetLeafAabbFromSpheres;
    namespace IRefit {
      template <typename T0> struct GetClusterAabb {
        static int opCall( hkIntSpaceUtil::Self *a1, unsigned int a2, hkAabb::Self *a3);
        uint8_t opaque[64];
        typedef GetClusterAabb Self;
        
      };
    } // namespace IRefit
  } // namespace Build
  namespace Tables {
    static constexpr uint8_t g_maskToBitCount[16] = {
      0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4
    };
  } // namespace Tables
} // namespace hkcdSimdTreeUtils
namespace hkcdStaticMeshTreeBase {
  template <typename T0, unsigned long long N1, unsigned long long N2> struct VertexCODEC;
} // namespace hkcdStaticMeshTreeBase
namespace hkcdStaticTree {
  template <typename T0> struct Tree { struct Slot { uint8_t opaque[32]; }; uint8_t opaque[64]; template <typename... C, typename... A> static inline int convertFromDynamicTree(A...) { return 0; } };
  template <unsigned long long N0> struct Filtering;
} // namespace hkcdStaticTree
namespace hkcdTreeQueriesStacks {
  struct DynamicTag { uint8_t opaque[8]; };
  template <unsigned long long N = 64, typename T = void> struct Dynamic { struct Slot; uint8_t opaque[32]; };
} // namespace hkcdTreeQueriesStacks
namespace hkgpAbstractMeshDefinitions {
  template <typename T0, typename T1, typename T2> struct List { struct Item; };
} // namespace hkgpAbstractMeshDefinitions
namespace hkgpConvexHull {
  struct AbsoluteScaleConfig { uint8_t opaque[256]; };
  namespace BuildConfig { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
  struct SimplifyConfig { uint8_t opaque[256]; };
  struct Vertex {
    int16_t x;
    int16_t y;
    uint32_t flags;
    uint8_t opaque[248];
  };
} // namespace hkgpConvexHull
namespace hkgpConvexHullImpl {
  struct Edge;
  struct Triangle;
  struct Vertex {
    int16_t x;
    int16_t y;
    uint32_t flags;
    uint8_t opaque[248];
  };
} // namespace hkgpConvexHullImpl
namespace hkgpIndexedMeshDefinitions {
  struct Edge;
  struct Triangle;
  struct Vertex;
} // namespace hkgpIndexedMeshDefinitions
namespace hkgpMesh {
  namespace IConvexOverlap {
    struct IConvexShape;
  } // namespace IConvexOverlap
} // namespace hkgpMesh
namespace hkgpMeshBase {
  struct BaseVertex;
  struct Edge;
  struct Triangle;
  struct Vertex;
} // namespace hkgpMeshBase
namespace hkgpMeshInternals {
  struct Segment;
} // namespace hkgpMeshInternals
namespace hkgpTopology {
  template <typename T0, typename T1, typename T2, typename T3> struct Edge { uint8_t opaque[32]; template <typename... A> static inline bool isMaster(A... a) { return g4_recovered_call<bool, 1>(&g4r_1628200, a...); } };
} // namespace hkgpTopology
template <typename A, typename V, typename T, typename ED, typename EP, int N1, int N2, int N3, bool B>
struct hkgpTriangulatorType {
  typedef hkgpTriangulatorType Self;
  uint8_t opaque[64];
  struct Edge { uint8_t opaque[16]; };
  template <typename... Args> static inline int setDomainFromPoints(Args... a) { return g4_recovered_call<int, 5>(&g4r_1667090, a...); }
};
namespace IConvexOverlapImpl {
  struct Self { uint8_t opaque[256]; };
  namespace ShapeInterface {
    struct Self { uint8_t opaque[256]; };
  } // namespace ShapeInterface
} // namespace IConvexOverlapImpl
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_3d430a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_3d430a
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_7cf427 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_7cf427
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_89ac17 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_89ac17
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_99b9c7 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_99b9c7
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_f602fb {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_f602fb
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_ff377f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_ff377f
namespace hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23
namespace hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c
namespace hkArrayBase_hkcdSimdTree_Node_8e0891 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdSimdTree_Node_8e0891
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fa5312 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fa5312
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5
namespace hkArrayBase_hkgpConvexHullImpl_Edge_92b73a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkgpConvexHullImpl_Edge_92b73a
namespace hkArrayBase_hkgpMeshInternals_Segmen_41a0f2 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkgpMeshInternals_Segmen_41a0f2
namespace hkArray_hkHandle_unsigned_int_26_4da862 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkHandle_unsigned_int_26_4da862
namespace hkArray_hkcdDynamicTree_CodecRaw_221c80 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkcdDynamicTree_CodecRaw_221c80
namespace hkArray_hkcdDynamicTree_CodecRaw_73c9ea {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkcdDynamicTree_CodecRaw_73c9ea
namespace hkArray_hkgpMeshBase_Edge_hkCont_ac9212 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkgpMeshBase_Edge_hkCont_ac9212
namespace hkArray_hkgpMeshBase_Triangle_hk_7d54a5 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkgpMeshBase_Triangle_hk_7d54a5
namespace hkArray_hkgpMeshBase_Vertex_hkCo_4db4cb {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkgpMeshBase_Vertex_hkCo_4db4cb
namespace hkFreeListArray_hkcdPlanarSolid_ArraySlo_c5e0b7 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFreeListArray_hkcdPlanarSolid_ArraySlo_c5e0b7
namespace hkGeomConvexHullBuilder {
  struct Self { uint8_t opaque[256]; };
  namespace PlaneAndPoints {
    struct Self { uint8_t opaque[256]; };
  } // namespace PlaneAndPoints
} // namespace hkGeomConvexHullBuilder
namespace hkGeomConvexHullTester {
  struct Self { uint8_t opaque[256]; };
} // namespace hkGeomConvexHullTester
namespace hkGeomHull {
  struct Self { uint8_t opaque[256]; };
} // namespace hkGeomHull
namespace hkGeometry {
  struct Self { uint8_t opaque[256]; };
  namespace Triangle {
    struct Self { uint8_t opaque[256]; };
  } // namespace Triangle
} // namespace hkGeometry
namespace hkGeometryProcessing {
  struct Self { uint8_t opaque[256]; };
  namespace ConstFunction_hkGeometryProcessing_IFu_6a1646 {
    struct Self { uint8_t opaque[256]; };
  } // namespace ConstFunction_hkGeometryProcessing_IFu_6a1646
  namespace HashTable_hkgpMesh_SingleEdge_hkCo_c5ad91 {
    struct Self { uint8_t opaque[256]; };
  } // namespace HashTable_hkgpMesh_SingleEdge_hkCo_c5ad91
  namespace IFunction_hkVector4f_float_6693f1 {
    struct Self { uint8_t opaque[256]; };
  } // namespace IFunction_hkVector4f_float_6693f1
  namespace IsoVertex {
    struct Self { uint8_t opaque[256]; };
  } // namespace IsoVertex
  namespace SurfaceSampler {
    struct Self { uint8_t opaque[256]; };
  } // namespace SurfaceSampler
} // namespace hkGeometryProcessing
namespace hkGeometryProcessingInternals {
  struct Self { uint8_t opaque[256]; };
} // namespace hkGeometryProcessingInternals
namespace hkGeometryUtility {
  struct Self { uint8_t opaque[256]; };
} // namespace hkGeometryUtility
namespace hkGeometryUtils {
  struct Self { uint8_t opaque[256]; };
  namespace IVertices {
    struct Self { uint8_t opaque[256]; };
  } // namespace IVertices
  namespace Node {
    struct Self { uint8_t opaque[256]; };
    namespace Edge {
      struct Self { uint8_t opaque[256]; };
    } // namespace Edge
  } // namespace Node
} // namespace hkGeometryUtils
namespace hkSortedTree_hkGeometryProcessingInte_45d505 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSortedTree_hkGeometryProcessingInte_45d505
namespace hkcdAdf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdAdf
namespace hkcdBspBooleanImpl {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdBspBooleanImpl
namespace hkcdBspImpl {
  struct Self { uint8_t opaque[256]; };
  namespace MatPoly {
    struct Self { uint8_t opaque[256]; };
  } // namespace MatPoly
} // namespace hkcdBspImpl
namespace hkcdConvexCellsCollection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsCollection
namespace hkcdConvexCellsTree2D {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsTree2D
namespace hkcdConvexCellsTree3D {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsTree3D
namespace hkcdConvexCellsTreeImpl {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsTreeImpl
namespace hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d
namespace hkcdConvexCellsTree_hkcdPlanarGeometryPolygo_d6568e {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexCellsTree_hkcdPlanarGeometryPolygo_d6568e
namespace hkcdConvexPenetrationUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdConvexPenetrationUtil
namespace hkcdDynamicAabbTree {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdDynamicAabbTree
namespace hkcdDynamicSimdTree {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdDynamicSimdTree
namespace hkcdDynamicTree {
  struct Self { uint8_t opaque[256]; };
  namespace AnisotropicMetric {
    struct Self { uint8_t opaque[256]; };
  } // namespace AnisotropicMetric
  namespace BalanceMetric {
    struct Self { uint8_t opaque[256]; };
  } // namespace BalanceMetric
  namespace CentroidMetric {
    struct Self { uint8_t opaque[256]; };
  } // namespace CentroidMetric
  namespace Codec18 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec18
  namespace Codec32 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec32
  namespace CodecInt16 {
    struct Self { uint8_t opaque[256]; };
    namespace IntAabb {
      struct Self { uint8_t opaque[256]; };
    } // namespace IntAabb
  } // namespace CodecInt16
  namespace CodecRawUint {
    struct Self { uint8_t opaque[256]; };
  } // namespace CodecRawUint
  namespace CodecRawUlong {
    struct Self { uint8_t opaque[256]; };
  } // namespace CodecRawUlong
  namespace DefaultTree32Storage {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTree32Storage
  namespace DefaultTree48Storage {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTree48Storage
  namespace DefaultTreeInt16Storage {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreeInt16Storage
  namespace DefaultTreePtrStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreePtrStorage
  namespace DynamicStorage16 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage16
  namespace DynamicStorage32 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage32
  namespace DynamicStorageInt16 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorageInt16
  namespace DynamicStoragePtr {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStoragePtr
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_0051bb {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_0051bb
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_3ce13d {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_3ce13d
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_52f605 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_52f605
  namespace InplaceStorage_8_hkcdDynamicTree_Aniso_598623 {
    struct Self { uint8_t opaque[256]; };
  } // namespace InplaceStorage_8_hkcdDynamicTree_Aniso_598623
  namespace Tree_hkcdDynamicTree_DynamicS_192716 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tree_hkcdDynamicTree_DynamicS_192716
  namespace Tree_hkcdDynamicTree_DynamicS_40926f {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tree_hkcdDynamicTree_DynamicS_40926f
  namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8
} // namespace hkcdDynamicTree
namespace hkcdFourAabb {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdFourAabb
namespace hkcdGsk {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdGsk
namespace hkcdGskBase {
  struct Self { uint8_t opaque[256]; };
  namespace RayCastShapeInterface_hkcdGsk_Vector4Shape_842aea {
    struct Self { uint8_t opaque[256]; };
  } // namespace RayCastShapeInterface_hkcdGsk_Vector4Shape_842aea
  namespace ShapeInterface {
    struct Self { uint8_t opaque[256]; };
  } // namespace ShapeInterface
} // namespace hkcdGskBase
namespace hkcdGskImpl_IConvexOverlapImpl_Shape_d4c5ca {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdGskImpl_IConvexOverlapImpl_Shape_d4c5ca
namespace hkcdGskImpl_hkcdGskBase_RayCastShape_4e4547 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdGskImpl_hkcdGskBase_RayCastShape_4e4547
namespace hkcdGskImpl_hkcdGsk_Vector4ShapeInte_315686 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdGskImpl_hkcdGsk_Vector4ShapeInte_315686
namespace hkcdGsk_Vector4ShapeInterface {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdGsk_Vector4ShapeInterface
namespace hkcdMathErrorBoundsCalculator {
  struct Self { uint8_t opaque[256]; };
  namespace Vector {
    struct Self { uint8_t opaque[256]; };
  } // namespace Vector
} // namespace hkcdMathErrorBoundsCalculator
namespace hkcdOperandImpl {
  struct Self { uint8_t opaque[256]; };
  namespace SrcPoly {
    struct Self { uint8_t opaque[256]; };
  } // namespace SrcPoly
} // namespace hkcdOperandImpl
namespace hkcdPlanarCsgOperand {
  struct Self { uint8_t opaque[256]; };
  namespace GeomSource {
    struct Self { uint8_t opaque[256]; };
  } // namespace GeomSource
} // namespace hkcdPlanarCsgOperand
namespace hkcdPlanarEntity {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarEntity
namespace hkcdPlanarGeometry {
  struct Self { uint8_t opaque[256]; };
  namespace VertexStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace VertexStorage
} // namespace hkcdPlanarGeometry
namespace hkcdPlanarGeometryBooleanUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometryBooleanUtil
namespace hkcdPlanarGeometryPlanesCollection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometryPlanesCollection
namespace hkcdPlanarGeometryPolygonCollection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometryPolygonCollection
namespace hkcdPlanarGeometryPredicates {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometryPredicates
namespace hkcdPlanarGeometryPrimitives {
  struct Self { uint8_t opaque[256]; };
  namespace CollectionManager_hkcdConvexCellsCollectio_61db73 {
    struct Self { uint8_t opaque[256]; };
  } // namespace CollectionManager_hkcdConvexCellsCollectio_61db73
  namespace CollectionManager_hkcdPlanarGeometryPolygo_fb34fe {
    struct Self { uint8_t opaque[256]; };
  } // namespace CollectionManager_hkcdPlanarGeometryPolygo_fb34fe
  namespace CollectionManager_hkcdPlanarSolid_ArrayMgr_982636 {
    struct Self { uint8_t opaque[256]; };
  } // namespace CollectionManager_hkcdPlanarSolid_ArrayMgr_982636
  namespace Collection_28_8c884a {
    struct Self { uint8_t opaque[256]; };
  } // namespace Collection_28_8c884a
  namespace Plane {
    struct Self { uint8_t opaque[256]; };
  } // namespace Plane
} // namespace hkcdPlanarGeometryPrimitives
namespace hkcdPlanarGeometrySimplifier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometrySimplifier
namespace hkcdPlanarGeometryWeldUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlanarGeometryWeldUtil
namespace hkcdPlanarSolid {
  struct Self { uint8_t opaque[256]; };
  namespace ArrayMgr {
    struct Self { uint8_t opaque[256]; };
  } // namespace ArrayMgr
  namespace Node {
    struct Self { uint8_t opaque[256]; };
  } // namespace Node
  namespace NodeStorage {
    struct Self { uint8_t opaque[256]; };
  } // namespace NodeStorage
} // namespace hkcdPlanarSolid
namespace hkcdPlaneWeldUtilImpl {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdPlaneWeldUtilImpl
namespace hkcdRayCastTriangle {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdRayCastTriangle
namespace hkcdShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdShape
namespace hkcdShapeDispatchType {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdShapeDispatchType
namespace hkcdShapeInfoCodecType {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdShapeInfoCodecType
namespace hkcdShapeType {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdShapeType
namespace hkcdSimdTree {
  struct Self { uint8_t opaque[256]; };
  namespace IParallelBuild {
    struct Self { uint8_t opaque[256]; };
    namespace IRunnable {
      struct Self { uint8_t opaque[256]; };
    } // namespace IRunnable
  } // namespace IParallelBuild
  namespace Node {
    struct Self { uint8_t opaque[256]; };
  } // namespace Node
} // namespace hkcdSimdTree
namespace hkcdSimdTreeUtils {
  struct Self { uint8_t opaque[256]; };
  namespace Build {
    struct Self { uint8_t opaque[256]; };
    namespace EmptyRunnable {
      struct Self { uint8_t opaque[256]; };
    } // namespace EmptyRunnable
    namespace IRefit {
      struct Self { uint8_t opaque[256]; };
    } // namespace IRefit
    namespace RefitT_hkcdSimdTreeUtils_Build_1bd04f {
      struct Self { uint8_t opaque[256]; };
    } // namespace RefitT_hkcdSimdTreeUtils_Build_1bd04f
    namespace RefitT_hkcdSimdTreeUtils_Build_5e66ec {
      struct Self { uint8_t opaque[256]; };
    } // namespace RefitT_hkcdSimdTreeUtils_Build_5e66ec
    namespace RefitT_hkcdSimdTreeUtils_Build_60fb8a {
      struct Self { uint8_t opaque[256]; };
    } // namespace RefitT_hkcdSimdTreeUtils_Build_60fb8a
    namespace RefitT_hkcdSimdTreeUtils_Build_aa1cd6 {
      struct Self { uint8_t opaque[256]; };
    } // namespace RefitT_hkcdSimdTreeUtils_Build_aa1cd6
    namespace Task {
      struct Self { uint8_t opaque[256]; };
    } // namespace Task
  } // namespace Build
  namespace CompactAndCount_GenericSimd {
    struct Self { uint8_t opaque[256]; };
  } // namespace CompactAndCount_GenericSimd
} // namespace hkcdSimdTreeUtils
namespace hkcdStaticAabbTree {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdStaticAabbTree
namespace hkcdStaticMeshTreeBase {
  struct Self { uint8_t opaque[256]; };
  namespace Connectivity {
    struct Self { uint8_t opaque[256]; };
  } // namespace Connectivity
  namespace Primitive {
    struct Self { uint8_t opaque[256]; };
  } // namespace Primitive
  namespace Section {
    struct Self { uint8_t opaque[256]; };
    namespace DataRuns {
      struct Self { uint8_t opaque[256]; };
    } // namespace DataRuns
    namespace Primitives {
      struct Self { uint8_t opaque[256]; };
    } // namespace Primitives
    namespace SharedVertices {
      struct Self { uint8_t opaque[256]; };
    } // namespace SharedVertices
  } // namespace Section
  namespace VertexCODEC_unsigned_int_11_11_ccdd77 {
    struct Self { uint8_t opaque[256]; };
  } // namespace VertexCODEC_unsigned_int_11_11_ccdd77
  namespace VertexCODEC_unsigned_long_long_21_21_37c665 {
    struct Self { uint8_t opaque[256]; };
  } // namespace VertexCODEC_unsigned_long_long_21_21_37c665
} // namespace hkcdStaticMeshTreeBase
namespace hkcdStaticMeshTreeDefaultDataRun {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdStaticMeshTreeDefaultDataRun
namespace hkcdStaticPvs {
  struct Self { uint8_t opaque[256]; };
  namespace BlockHeader {
    struct Self { uint8_t opaque[256]; };
  } // namespace BlockHeader
} // namespace hkcdStaticPvs
namespace hkcdStaticTree {
  struct Self { uint8_t opaque[256]; };
  namespace Codec3Axis {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec3Axis
  namespace Codec3Axis4 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec3Axis4
  namespace Codec3Axis5 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec3Axis5
  namespace Codec3Axis6 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Codec3Axis6
  namespace DefaultTreeStorage32 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreeStorage32
  namespace DefaultTreeStorage4 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreeStorage4
  namespace DefaultTreeStorage5 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreeStorage5
  namespace DefaultTreeStorage6 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultTreeStorage6
  namespace DynamicStorage32 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage32
  namespace DynamicStorage4 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage4
  namespace DynamicStorage5 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage5
  namespace DynamicStorage6 {
    struct Self { uint8_t opaque[256]; };
  } // namespace DynamicStorage6
  namespace Filtering_1_2bf985 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Filtering_1_2bf985
  namespace Tree_hkcdStaticTree_DynamicSt_b26189 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tree_hkcdStaticTree_DynamicSt_b26189
} // namespace hkcdStaticTree
namespace hkcdTriangleUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkcdTriangleUtil
namespace hkcdVertexGeometry {
  struct Self { uint8_t opaque[256]; };
  namespace VPolygonCollection {
    struct Self { uint8_t opaque[256]; };
  } // namespace VPolygonCollection
  namespace VPolygonCollectionBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace VPolygonCollectionBase
} // namespace hkcdVertexGeometry
namespace hkcdVertexGeometryImpl {
  struct Self { uint8_t opaque[256]; };
  namespace VertexLinePair {
    struct Self { uint8_t opaque[256]; };
  } // namespace VertexLinePair
} // namespace hkcdVertexGeometryImpl
namespace hkcdWingedEdge {
  struct Self { uint8_t opaque[256]; };
  namespace Triangle {
    struct Self { uint8_t opaque[256]; };
  } // namespace Triangle
} // namespace hkcdWingedEdge
namespace hkgpAbstractMeshDefinitions {
  struct Self { uint8_t opaque[256]; };
  namespace List_hkgpMeshBase_Vertex_hkgp_7b4829 {
    struct Self { uint8_t opaque[256]; };
  } // namespace List_hkgpMeshBase_Vertex_hkgp_7b4829
} // namespace hkgpAbstractMeshDefinitions
namespace hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf {
  struct Self { uint8_t opaque[256]; };
  namespace EdgeIterator {
    struct Self { uint8_t opaque[256]; };
  } // namespace EdgeIterator
} // namespace hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf
namespace hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e27 {
  struct Self { uint8_t opaque[256]; };
  namespace EdgeIterator {
    struct Self { uint8_t opaque[256]; };
  } // namespace EdgeIterator
} // namespace hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e27
namespace hkgpConvexHull {
  struct Self { uint8_t opaque[256]; };
} // namespace hkgpConvexHull
namespace hkgpConvexHullImpl {
  struct Self { uint8_t opaque[256]; };
} // namespace hkgpConvexHullImpl
namespace hkgpIndexedMesh {
  struct Self { uint8_t opaque[256]; };
  namespace IEdgeCollapse {
    struct Self { uint8_t opaque[256]; };
  } // namespace IEdgeCollapse
  namespace ITriangleRemoval {
    struct Self { uint8_t opaque[256]; };
  } // namespace ITriangleRemoval
  namespace IVertexRemoval {
    struct Self { uint8_t opaque[256]; };
  } // namespace IVertexRemoval
} // namespace hkgpIndexedMesh
namespace hkgpIndexedMeshInternals {
  struct Self { uint8_t opaque[256]; };
  namespace DefaultEdgeCollapseInterface {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultEdgeCollapseInterface
} // namespace hkgpIndexedMeshInternals
namespace hkgpMesh {
  struct Self { uint8_t opaque[256]; };
} // namespace hkgpMesh
namespace hkgpTopology {
  struct Self { uint8_t opaque[256]; };
  namespace Edge_hkgpConvexHullImpl_Edge_5a0c24 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Edge_hkgpConvexHullImpl_Edge_5a0c24
  namespace Edge_hkgpMeshBase_Edge_hkgpMe_5ece7f {
    struct Self { uint8_t opaque[256]; };
  } // namespace Edge_hkgpMeshBase_Edge_hkgpMe_5ece7f
} // namespace hkgpTopology
namespace hkndPlanarSimplificationImpl {
  struct Self { uint8_t opaque[256]; };
  namespace EdgePolyPair {
    struct Self { uint8_t opaque[256]; };
  } // namespace EdgePolyPair
  namespace PolyMtlPair {
    struct Self { uint8_t opaque[256]; };
  } // namespace PolyMtlPair
  namespace Simplifier {
    struct Self { uint8_t opaque[256]; };
  } // namespace Simplifier
} // namespace hkndPlanarSimplificationImpl
struct IConvexOverlap;
struct IConvexShape;
struct hkcdPlanarEntityDebugger;
struct hkgpCgoInternal { uint8_t opaque[256]; struct EdgeInfo { uint8_t opaque[32]; }; struct ErrorCollector { uint8_t opaque[32]; }; };
struct hkgpJobQueue;
struct hkgpTriangulatorBase {
  uint8_t opaque[256];
  struct VertexBase { uint8_t opaque[64]; };
  struct TriangleBase { uint8_t opaque[64]; };
  template <typename... A> struct DefaultEdgeData { uint8_t opaque[32]; };
  template <typename... A> struct SparseEdgeDataPolicy { uint8_t opaque[32]; template <typename T = void, typename... B> static inline void setEdgeData(B...) {} };
};
namespace IConvexOverlapImpl {
  namespace ShapeInterface {
    void Destroy(IConvexOverlapImpl::ShapeInterface::Self *self);
    void Destroy_ea1654af0(IConvexOverlapImpl::ShapeInterface::Self *self);
    float * getSupportingVertices(int a1, int *a2, float *a3, int a4, float *a5, int a6, float *a7, float *a8);
  } // namespace ShapeInterface
  bool checkOverlap(IConvexOverlapImpl::Self *self, const hkgpMesh::IConvexOverlap::IConvexShape *a2, const hkgpMesh::IConvexOverlap::IConvexShape *a3, float a4);
  void Destroy(IConvexOverlapImpl::Self *self);
  void Destroy_ea16548f0(IConvexOverlapImpl::Self *self);
} // namespace IConvexOverlapImpl
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_3d430a {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHTask> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHTask> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_3d430a
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_7cf427 {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHTask> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHTask> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_7cf427
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_89ac17 {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHTask> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHTask> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_89ac17
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_99b9c7 {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHBin> * trySetSize(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int a4);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHBin> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_99b9c7
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_f602fb {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHBin> * trySetSize(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int a4);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHBin> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_f602fb
namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_ff377f {
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHBin> * trySetSize(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int a4);
  hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHBin> * clearAndDeallocate(hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self>::SAHBin> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdDynamicTree_Tree_hkc_ff377f
namespace hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23 {
  hkArrayBase<hkcdPlanarCsgOperand::GeomSource::Self> * append(hkArrayBase<hkcdPlanarCsgOperand::GeomSource::Self> *self, hkMemoryAllocator::Self *a2, const hkcdPlanarCsgOperand::GeomSource::Self *a3, int a4);
} // namespace hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23
namespace hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c {
  int append(hkArrayBase<hkcdPlanarGeometryPrimitives::Plane::Self> *self, hkMemoryAllocator::Self *a2, const hkcdPlanarGeometryPrimitives::Plane::Self *a3, int a4);
  uint32_t * pushBack(hkArrayBase<hkcdPlanarGeometryPrimitives::Plane::Self> *self, hkMemoryAllocator::Self *a2, const hkcdPlanarGeometryPrimitives::Plane::Self *a3);
} // namespace hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c
namespace hkArrayBase_hkcdSimdTree_Node_8e0891 {
  int expandBy(hkArrayBase<hkcdSimdTree::Node::Self> *self, hkMemoryAllocator::Self *a2, int a3);
} // namespace hkArrayBase_hkcdSimdTree_Node_8e0891
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fa5312 {
  int expandOne(hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self>>> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fa5312
namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5 {
  int expandOne(hkArrayBase<hkcdTreeQueries<hkcdTreeQueriesStacks::DynamicTag, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>, hkcdDynamicTree::Tree<hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self>>>> *self, hkMemoryAllocator::Self *a2);
} // namespace hkArrayBase_hkcdTreeQueries_hkcdTree_fb90a5
namespace hkArrayBase_hkgpConvexHullImpl_Edge_92b73a {
  int pushBack(hkMemoryAllocator::Self *a1, hkArrayUtil::Self *a2, int *a3);
} // namespace hkArrayBase_hkgpConvexHullImpl_Edge_92b73a
namespace hkArrayBase_hkgpMeshInternals_Segmen_41a0f2 {
  const hkgpMeshInternals::Segment * pushBack(hkArrayBase<hkgpMeshInternals::Segment> *self, hkMemoryAllocator::Self *a2, const hkgpMeshInternals::Segment *a3);
} // namespace hkArrayBase_hkgpMeshInternals_Segmen_41a0f2
namespace hkArray_hkHandle_unsigned_int_26_4da862 {
  int Construct(hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator::Self> *self, int a2);
  int clearAndDeallocate(hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkHandle_unsigned_int_26_4da862
namespace hkArray_hkcdDynamicTree_CodecRaw_221c80 {
  int clearAndDeallocate(hkArray<hkcdDynamicTree::CodecRawUint::Self, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkcdDynamicTree_CodecRaw_221c80
namespace hkArray_hkcdDynamicTree_CodecRaw_73c9ea {
  int clearAndDeallocate(hkArray<hkcdDynamicTree::CodecRawUlong::Self, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkcdDynamicTree_CodecRaw_73c9ea
namespace hkArray_hkgpMeshBase_Edge_hkCont_ac9212 {
  int clearAndDeallocate(hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkgpMeshBase_Edge_hkCont_ac9212
namespace hkArray_hkgpMeshBase_Triangle_hk_7d54a5 {
  int clearAndDeallocate(hkArray<hkgpMeshBase::Triangle *, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkgpMeshBase_Triangle_hk_7d54a5
namespace hkArray_hkgpMeshBase_Vertex_hkCo_4db4cb {
  int clearAndDeallocate(hkArray<hkgpMeshBase::Vertex *, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkgpMeshBase_Vertex_hkCo_4db4cb
namespace hkFreeListArray_hkcdPlanarSolid_ArraySlo_c5e0b7 {
  hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::ArrayIdDiscriminant>, 128, hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>> * grow(hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::ArrayIdDiscriminant>, 128, hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>> *self, int a2);
} // namespace hkFreeListArray_hkcdPlanarSolid_ArraySlo_c5e0b7
namespace hkGeomConvexHullBuilder {
  namespace PlaneAndPoints {
    hkGeomConvexHullBuilder::PlaneAndPoints::Self * sort(uint16_t **self);
    bool * findPair(bool *a1, int a2, int16_t *a3, int16_t *a4, int16_t *a5, int16_t *a6);
  } // namespace PlaneAndPoints
  extern uintptr_t WeightedLine;
  extern uintptr_t WeightedNeighbour;
  hkGeomConvexHullBuilder::Self * vectorLessAndMergeCoordinates(hkGeomConvexHullBuilder::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
  float * getPseudoAngle(float *a1, float *a2, float *a3);
  int * generateHullFromPlanarPoints(hkGeomConvexHullBuilder::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkMemoryAllocator::Self *a4, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a5);
  float * getAabb(hkGeomConvexHullBuilder::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  unsigned int * weldXsortedVertices(hkGeomConvexHullBuilder::Self *self, int *a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
  void printEdges();
  int buildGeometry(hkGeomConvexHullBuilder::Self *self, hkGeomHull::Self *a2);
  char * postFilterVertices(char *a1, char *a2, char *a3, int a4, uint8_t *a5);
  const hkVector4f::Self * createBevelPlane(hkGeomConvexHullBuilder::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  int convertToUnitCube(hkGeomConvexHullBuilder::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, hkVector4f::Self *a3);
  uint32_t * convertFromUnitCube(hkGeomConvexHullBuilder::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, hkVector4f::Self *a3);
  hkMemoryAllocator::Self * draw(int a1);
  void drawPlane();
  hkGeomConvexHullBuilder::Self * isSingleLine(hkGeomConvexHullBuilder::Self *self, float a2, hkGeomHull::Self *a3, hkGeomHull::Self *a4, hkGeomHull::Self *a5);
  void removeFlaggedVertices(hkGeomConvexHullBuilder::Self *self);
  void removeCollinearVertices(hkGeomConvexHullBuilder::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int removeUnusedVertices(hkGeomConvexHullBuilder::Self *self, hkGeomHull::Self *a2);
  int appendAndReindexEdges(int a1, int a2, uint32_t *a3, int *a4);
  int stitchHulls(int a1, int a2, uint32_t *a3, int *a4);
  const hkVector4f::Self * getPlaneEquationZaxis(hkGeomConvexHullBuilder::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  int getCommonTangent(int *a1, int a2, uint32_t *a3, hkVector4f::Self *a4);
  float addWrappingLines(float result, float *a2, int a3, int *a4, uint32_t *a5, hkMemoryAllocator::Self *a6);
  uint8_t * isValidEdgeCheck(uint8_t *a1, int a2, int a3, int a4);
  bool * isValidWrapping(bool *a1, int a2, int a3, char a4, int **a5);
  uint32_t * findWrapping(int a1, int a2, uint32_t *a3, int *a4);
  long double getAngleBetweenVertexAndPlane(int a1, float *a2, float *a3, float *a4, float *a5);
  uint8_t * buildPlaneEquations(uint8_t *a1, int a2, uint32_t *a3, const hkVector4f::Self **a4, float *a5, uint8_t *a6, int *a7, int *a8);
  uint8_t * buildPlaneEquations(uint8_t *a1, int a2, uint32_t *a3, const hkVector4f::Self **a4, int *a5);
  long double getMaximumDistance(hkGeomConvexHullBuilder::Self *self, const hkVector4f::Self **a2, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
  int calculateNewNeighbours(int a1, int a2, float a3, int a4, uint16_t *a5, int a6, float *a7, int *a8);
  int removeCoPlanarNeighbours(int a1, int *a2, int a3, uint16_t *a4, int a5, float *a6, int *a7);
  int findWeightedNeighbours(int a1, int *a2, float *a3, int16_t a4, uint16_t *a5, float *a6, float *a7, int *a8);
  float * validateNeighbours(int a1, int a2, int a3, float *a4, int a5, int a6, float *a7, float **a8, float **a9);
  uint32_t * mergeHulls(uint32_t *a1, int a2, int *a3, hkGeomHull::Self *a4, hkGeomHull::Self *a5);
  int buildConvexSubHull(int a1, int *a2, char *a3, char *a4, hkGeomHull::Self *a5);
  hkVector4f::Self * buildConvexHull(hkVector4f::Self *a1, int *a2, int a3, hkGeomHull::Self *a4, hkGeomConvexHullBuilder::Self *a5);
  int generateConvexHull(int *a1, int a2, hkGeomHull::Self *a3, hkGeomConvexHullBuilder::Self *a4, int a5);
} // namespace hkGeomConvexHullBuilder
namespace hkGeomConvexHullTester {
  hkGeomConvexHullTester::Self * checkPlaneEquations(hkGeomConvexHullTester::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, float a5);
  uint8_t * findSameEdges(uint8_t *a1, uint32_t *a2, uint16_t **a3, uint8_t *a4, uint8_t *a5, uint8_t *a6);
  bool * isValidPlanarHull(bool *a1, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, int a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a5, uint32_t *a6, float a7);
  bool * isValidNonPlanarHull(bool *a1, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, int a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a5, uint32_t *a6, float a7);
  bool * isValidHull(bool *a1, int a2, int *a3, int a4, uint32_t *a5, hkGeomConvexHullBuilder::Self *a6);
} // namespace hkGeomConvexHullTester
namespace hkGeomHull {
  void Construct(hkGeomHull::Self *self);
  int initializeWithVertex(hkGeomHull::Self *self, uint16_t a2);
  int initializeWithEdge(hkGeomHull::Self *self, int16_t a2, uint16_t a3);
  int initializeWithTriangle(hkGeomHull::Self *self, int a2, int a3, int a4);
  int visitAllNextAndMirrorEdges(int a1, int a2);
  hkGeomHull::Self * isValidTopology(hkGeomHull::Self *self, int a2);
} // namespace hkGeomHull
namespace hkGeometry {
  namespace Triangle {
    void * staticClass();
  } // namespace Triangle
  extern uintptr_t GeometryType;
  void Construct(hkGeometry::Self *self, const hkGeometry::Self *a2);
  uint32_t * Construct(uint32_t *a1);
  hkGeometry::Self * clear(hkGeometry::Self *self);
  hkGeometry::Self * isValid(hkGeometry::Self *self, uint32_t *a2);
  hkGeometry::Self * appendGeometry(hkGeometry::Self *self, const hkGeometry::Self *a2, const hkMatrix4f::Self *a3, float *a4);
  void * staticClass();
} // namespace hkGeometry
namespace hkGeometryProcessing {
  namespace ConstFunction_hkGeometryProcessing_IFu_6a1646 {
    void Destroy(hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f::Self, float>> *self);
    long double evaluate(hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f::Self, float>> *self);
    void Destroy_ea163ff20(hkGeometryProcessing::ConstFunction<hkGeometryProcessing::IFunction<hkVector4f::Self, float>> *self);
  } // namespace ConstFunction_hkGeometryProcessing_IFu_6a1646
  namespace HashTable_hkgpMesh_SingleEdge_hkCo_c5ad91 {
    int insert(int *a1, unsigned int a2, uint32_t *a3);
  } // namespace HashTable_hkgpMesh_SingleEdge_hkCo_c5ad91
  namespace IFunction_hkVector4f_float_6693f1 {
    void Destroy(hkGeometryProcessing::IFunction<hkVector4f::Self, float> *self);
    void Destroy_ea163fef0(hkGeometryProcessing::IFunction<hkVector4f::Self, float> *self);
  } // namespace IFunction_hkVector4f_float_6693f1
  namespace IsoVertex {
    int solveTriangle(hkGeometryProcessing::IsoVertex::Self *self, float *a2, hkGeometryProcessing::IsoVertex::Self *a3);
  } // namespace IsoVertex
  namespace SurfaceSampler {
    hkGeometryProcessing::SurfaceSampler::Self * clear(hkGeometryProcessing::SurfaceSampler::Self *self);
    const hkVector4f::Self * addElement(hkGeometryProcessing::SurfaceSampler::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, int a5);
    hkArrayUtil::Self * addGeometry(hkGeometryProcessing::SurfaceSampler::Self *self, const hkGeometry::Self *a2, int a3);
    int findElement(hkGeometryProcessing::SurfaceSampler::Self *self, int a2);
    int searchElement(hkGeometryProcessing::SurfaceSampler::Self *self, float a2);
    int getSample(hkGeometryProcessing::SurfaceSampler::Self *a1, int *a2, int a3);
  } // namespace SurfaceSampler

  extern uintptr_t HashTable;

  int intersectPlanes(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  int intersectLineWithPlane(float *a1, float *a2, float *a3, float *a4);
  float * squaredDistanceFromPointToLine(float *a1, float *a2, float *a3, float *a4, uint32_t *a5);
  hkGeometryProcessing::Self * squaredDistanceFromPointToLine(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, hkVector4f::Self *a5, float *a6);
  hkGeometryProcessing::Self * squaredDistanceFromPointToTriangle(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, hkVector4f::Self *a6, hkVector4f::Self *a7);
  float * nearestDistanceBetweenLines(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6, float *a7);
  bool checkPointInsideTriangle(float *a1, float *a2, float *a3, float *a4, float *a5);
  int buildTransposedArray(int **a1, int *a2);
  int getSupportingVertex(int a1, float *a2, uint32_t *a3);
  hkGeometryProcessing::Self * normalizeAspectRatio(hkGeometryProcessing::Self *self);
  hkGeometryProcessing::Self * sampleAabb(hkGeometryProcessing::Self *self, __m128 *a2, __m128 *a3);
  void octahedronToNormal(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2);
  const hkVector4f::Self * normalToOctahedron(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2);
  void wrapOctahedronCoordinates();
  hkGeometryProcessing::Self * computeTriangleQuality(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  hkGeometryProcessing::Self * computeMedian(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
  hkGeometryProcessing::Self * computeMedian(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  hkGeometryProcessing::Self * computeMedian(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  long double computeSurfaceArea(hkGeometryProcessing::Self *self);
  int subdivideGeometry(hkGeometryProcessing::Self *self);
  int detachTriangles(hkGeometryProcessing::Self *self);
  int generateClusters(uint32_t *a1, uint32_t *a2, int a3, int *a4, int a5);
  int generateClusters_ea1645ee0(uint32_t *a1, uint32_t *a2, int a3, int *a4, int a5);
  hkGeometryProcessing::Self * isGeometryClosed(hkGeometryProcessing::Self *self, const hkGeometry::Self *a2);
  int laplacianSmoothing(__m128i a1, hkGeometryProcessing::Self *self, hkGeometry::Self *a3, float a4);
  int computeCurvature(const hkGeometry::Self *a1, float *a2);
  int generateClusters(hkGeometryProcessing::Self *self, const hkAabb::Self *a2, int a3, hkMemoryAllocator::Self *a4, hkArray<int, hkContainerHeapAllocator::Self> *a5);
  void fixTJunctions(hkGeometryProcessing::Self *self, hkGeometry::Self *a2);
  bool generateUniformDistribution(hkGeometryProcessing::Self *self, const hkGeometry::Self *a2, uint32_t *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, int a5, int a6);
  bool generateRandomDistribution(hkGeometryProcessing::Self *self, const hkGeometry::Self *a2, uint32_t *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
  void weldVertices(hkGeometryProcessing::Self *self);
  const hkVector4f::Self * crossOffset(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
  hkGeometryProcessing::Self * tetrahedronVolume6(hkGeometryProcessing::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
} // namespace hkGeometryProcessing
namespace hkGeometryProcessingInternals {
  extern uintptr_t ClusterQueueNode;
  extern uintptr_t NearestFeaturePolicy;
  extern uintptr_t TJunctionsQuery;
  bool generateRandomDistribution(hkGeometryProcessingInternals::Self *self, const hkgpMesh::Self *a2, uint32_t *a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
} // namespace hkGeometryProcessingInternals
namespace hkGeometryUtility {
  int createVerticesFromPlaneEquations(hkGeometryUtility::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int expandPlanes(hkGeometryUtility::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  hkGeometryUtility::Self * getAxesFromCovariance(hkGeometryUtility::Self *self, hkMatrix3f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4, hkVector4f::Self *a5);
  int createMinBoundingSphere(int a1, uint32_t *a2);
  int createMinBoundingSphere_ea1ac1720(int a1, uint32_t *a2);
  void createConvexGeometry(int a1, int *a2);
  int createGeometryFromPlaneEquations(hkGeometryUtility::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int calcObb(int a1, float *a2, hkTransformf::Self *a3, int a4);
  void createConvexGeometry(int a1, int *a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
} // namespace hkGeometryUtility
namespace hkGeometryUtils {
  namespace IVertices {
    void Destroy(hkGeometryUtils::IVertices::Self *self);
    int isWeldingAllowed();
    void Destroy_ea17e1fd0(hkGeometryUtils::IVertices::Self *self);
  } // namespace IVertices
  namespace Node {
    namespace Edge {
      hkGeometryUtils::Node::Edge::Self * Construct(hkGeometryUtils::Node::Edge::Self *self, const hkGeometryUtils::Node::Edge::Self *a2);
      hkGeometryUtils::Node::Edge::Self * opAssign(hkGeometryUtils::Node::Edge::Self *self, const hkGeometryUtils::Node::Edge::Self *a2);
      int hasTriangleSameWinding(hkGeometryUtils::Node::Edge::Self *self, const hkGeometryUtils::Node::Triangle *a2, int *a3);
      int hasTriangleIgnoreWinding(hkGeometryUtils::Node::Edge::Self *self, const hkGeometryUtils::Node::Triangle *a2, int *a3);
    } // namespace Edge
    struct Triangle;
    hkGeometryUtils::Node::Self * Construct(hkGeometryUtils::Node::Self *self, const hkGeometryUtils::Node::Self *a2);
    hkGeometryUtils::Node::Self * opAssign(hkGeometryUtils::Node::Self *self, const hkGeometryUtils::Node::Self *a2);
    uint32_t * findEdge(hkGeometryUtils::Node::Self *self, unsigned int a2);
    uint32_t * addEdge(hkGeometryUtils::Node::Self *self, unsigned int a2, const hkGeometryUtils::Node::Triangle *a3, unsigned int a4, bool a5);
    int checkForNonManifoldGeometry(hkGeometryUtils::Node::Self *self);
    void warnAboutInconsistentWinding(hkGeometryUtils::Node::Self *self, int a2);
  } // namespace Node
  struct GridInput;
  extern uintptr_t _weldVertices;
  int createGrid(hkGeometryUtils::Self *self, const hkGeometryUtils::GridInput *a2, hkGeometry::Self *a3);
  uint32_t * weldVertices(uint32_t *a1, float a2, char a3, int *a4, int *a5, hkMemoryAllocator::Self *a6, uint32_t *a7, int a8, int a9);
  int weldVertices(hkGeometryUtils::Self *self, hkGeometry::Self *a2);
  int weldVertices(uint32_t *a1, float a2, char a3, int *a4, int *a5);
  int createCapsuleGeometry(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, int a4, int a5, float *a6, const hkTransformf::Self *a7);
  int createTaperedCapsuleGeometry(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, int a5, int a6, float *a7, const hkTransformf::Self *a8);
  int createCylinderGeometry(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, int a4, int a5, int *a6);
  uint32_t * createPlaneGeometry(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  float * computeVolume(uint32_t *a1, float *a2);
  int computeAabb(hkGeometryUtils::Self *self, const hkGeometry::Self *a2);
  unsigned int computeAabbFromTriangles(hkGeometryUtils::Self *self, const hkGeometry::Self *a2);
  hkGeometryUtils::Self * transformGeometry(hkGeometryUtils::Self *self, const hkMatrix4f::Self *a2);
  int appendGeometry(hkGeometryUtils::Self *self, const hkGeometry::Self *a2);
  hkGeometryUtils::Self * quantize(hkGeometryUtils::Self *self, hkGeometry::Self *a2);
  uint32_t * getGeometryInsideAabb(uint32_t *a1, uint32_t *a2, uint32_t *a3, float *a4, int *a5, int a6);
  uint32_t * getGeometryInsideAabb(uint32_t *a1, uint32_t *a2, uint32_t *a3, float *a4, int a5);
  uint32_t * removeDuplicateTrianglesFast(uint32_t *a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
  int weldVerticesVirtual(hkGeometryUtils::Self *self, const hkGeometryUtils::IVertices::Self *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  int removeDuplicateTriangles(hkGeometryUtils::Self *self, hkGeometry::Self *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  int createSphere(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, int a3, int a4, hkGeometry::Self *a5);
  void createBox(hkGeometryUtils::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkGeometry::Self *a4);
} // namespace hkGeometryUtils
namespace hkSortedTree_hkGeometryProcessingInte_45d505 {
  int insert(int *a1, uint32_t *a2);
} // namespace hkSortedTree_hkGeometryProcessingInte_45d505
namespace hkcdAdf {
  void * staticClass();
} // namespace hkcdAdf
namespace hkcdBspBooleanImpl {
  extern uintptr_t mergeInPlace;
  int initializeStackWithLeavesForDualOp(int a1, int a2, int a3, int a4, hkMemoryAllocator::Self *a5);
  int doMerge(int a1, int a2, int a3, int a4, int a5);
  uint32_t * initializeStackWithLeaves(int a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
  int finalizeInPlaceMerge(hkcdBspBooleanImpl::Self *self, hkcdPlanarCsgOperand::Self *a2, bool a3);
  int setOperatorsForInPlaceMerge(hkcdBspBooleanImpl::Self *self, hkcdPlanarCsgOperand::Self *a2, hkcdPlanarGeometry::Self *a3);
  int setOperatorsForInPlaceMerge2d(int a1, int a2, hkcdPlanarGeometry::Self *a3, int a4);
  int finalizeInPlaceMerge2d(hkcdBspBooleanImpl::Self *self, hkcdPlanarCsgOperand::Self *a2, bool a3);
  int merge(int *a1, int a2, int a3, int a4, char a5);
  int mergeInPlace_hkcdConvexCellsTree3D_aa178e(int a1, int a2, int a3, int a4, char a5);
  int mergeInPlace_hkcdConvexCellsTree2D_b4dfb9(int a1, int a2, int a3, int a4, char a5);
} // namespace hkcdBspBooleanImpl
namespace hkcdBspImpl {
  namespace MatPoly {
    bool less(hkcdBspImpl::MatPoly::Self *self, const hkcdBspImpl::MatPoly::Self *a2);
  } // namespace MatPoly
} // namespace hkcdBspImpl
namespace hkcdConvexCellsCollection {
  struct Cell;
  struct CellIdDiscriminant;
  void Destroy(hkcdConvexCellsCollection::Self *self);
  void Destroy_ea1591e90(hkcdConvexCellsCollection::Self *self);
} // namespace hkcdConvexCellsCollection
namespace hkcdConvexCellsTree2D {
  extern uintptr_t s_polyBounds;
  void Destroy(hkcdConvexCellsTree2D::Self *self);
  void Destroy_ea15aba40(hkcdConvexCellsTree2D::Self *self);
  hkcdConvexCellsTree2D::Self * createBoundaryCell(hkcdConvexCellsTree2D::Self *self, uint32_t *a2);
  int buildFromSolid(hkcdConvexCellsTree2D::Self *self, hkcdPlanarSolid::Self *a2);
  hkcdPlanarGeometry::Self * Construct(volatile int32_t **a1, hkcdPlanarGeometryPlanesCollection::Self **a2, volatile int32_t *a3);
} // namespace hkcdConvexCellsTree2D
namespace hkcdConvexCellsTree3D {
  void Destroy(hkcdConvexCellsTree3D::Self *self);
  void Destroy_ea15ae4d0(hkcdConvexCellsTree3D::Self *self);
  void Construct(hkcdConvexCellsTree3D::Self *self, hkcdConvexCellsCollection::Self *a2, hkcdPlanarGeometry::Self *a3, const hkcdConvexCellsTree3D::Self *a4);
  void Construct(hkcdConvexCellsTree3D::Self *self, hkcdConvexCellsCollection::Self *a2, hkcdPlanarGeometry::Self *a3, bool a4);
  int * collectLeafCells(int a1, hkMemoryAllocator::Self *a2);
  int * collectSolidCells(int a1, hkMemoryAllocator::Self *a2);
  int getUniquePolygonIdsFromCellIds(int a1, int *a2, int *a3);
  int markBoundaryCells(int a1, int a2, uint32_t *a3);
  int computeSolidRegionIslands(int a1, int *a2);
  hkcdConvexCellsTree3D::Self * findOutputCell(hkcdConvexCellsTree3D::Self *self, int a2);
  unsigned int inferCellsLabels(int a1);
  unsigned int relabelCellsFromSolid(hkcdConvexCellsTree3D::Self *self, const hkcdPlanarSolid::Self *a2);
  int reassignSolidGeomLabels(int a1, int a2, int a3, uint32_t *a4);
  int extractBoundaryPolygonsFromCellIds(int a1, int *a2, hkcdPlanarGeometry::Self *a3, int *a4);
  int buildSolidFromSubsetOfCells(int a1, int *a2);
  hkcdConvexCellsTree3D::Self * createBoundaryCell(hkcdConvexCellsTree3D::Self *self, int a2);
  int extractCellGeometry(int a1, int a2, uint32_t *a3);
  void Construct(hkcdConvexCellsTree3D::Self *self, hkcdPlanarGeometry::Self *a2, bool a3);
  unsigned int updateConnectivity(int a1, int a2, int a3, int a4, int a5, int a6);
  int splitCell(int a1, int a2, int a3, int a4, int *a5, int *a6);
  int buildFromSolid(hkcdConvexCellsTree3D::Self *self, hkcdPlanarSolid::Self *a2);
  void Construct(hkcdConvexCellsTree3D::Self *self, const hkcdConvexCellsTree3D::Self *a2);
  double * computeCellVertices(int a1, int a2, int *a3, char a4);
  unsigned int removeCellsOfType(int a1, int a2);
  int debugPrint(hkcdConvexCellsTree3D::Self *self);
} // namespace hkcdConvexCellsTree3D
namespace hkcdConvexCellsTreeImpl {
  int vectorEq(uint32_t *a1, uint32_t *a2);
  unsigned int vectorLess(uint32_t *a1, uint32_t *a2);
} // namespace hkcdConvexCellsTreeImpl
namespace hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d {
  void Destroy(hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *self);
  void Destroy_ea15ae530(hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *self);
  __m128i * Construct(hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *self, const hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *a2);
} // namespace hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d
namespace hkcdConvexCellsTree_hkcdPlanarGeometryPolygo_d6568e {
  void Destroy(hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry::Self> *self);
  void Destroy_ea15ab8f0(hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry::Self> *self);
  unsigned int Construct(hkcdConvexCellsTree<hkcdPlanarGeometryPolygonCollection::Polygon, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometry::Self> *self, hkcdPlanarGeometry::Self *a2);
} // namespace hkcdConvexCellsTree_hkcdPlanarGeometryPolygo_d6568e
namespace hkcdConvexPenetrationUtil {
  float * convertResultToFeature(uint32_t *a1, int a2, uint32_t *a3, float *a4);
  uint32_t * builtTetrahedron(uint32_t *a1, int a2, int a3, uint32_t *a4);
  int calculatePenetrationDepth(int a1, float *a2);
  int getPointForSimplex(hkcdConvexPenetrationUtil::Self *self, const hkVector4f::Self *a2, Vertex *a3);
  hkcdConvexPenetrationUtil::Self * findBestProjection(hkcdConvexPenetrationUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, Vertex *a4, Vertex *a5);
} // namespace hkcdConvexPenetrationUtil
namespace hkcdDynamicAabbTree {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkcdDynamicAabbTree::Self *self);
  void Destroy_ea160baa0(hkcdDynamicAabbTree::Self *self);
  void Construct(hkcdDynamicAabbTree::Self *self);
  int Construct(int a1, int a2);
  unsigned int remove(hkcdDynamicAabbTree::Self *self, unsigned int a2);
  int clear(hkcdDynamicAabbTree::Self *self);
  int getLeafData(hkcdDynamicAabbTree::Self *self, unsigned int a2);
  int getMemoryFootPrint(hkcdDynamicAabbTree::Self *self);
  int getNumLeaves(hkcdDynamicAabbTree::Self *self);
  hkcdDynamicAabbTree::Self * reserveLeaves(hkcdDynamicAabbTree::Self *self, int a2, int a3);
  int insert(hkcdDynamicAabbTree::Self *self, const hkAabb::Self *a2, unsigned int a3);
  int insertPoint(hkcdDynamicAabbTree::Self *self, const hkVector4f::Self *a2, unsigned int a3);
  int tryInsert(int a1, uint32_t *a2, int a3, uint32_t *a4);
  int tryInsertPoint(int a1, int *a2, int a3, uint32_t *a4);
  unsigned int update(hkcdDynamicAabbTree::Self *self, unsigned int a2, const hkAabb::Self *a3);
  int rebuildFast(hkcdDynamicAabbTree::Self *self, int a2);
  int optimizeIncremental(hkcdDynamicAabbTree::Self *self, int a2, int a3);
  int castSphere(int a1, int a2, unsigned int *a3, int *a4, int a5);
  int queryAabb(int a1, float *a2, int a3);
  uint32_t * queryAabb(uint32_t *a1, int a2, float *a3, int a4);
  int getClosestPoint(int a1, float *a2, float *a3, float *a4);
  int getClosestPoint(int a1, float *a2, float *a3, int a4, float *a5);
  int getAllPairs(float a1, int a2, int a3, int a4);
  int getAllPairs(float a1, int a2, int a3);
  hkcdDynamicAabbTree::Self * rebuild(hkcdDynamicAabbTree::Self *self, int a2);
  int castRay(int a1, float *a2, unsigned int *a3, int a4);
} // namespace hkcdDynamicAabbTree
namespace hkcdDynamicSimdTree {
  void Destroy(pthread_mutex_t *self);
  void Destroy_ea15f41f0(pthread_mutex_t *self);
  int refitBranch(hkcdDynamicSimdTree::Self *self, int a2);
  int clear(hkcdDynamicSimdTree::Self *self, bool a2);
  int reserveLeaves(hkcdDynamicSimdTree::Self *self, int a2, bool a3);
  int allocateLeaf(hkcdDynamicSimdTree::Self *self);
  int releaseLeaf(hkcdDynamicSimdTree::Self *self, int a2);
  hkAabb::Self * getLeafAabb(hkcdDynamicSimdTree::Self *self, int a2, hkAabb::Self *a3);
  int refitLeaf(hkcdDynamicSimdTree::Self *self, int a2, const hkAabb::Self *a3);
  int refitAllLeaves(hkcdDynamicSimdTree::Self *a1, int a2, int a3, uint32_t *a4, int a5, int a6, int *a7, int a8, int a9, int a10, int a11);
  int removeLeaf(hkcdDynamicSimdTree::Self *a1, int a2, hkMemoryAllocator::Self *a3);
  int initializeThreadContexts(int *a1, int *a2, int a3, int a4);
  unsigned int * releaseThreadContexts(uint32_t *a1, unsigned int *a2, int a3);
  int checkIntegrity(hkcdDynamicSimdTree::Self *self);
  int allocateNode(pthread_mutex_t *self, bool a2);
  unsigned int insertLeaf(pthread_mutex_t *a1, int a2, float *a3, unsigned int Node, uint32_t *a5);
  bool updateLeaf(pthread_mutex_t *a1, int a2, float *a3, char a4, hkMemoryAllocator::Self *a5);
} // namespace hkcdDynamicSimdTree
namespace hkcdDynamicTree {
  namespace AnisotropicMetric {
    void * staticClass();
  } // namespace AnisotropicMetric
  namespace BalanceMetric {
    void * staticClass();
  } // namespace BalanceMetric
  namespace CentroidMetric {
    void * staticClass();
  } // namespace CentroidMetric
  namespace Codec18 {
    extern uintptr_t Members;
    void * staticClass();
  } // namespace Codec18
  namespace Codec32 {
    extern uintptr_t Members;
    void * staticClass();
  } // namespace Codec32
  namespace CodecInt16 {
    namespace IntAabb {
      void * staticClass();
    } // namespace IntAabb
    extern uintptr_t Members;
    void * staticClass();
  } // namespace CodecInt16
  namespace CodecRawUint {
    void * staticClass();
  } // namespace CodecRawUint
  namespace CodecRawUlong {
    void * staticClass();
  } // namespace CodecRawUlong
  namespace DefaultTree32Storage {
    void * staticClass();
  } // namespace DefaultTree32Storage
  namespace DefaultTree48Storage {
    void * staticClass();
  } // namespace DefaultTree48Storage
  namespace DefaultTreeInt16Storage {
    void * staticClass();
  } // namespace DefaultTreeInt16Storage
  namespace DefaultTreePtrStorage {
    void * staticClass();
  } // namespace DefaultTreePtrStorage
  namespace DynamicStorage16 {
    void * staticClass();
  } // namespace DynamicStorage16
  namespace DynamicStorage32 {
    void * staticClass();
  } // namespace DynamicStorage32
  namespace DynamicStorageInt16 {
    void * staticClass();
  } // namespace DynamicStorageInt16
  namespace DynamicStoragePtr {
    void * staticClass();
  } // namespace DynamicStoragePtr
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_0051bb {
    hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self> * reserveNodes(hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self> *self, int *a2, int a3);
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_0051bb
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_3ce13d {
    hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUint::Self> * reserveNodes(hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUint::Self> *self, int *a2, int a3);
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_3ce13d
  namespace DynamicStorage_0_hkcdDynamicTree_Aniso_52f605 {
    hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> * reserveNodes(hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> *self, int a2, int a3);
  } // namespace DynamicStorage_0_hkcdDynamicTree_Aniso_52f605
  namespace InplaceStorage_8_hkcdDynamicTree_Aniso_598623 {
    void * releaseAll(hkcdDynamicTree::InplaceStorage<8, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::CodecRawUlong::Self> *self);
  } // namespace InplaceStorage_8_hkcdDynamicTree_Aniso_598623
  namespace Tree_hkcdDynamicTree_DynamicS_192716 {
    unsigned int internalInsert(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, unsigned int a2, unsigned int a3);
    unsigned int updateAabbFromChildren(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, unsigned int a2);
    uint32_t * rebuildBranchSAH(uint32_t *a1, int *a2, int a3, char a4, int a5, uint32_t *a6);
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> * Construct(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self);
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> * computeCost(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, int *a2);
    unsigned int balance(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, int a2, int a3);
    int detachBranch(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, unsigned int a2, unsigned int a3, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *a4);
    void copyTo_hkcdDynamicTree_Tree_hkc_f62c5a(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *self, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *a2);
  } // namespace Tree_hkcdDynamicTree_DynamicS_192716
  namespace Tree_hkcdDynamicTree_DynamicS_40926f {
    uint32_t * rebuildBranchSAH(uint32_t *a1, int *a2, int a3, char a4, int a5, int a6);
    hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> * Construct(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self);
    int countLeaves(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2);
    unsigned int internalInsert(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2, unsigned int a3);
    unsigned int updateAabbFromChildren(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2);
    int internalRemove(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2, const hkAabb::Self *a3);
    unsigned int kineticUpdate(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2, const hkAabb::Self *a3);
    unsigned int update(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, unsigned int a2, const hkAabb::Self *a3);
    int copyTo_hkcdDynamicTree_Tree_hkc_ca3b00(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *self, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *a2);
  } // namespace Tree_hkcdDynamicTree_DynamicS_40926f
  namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8 {
    int internalRemove(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *self, uint16_t a2, const hkAabb::Self *a3);
    int updateAabbFromChildren(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *self, uint16_t a2);
    int internalInsert(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *self, uint16_t a2, uint16_t a3);
    float * kineticUpdate(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *self, uint16_t a2, const hkAabb::Self *a3);
    int update(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *self, uint16_t a2, const hkAabb::Self *a3);
    uint32_t * rebuildBranchSAH(uint32_t *a1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *a2, uint16_t a3, char a4, int a5, float a6);
    int sortBranch_hkpTreeBroadPhaseInterna_1d0a95(int *a1, unsigned int a2, uint32_t *a3, int a4);
  } // namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8
  template <typename... T> struct CodecRaw {
    typedef CodecRaw Self;
    uint8_t opaque[64];
    static uintptr_t Members;
  };
  template <typename... T> uintptr_t CodecRaw<T...>::Members = 0;

} // namespace hkcdDynamicTree
namespace hkcdFourAabb {
  void * staticClass();
  float * getCompoundAabb(hkcdFourAabb::Self *self, __m128 *a2);
} // namespace hkcdFourAabb
namespace hkcdGsk {
  extern uintptr_t Cache;
  int linearCast(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  int getClosestPoint(int a1, int a2, int a3, int a4, int a5, uint8_t *a6, int a7);
  int getClosestPoint(int a1, int a2, int a3, int a4, int a5, int a6, int a7, uint8_t *a8, int a9);
  int rayCast(int a1, int32_t *a2, float *a3, float *a4);
  int rayCast(int32_t *a1, int32_t *a2, float *a3, float *a4);
} // namespace hkcdGsk
namespace hkcdGskBase {
  namespace RayCastShapeInterface_hkcdGsk_Vector4Shape_842aea {
    void Destroy(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> *self);
    void Destroy_ea1a9ebb0(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> *self);
    uint32_t * getSupportingVertices(int a1, int *a2, float *a3, int a4, int a5, uint32_t *a6, uint32_t *a7, uint32_t *a8);
  } // namespace RayCastShapeInterface_hkcdGsk_Vector4Shape_842aea
  namespace ShapeInterface {
    void Destroy(hkcdGskBase::ShapeInterface::Self *self);
    void Destroy_ea1654ba0(hkcdGskBase::ShapeInterface::Self *self);
  } // namespace ShapeInterface

  extern uintptr_t _checkTriangleBoundaries;
  extern uintptr_t _processEdgeTriangle;
  extern uintptr_t dimToMaskY[64];
  extern uintptr_t dimToMaskZ[64];
  extern const int8_t maskToIndex[8];
  extern uintptr_t vertexToEdgeLut;
  int findClosestTriangle(float *a1, float *a2, float *a3, char a4);
  int processEdgeTriangle(hkcdGskBase::Self *self, __m128 *a2, __m128 *a3, unsigned int a4, hkVector4f::Self *a5);
  int reduceDimension(__m128 *a1, int *a2, int *a3, int a4, hkVector4f::Self *a5);
  int handlePenetration(__m128 *a1, int *a2, int a3, int a4, uint32_t *a5, int *a6, int *a7, int a8, uint32_t *a9);
  int processEdgeTriangle(hkcdGskBase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3, unsigned int a4, hkVector4f::Self *a5);
  int checkTriangleBoundaries_true_id_fef2ed(hkcdGskBase::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4);
} // namespace hkcdGskBase
namespace hkcdGskImpl_IConvexOverlapImpl_Shape_d4c5ca {
  int getClosestPointImpl(__m128 *a1, int a2, int *a3, int a4, int a5, uint32_t *a6, int *a7, int *a8, int a9);
} // namespace hkcdGskImpl_IConvexOverlapImpl_Shape_d4c5ca
namespace hkcdGskImpl_hkcdGskBase_RayCastShape_4e4547 {
  int linearCast_hkcdGskBase_RayCastShape_d2d3b5(__m128 *a1, int a2, int32_t **a3, int a4, float *a5, int a6, float *a7, float *a8);
} // namespace hkcdGskImpl_hkcdGskBase_RayCastShape_4e4547
namespace hkcdGskImpl_hkcdGsk_Vector4ShapeInte_315686 {
  int getClosestPointImpl(__m128 *a1, int a2, int *a3, int *a4, int a5, uint32_t *a6, int *a7, int *a8, int a9);
  int linearCast_hkcdGsk_Cache_b79ca7(__m128 *a1, int a2, uint32_t *a3, int *a4, int a5, int a6, float *a7, int *a8);
} // namespace hkcdGskImpl_hkcdGsk_Vector4ShapeInte_315686
namespace hkcdGsk_Vector4ShapeInterface {
  void Destroy(hkcdGsk_Vector4ShapeInterface::Self *self);
  void Destroy_ea1a9eb60(hkcdGsk_Vector4ShapeInterface::Self *self);
  int getSupportingVertices(int a1, int *a2, float *a3, int *a4, float *a5, uint32_t *a6, int a7, float *a8);
} // namespace hkcdGsk_Vector4ShapeInterface
namespace hkcdMathErrorBoundsCalculator {
  namespace Vector {
    unsigned int setMul(hkcdMathErrorBoundsCalculator::Vector::Self *self, const hkcdMathErrorBoundsCalculator::Vector::Self *a2, const hkcdMathErrorBoundsCalculator::Vector::Self *a3);
    int setCross(hkcdMathErrorBoundsCalculator::Vector::Self *self, const hkcdMathErrorBoundsCalculator::Vector::Self *a2, const hkcdMathErrorBoundsCalculator::Vector::Self *a3);
  } // namespace Vector
  int ulp(uint32_t *a1, __m128d *a2);
} // namespace hkcdMathErrorBoundsCalculator
namespace hkcdOperandImpl {
  namespace SrcPoly {
    bool less(hkcdOperandImpl::SrcPoly::Self *self, const hkcdOperandImpl::SrcPoly::Self *a2);
  } // namespace SrcPoly
} // namespace hkcdOperandImpl
namespace hkcdPlanarCsgOperand {
  namespace GeomSource {
    void * staticClass();
    hkcdPlanarCsgOperand::GeomSource::Self * Construct(hkcdPlanarCsgOperand::GeomSource::Self *self);
    hkcdPlanarCsgOperand::GeomSource::Self * Construct(hkcdPlanarCsgOperand::GeomSource::Self *self, const hkcdPlanarCsgOperand::Self *a2, int a3);
    void Construct();
    void Destroy(hkcdPlanarCsgOperand::GeomSource::Self *self);
  } // namespace GeomSource
  extern uintptr_t Members;
  void * staticClass();
  void Construct(hkcdPlanarCsgOperand::Self *self);
  uint32_t * Construct(uint32_t *a1);
  void Destroy(hkcdPlanarCsgOperand::Self *self);
  void Destroy_ea1592980(hkcdPlanarCsgOperand::Self *self);
  int getOrCreateConvexCellTree(hkcdPlanarCsgOperand::Self *self, bool a2, bool a3);
  int setPlanesCollection(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, int *a3);
  int shiftPlaneIds(hkcdPlanarCsgOperand::Self *self, int a2);
  int getPlanesCollection(hkcdPlanarCsgOperand::Self *self);
  volatile int32_t * buildFinalGeometry(volatile int32_t **a1, volatile int32_t **a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10);
  int createGeometryFromGeometrySource(hkcdPlanarCsgOperand::Self *a1, int a2, int a3, int a4, int a5, hkcdPlanarGeometryPlanesCollection::Self *a6);
  int collectUsedPlaneIds(hkcdPlanarCsgOperand::Self *self, hkBitField::Self *a2);
  int addGeometrySource(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::GeomSource::Self *a2);
  int buildDanglingGeometry(hkcdPlanarCsgOperand::Self *self, int a2, int a3, hkcdPlanarSolid::Self *a4);
  int copyData(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::Self *a2, bool a3, bool a4, bool a5, bool a6);
  int copyData(hkcdPlanarCsgOperand::Self *self, const hkcdPlanarCsgOperand::Self *a2, hkcdPlanarGeometryPlanesCollection::Self *a3, hkcdPlanarGeometryPrimitives::CollectionManager<hkcdPlanarGeometryPolygonCollection::Self> *a4, hkcdPlanarGeometryPrimitives::CollectionManager<hkcdConvexCellsCollection::Self> *a5, hkcdPlanarGeometryPrimitives::Collection<28> *a6, int a7, volatile int32_t *a8);
  void simplifyFromBoundaries(hkcdPlanarCsgOperand::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, unsigned int a14, int a15, int a16, int a17, int a18);
  void buildGeometryFromGeomSources(hkcdPlanarCsgOperand::Self *self, bool a2, bool a3);
  int removeUnusedPlanes(hkcdPlanarCsgOperand::Self *self);
} // namespace hkcdPlanarCsgOperand
namespace hkcdPlanarEntity {
  extern uintptr_t Members;
  void extractGeometry();
  void Destroy(hkcdPlanarEntity::Self *self);
  void Destroy_ea159abb0(hkcdPlanarEntity::Self *self);
  void * staticClass();
} // namespace hkcdPlanarEntity
namespace hkcdPlanarGeometry {
  namespace VertexStorage {
    void Destroy(hkcdPlanarGeometry::VertexStorage::Self *self);
    void Destroy_ea15d2130(hkcdPlanarGeometry::VertexStorage::Self *self);
  } // namespace VertexStorage
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkcdPlanarGeometry::Self *self);
  void Destroy_ea15d2360(hkcdPlanarGeometry::Self *self);
  void Construct(hkcdPlanarGeometry::Self *self, const hkcdPlanarGeometry::Self *a2);
  void weldPolygonVertices();
  int approxClassify(int *a1, int a2, int a3);
  double * transformVerticesCache(hkcdPlanarGeometry::Self *self, __m128 *a2, bool a3);
  unsigned int shiftPlaneIds(hkcdPlanarGeometry::Self *self, int a2);
  int checkPlanesConsistency(hkcdPlanarGeometry::Self *self);
  unsigned int remapPolygonMaterialIds(hkcdPlanarGeometry::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
  unsigned int containsPolygonsWithInvalidMaterial(hkcdPlanarGeometry::Self *self);
  unsigned int collectUsedPlaneIds(hkcdPlanarGeometry::Self *self, hkBitField::Self *a2);
  unsigned int collectUsedMaterialIds(hkcdPlanarGeometry::Self *self, hkBitField::Self *a2);
  unsigned int getAllPolygons(int a1, hkMemoryAllocator::Self *a2);
  hkcdPlanarGeometry::Self * setPlanesCollection(hkcdPlanarGeometry::Self *self, hkcdPlanarGeometryPlanesCollection::Self *a2, const int *a3);
  void (**Construct(uint32_t *a1, int a2, int a3, int a4))(hkcdPlanarGeometry::Self * self);
  int clipPolygon(int a1, int a2, int *a3, int *a4, int a5, int a6, int a7);
  int classify(uint32_t *a1, int a2, int a3);
  unsigned int removePolygons(int a1, uint32_t *a2);
  unsigned int keepPolygons(int a1, uint32_t *a2);
  int * addPolygon(int *a1, int a2, int a3, int a4, int a5);
  unsigned int recomputeVerticesCache(hkcdPlanarGeometry::Self *self, int a2);
  hkcdPlanarGeometry::Self * Construct(hkcdPlanarGeometry::Self *a1, int a2);
  unsigned int computePolygonApproxVertices(uint32_t *a1, uint32_t *a2);
  hkLifoAllocator::Self * split(uint32_t *a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
  uint32_t * extractPolygonGeometry(int a1, hkSimdInt<256> *a2, int *a3);
  uint32_t * extractPolygonsGeometry(int a1, uint32_t *a2, uint32_t *a3);
  int extractGeometry(hkcdPlanarGeometryPrimitives::Collection<28> **self, hkGeometry::Self *a2);
  int appendGeometryPolygons(uint32_t *a1, int a2, int a3, unsigned int a4, uint32_t *a5, hkMemoryAllocator::Self *a6, char a7, int a8);
  int check2dIntersection(uint32_t *a1, uint32_t *a2, uint32_t *a3);
  int check2dIntersection(int a1, uint32_t *a2, int a3, uint32_t *a4);
  int appendGeometryPolygons(int a1, int a2, uint32_t *a3, char a4, int *a5, int a6);
  hkArrayUtil::Self * getAllPolygonsPlanes(int a1, uint32_t *a2, int *a3, char a4);
  void weldPlanes(const hkcdPlanarGeometryPlanesCollection::Self **self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int checkPolygonCachedValues(uint32_t *a1, uint32_t *a2);
  int checkPolygonConvexity(uint32_t *a1, uint32_t *a2);
} // namespace hkcdPlanarGeometry
namespace hkcdPlanarGeometryBooleanUtil {
  hkcdBspBooleanImpl::Self * setOperatorsForInPlaceMerge(hkcdPlanarGeometryBooleanUtil::Self *self, hkcdPlanarCsgOperand::Self *a2);
  int finalizeInPlaceMerge(hkcdBspBooleanImpl::Self *a1, hkcdPlanarCsgOperand::Self *a2, char a3);
  int addCoplanarPolygonsToMeshPairedIntersectionTest(int a1, unsigned int *a2, int a3, int *a4);
  int mergeInPlace(int a1, int a2, int a3, char a4);
  int * compute(hkcdPlanarCsgOperand::Self *a1, int a2, hkcdPlanarCsgOperand::Self *a3, hkcdPlanarCsgOperand::Self **a4, int *a5, int a6, char a7, hkArray<int, hkContainerHeapAllocator::Self> *a8, hkcdPlanarGeometryPrimitives::CollectionManager<hkcdConvexCellsCollection::Self> *a9);
  int addCoplanarPolygonsToMesh(hkcdPlanarGeometry::Self *a1, unsigned int *a2, unsigned int a3, int *a4);
} // namespace hkcdPlanarGeometryBooleanUtil
namespace hkcdPlanarGeometryPlanesCollection {
  extern uintptr_t Members;
  int getPlane(int a1, int a2, int a3);
  void * staticClass();
  void Destroy(hkcdPlanarGeometryPlanesCollection::Self *self);
  void Destroy_ea15c9fc0(hkcdPlanarGeometryPlanesCollection::Self *self);
  hkcdPlanarGeometryPrimitives::Plane::Self * Construct(uint32_t *a1, int a2);
  hkcdPlanarGeometryPrimitives::Plane::Self * createBoundaryPlanes(hkcdPlanarGeometryPlanesCollection::Self *self);
  void Construct(hkcdPlanarGeometryPlanesCollection::Self *self);
  void Construct(hkcdPlanarGeometryPlanesCollection::Self *self, const hkAabb::Self *a2, int a3);
  int computeMappingBetweenPlaneSets(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, const hkcdPlanarGeometryPlanesCollection::Self *a3);
  int * computeMaxNumUsedBits(hkcdPlanarGeometryPlanesCollection::Self *self, int *a2, int *a3);
  int applyTransform(__m128i a1, hkcdPlanarGeometryPlanesCollection::Self *self, const hkQTransform::Self *a3, char a4, bool a5, int a6, int a7);
  int append(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator::Self> *a3);
  int weldPlanes(hkcdPlanarGeometryPlanesCollection::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int removePlanes(hkcdPlanarGeometryPlanesCollection::Self *self, const hkBitField::Self *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  void Construct(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2);
  int * createMergedCollection(hkcdPlanarGeometryPlanesCollection::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, const hkcdPlanarGeometryPlanesCollection::Self *a3);
} // namespace hkcdPlanarGeometryPlanesCollection
namespace hkcdPlanarGeometryPolygonCollection {
  struct Polygon;
  struct PolygonIdDiscriminant;
  void * staticClass();
  void Destroy(hkcdPlanarGeometryPolygonCollection::Self *self);
  void Destroy_ea15c9490(hkcdPlanarGeometryPolygonCollection::Self *self);
  void Construct(hkcdPlanarGeometryPolygonCollection::Self *self);
  void Construct(hkcdPlanarGeometryPolygonCollection::Self *self, const hkcdPlanarGeometryPolygonCollection::Self *a2);
  uint32_t * Construct(uint32_t *a1);
  unsigned int compactStorage(hkcdPlanarGeometryPolygonCollection::Self *self);
} // namespace hkcdPlanarGeometryPolygonCollection
namespace hkcdPlanarGeometryPredicates {
  int computeIntersectionDeterminants(int64_t *a1, int a2, int64_t *a3, int a4);
  bool sameOrientation(hkcdPlanarGeometryPredicates::Self *self, const hkcdPlanarGeometryPrimitives::Plane::Self *a2);
  bool computeApproxDet4(double *a1, double *a2, double *a3, double *a4, int *a5, uint32_t *a6);
  int computeExactDet4(int a1, int a2, int a3, int a4, int *a5, int *a6);
  int orientation_12_d58b2b(double *a1, double *a2, double *a3, double *a4, uint32_t *a5, int a6);
  double * approximateIntersectionFast(hkcdPlanarGeometryPredicates::Self *a1, double *a2);
  int * approximateEdgeDirection(int a1, int a2, int *a3);
  uint32_t * approximateEdgeDirectionFast(int a2, double *a3, uint32_t *a4);
  int orientation(hkcdPlanarGeometryPredicates::Self *self, const hkcdPlanarGeometryPrimitives::Plane::Self *a2, const hkcdPlanarGeometryPrimitives::Plane::Self *a3, const hkcdPlanarGeometryPrimitives::Plane::Self *a4);
  __m128 * computeIntersectionDeterminants(hkcdPlanarGeometryPredicates::Self *self, __m128 *a2, __m128 *a3, __m128 *a4, hkSimdInt<256> *a5);
  int edgeOnPlane(hkcdPlanarGeometryPredicates::Self *self, const hkcdPlanarGeometryPrimitives::Plane::Self *a2, const hkcdPlanarGeometryPrimitives::Plane::Self *a3);
  int coplanar(hkcdPlanarGeometryPredicates::Self *self, const hkcdPlanarGeometryPrimitives::Plane::Self *a2, const hkcdPlanarGeometryPrimitives::Plane::Self *a3, const hkcdPlanarGeometryPrimitives::Plane::Self *a4, const hkcdPlanarGeometryPrimitives::Plane::Self *a5);
  int coplanar(double *a1, hkcdPlanarGeometryPrimitives::Plane::Self *a2, hkcdPlanarGeometryPrimitives::Plane::Self *a3, uint32_t *a4, int a5, int a6);
  int computeExactTriangleWinding(hkcdPlanarGeometryPredicates::Self *self, hkcdPlanarGeometryPrimitives::Plane::Self (*a2)[3], hkcdPlanarGeometryPrimitives::Plane::Self (*a3)[3], const hkcdPlanarGeometryPrimitives::Plane::Self (*a4)[3], const hkcdPlanarGeometryPrimitives::Plane::Self *a5, int a6, int a7);
  int estimateTriangleWinding(hkcdPlanarGeometryPredicates::Self *self, hkcdPlanarGeometryPrimitives::Plane::Self (*a2)[3], hkcdPlanarGeometryPrimitives::Plane::Self (*a3)[3], const hkcdPlanarGeometryPrimitives::Plane::Self (*a4)[3], const hkcdPlanarGeometryPrimitives::Plane::Self *a5, int a6, int a7);
} // namespace hkcdPlanarGeometryPredicates
namespace hkcdPlanarGeometryPrimitives {
  namespace CollectionManager_hkcdConvexCellsCollectio_61db73 {
    int getUnusedCollection(uint32_t *a1, hkcdPlanarGeometryPrimitives::Collection<28> **a2);
  } // namespace CollectionManager_hkcdConvexCellsCollectio_61db73
  namespace CollectionManager_hkcdPlanarGeometryPolygo_fb34fe {
    int getUnusedCollection(uint32_t *a1, hkcdPlanarGeometryPrimitives::Collection<28> **a2);
  } // namespace CollectionManager_hkcdPlanarGeometryPolygo_fb34fe
  namespace CollectionManager_hkcdPlanarSolid_ArrayMgr_982636 {
    int getUnusedCollection(uint32_t *a1, hkcdPlanarGeometryPrimitives::Collection<28> **a2);
  } // namespace CollectionManager_hkcdPlanarSolid_ArrayMgr_982636
  namespace Collection_28_8c884a {
    extern uintptr_t Members;
    void Destroy(hkcdPlanarGeometryPrimitives::Collection<28> *self);
    void Destroy_ea1591de0(hkcdPlanarGeometryPrimitives::Collection<28> *self);
    int clear(hkcdPlanarGeometryPrimitives::Collection<28> *self);
    __m128i * copy(hkcdPlanarGeometryPrimitives::Collection<28> *self, const hkcdPlanarGeometryPrimitives::Collection<28> *a2);
    int blockAlloc(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int *a2);
    unsigned int getNextAllocatedAddress(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int a2);
    unsigned int blockFree(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int a2, unsigned int a3);
    int getPrevAllocatedAddress(hkcdPlanarGeometryPrimitives::Collection<28> *self, int a2);
    unsigned int create(hkcdPlanarGeometryPrimitives::Collection<28> *self, int a2);
    int remove(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int a2, unsigned int a3, unsigned int a4);
    unsigned int expandStorage(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int a2);
    unsigned int insert(hkcdPlanarGeometryPrimitives::Collection<28> *self, unsigned int a2);
  } // namespace Collection_28_8c884a
  namespace Plane {
    extern uintptr_t Members;
    void * staticClass();
    int64_t simplify(hkcdPlanarGeometryPrimitives::Plane::Self *self);
    hkcdPlanarGeometryPrimitives::Plane::Self * computeApproxEquation(hkcdPlanarGeometryPrimitives::Plane::Self *self);
    hkcdPlanarGeometryPrimitives::Plane::Self * Construct(hkcdPlanarGeometryPrimitives::Plane::Self *a1, hkcdPlanarGeometryPrimitives::Plane::Self *a2);
    int64_t getExactOffset(hkcdPlanarGeometryPrimitives::Plane::Self *self, hkSimdInt<128> *a2);
  } // namespace Plane

  struct PlaneIdDiscriminant;
} // namespace hkcdPlanarGeometryPrimitives
namespace hkcdPlanarGeometrySimplifier {
  int execute(hkcdPlanarGeometrySimplifier::Self *self, hkcdPlanarGeometry::Self *a2);
  int buildSimplifyingSolidForPolygonGroup(hkcdPlanarGeometry::Self *a1, const hkcdVertexGeometry::Self *a2, uint32_t *a3, hkcdPlanarSolid::Self *a4);
} // namespace hkcdPlanarGeometrySimplifier
namespace hkcdPlanarGeometryWeldUtil {
  int weldPlanes(uint32_t *a1, int *a2, int *a3);
  int computeMappingBetweenPlaneSets(uint32_t *a1, uint32_t *a2, int *a3, int a4);
  int getPotentiallyCollidingPoints(uint32_t *a1, unsigned int a2, int a3);
} // namespace hkcdPlanarGeometryWeldUtil
namespace hkcdPlanarSolid {
  namespace ArrayMgr {
    void Destroy(hkcdPlanarSolid::ArrayMgr::Self *self);
    void Destroy_ea1592230(hkcdPlanarSolid::ArrayMgr::Self *self);
  } // namespace ArrayMgr
  namespace Node {
    void * staticClass();
  } // namespace Node
  namespace NodeStorage {
    extern uintptr_t Members;
    void Destroy(hkcdPlanarSolid::NodeStorage::Self *self);
    void Destroy_ea15b6be0(hkcdPlanarSolid::NodeStorage::Self *self);
    void * staticClass();
  } // namespace NodeStorage
  struct ArrayIdDiscriminant;
  struct ArraySlot;
  extern uintptr_t Members;
  void * staticClass();
  int classifyPolygons(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
  void Destroy(hkcdPlanarSolid::Self *self);
  void Destroy_ea15bceb0(hkcdPlanarSolid::Self *self);
  int Construct(uint32_t *a1, int a2, int a3, int a4, int a5);
  uint32_t * Construct(uint32_t *a1);
  hkcdPlanarSolid::Self * clear(hkcdPlanarSolid::Self *self);
  int buildConvex(int a1, int a2, int a3);
  hkcdPlanarSolid::Self * setPlanesCollection(hkcdPlanarSolid::Self *self, const hkcdPlanarGeometryPlanesCollection::Self *a2, int *a3, bool a4);
  uint32_t * shiftPlaneIds(hkcdPlanarSolid::Self *self, int a2);
  uint32_t * collectUsedPlaneIds(hkcdPlanarSolid::Self *self, hkBitField::Self *a2);
  int collapseIdenticalLabels(hkcdPlanarSolid::Self *self);
  int optimizeStorage(hkcdPlanarSolid::Self *self);
  int pickSplittingPlane(int a1, int a2, int a3, int a4, unsigned int a5, uint32_t *a6, int a7);
  int buildTree(int a1, int a2, int a3, unsigned int *a4, unsigned int *a5, uint8_t a6);
  int buildTree2D(int a1, int a2, int a3, unsigned int *a4, unsigned int *a5);
  int collapseUnknownLabels(hkcdPlanarSolid::Self *self);
  int classifyInsideOrBoundaryPolygons(int a1, int a2, unsigned int *a3, int *a4);
  int computeMaxDepth(hkcdPlanarSolid::Self *self);
  int computeNumLeafNodes(hkcdPlanarSolid::Self *self);
  int computeNumNodesWithLabel(hkcdPlanarSolid::Self *self, unsigned int a2);
  int classifyPolygons(int a1, int a2, int a3, uint32_t *a4, int *a5, int *a6, int *a7, uint32_t *a8);
  int computeBoundary(int a1, int a2, hkcdPlanarGeometry::Self *a3);
  int dbgPrint(hkcdPlanarSolid::Self *self);
} // namespace hkcdPlanarSolid
namespace hkcdPlaneWeldUtilImpl {
  unsigned int vectorLess(uint32_t *a1, uint32_t *a2);
} // namespace hkcdPlaneWeldUtilImpl
namespace hkcdRayCastTriangle {
  extern uintptr_t _rayTriangleImpl;
  extern uint8_t flagsToRayResultTable[64];
  extern uintptr_t g_defaultTolerance;
  extern uintptr_t g_tolerance[64];
  int sphereCastTriangle(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6, float *a7);
  int * hkcdSegmentBundleTriangleIntersect(int *a1, int a2, float *a3, float *a4, float *a5, float *a6, int a7, float *a8);
  uint32_t * fastUsingZeroTolerance(uint32_t *a1, float *a2, float *a3, float *a4, float *a5, char a6, float *a7, int a8);
  int * rayTriangleImpl_true_true_true_ecd8b5(int *a1, float *a2, float *a3, float *a4, float *a5, int a6, float *a7, int a8);
  int * safeUsingDynamicTolerance(int *a1, float *a2, float *a3, float *a4, float *a5, int a6, float *a7, int a8);
} // namespace hkcdRayCastTriangle
namespace hkcdShape {
  void * staticClass();
  uint32_t * Construct(uint32_t *a1);
} // namespace hkcdShape
namespace hkcdShapeDispatchType {
  void * staticClass();
} // namespace hkcdShapeDispatchType
namespace hkcdShapeInfoCodecType {
  void * staticClass();
} // namespace hkcdShapeInfoCodecType
namespace hkcdShapeType {
  extern uintptr_t ALL_SHAPE_TYPES;
  extern uintptr_t BOX;
  extern uintptr_t BV;
  extern uintptr_t BV_COMPRESSED_MESH;
  extern uintptr_t BV_TREE;
  extern uintptr_t CAPSULE;
  extern uintptr_t COLLECTION;
  extern uintptr_t COMPRESSED_MESH;
  extern uintptr_t CONVEX;
  extern uintptr_t CONVEX_LIST;
  extern uintptr_t CONVEX_PIECE;
  extern uintptr_t CONVEX_TRANSFORM;
  extern uintptr_t CONVEX_TRANSLATE;
  extern uintptr_t CONVEX_VERTICES;
  extern uintptr_t CYLINDER;
  extern uintptr_t EXTENDED_MESH;
  extern uintptr_t HEIGHT_FIELD;
  extern uintptr_t INVALID;
  extern uintptr_t LIST;
  extern uintptr_t MAX_PPU_SHAPE_TYPE;
  extern uintptr_t MOPP;
  extern uintptr_t MULTI_RAY;
  extern uintptr_t MULTI_SPHERE;
  extern uintptr_t PHANTOM_CALLBACK;
  extern uintptr_t PLANE;
  extern uintptr_t SAMPLED_HEIGHT_FIELD;
  extern uintptr_t SPHERE;
  extern uintptr_t SPHERE_REP;
  extern uintptr_t STATIC_COMPOUND;
  extern uintptr_t TRANSFORM;
  extern uintptr_t TRIANGLE;
  extern uintptr_t TRIANGLE_COLLECTION;
  extern uintptr_t TRI_SAMPLED_HEIGHT_FIELD_BV_TREE;
  extern uintptr_t TRI_SAMPLED_HEIGHT_FIELD_COLLECTION;
  extern uintptr_t USER0;
  extern uintptr_t USER1;
  extern uintptr_t USER2;
  void * staticClass();
} // namespace hkcdShapeType
namespace hkcdSimdTree {
  namespace IParallelBuild {
    namespace IRunnable {
      void Destroy(hkcdSimdTree::IParallelBuild::IRunnable::Self *self);
      void Destroy_ea15f3eb0(hkcdSimdTree::IParallelBuild::IRunnable::Self *self);
    } // namespace IRunnable
  } // namespace IParallelBuild
  namespace Node {
    void * staticClass();
  } // namespace Node
  extern uintptr_t BuildContext;
  void * staticClass();
  void Destroy(hkcdSimdTree::Self *self);
  void Destroy_ea15f3f70(hkcdSimdTree::Self *self);
  uint32_t * clear(hkcdSimdTree::Self *self);
  uint32_t * Construct(int *a1, uint32_t *a2);
  int getDepth(hkcdSimdTreeUtils::Self **self, hkcdSimdTree::Node::Self *a2);
  int countLeaves(hkcdSimdTree::Self *self, int a2, bool a3);
  int countLeaves(hkcdSimdTree::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int buildFromAabbs(hkcdSimdTree::Self *a1, int a2, int a3);
  int buildFromSpheres(hkcdSimdTree::Self *a1, int a2, int a3);
  int buildCustom(hkcdSimdTree::Self *a1, int a2, int a3);
  int checkIntegrity(hkcdSimdTree::Self *self);
  void runDiagnostics();
  void buildFromAabbs(hkcdSimdTree::Self *a1, int a2, const void *a3, int a4, int a5);
} // namespace hkcdSimdTree
namespace hkcdSimdTreeUtils {
  namespace Build {
    namespace EmptyRunnable {
      void run();
      void Destroy(hkcdSimdTreeUtils::Build::EmptyRunnable::Self *self);
      void Destroy_ea15f3e10(hkcdSimdTreeUtils::Build::EmptyRunnable::Self *self);
    } // namespace EmptyRunnable
    namespace IRefit {

      extern uintptr_t _refitNode;
      void Destroy(hkcdSimdTreeUtils::Build::IRefit::Self *self);
      void Destroy_ea15f3d20(hkcdSimdTreeUtils::Build::IRefit::Self *self);
      int refitNode_hkcdSimdTreeUtils_Build_19571c(uint32_t *a1, int a2, int a3);
      int refitNode_hkcdSimdTreeUtils_Build_80437c(int *a1, int a2, __m128 *a3);
      int refitNode_hkcdSimdTreeUtils_Build_dcc7df(hkIntSpaceUtil::Self *a1, int a2, __m128 *a3);
      int refitNode_hkcdSimdTreeUtils_Build_f16f63(int *a1, int a2, __m128 *a3);
      void refitNode_hkcdSimdTreeUtils_Build_c3760f(hkcdSimdTreeUtils::Build::IRefit::Self *self, const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *a2, __m128 *a3);
    } // namespace IRefit
    namespace RefitT_hkcdSimdTreeUtils_Build_1bd04f {
      void Destroy(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> *self);
      void Destroy_ea15f3d80(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> *self);
      int refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> *self, uint64_t a2, hkcdSimdTree::Node::Self *a3, int a4, int a5);
      int refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres> *self, uint64_t a2, const hkcdSimdTree::Node::Self *a3, __m128 *a4);
    } // namespace RefitT_hkcdSimdTreeUtils_Build_1bd04f
    namespace RefitT_hkcdSimdTreeUtils_Build_5e66ec {
      void Destroy(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *self);
      void Destroy_ea15f3d50(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *self);
      int refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *self, uint64_t a2, hkcdSimdTree::Node::Self *a3, int a4, int a5);
      int refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *self, uint64_t a2, const hkcdSimdTree::Node::Self *a3, __m128 *a4);
    } // namespace RefitT_hkcdSimdTreeUtils_Build_5e66ec
    namespace RefitT_hkcdSimdTreeUtils_Build_60fb8a {
      void Destroy(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> *self);
      void Destroy_ea15f3de0(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> *self);
      int refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> *self, uint64_t a2, hkcdSimdTree::Node::Self *a3, int a4, int a5);
      int refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs> *self, uint64_t a2, const hkcdSimdTree::Node::Self *a3, __m128 *a4);
    } // namespace RefitT_hkcdSimdTreeUtils_Build_60fb8a
    namespace RefitT_hkcdSimdTreeUtils_Build_aa1cd6 {
      void Destroy(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *self);
      void Destroy_ea15f3db0(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *self);
      void refitBranch(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *self, const hkVector4f::Self *a2, int a3, hkcdSimdTree::Node::Self *a4, int a5, int a6);
      void refitNode(hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *self, const hkVector4f::Self *a2, int a3, const hkcdSimdTree::Node::Self *a4, __m128 *a5);
    } // namespace RefitT_hkcdSimdTreeUtils_Build_aa1cd6
    namespace Task {
      void Destroy(hkcdSimdTreeUtils::Build::Task::Self *self);
      void Destroy_ea15f3e60(hkcdSimdTreeUtils::Build::Task::Self *self);
      int run(volatile int32_t **self);
    } // namespace Task
    struct GetLeafAabbFromAabbs;
    struct GetLeafAabbFromAabbs16;
    struct GetLeafAabbFromICustomRefit;
    struct GetLeafAabbFromSpheres;
    extern uintptr_t Range;

    int splitRange(int a1, int *a2, int a3, float a4, int a5, uint32_t *a6, uint32_t *a7);
    int splitRangeInTwo(int a1, int *a2, uint32_t *a3, uint32_t *a4);
    int splitRangeInFourSinglePass(int a1, int *a2, uint32_t *a3);
    __m128i * createChildren(int a1, int *a2, int a3, int a4, __m128i *a5, uint32_t *a6, int a7, uint32_t *a8);
    __m128i * buildHierarchy(int a1, int *a2, int a3, uint32_t *a4);
    int build(int a1, hkcdSimdTree::Self *a2, int a3);
  } // namespace Build
  namespace CompactAndCount_GenericSimd {
    int compactAndCount(int *a1, unsigned int *a2, g4_int128_t *a3);
  } // namespace CompactAndCount_GenericSimd
  int getMaxDepth(hkcdSimdTreeUtils::Self *self, const hkcdSimdTree::Node::Self *a2, int a3);
} // namespace hkcdSimdTreeUtils
namespace hkcdStaticAabbTree {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkcdStaticAabbTree::Self *self);
  void Destroy_ea1604690(hkcdStaticAabbTree::Self *self);
  void Construct(hkcdStaticAabbTree::Self *self);
  int Construct(int a1, int a2);
  int getMemoryFootPrint(hkcdStaticAabbTree::Self *self);
  int getNumLeaves(hkcdStaticAabbTree::Self *self);
  int buildFromDynamicTree(hkcdStaticAabbTree::Self *self, const hkcdDynamicAabbTree::Self *a2);
  int castSphere(int a1, float *a2, unsigned int *a3, float *a4, int a5);
  int queryAabb(int a1, float *a2, int a3);
  int queryAabb_ea1607090(int a1, float *a2, int a3);
  int getClosestPoint(int a1, float *a2, float *a3, int a4, float *a5);
  int getAllPairs(float a1, int a2, int a3);
  int getAllPairs(float a1, int a2, int a3, int a4);
  int castRay(int a1, float *a2, unsigned int *a3, int a4);
} // namespace hkcdStaticAabbTree
namespace hkcdStaticMeshTreeBase {
  namespace Connectivity {
    int reset(hkcdStaticMeshTreeBase::Connectivity::Self *self);
    int getMemoryFootPrint(hkcdStaticMeshTreeBase::Connectivity::Self *self);
    int link(int a1, int *a2, int a3);
  } // namespace Connectivity
  namespace Primitive {
    extern uintptr_t g_typeToNumTriangles[64];
    void * staticClass();
  } // namespace Primitive
  namespace Section {
    namespace DataRuns {
      extern uintptr_t Members;
      void * staticClass();
    } // namespace DataRuns
    namespace Primitives {
      extern uintptr_t Members;
      void * staticClass();
    } // namespace Primitives
    namespace SharedVertices {
      extern uintptr_t Members;
      void * staticClass();
    } // namespace SharedVertices
    void * staticClass();
  } // namespace Section
  namespace VertexCODEC_unsigned_int_11_11_ccdd77 {
    int encode(hkcdStaticMeshTreeBase::VertexCODEC<unsigned int, 11, 11> *self, const hkAabb::Self *a2, const hkVector4f::Self *a3);
  } // namespace VertexCODEC_unsigned_int_11_11_ccdd77
  namespace VertexCODEC_unsigned_long_long_21_21_37c665 {
    int setupParameters(float *a1, int a2);
    int encode(hkcdStaticMeshTreeBase::VertexCODEC<unsigned long long, 21, 21> *self, const hkAabb::Self *a2, const hkVector4f::Self *a3);
  } // namespace VertexCODEC_unsigned_long_long_21_21_37c665
  extern uintptr_t BuildConfig;
  extern uintptr_t BuildCustomInfos;
  extern uintptr_t BuildMapping;
  extern uintptr_t CodecParameters;
  template <typename T> struct PrimitiveDataRunBase { typedef PrimitiveDataRunBase Self; static uint8_t Members[64]; uint8_t opaque[32]; };
  template <typename T> uint8_t PrimitiveDataRunBase<T>::Members[64] = {};

  extern uintptr_t s_aabbShaftsTable;
  extern uintptr_t s_zeroDistance[64];
  void * staticClass();
  void Construct();
  int setKeyFilter(hkcdStaticMeshTreeBase::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, unsigned int a3, bool a4);
  bool getKeyFilter(hkcdStaticMeshTreeBase::Self *self, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, unsigned int a3);
  int setSectionFilter(hkcdStaticMeshTreeBase::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, int a3, bool a4);
  bool getSectionFilter(hkcdStaticMeshTreeBase::Self *self, const hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2, int a3);
  int commitFilterChanges(hkcdStaticMeshTreeBase::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
  int initializeFilter(hkcdStaticMeshTreeBase::Self *self, hkArray<unsigned int, hkContainerHeapAllocator::Self> *a2);
} // namespace hkcdStaticMeshTreeBase
namespace hkcdStaticMeshTreeDefaultDataRun {
  void * staticClass();
} // namespace hkcdStaticMeshTreeDefaultDataRun
namespace hkcdStaticPvs {
  namespace BlockHeader {
    void * staticClass();
  } // namespace BlockHeader
  void * staticClass();
} // namespace hkcdStaticPvs
namespace hkcdStaticTree {
  namespace Codec3Axis {
    extern uintptr_t s_mask;
    extern uintptr_t v_mask[64];
    void * staticClass();
    const hkcdStaticTree::Codec3Axis::Self * unpack(hkcdStaticTree::Codec3Axis::Self *self, const hkAabb::Self *a2, const hkcdStaticTree::Codec3Axis::Self *a3);
    int pack(hkcdStaticTree::Codec3Axis::Self *self, const hkAabb::Self *a2, const hkAabb::Self *a3);
  } // namespace Codec3Axis
  namespace Codec3Axis4 {
    void * staticClass();
  } // namespace Codec3Axis4
  namespace Codec3Axis5 {
    void * staticClass();
  } // namespace Codec3Axis5
  namespace Codec3Axis6 {
    void * staticClass();
  } // namespace Codec3Axis6
  namespace CodecRaw {
    void * staticClass();
  } // namespace CodecRaw
  namespace DefaultTreeStorage32 {
    void * staticClass();
  } // namespace DefaultTreeStorage32
  namespace DefaultTreeStorage4 {
    void * staticClass();
  } // namespace DefaultTreeStorage4
  namespace DefaultTreeStorage5 {
    void * staticClass();
  } // namespace DefaultTreeStorage5
  namespace DefaultTreeStorage6 {
    void * staticClass();
  } // namespace DefaultTreeStorage6
  namespace DynamicStorage32 {
    void * staticClass();
  } // namespace DynamicStorage32
  namespace DynamicStorage4 {
    void * staticClass();
  } // namespace DynamicStorage4
  namespace DynamicStorage5 {
    void * staticClass();
  } // namespace DynamicStorage5
  namespace DynamicStorage6 {
    void * staticClass();
  } // namespace DynamicStorage6
  namespace Filtering_1_2bf985 {
    int computeFilter_hkcdStaticMeshTreeBase_30a435(uint32_t *a1, int a2, int a3);
    int computeFilter_hkcdStaticMeshTreeBase_30a435(hkcdStaticTree::Filtering<1> *self, const hkcdStaticMeshTreeBase::Self *a2);
  } // namespace Filtering_1_2bf985
  namespace Tree_hkcdStaticTree_DynamicSt_b26189 {
    int getNodeAabb(hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage4::Self> *self, int a2, hkAabb::Self *a3);
  } // namespace Tree_hkcdStaticTree_DynamicSt_b26189

} // namespace hkcdStaticTree
namespace hkcdTriangleUtil {
  bool isDegenerate(float *a1, float *a2, float *a3, float *a4);
  const hkVector4f::Self * calcBarycentricCoordinates(hkcdTriangleUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  const hkVector4f::Self * calcBarycentricCoordinatesDeprecated(hkcdTriangleUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
  int clipWithPlane(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6);
  bool checkForFlatConvexQuad(hkcdTriangleUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5);
} // namespace hkcdTriangleUtil
namespace hkcdVertexGeometry {
  namespace VPolygonCollection {
    void Destroy(hkcdVertexGeometry::VPolygonCollection::Self *self);
    void Destroy_ea159ad20(hkcdVertexGeometry::VPolygonCollection::Self *self);
  } // namespace VPolygonCollection
  namespace VPolygonCollectionBase {
    void Destroy(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
    void Destroy_ea159ac70(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
    hkcdVertexGeometry::VPolygonCollectionBase::Self * Construct(hkcdVertexGeometry::VPolygonCollectionBase::Self *self);
    hkcdVertexGeometry::VPolygonCollectionBase::Self * Construct(hkcdVertexGeometry::VPolygonCollectionBase::Self *self, const hkcdVertexGeometry::VPolygonCollectionBase::Self *a2);
  } // namespace VPolygonCollectionBase
  namespace Edge { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
  namespace Line { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  namespace Vertex { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  void Destroy(hkcdVertexGeometry::Self *self);
  void Destroy_ea159afa0(hkcdVertexGeometry::Self *self);
  int remapVertices(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int remapLines(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int remapEdges(hkcdVertexGeometry::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2);
  int * getAllPolygonIds(int a1, hkMemoryAllocator::Self *a2);
  int weldVertices(hkcdVertexGeometry::Self *self);
  int repairTJunctions(hkcdVertexGeometry::Self *self);
  int weldIdenticalVertices(hkcdVertexGeometry::Self *self);
  int weldIdenticalLines(hkcdVertexGeometry::Self *self);
  int weldLines(hkcdVertexGeometry::Self *self);
  int weldIdenticalEdges(hkcdVertexGeometry::Self *self);
  hkcdVertexGeometry::Self * createFromPlanarGeometry(int a1, int a2);
  hkcdVertexGeometry::Self * createFromPlanarGeometry(hkcdVertexGeometry::Self *self);
} // namespace hkcdVertexGeometry
namespace hkcdVertexGeometryImpl {
  namespace VertexLinePair {
    bool less(hkcdVertexGeometryImpl::VertexLinePair::Self *self, const hkcdVertexGeometryImpl::VertexLinePair::Self *a2);
    bool equal(hkcdVertexGeometryImpl::VertexLinePair::Self *self, const hkcdVertexGeometryImpl::VertexLinePair::Self *a2);
  } // namespace VertexLinePair
  extern uintptr_t VertexPlanePair;
  extern uintptr_t VertexPlanePairLess;
} // namespace hkcdVertexGeometryImpl
namespace hkcdWingedEdge {
  namespace Triangle {
    hkcdWingedEdge::Triangle::Self * calculateTriangleData(float **self);
  } // namespace Triangle
  void codeBegin();
  int findVisibleTriangles(int a1, int a2, float *a3, uint32_t *a4, uint32_t *a5);
  hkcdWingedEdge::Triangle::Self * addTetrahedron(hkcdWingedEdge::Self *self);
  void codeEnd();
  hkcdWingedEdge::Triangle::Self * findTriangleNearestOrigin(hkcdWingedEdge::Self *self, hkcdWingedEdge::Triangle::Self *a2);
  hkcdWingedEdge::Self * find2ClosestMultiTriangles(hkcdWingedEdge::Self *self, hkcdWingedEdge::Self *a2, hkcdWingedEdge::Self *a3, float **a4, hkcdWingedEdge::Triangle::Self **a5);
} // namespace hkcdWingedEdge
namespace hkgpAbstractMeshDefinitions {
  namespace List_hkgpMeshBase_Vertex_hkgp_7b4829 {
    uint32_t * allocate(hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator::Self>>::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator::Self>> *self, const Vertex *a2);
  } // namespace List_hkgpMeshBase_Vertex_hkgp_7b4829

} // namespace hkgpAbstractMeshDefinitions
namespace hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf {
  namespace EdgeIterator {
    void next(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator::Self>::EdgeIterator *self);
  } // namespace EdgeIterator
  int reset(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator::Self> *self);
  void Destroy(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator::Self> *self);
  void Destroy_ea1623aa0(hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator::Self> *self);
} // namespace hkgpAbstractMesh_hkgpConvexHullImpl_Edge_4280cf
namespace hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e27 {
  namespace EdgeIterator {
    void next(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator::Self>::EdgeIterator *self);
  } // namespace EdgeIterator
  int reset(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator::Self> *self);
  void Destroy(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator::Self> *self);
  void Destroy_ea1640760(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator::Self> *self);
} // namespace hkgpAbstractMesh_hkgpIndexedMeshDefinitio_896e27
namespace hkgpConvexHull {
  struct AbsoluteScaleConfig;
  namespace BuildConfig { /* Self already defined */ }
  extern uintptr_t Inputs;
  struct SimplifyConfig;
  extern uintptr_t Triangle;
  struct Vertex;
  void Construct(hkgpConvexHull::Self *self);
  char * userData(hkgpConvexHull::Self *self);
  char * userObject(hkgpConvexHull::Self *self);
  int deleteUserObject(hkgpConvexHull::Self *self);
  int reset(hkgpConvexHull::Self *self);
  void Destroy(hkgpConvexHull::Self *self);
  void Destroy_ea1625f20(hkgpConvexHull::Self *self);
  int uid(hkgpConvexHull::Self *self);
  int changeUid(hkgpConvexHull::Self *self, unsigned int a2);
  int32_t * resetUidGenerator();
  int build(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkgpConvexHull::BuildConfig::Self *a4);
  int build(hkgpConvexHull::Self *a1, int a2, const hkgpConvexHull::BuildConfig::Self *a3);
  int buildPlanar(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkVector4f::Self *a4, const hkgpConvexHull::BuildConfig::Self *a5);
  int buildPlanar(hkgpConvexHull::Self *a1, int a2, const hkVector4f::Self *a3, const hkgpConvexHull::BuildConfig::Self *a4);
  hkgpConvexHull::Self * hasIndices(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * hasMassProperties(hkgpConvexHull::Self *self, int a2);
  int hasValidMassProperties(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * isVertexUsed(hkgpConvexHull::Self *self, const hkVector4f::Self **a2, bool *a3);
  int getConfiguration(hkgpConvexHull::Self *self);
  int getConfiguration_ea1626530(hkgpConvexHull::Self *self);
  int getDimensions(hkgpConvexHull::Self *self);
  hkgpConvexHull::Self * getProjectionAxis(hkgpConvexHull::Self *self, int a2);
  int getProjectionPlane(hkgpConvexHull::Self *self);
  int getNumVertices(hkgpConvexHull::Self *self);
  int getFirstVertex(hkgpConvexHull::Self *self);
  int getNext(hkgpConvexHull::Self *self, const Vertex *a2);
  hkgpConvexHull::Self * getPosition(hkgpConvexHull::Self *self, const Vertex *a2, int *a3);
  uint16_t * getSourcePosition(hkgpConvexHull::Self *self, const Vertex *a2);
  int getBoundingBox(int a1, hkgpConvexHull::Self *a2, int a3, float a4, float a5);
  int getNumTriangles(hkgpConvexHull::Self *self);
  int getFirstTriangle(hkgpConvexHull::Self *self);
  int getNext(int a1, int a2);
  int getVertex(int a1, int a2, int a3);
  float * getPlaneEquation(float *a1, hkgpConvexHull::Self *a2, int a3);
  unsigned int getNeighbour(int a1, int a2, int a3);
  int getSupportingVertex(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3);
  hkgpConvexHull::Self * getMinimumDistanceFromPlane(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, __m128 *a3);
  hkgpConvexHull::Self * getMaximumDistanceFromPlane(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float *a3);
  float * getWidth(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int32_t *a3);
  int getNearestVertex(int a1, int a2, float *a3, int *a4);
  float * getFarthestVertex(int a1, int a2, float *a3, int *a4);
  int getCentroid(hkgpConvexHull::Self *self);
  char classify(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float a3, float *a4);
  void generateGeometry(int a1, int a2, int *a3, int a4, int a5);
  hkArrayUtil::Self * fetchPositions(int a1, int a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
  int buildFromPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkgpConvexHull::BuildConfig::Self *a4);
  int buildFromPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, int a3, const hkVector4f::Self *a4, const hkgpConvexHull::BuildConfig::Self *a5);
  hkgpConvexHull::Self * getEdgeLengths(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * clone(hkgpConvexHullImpl::Self **self);
  int buildFromDiscs(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, hkSphere::Self *a3, int a4, const hkgpConvexHull::BuildConfig::Self *a5);
  void buildIndices(int a1, int a2, char a3);
  int generateIndexedFaces(int a1, int a2, int *a3, int *a4, char a5);
  int generateIndexedFaces(int a1, int a2, hkArray<int, hkContainerHeapAllocator::Self> *a3, hkArray<int, hkContainerHeapAllocator::Self> *a4, char a5);
  char * isPointInside(char *a1, int a2, float *a3, char a4, float a5);
  hkgpConvexHull::Self * clipLine(hkgpConvexHull::Self *self, char ***a2, const hkVector4f::Self *a3, hkVector4f::Self *a4, float *a5, float *a6, float a7);
  hkgpConvexHullImpl::Self * getOrientedRectangle(char ***self, const hkVector4f::Self *a2, hkVector4f::Self *a3, hkTransformf::Self *a4);
  float * getOrientedBoundingBox(hkgpConvexHull::Self *self, hkVector4f::Self *a2, hkTransformf::Self *a3);
  int getWidthBounds(hkgpConvexHull::Self *a1, float *a2, float *a3);
  hkgpConvexHull::Self * getMinWidth(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
  hkgpConvexHull::Self * getMaxWidth(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
  hkgpConvexHull::Self * getBestProjectionPlane(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
  int getNumPlanes(hkgpConvexHull::Self *self);
  int getPlane(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * maximumDistanceToPlanes(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, float *a3, int *a4);
  int fetchPlanes(hkgpConvexHull::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  int getIndex(hkgpConvexHull::Self *self, const Vertex *a2);
  int getIndex(int a1, int a2);
  long double collapseEdges(int a1, int a2, int a3, int a4, hkgpConvexHull::Self *self, float a6, int a7);
  hkgpConvexHull::Self * rayCast(hkgpConvexHull::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, int *a5, int *a6);
  Vertex * fetchBevelPlanes(hkgpConvexHull::Self *self, float a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
  int generateVertexAdjacencyGraph(hkgpConvexHull::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  int generatePlanesPerVertex(hkgpConvexHull::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  hkgpConvexHull::Self * buildMassProperties(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * ensureContainment(hkgpConvexHull::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> **a2, float **a3);
  hkgpConvexHull::Self * simplify(hkgpConvexHull::Self *self, const hkgpConvexHull::SimplifyConfig **a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  uint8_t * decimateVertices(uint8_t *a1, int a2, char *a3, char a4, char a5);
  hkgpConvexHull::Self * expandByPlanarMargin(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2, float a3);
  hkgpConvexHull::Self * getVolume(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * getSurfaceArea(hkgpConvexHull::Self *self, int a2);
  hkgpConvexHull::Self * getSphericity(hkgpConvexHull::Self *self, int a2);
  long double mergePlanes(int a1, int a2, int a3, int a4, hkgpConvexHull::Self *self, float a6);
  int getLocalInertia(hkgpConvexHull::Self *self, hkTransformf::Self *a2, hkVector4f::Self *a3);
  int getWorldInertia(hkgpConvexHull::Self *self);
  int getCenterOfMass(hkgpConvexHull::Self *self);
  long double absoluteScale(hkgpConvexHull::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, const hkgpConvexHull::AbsoluteScaleConfig *a3);
  int computeLocalTransform(hkgpConvexHull::Self *self, hkTransformf::Self *a2);
  int splitByPlane(__m128 ***self, const hkVector4f::Self *a2, hkgpConvexHull::Self **a3, hkgpConvexHull::Self **a4, float a5);
  hkgpConvexHull::Self * getMajorPlane(hkgpConvexHull::Self *self, hkgpConvexHull::Self *a2);
  int subdivide(hkgpConvexHullImpl::Self **a1, int a2, hkMemoryAllocator::Self *a3, float a4);
  float * getMajorPlanes(char **self, hkVector4f::Self *a2);
  template <typename... A> inline int isPointInside(A...) { return 0; }
} // namespace hkgpConvexHull
namespace hkgpConvexHullImpl {
  struct Edge;
  template <typename T0> struct FanVolume { static int opCall(float **a1, int a2, int a3); };
  extern uintptr_t PositionAsSource;
  struct PositionAsTransform {};
  extern uintptr_t SortedEdge;
  extern uintptr_t SortedTriangle;
  struct Triangle;
  struct Vertex;
  extern uintptr_t buildIndices;
  extern uintptr_t buildMassProperties;
  extern uintptr_t fetchWorldPositions;
  extern uintptr_t g_uidGenerator[64];
  template <typename T0, typename T1> int generateIndexedFaces(int a1, int *a2, int *a3, char a4, char a5);
  template <typename T0, typename T1, typename... A> inline int generateIndexedFaces(A...) { return 0; }
  hkgpConvexHullImpl::Self * getOrientedRectangle(hkgpConvexHullImpl::Self *self, char **a2, hkVector4f::Self *a3, hkTransformf::Self *a4, int a5);
  extern uintptr_t splitByPlane;
  uint32_t * reset(hkgpConvexHullImpl::Self *self, bool a2);
  hkgpConvexHullImpl::Self * transform(hkgpConvexHullImpl::Self *self, const Vertex *a2, int *a3);
  hkgpConvexHullImpl::Self * transformChecked(hkgpConvexHullImpl::Self *self, const hkVector4f::Self *a2, bool *a3, uint8_t *a4);
  float * getSpan(float *a1, uint32_t *a2, __m128 *a3, float *a4, float *a5);
  int clone(hkgpConvexHullImpl::Self *self);
  uint32_t * fetchWorldPositions_hkgpConvexHullImpl_Posit_ddb666(hkgpConvexHullImpl::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  hkArrayUtil::Self * fetchWorldPositions_hkgpConvexHullImpl_Posit_570cae(hkgpConvexHullImpl::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
  float * rebuildDomainParameters(hkgpConvexHullImpl::Self *self, const hkVector4f::Self *a2, int a3);
  int refitDomainFromSources(hkgpConvexHullImpl::Self *self);
  int generateIndexedFaces_int_int_c67bc2(char **self, hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3, bool a4, bool a5);
  int * buildMassProperties_hkgpConvexHullImpl_Posit_d8b032(int *a1, int a2);
  hkgpConvexHullImpl::Self * ensureContainment(hkgpConvexHullImpl::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, float **a3);
  int decimateVertices(hkgpConvexHull::Self **self, char *a2, bool a3, bool a4);
  hkgpConvexHullImpl::Self * simplify(hkgpConvexHullImpl::Self *self, const hkgpConvexHull::SimplifyConfig *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
  int splitByPlane_hkgpConvexHullImpl_Posit_01df9c(__m128 **a1, float *a2, hkgpConvexHull::Self **a3, hkgpConvexHull::Self **a4, float a5);
  void buildIndices_hkgpConvexHullImpl_Posit_0450a3(hkgpConvexHullImpl::Self *self);
} // namespace hkgpConvexHullImpl
namespace hkgpIndexedMesh {
  namespace IEdgeCollapse {
    void Destroy(hkgpIndexedMesh::IEdgeCollapse::Self *self);
    void Destroy_ea1650090(hkgpIndexedMesh::IEdgeCollapse::Self *self);
  } // namespace IEdgeCollapse
  namespace ITriangleRemoval {
    void Destroy(hkgpIndexedMesh::ITriangleRemoval::Self *self);
    void Destroy_ea16500e0(hkgpIndexedMesh::ITriangleRemoval::Self *self);
  } // namespace ITriangleRemoval
  namespace IVertexRemoval {
    void Destroy(hkgpIndexedMesh::IVertexRemoval::Self *self);
    void Destroy_ea1650130(hkgpIndexedMesh::IVertexRemoval::Self *self);
  } // namespace IVertexRemoval
  extern uintptr_t EdgeBarrier;
  extern uintptr_t SortByAscendingReferences;
  extern uintptr_t StripConfig;
  void Destroy(hkgpIndexedMesh::Self *self);
  void Destroy_ea1646440(hkgpIndexedMesh::Self *self);
  int reset(hkgpIndexedMesh::Self *self);
  void Construct(hkgpIndexedMesh::Self *self);
  uint32_t * appendTriangle(hkgpIndexedMesh::Self *self, const unsigned int *a2, unsigned int a3, int a4, int a5);
} // namespace hkgpIndexedMesh
namespace hkgpIndexedMeshInternals {
  namespace DefaultEdgeCollapseInterface {
    void bind();
    int validTriangleSet();
    void removeVertex();
    void removeTriangle();
    void Destroy(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::Self *self);
    void Destroy_ea1650040(hkgpIndexedMeshInternals::DefaultEdgeCollapseInterface::Self *self);
  } // namespace DefaultEdgeCollapseInterface
  extern uintptr_t TriangleSortLess;
} // namespace hkgpIndexedMeshInternals
namespace hkgpMesh {
  extern uintptr_t CollapseMetric;
  extern uintptr_t ExternShape;
  extern uintptr_t FanEdgeCollector;
  extern uintptr_t HoleFillingConfig;

  extern uintptr_t Location;
  extern uintptr_t SimplifyConfig;
  extern uintptr_t SingleEdge;
  extern uintptr_t SortByArea;
  extern uintptr_t SurfaceSamplingConfig;
  extern uintptr_t TriangleShape;
  extern uintptr_t eHollows;
  extern uintptr_t fixTJunctions;
  uint32_t * flipEdge(uint32_t *a1, int a2, int a3, int a4);
  void append(hkgpMesh::Self *self, hkgpMesh::Self *a2);
} // namespace hkgpMesh
namespace hkgpTopology {
  namespace Edge_hkgpConvexHullImpl_Edge_5a0c24 {
    bool isMaster(hkgpTopology::Edge<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkgpConvexHullImpl::Vertex*> *self);
  } // namespace Edge_hkgpConvexHullImpl_Edge_5a0c24
  namespace Edge_hkgpMeshBase_Edge_hkgpMe_5ece7f {
    int applyFan_hkgpMesh_FanEdgeCollecto_df357c(unsigned int *a1, hkMemoryAllocator::Self *a2);
  } // namespace Edge_hkgpMeshBase_Edge_hkgpMe_5ece7f

} // namespace hkgpTopology
namespace hkndPlanarSimplificationImpl {
  namespace EdgePolyPair {
    bool polyLess(hkndPlanarSimplificationImpl::EdgePolyPair::Self *self, const hkndPlanarSimplificationImpl::EdgePolyPair::Self *a2);
    bool edgeLess(hkndPlanarSimplificationImpl::EdgePolyPair::Self *self, const hkndPlanarSimplificationImpl::EdgePolyPair::Self *a2);
  } // namespace EdgePolyPair
  namespace PolyMtlPair {
    bool less(hkndPlanarSimplificationImpl::PolyMtlPair::Self *self, const hkndPlanarSimplificationImpl::PolyMtlPair::Self *a2);
  } // namespace PolyMtlPair
  namespace Simplifier {
    hkndPlanarSimplificationImpl::Simplifier::Self * Construct(hkndPlanarSimplificationImpl::Simplifier::Self *self, hkcdPlanarGeometry::Self *a2, const hkcdVertexGeometry::Self *a3);
    int extractBoundaryPlanes(int a1, int a2, uint32_t *a3, int *a4);
    int collectBoundaryEdges(int a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
    int buildSimplifyingSolidForBoundedGroup(uint32_t *a1, hkcdPlanarSolid::Self *a2, uint32_t *a3, uint32_t *a4, int *a5);
    int simplifyBoundedGroup(uint32_t *a1, uint32_t *a2, int a3);
    hkLifoAllocator::Self * simplifyCoplanar(hkndPlanarSimplificationImpl::Simplifier::Self *self, const hkndPlanarSimplificationImpl::PolyMtlPair::Self *a2, hkLifoAllocator::Self *a3, unsigned int a4);
    hkLifoAllocator::Self * execute(hkndPlanarSimplificationImpl::Simplifier::Self *self);
  } // namespace Simplifier
} // namespace hkndPlanarSimplificationImpl
uint32_t * findConnectivity(const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a1, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, hkGeomHull::Self *a4);
int * addTriangle(int a1, int a2, int a3, int a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7, hkGeometry::Self *a8, hkArray<int, hkContainerHeapAllocator::Self> *a9);
uint32_t * hkcdSupportingVertexPointsTranposed(float *a1, int a2, float *a3, uint32_t *a4);
int * hkcdClosestPointSegmentSegment(int *a1, float *a2, float *a3, float *a4, float *a5, int a6, int a7, float *a8);
int hkcdRayCastCylinder(float *a1, float *a2, float *a3, float *a4, float *a5, g4_int128_t *a6);
int * hkcdRayCastConvex(int *a1, float *a2, float *a3, int a4, float *a5, float *a6, uint32_t *a7, char a8);
int hkcdRayCastBox(int a1, float *a2, float *a3, float *a4);
int * hkcdRayCastSphere(int *a1, int a2, float *a3, float *a4, __m128 *a5, char a6);
int * hkcdRayCastCapsule(int a1, int a2, int a3, int a4, int *a5, int a6, __m128 *a7, __m128 *a8, float *a9, float *a10, __m128 *a11, uint32_t *a12, char a13);
int hkcdRay_setDirection(unsigned int *a1, float *a2, int a3);
uint32_t * hkcdSupportingVertexPoints(int a1, int a2, float *a3, uint32_t *a4);
int hkcdSupportingVertexPoints2(int a1, int a2, int a3, int a4, float *a5, float *a6, uint32_t *a7, int a8, float *a9);
void sub_1591900(hkcdPlanarCsgOperand::GeomSource::Self *a1);
hkcdVertexGeometryImpl::VertexLinePair::Self * sub_15A25A0(hkAlgorithm::Self *a1, int a2);
int sub_15AB3D0(hkcdPlanarGeometry::Self *a1, int a2);
hkndPlanarSimplificationImpl::EdgePolyPair::Self * sub_15AC010(hkAlgorithm::Self *a1, int a2);
int sub_15B6F00(hkcdPlanarGeometryPrimitives::Plane::Self *a1, int a2);
hkcdBspImpl::MatPoly::Self * sub_15C2AB0(hkAlgorithm::Self *a1, int a2);
uint64_t hashTriangle(const hkGeometry::Triangle::Self *a1);
float * sub_1630240(int a1, hkgpConvexHull::Self *a2);
float * sub_16304D0(int a1, hkgpConvexHull::Self *a2, int a3);
float * sub_1630600(int a1, hkgpConvexHull::Self *a2, int a3);
float * sub_1630740(int a1, hkgpConvexHull::Self *a2, int a3);
namespace hkcdVertexGeometry {
  void (**hkcdVertexGeometry(uint32_t *a1, int a2, int a3))(hkcdVertexGeometry::VPolygonCollection::Self *);
} // namespace hkcdVertexGeometry
namespace hkgpCgo {
  int optimize(uint8_t *a1, hkGeometry::Self *a2, int a3, int a4);
}
  int reset(hkgpCgoInternal *self);
  int getBestEdge(hkgpCgoInternal *self);
  int projectVertex(hkgpCgoInternal *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, hkVector4f::Self *a3);
  int checkInside(hkgpCgoInternal *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, const hkVector4f::Self *a3);
  int processVertex(hkgpCgoInternal *a1, int a2, hkVector4f::Self *a3, int a4);
  int solveVertex(hkgpCgoInternal *a1, int a2, char a3, uint32_t *a4);
  int updateEdge(hkgpCgoInternal *a1, int a2, uint32_t *a3);
  bool update(hkgpCgoInternal *self);
  int getPlanes(hkgpCgoInternal *self, int a2, int a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4);
  int load(hkgpCgoInternal *self, hkGeometry::Self *a2);
  void bake(hkgpCgoInternal *self);
  int checkIntegrity(hkgpCgoInternal *self);
namespace hkgpConvexHull {
  int getPlaneIndex(int a1, int a2);
}
namespace hkgpConvexHullImpl {
  bool clipLine(char **self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float *a4, float *a5, float a6);
  int insert(hkgpConvexHullImpl::Self *self, const Vertex *a2);
  int flushPending(__m128i a1, hkgpConvexHullImpl::Self *self);
  int build(hkgpConvexHullImpl::Self *self, const hkVector4f::Self *a2, int a3, bool a4, const hkgpConvexHullImpl::Self *a5);
}
namespace hkgpIndexedMesh {
  int getReachableRing(int a1, unsigned int a2, int a3, hkMemoryAllocator::Self *a4);
  int collapseEdge(uint32_t *a1, unsigned int *a2, int a3, int a4, uint32_t *a5, void (***a6)(hkgpIndexedMesh::IVertexRemoval::Self * self));
  int getBothRings(int a1, unsigned int a2, int a3, int *a4);
}
struct hkgpJobQueue;
namespace hkgpMesh {
  int splitTriangle(uint32_t *a1, uint32_t *a2, uint32_t *a3);
  bool isConcave(int a1, int a2, int a3, float a4);
  bool hasPosition(uint32_t *a1, float *a2);
  int computeQEM(int a1, unsigned int a2, int a3);
  int explodeParts(hkgpMesh::Self *a1, int *a2, char a3, char a4, char a5, int a6);
  bool computeOffsetPoint(int a1, float *a2, float *a3, float *a4, int a5, char a6);
  int generateConcaveEdges(float **self, float a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, unsigned int a4, hkgpJobQueue *a5);
  int bindEdge(int a1, int a2, int a3, char a4, char a5);
  int retriangulateFromPlanes(hkgpMesh::Self *self);
  int fixBindings(hkgpMesh::Self *self);
  void simplifyPlanes(hkgpMesh::Self *self, bool a2);
  int simplifyQEM(hkgpMesh::Self *self, int a2, float a3);
  void generateEmptySpaceSamples(hkgpMesh::Self *self, int a2, float a3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a4, bool a5);
  int fillHoles(hkgpMesh::Self *a1, uint32_t *a2);
}
namespace hkgpMeshInternals { namespace ConcaveEdgeJob {
  int run(hkgpMesh::Self **self);
} }
namespace hkcdPlanarGeometry {
  template <typename A1, typename A2, typename A3, typename A4> inline int appendGeometryPolygons(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::appendGeometryPolygons(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0> inline unsigned int keepPolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::keepPolygons(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkcdPlanarGeometryPlanesCollection {
  template <typename A1, typename A2, typename A3, typename A4> inline int computeMappingBetweenPlaneSets(A1 a1, A2 a2, A3 a3, A4) { return hkcdPlanarGeometryPlanesCollection::computeMappingBetweenPlaneSets(g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a1), g4_arg_cast<const hkcdPlanarGeometryPlanesCollection::Self *>(a2), g4_arg_cast<const hkcdPlanarGeometryPlanesCollection::Self *>(a3)); }
}
namespace hkcdRayCastTriangle {
  template <typename A1> inline int * hkcdSegmentBundleTriangleIntersect(A1 a1) { return hkcdRayCastTriangle::hkcdSegmentBundleTriangleIntersect(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0)); }
}
namespace hkGeomConvexHullBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline long double getAngleBetweenVertexAndPlane(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkGeomConvexHullBuilder::getAngleBetweenVertexAndPlane(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5)); }
}
namespace hkGeometryProcessingInternals {
  template <typename A1, typename A2> inline bool generateRandomDistribution(A1 a1, A2 a2) { return hkGeometryProcessingInternals::generateRandomDistribution(g4_arg_cast<hkGeometryProcessingInternals::Self *>(a1), g4_arg_cast<const hkgpMesh::Self *>(a2), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
}
namespace hkcdDynamicTree { namespace DynamicStorage_0_hkcdDynamicTree_Aniso_52f605 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> * reserveNodes(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::DynamicStorage_0_hkcdDynamicTree_Aniso_52f605::reserveNodes(g4_arg_cast<hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric::Self, hkcdDynamicTree::Codec32::Self> *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_192716 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline unsigned int balance(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_192716::balance(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr::Self> *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sortBranch_hkpTreeBroadPhaseInterna_1d0a95(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::sortBranch_hkpTreeBroadPhaseInterna_1d0a95(g4_arg_cast<int *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
} }
namespace hkcdPlanarGeometry {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> inline unsigned int collectUsedMaterialIds(A1 a1, A2 a2, A3, A4, A5, A6, A7, A8) { return hkcdPlanarGeometry::collectUsedMaterialIds(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<hkBitField::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline double * transformVerticesCache(A1 a1, A2 a2, A3 a3, A4) { return hkcdPlanarGeometry::transformVerticesCache(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<__m128 *>(a2), g4_arg_cast<bool>(a3)); }
}
namespace hkcdPlanarGeometry { namespace VertexStorage {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometry::VertexStorage::Self *>::value)), int>::type = 0> inline void Destroy_ea15d2130(A1 a1) { hkcdPlanarGeometry::VertexStorage::Destroy_ea15d2130(g4_arg_cast<hkcdPlanarGeometry::VertexStorage::Self *>(a1)); }
} }
namespace hkcdPlanarSolid { namespace Node {
  template <typename A1, typename A2> inline void * staticClass(A1, A2) { return hkcdPlanarSolid::Node::staticClass(); }
} }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkgpCgoInternal *>::value)), int>::type = 0> inline void bake(A1 a1) { ::bake(g4_arg_cast<hkgpCgoInternal *>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, float *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value)), int>::type = 0> inline int * hkcdRayCastConvex(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::hkcdRayCastConvex(g4_arg_cast<int *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8)); }
namespace hkGeomConvexHullBuilder {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkGeomHull::Self *>::value && g4_can_pass<A4, hkGeomConvexHullBuilder::Self *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int generateConvexHull(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkGeomConvexHullBuilder::generateConvexHull(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkGeomHull::Self *>(a3), g4_arg_cast<hkGeomConvexHullBuilder::Self *>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkGeometryProcessing {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int buildTransposedArray(A1 a1, A2 a2) { return hkGeometryProcessing::buildTransposedArray(g4_arg_cast<int **>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getSupportingVertex(A1 a1, A2 a2, A3 a3) { return hkGeometryProcessing::getSupportingVertex(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkGeometryProcessingInternals {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkGeometryProcessingInternals::Self *>::value && g4_can_pass<A2, const hkgpMesh::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline bool generateRandomDistribution(A1 a1, A2 a2, A3 a3, A4 a4) { return hkGeometryProcessingInternals::generateRandomDistribution(g4_arg_cast<hkGeometryProcessingInternals::Self *>(a1), g4_arg_cast<const hkgpMesh::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a4)); }
}
namespace hkGeometryUtility {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline void createConvexGeometry(A1 a1, A2 a2) { hkGeometryUtility::createConvexGeometry(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
}
namespace hkSortedTree_hkGeometryProcessingInte_45d505 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2) { return hkSortedTree_hkGeometryProcessingInte_45d505::insert(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_192716 {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value)), int>::type = 0> inline uint32_t * rebuildBranchSAH(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_192716::rebuildBranchSAH(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6)); }
} }
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_40926f {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline uint32_t * rebuildBranchSAH(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_40926f::rebuildBranchSAH(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_ddc0b8 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline int internalRemove(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::internalRemove(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline float * kineticUpdate(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::kineticUpdate(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline int update(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_ddc0b8::update(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16::Self> *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
} }
namespace hkcdGsk {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int32_t *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value) || (g4_can_pass<A1, int32_t *>::value && g4_can_pass<A2, int32_t *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int rayCast(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdGsk::rayCast(g4_arg_cast<int>(a1), g4_arg_cast<int32_t *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkcdPlanarGeometry {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline void (**Construct(A1 a1, A2 a2, A3 a3, A4 a4))(hkcdPlanarGeometry::Self * self) { return hkcdPlanarGeometry::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, hkMemoryAllocator::Self *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int appendGeometryPolygons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdPlanarGeometry::appendGeometryPolygons(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<hkMemoryAllocator::Self *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline unsigned int getAllPolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::getAllPolygons(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A2, hkcdPlanarGeometryPlanesCollection::Self *>::value && g4_can_pass<A3, const int *>::value)), int>::type = 0> inline hkcdPlanarGeometry::Self * setPlanesCollection(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::setPlanesCollection(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a2), g4_arg_cast<const int *>(a3)); }
}
namespace hkcdPlanarSolid {
  template <typename A1, typename A2> inline int Construct(A1 a1, A2 a2) { return hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkcdTriangleUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline bool isDegenerate(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdTriangleUtil::isDegenerate(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkArrayBase<hkcdPlanarCsgOperand::GeomSource::Self> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, const hkcdPlanarCsgOperand::GeomSource::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkArrayBase<hkcdPlanarCsgOperand::GeomSource::Self> * append(A1 a1, A2 a2, A3 a3, A4 a4) { return hkArrayBase_hkcdPlanarCsgOperand_Geo_f35c23::append(g4_arg_cast<hkArrayBase<hkcdPlanarCsgOperand::GeomSource::Self> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<const hkcdPlanarCsgOperand::GeomSource::Self *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkGeometry {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkGeometry::Self *>::value)), int>::type = 0> inline hkGeometry::Self * clear(A1 a1) { return hkGeometry::clear(g4_arg_cast<hkGeometry::Self *>(a1)); }
}
namespace hkcdConvexCellsTree3D {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkcdConvexCellsTree3D::Self *>::value && g4_can_pass<A2, hkcdConvexCellsCollection::Self *>::value && g4_can_pass<A3, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A4, const hkcdConvexCellsTree3D::Self *>::value) || (g4_can_pass<A1, hkcdConvexCellsTree3D::Self *>::value && g4_can_pass<A2, hkcdConvexCellsCollection::Self *>::value && g4_can_pass<A3, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkcdConvexCellsTree3D::Construct(g4_arg_cast<hkcdConvexCellsTree3D::Self *>(a1), g4_arg_cast<hkcdConvexCellsCollection::Self *>(a2), g4_arg_cast<hkcdPlanarGeometry::Self *>(a3), g4_arg_cast<const hkcdConvexCellsTree3D::Self *>(a4)); }
}
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_40926f {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline int internalRemove(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_40926f::internalRemove(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline unsigned int kineticUpdate(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_40926f::kineticUpdate(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, const hkAabb::Self *>::value)), int>::type = 0> inline unsigned int update(A1 a1, A2 a2, A3 a3) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_40926f::update(g4_arg_cast<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32::Self> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
} }
namespace hkgpConvexHull {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const hkgpConvexHull::BuildConfig::Self *>::value)), int>::type = 0> inline int build(A1 a1, A2 a2, A3 a3) { return hkgpConvexHull::build(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const hkgpConvexHull::BuildConfig::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline void buildIndices(A1 a1, A2 a2, A3 a3) { hkgpConvexHull::buildIndices(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline hkArrayUtil::Self * fetchPositions(A1 a1, A2 a2, A3 a3) { return hkgpConvexHull::fetchPositions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
}
namespace hkcdPlanarGeometry {
  template <typename... Args> inline int copyVerticesCacheFrom(Args... a) { return g4_recovered_call<int, 2>(&g4r_15d3ae0, a...); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline hkArrayUtil::Self * getAllPolygonsPlanes(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::getAllPolygonsPlanes(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4)); }
}
namespace hkgpConvexHull {
  // [Step 2: hkgpConvexHull::fetchPlanes wired at end of header]
  // [Step 2: hkgpConvexHull::fetchBevelPlanes wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline int generateIndexedFaces(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkgpConvexHull::generateIndexedFaces(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char>(a5)); }
}
namespace hkgpIndexedMesh {
  // [Step 2: hkgpIndexedMesh::appendFromGeometry wired at end of header]
  // [Step 2: hkgpIndexedMesh::generateStrips wired at end of header]
}
namespace hkgpMesh {
  // [Step 2: hkgpMesh::appendFromGeometry wired at end of header]
  // [Step 2: hkgpMesh::assignVertexNormals wired at end of header]
  // [Step 2: hkgpMesh::rebuildTrianglesTree wired at end of header]
  // [Step 2: hkgpMesh::appendToGeometry wired at end of header]
}
namespace hkGeometryUtils {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkGeometryUtils::Self *>::value && g4_can_pass<A2, hkGeometry::Self *>::value)), int>::type = 0> inline int weldVertices(A1 a1, A2 a2) { return hkGeometryUtils::weldVertices(g4_arg_cast<hkGeometryUtils::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2)); }
}
namespace hkcdConvexCellsTree3D {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int * collectSolidCells(A1 a1, A2 a2) { return hkcdConvexCellsTree3D::collectSolidCells(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkcdPlanarGeometrySimplifier {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A2, const hkcdVertexGeometry::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, hkcdPlanarSolid::Self *>::value)), int>::type = 0> inline int buildSimplifyingSolidForPolygonGroup(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometrySimplifier::buildSimplifyingSolidForPolygonGroup(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<const hkcdVertexGeometry::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<hkcdPlanarSolid::Self *>(a4)); }
}
namespace hkcdPlanarSolid {
  // [Step 3: hkcdPlanarSolid::Construct wired at end of header]
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int buildConvex(A1 a1, A2 a2, A3 a3) { return hkcdPlanarSolid::buildConvex(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkcdVertexGeometry {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkcdVertexGeometry::Self * createFromPlanarGeometry(A1 a1, A2 a2) { return hkcdVertexGeometry::createFromPlanarGeometry(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int * getAllPolygonIds(A1 a1, A2 a2) { return hkcdVertexGeometry::getAllPolygonIds(g4_arg_cast<int>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkcdConvexCellsTree3D {
  template <typename A1, typename A2, typename A3> inline int extractBoundaryPolygonsFromCellIds(A1 a1, A2 a2, A3 a3) { return hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkcdPlanarGeometry::Self *>(a3), g4_arg_cast<int *>(0)); }
}
namespace hkcdPlanarGeometryBooleanUtil {
  template <typename A1, typename A2, typename A3> inline int addCoplanarPolygonsToMesh(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometryBooleanUtil::addCoplanarPolygonsToMesh(g4_arg_cast<hkcdPlanarGeometry::Self *>(a1), g4_arg_cast<unsigned int *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(0)); }
}
namespace hkcdPlanarSolid {
  template <typename A1, typename A2, typename A3, typename A4> inline int buildTree(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarSolid::buildTree(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<unsigned int *>(0), g4_arg_cast<uint8_t>(0)); }
}
namespace hkgpConvexHull {
  template <typename A1> inline hkgpConvexHull::Self * buildMassProperties(A1 a1) { return hkgpConvexHull::buildMassProperties(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1> inline uint8_t * decimateVertices(A1 a1) { return hkgpConvexHull::decimateVertices(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<char *>(0), g4_arg_cast<char>(0), g4_arg_cast<char>(0)); }
}
namespace hkGeometry {
  template <typename A1, typename A2, typename A3> inline hkGeometry::Self * appendGeometry(A1 a1, A2 a2, A3 a3) { return hkGeometry::appendGeometry(g4_arg_cast<hkGeometry::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<float *>(0)); }
}
namespace hkGeometryUtils {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, hkGeometryUtils::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, float *>::value && g4_can_pass<A7, const hkTransformf::Self *>::value)), int>::type = 0> inline int createCapsuleGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkGeometryUtils::createCapsuleGeometry(g4_arg_cast<hkGeometryUtils::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<float *>(a6), g4_arg_cast<const hkTransformf::Self *>(a7)); }
}
namespace hkcdPlanarGeometryPredicates {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline __m128 * computeIntersectionDeterminants(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(g4_arg_cast<hkcdPlanarGeometryPredicates::Self *>(a1), g4_arg_cast<__m128 *>(a2), g4_arg_cast<__m128 *>(a3), g4_arg_cast<__m128 *>(a4), g4_arg_cast<hkSimdInt<256> *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, double *>::value && g4_can_pass<A2, hkcdPlanarGeometryPrimitives::Plane::Self *>::value && g4_can_pass<A3, hkcdPlanarGeometryPrimitives::Plane::Self *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int coplanar(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkcdPlanarGeometryPredicates::coplanar(g4_arg_cast<double *>(a1), g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a2), g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkcdPlanarGeometryPrimitives {
  // [Step 2: hkcdPlanarGeometryPrimitives::Plane::Construct wired at end of header]
}
namespace hkcdPlanarGeometryWeldUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getPotentiallyCollidingPoints(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometryWeldUtil::getPotentiallyCollidingPoints(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkcdPlanarGeometryPrimitives {
  // namespace Plane already exists
}
namespace hkGeometryUtils {
  template <typename A1, typename A2, typename A3> inline int weldVertices(A1 a1, A2 a2, A3 a3) { return hkGeometryUtils::weldVertices(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
}
namespace hkcdTriangleUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline const hkVector4f::Self * calcBarycentricCoordinates(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkcdTriangleUtil::calcBarycentricCoordinates(g4_arg_cast<hkcdTriangleUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<const hkVector4f::Self *>(a5)); }
}
namespace hkcdWingedEdge {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> inline int findVisibleTriangles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkcdWingedEdge::findVisibleTriangles(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, g4_int128_t *>::value)), int>::type = 0> inline int hkcdRayCastCylinder(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkcdRayCastCylinder(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<g4_int128_t *>(a6)); }
template <typename A1> inline int * hkcdRayCastSphere(A1 a1) { return ::hkcdRayCastSphere(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<char>(0)); }
namespace hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkArrayBase<hkcdPlanarGeometryPrimitives::Plane::Self> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, const hkcdPlanarGeometryPrimitives::Plane::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int append(A1 a1, A2 a2, A3 a3, A4 a4) { return hkArrayBase_hkcdPlanarGeometryPrimit_dfeb7c::append(g4_arg_cast<hkArrayBase<hkcdPlanarGeometryPrimitives::Plane::Self> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkArrayBase_hkcdSimdTree_Node_8e0891 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkArrayBase<hkcdSimdTree::Node::Self> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int expandBy(A1 a1, A2 a2, A3 a3) { return hkArrayBase_hkcdSimdTree_Node_8e0891::expandBy(g4_arg_cast<hkArrayBase<hkcdSimdTree::Node::Self> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkGeomConvexHullBuilder {
  template <typename A1> inline int appendAndReindexEdges(A1 a1) { return hkGeomConvexHullBuilder::appendAndReindexEdges(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, const hkVector4f::Self **>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline uint8_t * buildPlaneEquations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkGeomConvexHullBuilder::buildPlaneEquations(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<const hkVector4f::Self **>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, const hkVector4f::Self **>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, uint8_t *>::value && g4_can_pass<A7, int *>::value && g4_can_pass<A8, int *>::value)), int>::type = 0> inline uint8_t * buildPlaneEquations(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkGeomConvexHullBuilder::buildPlaneEquations(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<const hkVector4f::Self **>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<uint8_t *>(a6), g4_arg_cast<int *>(a7), g4_arg_cast<int *>(a8)); }
  template <typename A1> inline uint32_t * findWrapping(A1 a1) { return hkGeomConvexHullBuilder::findWrapping(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1> inline int getCommonTangent(A1 a1) { return hkGeomConvexHullBuilder::getCommonTangent(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
  template <typename A1> inline uint32_t * mergeHulls(A1 a1) { return hkGeomConvexHullBuilder::mergeHulls(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<hkGeomHull::Self *>(0), g4_arg_cast<hkGeomHull::Self *>(0)); }
  template <typename A1> inline int stitchHulls(A1 a1) { return hkGeomConvexHullBuilder::stitchHulls(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
}
namespace hkGeomConvexHullTester {
  template <typename A1> inline uint8_t * findSameEdges(A1 a1) { return hkGeomConvexHullTester::findSameEdges(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint16_t **>(0), g4_arg_cast<uint8_t *>(0), g4_arg_cast<uint8_t *>(0), g4_arg_cast<uint8_t *>(0)); }
  template <typename A1> inline bool * isValidHull(A1 a1) { return hkGeomConvexHullTester::isValidHull(g4_arg_cast<bool *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkGeomConvexHullBuilder::Self *>(0)); }
}
namespace hkGeometry {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkGeometry::Construct(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkGeometryProcessing {
  template <typename A1, typename A2, typename A3> inline void octahedronToNormal(A1 a1, A2 a2, A3) { hkGeometryProcessing::octahedronToNormal(g4_arg_cast<hkGeometryProcessing::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
}
namespace hkGeometryUtils {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, hkGeometryUtils::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, float *>::value && g4_can_pass<A8, const hkTransformf::Self *>::value)), int>::type = 0> inline int createTaperedCapsuleGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkGeometryUtils::createTaperedCapsuleGeometry(g4_arg_cast<hkGeometryUtils::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<float>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<float *>(a7), g4_arg_cast<const hkTransformf::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, hkMemoryAllocator::Self *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline uint32_t * weldVertices(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkGeometryUtils::weldVertices(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<hkMemoryAllocator::Self *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int weldVerticesVirtual(A1 a1, A2 a2, A3 a3, A4) { return hkGeometryUtils::weldVerticesVirtual(g4_arg_cast<hkGeometryUtils::Self *>(a1), g4_arg_cast<const hkGeometryUtils::IVertices::Self *>(a2), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(a3)); }
}
namespace hkGeometryUtils { namespace Node {
  Self *Construct(Self *self, unsigned int a2);
} }
namespace hkGeometryUtils { namespace Node { namespace Edge {
  Self *Construct( Self *self, unsigned int a2, const hkGeometryUtils::Node::Triangle *a3, unsigned int a4);
} } }
namespace hkcdBspBooleanImpl {
  template <typename... Args> inline int setOperands(Args...) { return 0; }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline uint32_t * initializeStackWithLeaves(A1 a1, A2 a2, A3 a3) { return hkcdBspBooleanImpl::initializeStackWithLeaves(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3)); }
}
namespace hkcdConvexCellsTree2D {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, hkcdPlanarGeometryPlanesCollection::Self **>::value && g4_can_pass<A3, volatile int32_t *>::value)), int>::type = 0> inline hkcdPlanarGeometry::Self * Construct(A1 a1, A2 a2, A3 a3) { return hkcdConvexCellsTree2D::Construct(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self **>(a2), g4_arg_cast<volatile int32_t *>(a3)); }
  template <typename A1> inline hkcdConvexCellsTree2D::Self * createBoundaryCell(A1 a1) { return hkcdConvexCellsTree2D::createBoundaryCell(g4_arg_cast<hkcdConvexCellsTree2D::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *>::value && g4_can_pass<A2, const hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *>::value)), int>::type = 0> inline __m128i * Construct(A1 a1, A2 a2) { return hkcdConvexCellsTree_hkcdConvexCellsCollectio_d1c16d::Construct(g4_arg_cast<hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *>(a1), g4_arg_cast<const hkcdConvexCellsTree<hkcdConvexCellsCollection::Cell, hkHandle<unsigned int, 0u, hkcdConvexCellsCollection::CellIdDiscriminant>, hkcdConvexCellsCollection::Self> *>(a2)); }
}
namespace hkcdConvexPenetrationUtil {
  template <typename A1> inline uint32_t * builtTetrahedron(A1 a1) { return hkcdConvexPenetrationUtil::builtTetrahedron(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline hkcdConvexPenetrationUtil::Self * findBestProjection(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdConvexPenetrationUtil::findBestProjection(g4_arg_cast<hkcdConvexPenetrationUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<Vertex *>(a4), g4_arg_cast<Vertex *>(0)); }
  template <typename A1> inline int getPointForSimplex(A1 a1) { return hkcdConvexPenetrationUtil::getPointForSimplex(g4_arg_cast<hkcdConvexPenetrationUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<Vertex *>(0)); }
}
namespace hkcdDynamicAabbTree {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkcdDynamicAabbTree::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkcdDynamicTree { namespace Tree_hkcdDynamicTree_DynamicS_192716 {
  template <typename A1> inline uint32_t * rebuildBranchSAH(A1 a1) { return hkcdDynamicTree::Tree_hkcdDynamicTree_DynamicS_192716::rebuildBranchSAH(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
} }
namespace hkcdFourAabb {
  template <typename A1> inline float * getCompoundAabb(A1 a1) { return hkcdFourAabb::getCompoundAabb(g4_arg_cast<hkcdFourAabb::Self *>(a1), g4_arg_cast<__m128 *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdFourAabb::Self *>::value && g4_can_pass<A2, __m128 *>::value)), int>::type = 0> inline float * getCompoundAabb(A1 a1, A2 a2) { return hkcdFourAabb::getCompoundAabb(g4_arg_cast<hkcdFourAabb::Self *>(a1), g4_arg_cast<__m128 *>(a2)); }
}
namespace hkcdGskBase {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, __m128 *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, int *>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, uint32_t *>::value)), int>::type = 0> inline int handlePenetration(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkcdGskBase::handlePenetration(g4_arg_cast<__m128 *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<int *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<uint32_t *>(a9)); }
}
namespace hkcdPlanarCsgOperand {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarCsgOperand::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkcdPlanarCsgOperand::Construct(g4_arg_cast<hkcdPlanarCsgOperand::Self *>(a1)); }
}
namespace hkcdPlanarCsgOperand { namespace GeomSource {
  template <typename A1, typename A2> inline hkcdPlanarCsgOperand::GeomSource::Self * Construct(A1 a1, A2 a2) { return hkcdPlanarCsgOperand::GeomSource::Construct(g4_arg_cast<hkcdPlanarCsgOperand::GeomSource::Self *>(a1), g4_arg_cast<const hkcdPlanarCsgOperand::Self *>(a2), g4_arg_cast<int>(0)); }
} }
namespace hkcdPlanarGeometry {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int approxClassify(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::approxClassify(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int check2dIntersection(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::check2dIntersection(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline int check2dIntersection(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdPlanarGeometry::check2dIntersection(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int classify(A1 a1, A2 a2, A3 a3) { return hkcdPlanarGeometry::classify(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int clipPolygon(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hkcdPlanarGeometry::clipPolygon(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline unsigned int computePolygonApproxVertices(A1 a1, A2 a2) { return hkcdPlanarGeometry::computePolygonApproxVertices(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline unsigned int removePolygons(A1 a1, A2 a2) { return hkcdPlanarGeometry::removePolygons(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> inline hkLifoAllocator::Self * split(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkcdPlanarGeometry::split(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5)); }
}
namespace hkcdPlanarGeometryPlanesCollection {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkcdPlanarGeometryPlanesCollection::Self *>::value && g4_can_pass<A2, const hkcdPlanarGeometryPlanesCollection::Self *>::value)), int>::type = 0> inline hkcdPlanarGeometryPrimitives::Plane::Self * Construct(A1 a1, A2 a2) { return hkcdPlanarGeometryPlanesCollection::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline int weldPlanes(A1 a1) { return hkcdPlanarGeometryPlanesCollection::weldPlanes(g4_arg_cast<hkcdPlanarGeometryPlanesCollection::Self *>(a1), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(0)); }
}
namespace hkcdPlanarGeometryPolygonCollection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometryPolygonCollection::Self *>::value) || (g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkcdPlanarGeometryPolygonCollection::Construct(g4_arg_cast<hkcdPlanarGeometryPolygonCollection::Self *>(a1)); }
}
namespace hkcdPlanarGeometryPredicates {
  template <typename A1> inline double * approximateIntersectionFast(A1 a1) { return hkcdPlanarGeometryPredicates::approximateIntersectionFast(g4_arg_cast<hkcdPlanarGeometryPredicates::Self *>(a1), g4_arg_cast<double *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int edgeOnPlane(A1 a1, A2 a2, A3 a3, A4) { return hkcdPlanarGeometryPredicates::edgeOnPlane(g4_arg_cast<hkcdPlanarGeometryPredicates::Self *>(a1), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a2), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int orientation(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkcdPlanarGeometryPredicates::orientation(g4_arg_cast<hkcdPlanarGeometryPredicates::Self *>(a1), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a2), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a3), g4_arg_cast<const hkcdPlanarGeometryPrimitives::Plane::Self *>(a4)); }
  template <typename A1> inline int orientation_12_d58b2b(A1 a1) { return hkcdPlanarGeometryPredicates::orientation_12_d58b2b(g4_arg_cast<double *>(a1), g4_arg_cast<double *>(0), g4_arg_cast<double *>(0), g4_arg_cast<double *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
}
namespace hkcdPlanarGeometryPrimitives { namespace Collection_28_8c884a {
  template <typename A1> inline int blockAlloc(A1 a1) { return hkcdPlanarGeometryPrimitives::Collection_28_8c884a::blockAlloc(g4_arg_cast<hkcdPlanarGeometryPrimitives::Collection<28> *>(a1), g4_arg_cast<unsigned int *>(0)); }
} }
namespace hkcdPlanarGeometryPrimitives { namespace Plane {
  template <typename A1> inline int64_t getExactOffset(A1 a1) { return hkcdPlanarGeometryPrimitives::Plane::getExactOffset(g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a1), g4_arg_cast<hkSimdInt<128> *>(0)); }
} }
namespace hkcdPlanarSolid {
  void (**Construct( uint32_t *a1, int a2, int a3, int a4))(hkcdPlanarSolid::NodeStorage::Self * self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int buildTree2D(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkcdPlanarSolid::buildTree2D(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int *>(a4), g4_arg_cast<unsigned int *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, int *>::value && g4_can_pass<A8, uint32_t *>::value)), int>::type = 0> inline int classifyPolygons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkcdPlanarSolid::classifyPolygons(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<int *>(a7), g4_arg_cast<uint32_t *>(a8)); }
}
namespace hkcdRayCastTriangle {
  template <typename A1> inline int * safeUsingDynamicTolerance(A1 a1) { return hkcdRayCastTriangle::safeUsingDynamicTolerance(g4_arg_cast<int *>(a1), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0)); }
}
namespace hkcdShape {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkcdShape::Construct(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkcdSimdTree {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return hkcdSimdTree::Construct(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkcdSimdTreeUtils { namespace Build { namespace IRefit {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int refitNode_hkcdSimdTreeUtils_Build_19571c(A1 a1, A2 a2, A3 a3) { return hkcdSimdTreeUtils::Build::IRefit::refitNode_hkcdSimdTreeUtils_Build_19571c(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdSimdTreeUtils::Build::IRefit::Self *>::value && g4_can_pass<A2, const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *>::value && g4_can_pass<A3, __m128 *>::value)), int>::type = 0> inline void refitNode_hkcdSimdTreeUtils_Build_c3760f(A1 a1, A2 a2, A3 a3) { hkcdSimdTreeUtils::Build::IRefit::refitNode_hkcdSimdTreeUtils_Build_c3760f(g4_arg_cast<hkcdSimdTreeUtils::Build::IRefit::Self *>(a1), g4_arg_cast<const hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *>(a2), g4_arg_cast<__m128 *>(a3)); }
} } }
namespace hkcdStaticAabbTree {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkcdStaticAabbTree::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkcdStaticMeshTreeBase {
  template <typename A1, typename A2> inline void Construct(A1, A2) { hkcdStaticMeshTreeBase::Construct(); }
}
namespace hkcdStaticTree { namespace Codec3Axis {
  template <typename A1, typename A2, typename A3, typename A4> inline int pack(A1 a1, A2 a2, A3 a3, A4) { return hkcdStaticTree::Codec3Axis::pack(g4_arg_cast<hkcdStaticTree::Codec3Axis::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2), g4_arg_cast<const hkAabb::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4> inline const hkcdStaticTree::Codec3Axis::Self * unpack(A1 a1, A2 a2, A3 a3, A4) { return hkcdStaticTree::Codec3Axis::unpack(g4_arg_cast<hkcdStaticTree::Codec3Axis::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2), g4_arg_cast<const hkcdStaticTree::Codec3Axis::Self *>(a3)); }
} }
namespace hkcdStaticTree { namespace Filtering_1_2bf985 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdStaticTree::Filtering<1> *>::value && g4_can_pass<A2, const hkcdStaticMeshTreeBase::Self *>::value)), int>::type = 0> inline int computeFilter_hkcdStaticMeshTreeBase_30a435(A1 a1, A2 a2) { return hkcdStaticTree::Filtering_1_2bf985::computeFilter_hkcdStaticMeshTreeBase_30a435(g4_arg_cast<hkcdStaticTree::Filtering<1> *>(a1), g4_arg_cast<const hkcdStaticMeshTreeBase::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int computeFilter_hkcdStaticMeshTreeBase_30a435(A1 a1, A2 a2, A3 a3) { return hkcdStaticTree::Filtering_1_2bf985::computeFilter_hkcdStaticMeshTreeBase_30a435(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace hkcdWingedEdge {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline hkcdWingedEdge::Self * find2ClosestMultiTriangles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkcdWingedEdge::find2ClosestMultiTriangles(g4_arg_cast<hkcdWingedEdge::Self *>(a1), g4_arg_cast<hkcdWingedEdge::Self *>(a2), g4_arg_cast<hkcdWingedEdge::Self *>(a3), g4_arg_cast<float **>(a4), g4_arg_cast<hkcdWingedEdge::Triangle::Self **>(a5)); }
}
namespace hkcdWingedEdge { namespace Triangle {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, float **>::value)), int>::type = 0> inline hkcdWingedEdge::Triangle::Self * calculateTriangleData(A1 a1) { return hkcdWingedEdge::Triangle::calculateTriangleData(g4_arg_cast<float **>(a1)); }
} }
namespace hkgpCgo {
  extern uintptr_t ClusterData;
}
namespace hkgpConvexHull {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void generateGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkgpConvexHull::generateGeometry(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1> inline int getSupportingVertex(A1 a1) { return hkgpConvexHull::getSupportingVertex(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
}
namespace hkgpConvexHullImpl {
  template <typename A1> inline hkgpConvexHullImpl::Self * transform(A1 a1) { return hkgpConvexHullImpl::transform(g4_arg_cast<hkgpConvexHullImpl::Self *>(a1), g4_arg_cast<const Vertex *>(0), g4_arg_cast<int *>(0)); }
}
namespace hkndPlanarSimplificationImpl { namespace Simplifier {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkndPlanarSimplificationImpl::Simplifier::Self *>::value && g4_can_pass<A2, hkcdPlanarGeometry::Self *>::value && g4_can_pass<A3, const hkcdVertexGeometry::Self *>::value)), int>::type = 0> inline hkndPlanarSimplificationImpl::Simplifier::Self * Construct(A1 a1, A2 a2, A3 a3) { return hkndPlanarSimplificationImpl::Simplifier::Construct(g4_arg_cast<hkndPlanarSimplificationImpl::Simplifier::Self *>(a1), g4_arg_cast<hkcdPlanarGeometry::Self *>(a2), g4_arg_cast<const hkcdVertexGeometry::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkcdPlanarSolid::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline int buildSimplifyingSolidForBoundedGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkndPlanarSimplificationImpl::Simplifier::buildSimplifyingSolidForBoundedGroup(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkcdPlanarSolid::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
} }
namespace hkGeomConvexHullTester {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint16_t **>::value && g4_can_pass<A4, uint8_t *>::value && g4_can_pass<A5, uint8_t *>::value && g4_can_pass<A6, uint8_t *>::value)), int>::type = 0> inline uint8_t * findSameEdges(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkGeomConvexHullTester::findSameEdges(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint16_t **>(a3), g4_arg_cast<uint8_t *>(a4), g4_arg_cast<uint8_t *>(a5), g4_arg_cast<uint8_t *>(a6)); }
}
namespace hkcdConvexPenetrationUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline uint32_t * builtTetrahedron(A1 a1, A2 a2, A3 a3, A4 a4) { return hkcdConvexPenetrationUtil::builtTetrahedron(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4)); }
}
namespace hkcdPlanarGeometryPredicates {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, double *>::value && g4_can_pass<A2, double *>::value && g4_can_pass<A3, double *>::value && g4_can_pass<A4, double *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int orientation_12_d58b2b(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkcdPlanarGeometryPredicates::orientation_12_d58b2b(g4_arg_cast<double *>(a1), g4_arg_cast<double *>(a2), g4_arg_cast<double *>(a3), g4_arg_cast<double *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6)); }
}
namespace hkcdPlanarGeometryPrimitives { namespace Collection_28_8c884a {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometryPrimitives::Collection<28> *>::value && g4_can_pass<A2, unsigned int *>::value)), int>::type = 0> inline int blockAlloc(A1 a1, A2 a2) { return hkcdPlanarGeometryPrimitives::Collection_28_8c884a::blockAlloc(g4_arg_cast<hkcdPlanarGeometryPrimitives::Collection<28> *>(a1), g4_arg_cast<unsigned int *>(a2)); }
} }
namespace hkgpConvexHullImpl {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHullImpl::Self *>::value && g4_can_pass<A2, const Vertex *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline hkgpConvexHullImpl::Self * transform(A1 a1, A2 a2, A3 a3) { return hkgpConvexHullImpl::transform(g4_arg_cast<hkgpConvexHullImpl::Self *>(a1), g4_arg_cast<const Vertex *>(a2), g4_arg_cast<int *>(a3)); }
}
namespace hkcdConvexPenetrationUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkcdConvexPenetrationUtil::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, Vertex *>::value)), int>::type = 0> inline int getPointForSimplex(A1 a1, A2 a2, A3 a3) { return hkcdConvexPenetrationUtil::getPointForSimplex(g4_arg_cast<hkcdConvexPenetrationUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<Vertex *>(a3)); }
}
namespace hkgpMesh {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_1658f30, a...); }
}
namespace hkAlgorithm {
  uint16_t *quickSortRecursive_09325f( int a1, int a2, int a3);
  hkDefaultMemoryTracker::ClassAlloc::Self *quickSortRecursive_13cdfb( hkAlgorithm::Self *self, hkDefaultMemoryTracker::ClassAlloc::Self *a2, int a3, int (*a4)(int *, char *));
  int quickSortRecursive_1fe190( int a1, int a2, int a3);
  int quickSortRecursive_2e6314( int a1, int a2, int a3, void (*a4)(uint8_t *));
  int quickSortRecursive_32947a( int a1, int a2, int a3, int (*a4)(int *, uint32_t *));
  int quickSortRecursive_3cd30b( int a1, int a2, int a3);
  int quickSortRecursive_40560c( int a1, int a2, int a3, void (*a4)(uint8_t *));
  void quickSortRecursive_4ea6f0( hkAlgorithm::Self *self, hkndPlanarSimplificationImpl::EdgePolyPair::Self *a2, int a3, int (*a4)(int *, char *));
  int quickSortRecursive_5ae545(int a1, int a2, int a3);
  int quickSortRecursive_6204ce(int a1, int a2, int a3);
  int quickSortRecursive_67b7b5( int a1, int a2, int a3);
  void quickSortRecursive_767db1( hkAlgorithm::Self *self, hkcdOperandImpl::SrcPoly::Self *a2, int a3, int (*a4)(int *, char *));
  int quickSortRecursive_778b5a( int a1, int a2, int a3, void (*a4)(char *));
  int quickSortRecursive_7cb336( int a1, int a2, int a3, void (*a4)(char *));
  int quickSortRecursive_89cb11(int a1, int a2, int a3);
  int quickSortRecursive_8c20f3( int a1, int a2, int a3);
  void quickSortRecursive_97b4cb( hkAlgorithm::Self *self, hkcdBspImpl::MatPoly::Self *a2, int a3, int (*a4)(int *, char *));
  int quickSortRecursive_98ddf1( int a1, int a2, int a3, int (*a4)(int *, uint32_t *));
  int quickSortRecursive_a47532( int a1, int a2, int a3);
  void quickSortRecursive_b1f75a( hkAlgorithm::Self *self, hkcdVertexGeometryImpl::VertexLinePair::Self *a2, int a3, int (*a4)(int *, char *));
  hkVertexFormat::Element::Self *quickSortRecursive_b39128( hkAlgorithm::Self *self, hkVertexFormat::Element::Self *a2, int a3, int (*a4)(int *, char *));
  int quickSortRecursive_c3373e( int a1, int a2, int a3);
  int quickSortRecursive_c3f13a( int a1, int a2, int a3, void (*a4)(uint8_t *));
  int quickSortRecursive_d8fa7c( int a1, int a2, int a3, void (*a4)(char *));
  int quickSortRecursive_d98839( int a1, int a2, int a3, int (*a4)(int *, uint32_t *));
  int quickSortRecursive_eb5d10( int a1, int a2, int a3, void (*a4)(uint8_t *));
  int quickSortRecursive_ecfc78( int a1, int a2, int a3, void (*a4)(uint8_t *));
  void quickSortRecursive_f0965a( hkAlgorithm::Self *self, hkndPlanarSimplificationImpl::PolyMtlPair::Self *a2, int a3, int (*a4)(int *, char *));
  void quickSortRecursive_f0b3c0( hkAlgorithm::Self *self, Vertex *a2, int a3, int (*a4)(uint32_t *, char *));
  int quickSortRecursive_f41303(int a1, int a2, int a3);
}
namespace hkgpMesh { namespace IConvexOverlap {
  void DestroyDeleting(void *self);
} }
namespace hkgpConvexHull { namespace BuildConfig {
  Self *Construct(Self *self);
} }
namespace hkAlgorithm {
  template <typename... Args> inline int quickSortRecursive_71a3c9(Args... a) { return g4_recovered_call<int, 4>(&g4r_15498b0, a...); }
  template <typename... Args> inline int quickSortRecursive_4671dd(Args... a) { return g4_recovered_call<int, 4>(&g4r_16cbbc0, a...); }
  template <typename... Args> inline int quickSortRecursive_e29bcb(Args... a) { return g4_recovered_call<int, 4>(&g4r_16ca760, a...); }
  template <typename... Args> inline int quickSortRecursive_363f56(Args... a) { return g4_recovered_call<int, 4>(&g4r_1767990, a...); }
  template <typename... Args> inline int quickSortRecursive_e1a0a5(Args... a) { return g4_recovered_call<int, 4>(&g4r_17534d0, a...); }
  template <typename... Args> inline int quickSortRecursive_13ead0(Args... a) { return g4_recovered_call<int, 4>(&g4r_1825160, a...); }
  template <typename... Args> inline int quickSortRecursive_8e8fcd(Args... a) { return g4_recovered_call<int, 4>(&g4r_1825b30, a...); }
  template <typename... Args> inline int quickSortRecursive_2b4e80(Args... a) { return g4_recovered_call<int, 4>(&g4r_1751910, a...); }
  template <typename... Args> inline int quickSortRecursive_4f25f5(Args... a) { return g4_recovered_call<int, 4>(&g4r_1779590, a...); }
  template <typename... Args> inline int quickSortRecursive_ced38a(Args... a) { return g4_recovered_call<int, 4>(&g4r_1779b90, a...); }
  template <typename A1> inline int quickSortRecursive_32947a(A1 a1) { return hkAlgorithm::quickSortRecursive_32947a(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int (*)(int *, uint32_t *)>(0)); }
  template <typename A1> inline int quickSortRecursive_5ae545(A1 a1) { return hkAlgorithm::quickSortRecursive_5ae545(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_89cb11(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_89cb11(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkAlgorithm::Self *>::value && g4_can_pass<A2, hkcdBspImpl::MatPoly::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(int *, char *)>::value)), int>::type = 0> inline void quickSortRecursive_97b4cb(A1 a1, A2 a2, A3 a3, A4 a4) { hkAlgorithm::quickSortRecursive_97b4cb(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkcdBspImpl::MatPoly::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(int *, uint32_t *)>::value)), int>::type = 0> inline int quickSortRecursive_d98839(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAlgorithm::quickSortRecursive_d98839(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, uint32_t *)>(a4)); }
}
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void quickSortRecursive_97b4cb(A1 a1, A2 a2, A3 a3, A4 a4, A5) { hkAlgorithm::quickSortRecursive_97b4cb(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkcdBspImpl::MatPoly::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkAlgorithm::Self *>::value && g4_can_pass<A2, hkcdVertexGeometryImpl::VertexLinePair::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(int *, char *)>::value)), int>::type = 0> inline void quickSortRecursive_b1f75a(A1 a1, A2 a2, A3 a3, A4 a4) { hkAlgorithm::quickSortRecursive_b1f75a(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkcdVertexGeometryImpl::VertexLinePair::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_c3373e(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_c3373e(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_f41303(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_f41303(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
template <typename A1> inline int * hkcdRayCastCapsule(A1 a1) { return ::hkcdRayCastCapsule(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0)); }
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_8c20f3(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_8c20f3(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(int *, uint32_t *)>::value)), int>::type = 0> inline int quickSortRecursive_98ddf1(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAlgorithm::quickSortRecursive_98ddf1(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, uint32_t *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, void (*)(uint8_t *)>::value)), int>::type = 0> inline int quickSortRecursive_eb5d10(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAlgorithm::quickSortRecursive_eb5d10(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<void (*)(uint8_t *)>(a4)); }
} // namespace hkAlgorithm
namespace hkGeometryProcessing {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkGeometryProcessing::Self *>::value && g4_can_pass<A2, const hkAabb::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value && g4_can_pass<A5, hkArray<int, hkContainerHeapAllocator::Self> *>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int generateClusters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkGeometryProcessing::generateClusters(g4_arg_cast<hkGeometryProcessing::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(a5)); }
}
namespace hkgpMesh {
  // [Step 2: hkgpMesh::getBoundingBox wired at end of header]
  // [Step 2: hkgpMesh::squaredDistanceToPoint wired at end of header]
}
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void quickSortRecursive_b1f75a(A1 a1, A2 a2, A3 a3, A4 a4, A5) { hkAlgorithm::quickSortRecursive_b1f75a(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkcdVertexGeometryImpl::VertexLinePair::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
}
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_67b7b5(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_67b7b5(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, void (*)(char *)>::value)), int>::type = 0> inline int quickSortRecursive_778b5a(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAlgorithm::quickSortRecursive_778b5a(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<void (*)(char *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkAlgorithm::Self *>::value && g4_can_pass<A2, hkVertexFormat::Element::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(int *, char *)>::value)), int>::type = 0> inline hkVertexFormat::Element::Self * quickSortRecursive_b39128(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAlgorithm::quickSortRecursive_b39128(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkVertexFormat::Element::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
}
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int quickSortRecursive_a47532(A1 a1, A2 a2, A3 a3) { return hkAlgorithm::quickSortRecursive_a47532(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline hkVertexFormat::Element::Self * quickSortRecursive_b39128(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkAlgorithm::quickSortRecursive_b39128(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<hkVertexFormat::Element::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(int *, char *)>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkAlgorithm::Self *>::value && g4_can_pass<A2, Vertex *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(uint32_t *, char *)>::value)), int>::type = 0> inline void quickSortRecursive_f0b3c0(A1 a1, A2 a2, A3 a3, A4 a4) { hkAlgorithm::quickSortRecursive_f0b3c0(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<Vertex *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(uint32_t *, char *)>(a4)); }
}
namespace hkAlgorithm {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void quickSortRecursive_f0b3c0(A1 a1, A2 a2, A3 a3, A4 a4, A5) { hkAlgorithm::quickSortRecursive_f0b3c0(g4_arg_cast<hkAlgorithm::Self *>(a1), g4_arg_cast<Vertex *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(uint32_t *, char *)>(a4)); }
}
namespace hkgpMesh {
  template <typename... Args> inline int Construct(Args...) { return 0; }
}
namespace hkgpConvexHull {
  // [Step 2: hkgpConvexHull::getPlane wired at end of header]
}
  int addVertex(hkGeometry::Self * a1, const hkVector4f::Self * a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkGeometry::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline auto addVertex(A1 a1, A2 a2) { return ::addVertex(g4_arg_cast<hkGeometry::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto addVertex(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::addVertex(g4_arg_cast<hkGeometry::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
  int hasDifferentMaterials(const hkGeometry::Self * a1);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, const hkGeometry::Self *>::value)), int>::type = 0> inline auto hasDifferentMaterials(A1 a1) { return ::hasDifferentMaterials(g4_arg_cast<const hkGeometry::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto hasDifferentMaterials(A1 a1, Extra1, ExtraRest...) { return ::hasDifferentMaterials(g4_arg_cast<const hkGeometry::Self *>(a1)); }
namespace hkcdPlanarGeometryPrimitives { namespace Plane {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkcdPlanarGeometryPrimitives::Plane::Self *>::value && g4_can_pass<A2, hkcdPlanarGeometryPrimitives::Plane::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::hkcdPlanarGeometryPrimitives::Plane::Construct(g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a1), g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkcdPlanarGeometryPrimitives::Plane::Construct(g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a1), g4_arg_cast<hkcdPlanarGeometryPrimitives::Plane::Self *>(a2)); }
} }
namespace hkgpConvexHull {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline auto fetchBevelPlanes(A1 a1, A2 a2, A3 a3) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
  template <typename A1, typename A2> inline auto fetchBevelPlanes(A1 a1, A2 a2) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto fetchBevelPlanes(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::hkgpConvexHull::fetchBevelPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
}
namespace hkgpConvexHull {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline auto fetchPlanes(A1 a1, A2 a2) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
  template <typename A1> inline auto fetchPlanes(A1 a1) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto fetchPlanes(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpConvexHull::fetchPlanes(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
}
namespace hkgpConvexHull {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpConvexHull::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getPlane(A1 a1, A2 a2) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getPlane(A1 a1) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getPlane(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpConvexHull::getPlane(g4_arg_cast<hkgpConvexHull::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkgpIndexedMesh {
  uint32_t * appendFromGeometry(hkgpIndexedMesh::Self * a1, const hkGeometry::Self * a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpIndexedMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value)), int>::type = 0> inline auto appendFromGeometry(A1 a1, A2 a2) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2)); }
  template <typename A1> inline auto appendFromGeometry(A1 a1) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto appendFromGeometry(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpIndexedMesh::appendFromGeometry(g4_arg_cast<hkgpIndexedMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2)); }
}
namespace hkgpIndexedMesh {
  int generateStrips(int a1, int * a2, hkMemoryAllocator::Self * a3, hkMemoryAllocator::Self * a4, int * a5);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value && g4_can_pass<A4, hkMemoryAllocator::Self *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto generateStrips(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::hkgpIndexedMesh::generateStrips(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<hkMemoryAllocator::Self *>(a4), g4_arg_cast<int *>(a5)); }
}
namespace hkgpMesh {
  int appendFromGeometry(hkgpMesh::Self * a1, const hkGeometry::Self * a2, const hkMatrix4f::Self * a3, int a4, bool a5, bool a6);
  int appendFromGeometry(hkgpMesh::Self * a1, const hkGeometry::Self * a2, const hkTransformf::Self * a3, int a4, bool a5, bool a6);
  struct hkgpMesh_appendFromGeometry_ovl6 {
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline auto call(std::true_type, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline auto call(std::false_type, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
  };
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value && g4_can_pass<A3, const hkMatrix4f::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, bool>::value && g4_can_pass<A6, bool>::value) || (g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, const hkGeometry::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, bool>::value && g4_can_pass<A6, bool>::value)), int>::type = 0> inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkgpMesh_appendFromGeometry_ovl6::call(std::integral_constant<bool, (!g4_can_pass<A3, const hkTransformf::Self *>::value)>{}, a1, a2, a3, a4, a5, a6); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename Extra1, typename... ExtraRest> inline auto appendFromGeometry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, Extra1, ExtraRest...) { return ::hkgpMesh::appendFromGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<const hkGeometry::Self *>(a2), g4_arg_cast<const hkMatrix4f::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<bool>(a5), g4_arg_cast<bool>(a6)); }
}
namespace hkgpMesh {
  void appendToGeometry(hkgpMesh::Self * a1, hkGeometry::Self * a2, bool a3);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, hkGeometry::Self *>::value && g4_can_pass<A3, bool>::value)), int>::type = 0> inline int appendToGeometry(A1 a1, A2 a2, A3 a3) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(a3)); return 0; }
  template <typename A1, typename A2> inline int appendToGeometry(A1 a1, A2 a2) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(0)); return 0; }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline int appendToGeometry(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { ::hkgpMesh::appendToGeometry(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<hkGeometry::Self *>(a2), g4_arg_cast<bool>(a3)); return 0; }
}
namespace hkgpMesh {
  hkgpMesh::Self * assignVertexNormals(hkgpMesh::Self * a1);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value)), int>::type = 0> inline auto assignVertexNormals(A1 a1) { return ::hkgpMesh::assignVertexNormals(g4_arg_cast<hkgpMesh::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto assignVertexNormals(A1 a1, Extra1, ExtraRest...) { return ::hkgpMesh::assignVertexNormals(g4_arg_cast<hkgpMesh::Self *>(a1)); }
}
namespace hkgpMesh {
  hkgpMesh::Self * getBoundingBox(hkgpMesh::Self * a1, int a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkgpMesh::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline auto getBoundingBox(A1 a1, A2 a2) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline auto getBoundingBox(A1 a1) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto getBoundingBox(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpMesh::getBoundingBox(g4_arg_cast<hkgpMesh::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkgpMesh {
  uint32_t * rebuildTrianglesTree(int ** a1, float a2);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline auto rebuildTrianglesTree(A1 a1, A2 a2) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1> inline auto rebuildTrianglesTree(A1 a1) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(0)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto rebuildTrianglesTree(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::hkgpMesh::rebuildTrianglesTree(g4_arg_cast<int **>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkgpMesh {
  int * squaredDistanceToPoint(int * a1, int a2, hkVector4f::Self * a3, uint32_t * a4, int * a5);
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkVector4f::Self *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
  template <typename A1> inline auto squaredDistanceToPoint(A1 a1) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkVector4f::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3> inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto squaredDistanceToPoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::hkgpMesh::squaredDistanceToPoint(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int *>(a5)); }
}
namespace hkcdPlanarSolid {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkcdPlanarSolid::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
