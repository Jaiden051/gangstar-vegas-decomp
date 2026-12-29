#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Core) — non-PCH.
#include "Core/Utils/DecompTypes.h"

template <typename T0> struct hkMapOperations;
template <typename T0, typename T1, typename T2> struct hkMapBase;
template <typename T0, typename T1, typename T2, typename T3> struct hkMultiMap;
template <typename T0, typename T1> struct hkArray {
  uint8_t opaque[64];
  typedef hkArray Self;
  template <typename... A> static inline void Construct(A...) {}
  template <typename... A> static inline void Destroy(A...) {}
};
template <typename T0, typename T1> struct hkCachedHashMap { uint8_t opaque[64]; };
template <typename T0> struct hkMultiMapOperations;
template <unsigned long long N0> struct hkSimdInt;
template <typename T0> struct hkArrayBase;
template <typename T0, typename T1, typename T2, typename T3> struct hkMap;
template <typename T0, typename T1> struct hkStringMap;
template <typename T0, unsigned long long N1, typename T2> struct hkHandle;
template <typename T0, unsigned long long N1> struct hkCrcStreamWriter;
template <typename T0> struct hkLocalBuffer {
  uint8_t opaque[64];
  template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_1628260, a...); }
};
template <typename T0> struct hkVector4UtilImpl;
template <typename T0> struct hkLocalArray;
template <typename T0, typename T1, typename T2> struct hkPointerMap;
template <typename T0, typename T1, unsigned long long N2, typename T3> struct hkFreeListArray;
template <typename T0> struct hkDefaultFreeListArrayOperations;
template <typename T0> struct hkMatrix3UtilImpl;
template <typename T0> struct hkQuaternionUtilImpl;
template <typename T0> struct hkQueue;
struct hkArray_Raw;
struct hkMap_Raw;
struct hkMapBase_Raw;
struct hkMultiMap_Raw;
struct hkStringMap_Raw;
struct hkDefaultMemoryTrackerAllocator {
  uint8_t opaque[64];
  static uintptr_t s_allocator;
  template <typename... A> static inline void Construct(A...) {}
  template <typename... A> static inline void Destroy(A...) {}
};
struct hkMultiMapIntegralOperations;
struct hkStringMapOperations;
enum hkMathAccuracyMode : int;
enum hkMathNegSqrtMode : int;
namespace hkVector4f { struct Self; }
namespace hkLeakDetectAllocator {
  struct AllocInfo;
} // namespace hkLeakDetectAllocator
namespace hkIntSpaceUtil { struct Self; }
namespace hkAabb { struct Self; }
namespace hkMemoryAllocator { struct Self; }
template <typename K, typename V, typename C, int N> struct hkSortedTree { typedef hkSortedTree Self; uint8_t opaque[64]; template <typename T> static int traverseMinMax(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3); };
template <typename... T> struct hkSet { typedef hkSet Self; static uint8_t Members[64]; uint8_t opaque[32]; };
template <typename... T> uint8_t hkSet<T...>::Members[64] = {};
namespace ArrayOfTuplesImplementation {
  struct Self { uint8_t opaque[256]; };
  namespace View {
    struct Self { uint8_t opaque[256]; };
  } // namespace View
} // namespace ArrayOfTuplesImplementation
namespace hk1AxisSweep {
  struct Self { uint8_t opaque[256]; };
  namespace AabbInt {
    struct Self { uint8_t opaque[256]; };
  } // namespace AabbInt
} // namespace hk1AxisSweep
namespace hkAabb {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAabb
namespace hkAabb16 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAabb16
namespace hkAabbHalf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAabbHalf
namespace hkAabbUint32 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAabbUint32
namespace hkAabbUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAabbUtil
namespace hkAgent3Bridge {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAgent3Bridge
namespace hkAlgorithm {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAlgorithm
namespace hkAlignSceneToNodeOptions {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAlignSceneToNodeOptions
namespace hkAndroidAssetManagerFileSystem {
  struct Self { uint8_t opaque[256]; };
} // namespace hkAndroidAssetManagerFileSystem
namespace hkArrayBase_hkPointerMap_int_int_hkC_5907f5 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkPointerMap_int_int_hkC_5907f5
namespace hkArrayBase_hkRefCountedProperties_E_28a18c {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkRefCountedProperties_E_28a18c
namespace hkArrayBase_hkVector4f_891383 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_hkVector4f_891383
namespace hkArrayBase_unsigned_long_ff3313 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayBase_unsigned_long_ff3313
namespace hkArrayStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayStreamWriter
namespace hkArrayTypeAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayTypeAttribute
namespace hkArrayUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArrayUtil
namespace hkArray_hkAabb_hkContainerTempAl_cb7432 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkAabb_hkContainerTempAl_cb7432
namespace hkArray_hkVector4f_hkContainerHe_7b80b9 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkVector4f_hkContainerHe_7b80b9
namespace hkArray_hkVector4f_hkContainerTe_f42c65 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_hkVector4f_hkContainerTe_f42c65
namespace hkArray_int_hkContainerHeapAlloc_e0b7ca {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_int_hkContainerHeapAlloc_e0b7ca
namespace hkArray_unsigned_int_hkContainer_5d5edf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_unsigned_int_hkContainer_5d5edf
namespace hkArray_unsigned_long_hkContaine_64f12c {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_unsigned_long_hkContaine_64f12c
namespace hkArray_unsigned_short_hkContain_7d639f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkArray_unsigned_short_hkContain_7d639f
namespace hkBaseSystem {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBaseSystem
namespace hkBitField {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBitField
namespace hkBufferedStreamReader {
  struct Self { uint8_t opaque[256]; };
  namespace Buffer {
    struct Self { uint8_t opaque[256]; };
  } // namespace Buffer
} // namespace hkBufferedStreamReader
namespace hkBufferedStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkBufferedStreamWriter
namespace hkCachedHashMap_hkStringMapOperations_ex_c7ef5f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCachedHashMap_hkStringMapOperations_ex_c7ef5f
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c
namespace hkCachedHashMap_hkStringMapOperations_hk_f0f344 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCachedHashMap_hkStringMapOperations_hk_f0f344
namespace hkClass {
  struct Self { uint8_t opaque[256]; };
} // namespace hkClass
namespace hkClassAccessor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkClassAccessor
namespace hkClassEnum {
  struct Self { uint8_t opaque[256]; };
  namespace Item {
    struct Self { uint8_t opaque[256]; };
  } // namespace Item
} // namespace hkClassEnum
namespace hkClassMember {
  struct Self { uint8_t opaque[256]; };
} // namespace hkClassMember
namespace hkColor {
  struct Self { uint8_t opaque[256]; };
} // namespace hkColor
namespace hkContactPoint {
  struct Self { uint8_t opaque[256]; };
} // namespace hkContactPoint
namespace hkContactPointMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkContactPointMaterial
namespace hkContainerDebugAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace Allocator {
    struct Self { uint8_t opaque[256]; };
  } // namespace Allocator
} // namespace hkContainerDebugAllocator
namespace hkContainerDefaultMallocAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkContainerDefaultMallocAllocator
namespace hkContainerHeapAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace Allocator {
    struct Self { uint8_t opaque[256]; };
  } // namespace Allocator
} // namespace hkContainerHeapAllocator
namespace hkContainerTempAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace Allocator {
    struct Self { uint8_t opaque[256]; };
  } // namespace Allocator
} // namespace hkContainerTempAllocator
namespace hkContentPredicate {
  struct Self { uint8_t opaque[256]; };
} // namespace hkContentPredicate
namespace hkCrc32StreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCrc32StreamWriter
namespace hkCrc64StreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCrc64StreamWriter
namespace hkCrcStreamWriter_unsigned_int_3988292384u_79541a {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCrcStreamWriter_unsigned_int_3988292384u_79541a
namespace hkCrcStreamWriter_unsigned_long_long_14514_714d72 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCrcStreamWriter_unsigned_long_long_14514_714d72
namespace hkCurrentFunctionUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkCurrentFunctionUtil
namespace hkCustomAttributes {
  struct Self { uint8_t opaque[256]; };
  namespace Attribute {
    struct Self { uint8_t opaque[256]; };
  } // namespace Attribute
} // namespace hkCustomAttributes
namespace hkDeepCopier {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDeepCopier
namespace hkDefaultBuiltinTypeRegistry {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDefaultBuiltinTypeRegistry
namespace hkDefaultError {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDefaultError
namespace hkDefaultMemoryTracker {
  struct Self { uint8_t opaque[256]; };
  namespace ClassAlloc {
    struct Self { uint8_t opaque[256]; };
  } // namespace ClassAlloc
} // namespace hkDefaultMemoryTracker
namespace hkDescriptionAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDescriptionAttribute
namespace hkDocumentationAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDocumentationAttribute
namespace hkDrawUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDrawUtil
namespace hkDummyMemoryTrackerImpl {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDummyMemoryTrackerImpl
namespace hkDummySingleton {
  struct Self { uint8_t opaque[256]; };
} // namespace hkDummySingleton
namespace hkErrStream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkErrStream
namespace hkError {
  struct Self { uint8_t opaque[256]; };
} // namespace hkError
namespace hkFileSystem {
  struct Self { uint8_t opaque[256]; };
  namespace Entry {
    struct Self { uint8_t opaque[256]; };
  } // namespace Entry
  namespace Iterator {
    struct Self { uint8_t opaque[256]; };
    namespace Impl {
      struct Self { uint8_t opaque[256]; };
    } // namespace Impl
  } // namespace Iterator
  namespace TimeStamp {
    struct Self { uint8_t opaque[256]; };
  } // namespace TimeStamp
} // namespace hkFileSystem
namespace hkFindUniquePositionsUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFindUniquePositionsUtil
namespace hkFixedSizeAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFixedSizeAllocator
namespace hkFloat16 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFloat16
namespace hkFloat16Transform {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFloat16Transform
namespace hkFloatParseUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFloatParseUtil
namespace hkFourTransposedPointsf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFourTransposedPointsf
namespace hkFreeList {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFreeList
namespace hkFreeListAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace Cinfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace Cinfo
} // namespace hkFreeListAllocator
namespace hkFreeListMemorySystem {
  struct Self { uint8_t opaque[256]; };
} // namespace hkFreeListMemorySystem
namespace hkGizmoAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkGizmoAttribute
namespace hkHardwareInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkHardwareInfo
namespace hkIArchive {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIArchive
namespace hkIndexedTransformSet {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIndexedTransformSet
namespace hkIndexedTransformSetCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIndexedTransformSetCinfo
namespace hkInt128Vector4 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkInt128Vector4
namespace hkIntRealPair {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIntRealPair
namespace hkIntSpaceUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIntSpaceUtil
namespace hkIstream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkIstream
namespace hkJacobianBuilder {
  struct Self { uint8_t opaque[256]; };
} // namespace hkJacobianBuilder
namespace hkJobQueue {
  struct Self { uint8_t opaque[256]; };
} // namespace hkJobQueue
namespace hkJobQueueHwSetup {
  struct Self { uint8_t opaque[256]; };
} // namespace hkJobQueueHwSetup
namespace hkLargeBlockAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace FixedMemoryBlockServer {
    struct Self { uint8_t opaque[256]; };
  } // namespace FixedMemoryBlockServer
} // namespace hkLargeBlockAllocator
namespace hkLeakDetectAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLeakDetectAllocator
namespace hkLifoAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLifoAllocator
namespace hkLineSegmentUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLineSegmentUtil
namespace hkLinkAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLinkAttribute
namespace hkLocalArray_unsigned_int_b0c553 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalArray_unsigned_int_b0c553
namespace hkLocalArray_unsigned_long_cc1724 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalArray_unsigned_long_cc1724
namespace hkLocalArray_unsigned_short_375ea3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalArray_unsigned_short_375ea3
namespace hkLocalBuffer_hkVector4f_a4f5c1 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalBuffer_hkVector4f_a4f5c1
namespace hkLocalFrame {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalFrame
namespace hkLocalFrameGroup {
  struct Self { uint8_t opaque[256]; };
} // namespace hkLocalFrameGroup
namespace hkMT19937RandomGenerator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMT19937RandomGenerator
namespace hkMallocAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMallocAllocator
namespace hkMapBase_unsigned_long_hkLeakDete_b60829 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMapBase_unsigned_long_hkLeakDete_b60829
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMapBase_unsigned_long_long_unsig_cbedf5
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMapBase_unsigned_long_unsigned_l_393416
namespace hkMap_unsigned_long_hkLeakDete_4ca4f1 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMap_unsigned_long_hkLeakDete_4ca4f1
namespace hkMap_unsigned_long_long_unsig_c0166e {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMap_unsigned_long_long_unsig_c0166e
namespace hkMap_unsigned_long_unsigned_l_1e7623 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMap_unsigned_long_unsigned_l_1e7623
namespace hkMassProperties {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMassProperties
namespace hkMatrix3UtilImpl_float_id_bc3be9 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix3UtilImpl_float_id_bc3be9
namespace hkMatrix3d {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix3d
namespace hkMatrix3f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix3f
namespace hkMatrix4UtilAlgo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix4UtilAlgo
namespace hkMatrix4f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix4f
namespace hkMatrix6f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrix6f
namespace hkMatrixDecompositionImpl_float_id_8c470d {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMatrixDecompositionImpl_float_id_8c470d
namespace hkMemUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemUtil
namespace hkMemoryAllocator {
  struct Self { uint8_t opaque[256]; };
  namespace ExtendedInterface {
    struct Self { uint8_t opaque[256]; };
  } // namespace ExtendedInterface
} // namespace hkMemoryAllocator
namespace hkMemoryExceptionTestingUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryExceptionTestingUtil
namespace hkMemoryInitUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryInitUtil
namespace hkMemoryMeshBody {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryMeshBody
namespace hkMemoryRouter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryRouter
namespace hkMemorySnapshot {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemorySnapshot
namespace hkMemoryStreamReader {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryStreamReader
namespace hkMemorySystem {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemorySystem
namespace hkMemoryTrack {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryTrack
namespace hkMemoryTrackStreamReader {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryTrackStreamReader
namespace hkMemoryTrackStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryTrackStreamWriter
namespace hkMemoryTracker {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMemoryTracker
namespace hkMeshBody {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshBody
namespace hkMeshBoneIndexMapping {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshBoneIndexMapping
namespace hkMeshMaterial {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshMaterial
namespace hkMeshSection {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshSection
namespace hkMeshSectionCinfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshSectionCinfo
namespace hkMeshShape {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMeshShape
namespace hkMeshVertexBuffer {
  struct Self { uint8_t opaque[256]; };
  namespace LockedVertices {
    struct Self { uint8_t opaque[256]; };
  } // namespace LockedVertices
} // namespace hkMeshVertexBuffer
namespace hkModelerNodeTypeAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkModelerNodeTypeAttribute
namespace hkMonitorStream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMonitorStream
namespace hkMonitorStreamAnalyzer {
  struct Self { uint8_t opaque[256]; };
  namespace Node {
    struct Self { uint8_t opaque[256]; };
  } // namespace Node
  namespace ThreadDrawInput {
    struct Self { uint8_t opaque[256]; };
  } // namespace ThreadDrawInput
} // namespace hkMonitorStreamAnalyzer
namespace hkMonitorStreamFrameInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMonitorStreamFrameInfo
namespace hkMonitorStreamStringMap {
  struct Self { uint8_t opaque[256]; };
  namespace StringMap {
    struct Self { uint8_t opaque[256]; };
  } // namespace StringMap
} // namespace hkMonitorStreamStringMap
namespace hkMotionState {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMotionState
namespace hkMultiMap_unsigned_long_long_unsig_a6ffbc {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMultiMap_unsigned_long_long_unsig_a6ffbc
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMultiMap_unsigned_long_unsigned_l_56398e
namespace hkMultiMap_unsigned_long_unsigned_l_bb0ce2 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMultiMap_unsigned_long_unsigned_l_bb0ce2
namespace hkMultiThreadCheck {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMultiThreadCheck
namespace hkMxVectorf_Implementation {
  struct Self { uint8_t opaque[256]; };
} // namespace hkMxVectorf_Implementation
namespace hkOArchive {
  struct Self { uint8_t opaque[256]; };
} // namespace hkOArchive
namespace hkOffsetBitField {
  struct Self { uint8_t opaque[256]; };
} // namespace hkOffsetBitField
namespace hkOffsetOnlyStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkOffsetOnlyStreamWriter
namespace hkOptionalComponent {
  struct Self { uint8_t opaque[256]; };
} // namespace hkOptionalComponent
namespace hkOstream {
  struct Self { uint8_t opaque[256]; };
} // namespace hkOstream
namespace hkPackedVector3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPackedVector3
namespace hkPackedVector8_3 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPackedVector8_3
namespace hkParserBuffer {
  struct Self { uint8_t opaque[256]; };
} // namespace hkParserBuffer
namespace hkPlaneEquationUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPlaneEquationUtil
namespace hkPostFinishAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPostFinishAttribute
namespace hkProcessRegisterUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkProcessRegisterUtil
namespace hkPseudoRandomGenerator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkPseudoRandomGenerator
namespace hkQTransform {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQTransform
namespace hkQTransformf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQTransformf
namespace hkQsTransformf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQsTransformf
namespace hkQuaternionUtilImpl_float_id_b67eb8 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQuaternionUtilImpl_float_id_b67eb8
namespace hkQuaterniond {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQuaterniond
namespace hkQuaternionf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkQuaternionf
namespace hkRadixSort {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRadixSort
namespace hkRangeInt32Attribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRangeInt32Attribute
namespace hkRangeRealAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRangeRealAttribute
namespace hkRecallAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRecallAllocator
namespace hkRefCountedProperties {
  struct Self { uint8_t opaque[256]; };
  namespace Entry {
    struct Self { uint8_t opaque[256]; };
  } // namespace Entry
} // namespace hkRefCountedProperties
namespace hkRefVariant {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRefVariant
namespace hkReferencedObject {
  struct Self { uint8_t opaque[256]; };
} // namespace hkReferencedObject
namespace hkReferencedObjectLock {
  struct Self { uint8_t opaque[256]; };
} // namespace hkReferencedObjectLock
namespace hkRelocationInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRelocationInfo
namespace hkReplayStreamReader {
  struct Self { uint8_t opaque[256]; };
} // namespace hkReplayStreamReader
namespace hkRotationd {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRotationd
namespace hkRotationf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkRotationf
namespace hkScriptableAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkScriptableAttribute
namespace hkSemanticsAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSemanticsAttribute
namespace hkSemaphore {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSemaphore
namespace hkSetIntFloatPair {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSetIntFloatPair
namespace hkSetUint32 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSetUint32
namespace hkSetUint64 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSetUint64
namespace hkSimdFloat32_AdvancedInterface {
  struct Self { uint8_t opaque[256]; };
  namespace unroll_setDiv_hkMathAccuracyMode_1_hkM_dd46aa {
    struct Self { uint8_t opaque[256]; };
  } // namespace unroll_setDiv_hkMathAccuracyMode_1_hkM_dd46aa
  namespace unroll_setReciprocal_hkMathAccuracyMode_1_hkM_821991 {
    struct Self { uint8_t opaque[256]; };
  } // namespace unroll_setReciprocal_hkMathAccuracyMode_1_hkM_821991
} // namespace hkSimdFloat32_AdvancedInterface
namespace hkSimdInt_128_cf2f01 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimdInt_128_cf2f01
namespace hkSimdInt_256_cd9042 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimdInt_256_cd9042
namespace hkSimdInt_512_c37013 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimdInt_512_c37013
namespace hkSimpleLocalFrame {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimpleLocalFrame
namespace hkSimpleProperty {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimpleProperty
namespace hkSimplePropertyValue {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSimplePropertyValue
namespace hkSingletonInitNode {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSingletonInitNode
namespace hkSmallArrayUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSmallArrayUtil
namespace hkSolverAllocator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSolverAllocator
namespace hkSphere {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSphere
namespace hkStackTracer {
  struct Self { uint8_t opaque[256]; };
  namespace CallTree {
    struct Self { uint8_t opaque[256]; };
  } // namespace CallTree
} // namespace hkStackTracer
namespace hkStaticClassNameRegistry {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStaticClassNameRegistry
namespace hkStopwatch {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStopwatch
namespace hkStreamReader {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStreamReader
namespace hkStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStreamWriter
namespace hkString {
  struct Self { uint8_t opaque[256]; };
} // namespace hkString
namespace hkStringBuf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStringBuf
namespace hkStringMap_unsigned_int_hkContainer_096aa1 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStringMap_unsigned_int_hkContainer_096aa1
namespace hkStringObject {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStringObject
namespace hkStringPtr {
  struct Self { uint8_t opaque[256]; };
} // namespace hkStringPtr
namespace hkSubStreamWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSubStreamWriter
namespace hkSubString {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSubString
namespace hkSymmetricMatrixUtilImpl_float_id_22ffc7 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSymmetricMatrixUtilImpl_float_id_22ffc7
namespace hkSystemClock {
  struct Self { uint8_t opaque[256]; };
} // namespace hkSystemClock
namespace hkThread {
  struct Self { uint8_t opaque[256]; };
} // namespace hkThread
namespace hkThreadMemory {
  struct Self { uint8_t opaque[256]; };
} // namespace hkThreadMemory
namespace hkTraceStream {
  struct Self { uint8_t opaque[256]; };
  namespace Title {
    struct Self { uint8_t opaque[256]; };
  } // namespace Title
} // namespace hkTraceStream
namespace hkTrackerArrayLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerArrayLayoutHandler
namespace hkTrackerEnumLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerEnumLayoutHandler
namespace hkTrackerFlagsLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerFlagsLayoutHandler
namespace hkTrackerJobQueueDynamicDataLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerJobQueueDynamicDataLayoutHandler
namespace hkTrackerJobQueueLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerJobQueueLayoutHandler
namespace hkTrackerLayoutCalculator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerLayoutCalculator
namespace hkTrackerLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerLayoutHandler
namespace hkTrackerPadSpuLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerPadSpuLayoutHandler
namespace hkTrackerPointerMapLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerPointerMapLayoutHandler
namespace hkTrackerQueueLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerQueueLayoutHandler
namespace hkTrackerRefPtrLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerRefPtrLayoutHandler
namespace hkTrackerScanCalculator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerScanCalculator
namespace hkTrackerScanSnapshot {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerScanSnapshot
namespace hkTrackerSetLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerSetLayoutHandler
namespace hkTrackerSnapshot {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerSnapshot
namespace hkTrackerSnapshotUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerSnapshotUtil
namespace hkTrackerStringMapLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerStringMapLayoutHandler
namespace hkTrackerStringPtrLayoutHandler {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerStringPtrLayoutHandler
namespace hkTrackerTypeInit {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerTypeInit
namespace hkTrackerTypeLayout {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerTypeLayout
namespace hkTrackerTypeTreeCache {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerTypeTreeCache
namespace hkTrackerTypeTreeNode {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerTypeTreeNode
namespace hkTrackerTypeTreeParser {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTrackerTypeTreeParser
namespace hkTransformf {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTransformf
namespace hkTypeInfoRegistry {
  struct Self { uint8_t opaque[256]; };
} // namespace hkTypeInfoRegistry
namespace hkTypeManager {
  struct Self { uint8_t opaque[256]; };
  namespace Type {
    struct Self { uint8_t opaque[256]; };
  } // namespace Type
} // namespace hkTypeManager
namespace hkUFloat8 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkUFloat8
namespace hkUiAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace hkUiAttribute
namespace hkUnionFind {
  struct Self { uint8_t opaque[256]; };
} // namespace hkUnionFind
namespace hkUuid {
  struct Self { uint8_t opaque[256]; };
} // namespace hkUuid
namespace hkUuidPseudoRandomGenerator {
  struct Self { uint8_t opaque[256]; };
} // namespace hkUuidPseudoRandomGenerator
namespace hkVdbCommandWriter {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVdbCommandWriter
namespace hkVector4UtilImpl_float_id_0c2ad1 {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVector4UtilImpl_float_id_0c2ad1
namespace hkVector4_AdvancedInterface {
  struct Self { uint8_t opaque[256]; };
  namespace unrollf_setReciprocal_hkMathAccuracyMode_1_hkM_f0293b {
    struct Self { uint8_t opaque[256]; };
  } // namespace unrollf_setReciprocal_hkMathAccuracyMode_1_hkM_f0293b
} // namespace hkVector4_AdvancedInterface
enum hkMathAccuracyMode : int;
enum hkMathNegSqrtMode : int;
namespace hkVector4f {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVector4f
namespace hkVersionUtil {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVersionUtil
namespace hkVertexFormat {
  struct Self { uint8_t opaque[256]; };
  namespace Element {
    struct Self { uint8_t opaque[256]; };
  } // namespace Element
} // namespace hkVertexFormat
namespace hkVtableClassRegistry {
  struct Self { uint8_t opaque[256]; };
} // namespace hkVtableClassRegistry
namespace hkWorldMemoryAvailableWatchDog {
  struct Self { uint8_t opaque[256]; };
} // namespace hkWorldMemoryAvailableWatchDog
struct hkCriticalSection {
  uint8_t opaque[64];
  static hkCriticalSection *Construct(pthread_mutex_t *mutex, unsigned int a2);
  template <typename A1, typename A2> static inline hkCriticalSection *Construct(A1 a1, A2 a2) { return Construct((pthread_mutex_t *)(uintptr_t)a1, (unsigned int)a2); }
  template <typename... A> static inline void Destroy(A...) {}
};
struct hkEntry;
struct hkIntVector;
struct hkLeakDetectorAllocator;
struct hkTypeInfo {
  uint8_t opaque[256];
  static int (*finishLoadedObject(hkTypeInfo *self, void *a2, int a3))(void *, int);
  static int (*finishLoadedObjectWithoutTracker(hkTypeInfo *self, void *a2, int a3))(void *, int);
  static int (*cleanupLoadedObject(hkTypeInfo *self, void *a2))(void *);
};
namespace ArrayOfTuplesImplementation {
  namespace View {
    void Destroy(ArrayOfTuplesImplementation::View::Self *self);
    int getSize(ArrayOfTuplesImplementation::View::Self *self);
    int getClass(ArrayOfTuplesImplementation::View::Self *self);
    void Destroy_ea18a84b0(ArrayOfTuplesImplementation::View::Self *self);
    uint32_t * swizzleObjectMember(ArrayOfTuplesImplementation::View::Self *self, const char *a2);
  } // namespace View
  int getClass(ArrayOfTuplesImplementation::Self *self);
  uint32_t * getType(ArrayOfTuplesImplementation::Self *self);
  uint32_t * asArray(ArrayOfTuplesImplementation::Self *self, int a2);
  void Destroy(ArrayOfTuplesImplementation::Self *self);
  int swizzleObjectMember(ArrayOfTuplesImplementation::Self *self, const char *a2);
  void Destroy_ea18aaa20(ArrayOfTuplesImplementation::Self *self);
} // namespace ArrayOfTuplesImplementation
namespace hk1AxisSweep {
  namespace AabbInt {
    hk1AxisSweep::AabbInt::Self * set(hk1AxisSweep::AabbInt::Self *self, const hkAabb::Self *a2, int a3);
  } // namespace AabbInt
  int collide(unsigned int *a1, int a2, unsigned int *a3, int a4, char *a5, int a6, uint32_t *a7);
  unsigned int collide(unsigned int *a1, int a2, unsigned int *a3, int a4, hkMemoryAllocator::Self *a5);
  int collide(int a1, int a2, uint32_t *a3, int a4, uint32_t *a5);
  uint32_t * collide(int a1, int a2, hkMemoryAllocator::Self *a3);
  int sortAabbs(hk1AxisSweep::Self *self, int a2);
  __m128i * sortAabbs(__m128i *a1, int a2, uint8_t **a3, uint8_t **a4);
} // namespace hk1AxisSweep
namespace hkAabb {
  void * staticClass();
  hkAabb::Self * includePoint(hkAabb::Self *self, const hkVector4f::Self *a2);
  hkAabb::Self * setEmpty(hkAabb::Self *self);
  hkAabb::Self * includeAabb(hkAabb::Self *self, const hkAabb::Self *a2);
  bool overlaps(hkAabb::Self *self, const hkAabb::Self *a2);
  float * expandBy(float *a1, float *a2);
  bool isValid(hkAabb::Self *self);
} // namespace hkAabb
namespace hkAabb16 {
  void * staticClass();
} // namespace hkAabb16
namespace hkAabbHalf {
  void * staticClass();
} // namespace hkAabbHalf
namespace hkAabbUint32 {
  void * staticClass();
} // namespace hkAabbUint32
namespace hkAabbUtil {
  extern const float hkAabbUint32MaxVal[4];
  hkAabbUtil::Self * expandAabbByMotion(hkAabbUtil::Self *self, const hkAabb::Self *a2, __m128 *a3);
  int calcAabb(hkAabbUtil::Self *self, const float *a2, int a3, float *a4);
  int calcAabb(hkAabbUtil::Self *self, const hkVector4f::Self *a2, float *a3);
  float * calcAabb(float *a1, float *a2, float *a3, float *a4);
  hkAabbUtil::Self * calcAabb(hkAabbUtil::Self *self, const hkTransformf::Self *a2, const hkAabb::Self *a3);
  hkAabbUtil::Self * calcAabb(hkAabbUtil::Self *self, const hkQsTransformf::Self *a2, const hkAabb::Self *a3);
  void * calcAabb(hkAabbUtil::Self *self, const hkQTransform::Self *a2, const hkAabb::Self *a3);
  float * calcAabb(hkAabbUtil::Self *self, const hkVector4f::Self *const *a2, float *a3);
  hkRotationf::Self * initOffsetAabbInput(hkTransformf::Self *a1, int a2);
} // namespace hkAabbUtil
namespace hkAgent3Bridge {
  uint32_t * create(uint32_t *a1, uint8_t *a2, uint32_t *a3);
  uint32_t * process(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5);
  int destroy(int a1, uint32_t *a2, int a3, int a4);
  int updateFilter(int a1, uint32_t *a2, int a3, int a4, int a5, int a6, int a7);
  int invalidateTim(int a1, uint32_t *a2, int a3);
  int warpTime(int a1, uint32_t *a2, int64_t a3, int a4);
  int removePoint(int a1, uint32_t *a2, uint16_t a3);
  int commitPotential(int a1, uint32_t *a2, uint16_t a3);
  int createZombie(int a1, uint32_t *a2, uint16_t a3);
  int registerAgent3(hkAgent3Bridge::Self *self);
} // namespace hkAgent3Bridge
namespace hkAlgorithm {
  extern uintptr_t _explicitStackQuickSort;
  extern uintptr_t _sortList;
  extern uintptr_t greater;
  template <typename T> struct less { typedef less Self; uint8_t opaque[8]; };
  template <typename T1, typename T2 = void, typename... Args> inline void quickSortRecursive(Args...) {}
  int quickSortRecursive_hkLeakDetectAllocator_Al_72dd16(int a1, int a2, int a3);
  int sortList(uint32_t *a1);
  int quickSortRecursive_unsigned_int_hkAlgorithm_24f5d6(int a1, int a2, int a3);
  int quickSortRecursive_hkcdVertexGeometryImpl_V_c9cd38(int a1, int a2, int a3, int a4);
  int quickSortRecursive_hkHandle_unsigned_int_0u_71ac2d(int a1, int a2, int a3);
  int quickSortRecursive_triInfo_sortByKey_ce60e7(int a1, int a2, int a3);
  int quickSortRecursive_triInfo_sortByIndex_411b83(int a1, int a2, int a3);
  int quickSortRecursive_weldVerticesVirtualNs_Ve_4fe33e(int a1, int a2, int a3);
  int quickSortRecursive_hkgpConvexHullImpl_Trian_d66e8c(int a1, int a2, int a3);
  int * quickSortRecursive_hkgpConvexHullImpl_Sorte_696be2(int a1, int a2, int a3);
  float * quickSortRecursive_hkgpConvexHullImpl_Sorte_ad904a(int a1, int a2, int a3);
  uint32_t * explicitStackQuickSort_unsigned_long_hkcdDynami_0e3dd1(uint32_t *a1, int a2, int a3, int *a4);
  uint32_t * explicitStackQuickSort_unsigned_int_hkcdDynamic_ab6e97(uint32_t *a1, int a2, int a3, int *a4);
  int quickSortRecursive_hkgpIndexedMeshDefinitio_c07736(int a1, int a2, int a3);
  int quickSortRecursive_hkgpIndexedMeshDefinitio_8690b8(int a1, int a2, int a3);
  int quickSortRecursive_hkgpMesh_hkgpMeshInterna_0eec35(int a1, int a2, int a3);
  int quickSortRecursive_hkgpMeshBase_Triangle_hk_b04abe(int a1, int a2, int a3);
  int quickSortRecursive_hkpCollidable_hkpAabbPha_cd7ee6(int a1, int a2, int a3);
  int quickSortRecursive_hkVector4f_hkpTreeBroadP_ad60fc(int a1, int a2, int a3);
  uint16_t * explicitStackQuickSort_unsigned_short_hkcdDynam_6c2159(uint16_t *a1, int a2, int a3, int *a4);
} // namespace hkAlgorithm
namespace hkAlignSceneToNodeOptions {
  extern uintptr_t Members;
  void * staticClass();
  void Destroy(hkAlignSceneToNodeOptions::Self *self);
  void Destroy_ea187d790(hkAlignSceneToNodeOptions::Self *self);
  void Construct(hkAlignSceneToNodeOptions::Self *self);
  void Construct(uint32_t *a1);
  char * getNodeName(hkAlignSceneToNodeOptions::Self *self);
  hkStringPtr::Self * setNodeName(hkAlignSceneToNodeOptions::Self *self, hkString::Self *a2);
} // namespace hkAlignSceneToNodeOptions
namespace hkAndroidAssetManagerFileSystem {
  extern uintptr_t s_manager;
  uint32_t * openWriter(uint32_t *a1);
  void Destroy(hkAndroidAssetManagerFileSystem::Self *self);
  void Destroy_ea15466d0(hkAndroidAssetManagerFileSystem::Self *self);
  hkAndroidAssetManagerFileSystem::Self * createIterator(hkAndroidAssetManagerFileSystem::Self *self, const char *a2, hkString::Self *a3, hkString::Self *a4);
  uint32_t * openReader(uint32_t *a1, int a2, int a3, char a4);
  int stat(hkAndroidAssetManagerFileSystem::Self *self, hkString::Self *a2, hkFileSystem::Entry::Self *a3);
} // namespace hkAndroidAssetManagerFileSystem
namespace hkArrayBase_hkPointerMap_int_int_hkC_5907f5 {
  hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator::Self>> * setSize(hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator::Self>> *self, hkMemoryAllocator::Self *a2, int a3);
} // namespace hkArrayBase_hkPointerMap_int_int_hkC_5907f5
namespace hkArrayBase_hkRefCountedProperties_E_28a18c {
  hkArrayBase<hkRefCountedProperties::Entry::Self> * append(hkArrayBase<hkRefCountedProperties::Entry::Self> *self, hkMemoryAllocator::Self *a2, const hkRefCountedProperties::Entry::Self *a3, int a4);
} // namespace hkArrayBase_hkRefCountedProperties_E_28a18c
namespace hkArrayBase_hkVector4f_891383 {
  int append(hkArrayBase<hkVector4f::Self> *self, hkMemoryAllocator::Self *a2, const hkVector4f::Self *a3, int a4);
  uint32_t * pushBack(hkArrayBase<hkVector4f::Self> *self, hkMemoryAllocator::Self *a2, const hkVector4f::Self *a3);
} // namespace hkArrayBase_hkVector4f_891383
namespace hkArrayBase_unsigned_long_ff3313 {
  unsigned int * copyFromArray(unsigned int *a1, int *a2, int *a3);
} // namespace hkArrayBase_unsigned_long_ff3313
namespace hkArrayStreamWriter {
  hkArrayStreamWriter::Self * isOk(hkArrayStreamWriter::Self *self);
  hkArrayStreamWriter::Self * seekTellSupported(hkArrayStreamWriter::Self *self);
  int tell(hkArrayStreamWriter::Self *self);
  void * getClassType();
  int write(hkArrayStreamWriter::Self *self, void *a2, int a3);
  void Destroy(hkArrayStreamWriter::Self *self);
  int clear(hkArrayStreamWriter::Self *self);
  uint32_t * seek(uint32_t *a1, int a2, int a3, int a4);
  void Destroy_ea1589b00(hkArrayStreamWriter::Self *self);
} // namespace hkArrayStreamWriter
namespace hkArrayTypeAttribute {
  void * staticClass();
} // namespace hkArrayTypeAttribute
namespace hkArrayUtil {
  extern uintptr_t _reduce;
  extern uintptr_t _reserve;
  extern uintptr_t _reserveMore;
  hkArrayUtil::Self * reserve(hkArrayUtil::Self *self, hkMemoryAllocator::Self *a2, int *a3, int a4, int a5);
  int reserveMore(hkArrayUtil::Self *self, hkMemoryAllocator::Self *a2, int a3, int a4);
  int reduce(int *a1, int *a2, int a3, int dest, int a5);
} // namespace hkArrayUtil
namespace hkArray_hkAabb_hkContainerTempAl_cb7432 {
  void Construct(hkArray_Raw *self, int a2, const hkAabb::Self *a3);
} // namespace hkArray_hkAabb_hkContainerTempAl_cb7432
namespace hkArray_hkVector4f_hkContainerHe_7b80b9 {
  int clearAndDeallocate(hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_hkVector4f_hkContainerHe_7b80b9
namespace hkArray_hkVector4f_hkContainerTe_f42c65 {
  int clearAndDeallocate(hkArray<hkVector4f::Self, hkContainerTempAllocator::Self> *self);
} // namespace hkArray_hkVector4f_hkContainerTe_f42c65
namespace hkArray_int_hkContainerHeapAlloc_e0b7ca {
  int clearAndDeallocate(hkArray<int, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_int_hkContainerHeapAlloc_e0b7ca
namespace hkArray_unsigned_int_hkContainer_5d5edf {
  int clearAndDeallocate(hkArray<unsigned int, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_unsigned_int_hkContainer_5d5edf
namespace hkArray_unsigned_long_hkContaine_64f12c {
  int clearAndDeallocate(hkArray<unsigned long, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_unsigned_long_hkContaine_64f12c
namespace hkArray_unsigned_short_hkContain_7d639f {
  int clearAndDeallocate(hkArray<unsigned short, hkContainerHeapAllocator::Self> *self);
} // namespace hkArray_unsigned_short_hkContain_7d639f
namespace hkBaseSystem {
  int initSingletons();
  int quitSingletons();
  hkBaseSystem::Self * initThread(hkBaseSystem::Self *self, hkMemoryRouter::Self *a2);
  hkBaseSystem::Self * init(hkBaseSystem::Self *self, hkMemoryRouter::Self *a2, void (*a3)(const char *, void *), void *a4);
  hkBaseSystem::Self * quitThread(hkBaseSystem::Self *self);
  hkBaseSystem::Self * quit(hkBaseSystem::Self *self);
  hkBaseSystem::Self * isInitialized(hkBaseSystem::Self *self);
} // namespace hkBaseSystem
namespace hkBitField {
  void * staticClass();
} // namespace hkBitField
namespace hkBufferedStreamReader {
  namespace Buffer {
    void Destroy(hkMemoryAllocator::Self **self);
  } // namespace Buffer
  hkBufferedStreamReader::Self * isOk(hkBufferedStreamReader::Self *self, int a2);
  hkBufferedStreamReader::Self * isSeekTellSupported(hkBufferedStreamReader::Self *self);
  int seek(int a1, uint32_t *a2, int a3, int a4);
  int tell(hkBufferedStreamReader::Self *self);
  int skip(hkBufferedStreamReader::Self *self, int a2);
  int read(hkBufferedStreamReader::Self *self, char *a2, signed int a3);
  int peek(hkBufferedStreamReader::Self *self, hkMemUtil::Self *a2, signed int a3);
  void Destroy(hkBufferedStreamReader::Self *self);
  void Destroy_ea1581690(hkBufferedStreamReader::Self *self);
  void Construct(hkBufferedStreamReader::Self *self, hkStreamReader::Self *a2, hkMemoryAllocator::Self *a3);
} // namespace hkBufferedStreamReader
namespace hkBufferedStreamWriter {
  void * getClassType();
  hkBufferedStreamWriter::Self * seekTellSupported(hkBufferedStreamWriter::Self *self, int a2);
  int tell(hkBufferedStreamWriter::Self *self);
  hkBufferedStreamWriter::Self * isBuffered(hkBufferedStreamWriter::Self *self);
  hkBufferedStreamWriter::Self * isOk(hkBufferedStreamWriter::Self *self, uint32_t *a2);
  void Construct(hkBufferedStreamWriter::Self *self, hkStreamWriter::Self *a2, hkMemoryAllocator::Self *a3);
  int Construct(int a1, hkString::Self *a2, size_t a3, char a4);
  int flushBuffer(hkBufferedStreamWriter::Self *self);
  signed int write(hkBufferedStreamWriter::Self *self, char *a2, signed int a3);
  int flush(hkBufferedStreamWriter::Self *self);
  void Destroy(hkMemoryAllocator::Self **self);
  void Destroy_ea1551070(hkMemoryAllocator::Self **self);
  int * seek(int *a1, hkBufferedStreamWriter::Self *a2, int a3, int a4);
} // namespace hkBufferedStreamWriter
namespace hkCachedHashMap_hkStringMapOperations_ex_c7ef5f {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, unsigned int a2);
  unsigned int opNewArray(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  int Construct(hkString::Self **a1);
  void Destroy(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self);
  int getIterator(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  int findKey(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkString::Self *a2);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * hasKey(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2, hkString::Self *a3);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * get(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2, hkString::Self *a3, int *a4);
  int getWithDefault(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkString::Self *a2, int a3);
  unsigned int remove(int *a1, unsigned int a2);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * remove(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2, hkString::Self *a3);
  int getSize(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * isOk(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, int *a2);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * opAssign(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, const hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2);
  int clear(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self);
  hkCachedHashMap<hkStringMapOperations, extContainerAllocator> * swap(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2);
  int getCapacity(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self);
  int resizeTable(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, int a2);
  int insert(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkString::Self *a2, unsigned int a3);
  int getOrInsert(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkString::Self *a2, unsigned int a3);
  void merge(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, const hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *a2);
  int findOrInsertKey(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, hkString::Self *a2, unsigned int a3);
  int reserve(hkCachedHashMap<hkStringMapOperations, extContainerAllocator> *self, int a2);
} // namespace hkCachedHashMap_hkStringMapOperations_ex_c7ef5f
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  int Construct(hkString::Self **a1);
  void Destroy(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self);
  int getIterator(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  int findKey(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkString::Self *a2);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * hasKey(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * get(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3, int *a4);
  int getWithDefault(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, int a3);
  unsigned int remove(int *a1, unsigned int a2);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * remove(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3);
  int getSize(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * isOk(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, int *a2);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * opAssign(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, const hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2);
  int clear(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * swap(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2);
  int getCapacity(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self);
  int resizeTable(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, int a2);
  int insert(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  int getOrInsert(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  void merge(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, const hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2);
  int findOrInsertKey(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  int reserve(hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *self, int a2);
} // namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c
namespace hkCachedHashMap_hkStringMapOperations_hk_f0f344 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, unsigned int a2);
  unsigned int opNewArray(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void * Construct(hkString::Self **a1);
  void Destroy(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self);
  int getIterator(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  int findKey(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkString::Self *a2);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * hasKey(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2, hkString::Self *a3);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * get(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2, hkString::Self *a3, int *a4);
  int getWithDefault(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkString::Self *a2, int a3);
  unsigned int remove(int *a1, unsigned int a2);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * remove(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2, hkString::Self *a3);
  int getSize(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * isOk(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, int *a2);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * opAssign(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, const hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2);
  int clear(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self);
  hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> * swap(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2);
  int getCapacity(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self);
  int resizeTable(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, int a2);
  int insert(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkString::Self *a2, unsigned int a3);
  int getOrInsert(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkString::Self *a2, unsigned int a3);
  void merge(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, const hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *a2);
  int findOrInsertKey(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, hkString::Self *a2, unsigned int a3);
  int reserve(hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator> *self, int a2);
} // namespace hkCachedHashMap_hkStringMapOperations_hk_f0f344
namespace hkClass {
  extern uintptr_t Members;
  void * staticClass();
  void Construct(hkClass::Self *self, const char *a2, const hkClass::Self *a3, int a4, const hkClass::Self **a5, int a6, const hkClassEnum::Self *a7, int a8, const hkClassMember::Self *a9, int a10, const void *a11, const hkCustomAttributes::Self *a12, unsigned int a13, unsigned int a14);
  int getName(hkClass::Self *self);
  bool equals(hkClass::Self *self, const hkClass::Self *a2);
  int getParent(hkClass::Self *self);
  int getParent_ea154aab0(hkClass::Self *self);
  int getInheritanceDepth(hkClass::Self *self);
  hkClass::Self * isSuperClass(hkClass::Self *self, const hkClass::Self *a2, hkClass::Self *a3);
  int getNumInterfaces(hkClass::Self *self);
  int getInterface();
  int getDeclaredInterface();
  int getNumDeclaredInterfaces(hkClass::Self *self);
  int getNumEnums(hkClass::Self *self);
  int getEnum(hkClass::Self *self, int a2);
  hkString::Self ** getEnumByName(hkClass::Self *self, char *a2);
  int getDeclaredEnum(hkClass::Self *self, int a2);
  int getNumDeclaredEnums(hkClass::Self *self);
  hkString::Self ** getDeclaredEnumByName(hkClass::Self *self, char *a2);
  int getNumMembers(hkClass::Self *self);
  int getMember(hkClass::Self *self, int a2);
  int getMember_ea154add0(hkClass::Self *self, int a2);
  int getNumDeclaredMembers(hkClass::Self *self);
  int getDeclaredMember(hkClass::Self *self, int a2);
  hkString::Self ** getDeclaredMemberByName(hkClass::Self *self, char *a2);
  hkString::Self ** getMemberByName(hkClass::Self *self, char *a2);
  int getMemberIndexByName(hkClass::Self *self, char *a2);
  int getMemberIndexByNameCaseInsensitive(hkClass::Self *self, char *a2);
  int getDeclaredMemberIndexByName(hkClass::Self *self, char *a2);
  int getObjectSize(hkClass::Self *self);
  hkClass::Self * setObjectSize(hkClass::Self *self, int a2);
  hkClass::Self * hasVtable(hkClass::Self *self, hkClass::Self *Parent);
  int getDescribedVersion(hkClass::Self *self);
  hkClass::Self * retrieveMember(hkClass::Self *self, hkClass::Self *a2, const void **a3, const hkClassMember::Self **a4, uint32_t *a5);
  bool hasDefault(hkClass::Self *self, const void **a2);
  bool hasDeclaredDefault(hkClass::Self *self, int a2);
  const hkClassMember::Self * getDefault(hkClass::Self *self, const void **a2);
  hkClass::Self * getDefault(hkClass::Self *self, hkClass::Self *a2, const void **a3, int a4);
  hkClass::Self * getDeclaredDefault(hkClass::Self *self, int a2, hkStreamWriter::Self *a3, int a4);
  hkClass::Self * getDefault(hkClass::Self *a1, hkClass::Self *a2, const void **a3, uint32_t *a4);
  char * getDeclaredDefault(hkClass::Self *self, int a2);
  uint32_t * getDeclaredDefault(uint32_t *a1, int a2, int a3, uint32_t *a4);
  int getAttribute(hkClass::Self *self, char *a2);
  char * getFlags(hkClass::Self *self);
  char * getFlags_ea154b710(hkClass::Self *self);
  void writeSignature(hkClass::Self *self, hkStreamWriter::Self *a2);
  int getSignature(hkClass::Self *self, char a2);
  void updateMetadataInplace(hkClass::Self *a1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2, int a3);
  void updateMetadataInplace(hkClass::Self *self, hkClass::Self **a2);
} // namespace hkClass
namespace hkClassAccessor {
  void Construct(hkClassAccessor::Self *self, void *a2, const hkClass::Self *a3);
  int Construct(int *a1, int *a2);
} // namespace hkClassAccessor
namespace hkClassEnum {
  namespace Item {
    extern uintptr_t Members;
    void * staticClass();
  } // namespace Item
  extern uintptr_t Members;
  void * staticClass();
  uint32_t * decomposeFlags(uint32_t *a1, int a2, int a3, hkMemoryAllocator::Self *a4, uint32_t *a5);
  hkClassEnum::Self * getNameOfValue(hkClassEnum::Self *self, int a2, const char **a3, uint32_t *a4);
  hkClassEnum::Self * getValueOfName(hkClassEnum::Self *self, const char *a2, hkString::Self *a3, uint32_t *a4);
  int getAttribute(hkClassEnum::Self *self, char *a2);
  void writeSignature(hkString::Self **self, hkStreamWriter::Self *a2);
  int getSignature(hkString::Self **self);
} // namespace hkClassEnum
namespace hkClassMember {
  extern uintptr_t Members;
  void * staticClass();
  char * getClassMemberTypeProperties(int a1);
  hkClassMember::Self * isNotOwner(hkClassMember::Self *self, int a2);
  int getAlignment(hkClass::Self **self);
  int getArrayType(hkClassMember::Self *self);
  int getTypeName(hkClassMember::Self *self, hkString::Self *a2, size_t a3);
  int getStructClass(hkClassMember::Self *self);
  int getArrayMemberSize(hkClassMember::Self *self);
  int getClass(hkClassMember::Self *self);
  int getEnumClass(hkClassMember::Self *self);
  int getCstyleArraySize(hkClassMember::Self *self);
  int getSizeInBytes(hkClassMember::Self *self);
  int getEnumType(hkClassMember::Self *self);
  int getEnumValue(hkClassMember::Self *self, const void *a2);
  int setEnumValue(hkClassMember::Self *self, void *a2, int a3);
  int getAttribute(hkClassMember::Self *self, char *a2);
  int getTypeOf(hkClassMember::Self *self);
  int getSubtypeOf(hkClassMember::Self *self);
} // namespace hkClassMember
namespace hkColor {
  extern uintptr_t AI;
  extern uintptr_t ALICEBLUE;
  extern uintptr_t ANIMATION;
  extern uintptr_t ANTIQUEWHITE;
  extern uintptr_t AQUAMARINE;
  extern uintptr_t AZURE;
  extern uintptr_t BEHAVIOR;
  extern uintptr_t BEIGE;
  extern uintptr_t BISQUE;
  extern uintptr_t BLACK;
  extern uintptr_t BLANCHEDALMOND;
  extern uintptr_t BLUE;
  extern uintptr_t BLUEVIOLET;
  extern uintptr_t BROWN;
  extern uintptr_t BURLYWOOD;
  extern uintptr_t CADETBLUE;
  extern uintptr_t CHARTREUSE;
  extern uintptr_t CHOCOLATE;
  extern uintptr_t CLOTH;
  extern uintptr_t CORAL;
  extern uintptr_t CORNFLOWERBLUE;
  extern uintptr_t CORNSILK;
  extern uintptr_t CRIMSON;
  extern uintptr_t CYAN;
  extern uintptr_t DARKBLUE;
  extern uintptr_t DARKCYAN;
  extern uintptr_t DARKGOLDENROD;
  extern uintptr_t DARKGRAY;
  extern uintptr_t DARKGREEN;
  extern uintptr_t DARKKHAKI;
  extern uintptr_t DARKMAGENTA;
  extern uintptr_t DARKOLIVEGREEN;
  extern uintptr_t DARKORANGE;
  extern uintptr_t DARKORCHID;
  extern uintptr_t DARKRED;
  extern uintptr_t DARKSALMON;
  extern uintptr_t DARKSEAGREEN;
  extern uintptr_t DARKSLATEBLUE;
  extern uintptr_t DARKSLATEGRAY;
  extern uintptr_t DARKTURQUOISE;
  extern uintptr_t DARKVIOLET;
  extern uintptr_t DEEPPINK;
  extern uintptr_t DEEPSKYBLUE;
  extern uintptr_t DESTRUCTION;
  extern uintptr_t DIMGRAY;
  extern uintptr_t DODGERBLUE;
  extern uintptr_t FIREBRICK;
  extern uintptr_t FLORALWHITE;
  extern uintptr_t FORESTGREEN;
  extern uintptr_t FUCHSIA;
  extern uintptr_t GAINSBORO;
  extern uintptr_t GHOSTWHITE;
  extern uintptr_t GOLD;
  extern uintptr_t GOLDENROD;
  extern uintptr_t GRAY;
  extern uintptr_t GREEN;
  extern uintptr_t GREENYELLOW;
  extern uintptr_t GREY;
  extern uintptr_t GREY25;
  extern uintptr_t GREY50;
  extern uintptr_t GREY75;
  extern uintptr_t HONEYDEW;
  extern uintptr_t HOTPINK;
  extern uintptr_t INDIANRED;
  extern uintptr_t INDIGO;
  extern uintptr_t IVORY;
  extern uintptr_t KHAKI;
  extern uintptr_t LAVENDER;
  extern uintptr_t LAVENDERBLUSH;
  extern uintptr_t LAWNGREEN;
  extern uintptr_t LEMONCHIFFON;
  extern uintptr_t LIGHTBLUE;
  extern uintptr_t LIGHTCORAL;
  extern uintptr_t LIGHTCYAN;
  extern uintptr_t LIGHTGOLDENRODYELLOW;
  extern uintptr_t LIGHTGREEN;
  extern uintptr_t LIGHTGREY;
  extern uintptr_t LIGHTPINK;
  extern uintptr_t LIGHTSALMON;
  extern uintptr_t LIGHTSEAGREEN;
  extern uintptr_t LIGHTSKYBLUE;
  extern uintptr_t LIGHTSLATEGRAY;
  extern uintptr_t LIGHTSTEELBLUE;
  extern uintptr_t LIGHTYELLOW;
  extern uintptr_t LIME;
  extern uintptr_t LIMEGREEN;
  extern uintptr_t LINEN;
  extern uintptr_t MAGENTA;
  extern uintptr_t MAROON;
  extern uintptr_t MEDIUMAQUAMARINE;
  extern uintptr_t MEDIUMBLUE;
  extern uintptr_t MEDIUMORCHID;
  extern uintptr_t MEDIUMPURPLE;
  extern uintptr_t MEDIUMSEAGREEN;
  extern uintptr_t MEDIUMSLATEBLUE;
  extern uintptr_t MEDIUMSPRINGGREEN;
  extern uintptr_t MEDIUMTURQUOISE;
  extern uintptr_t MEDIUMVIOLETRED;
  extern uintptr_t MIDNIGHTBLUE;
  extern uintptr_t MINTCREAM;
  extern uintptr_t MISTYROSE;
  extern uintptr_t MOCCASIN;
  extern uintptr_t NAVAJOWHITE;
  extern uintptr_t NAVY;
  extern uintptr_t OLDLACE;
  extern uintptr_t OLIVE;
  extern uintptr_t OLIVEDRAB;
  extern uintptr_t ORANGE;
  extern uintptr_t ORANGERED;
  extern uintptr_t ORCHID;
  extern uintptr_t PALEGOLDENROD;
  extern uintptr_t PALEGREEN;
  extern uintptr_t PALETURQUOISE;
  extern uintptr_t PALEVIOLETRED;
  extern uintptr_t PAPAYAWHIP;
  extern uintptr_t PEACHPUFF;
  extern uintptr_t PERU;
  extern uintptr_t PHYSICS;
  extern uintptr_t PINK;
  extern uintptr_t PLUM;
  extern uintptr_t POWDERBLUE;
  extern uintptr_t PURPLE;
  extern uintptr_t RED;
  extern uintptr_t ROSYBROWN;
  extern uintptr_t ROYALBLUE;
  extern uintptr_t SADDLEBROWN;
  extern uintptr_t SALMON;
  extern uintptr_t SANDYBROWN;
  extern uintptr_t SCRIPT;
  extern uintptr_t SEAGREEN;
  extern uintptr_t SEASHELL;
  extern uintptr_t SIENNA;
  extern uintptr_t SILVER;
  extern uintptr_t SKYBLUE;
  extern uintptr_t SLATEBLUE;
  extern uintptr_t SLATEGRAY;
  extern uintptr_t SNOW;
  extern uintptr_t SPRINGGREEN;
  extern uintptr_t STEELBLUE;
  extern uintptr_t TAN;
  extern uintptr_t TEAL;
  extern uintptr_t THISTLE;
  extern uintptr_t TOMATO;
  extern uintptr_t TURQUOISE;
  extern uintptr_t VIOLET;
  extern uintptr_t WHEAT;
  extern uintptr_t WHITE;
  extern uintptr_t WHITESMOKE;
  extern uintptr_t YELLOW;
  extern uintptr_t YELLOWGREEN;
  extern uintptr_t s_colorTable;
  void * staticClass();
  int rgbFromChars(hkColor::Self *self, int a2, int a3, int a4);
  int rgbFromFloats(hkColor::Self *self, unsigned int a2, float a3, unsigned int a4);
  int rgbFromHSV(hkColor::Self *self, float a2, hkColor::Self *a3, unsigned int a4);
  int getRandomColor(long double a1, hkColor::Self *self);
  int getRandomColor(long double a1);
  int getSpectrumColor(hkColor::Self *self);
  int getPaletteColor(hkColor::Self *self, uint8_t a2);
} // namespace hkColor
namespace hkContactPoint {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkContactPoint
namespace hkContactPointMaterial {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkContactPointMaterial
namespace hkContainerDebugAllocator {
  namespace Allocator {
    void Destroy(hkContainerDebugAllocator::Allocator::Self *self);
    void Destroy_ea1553c40(hkContainerDebugAllocator::Allocator::Self *self);
    int getAllocatedSize(hkContainerDebugAllocator::Allocator::Self *self, const void *a2, int a3);
    int getMemoryStatistics(int a1, int a2);
    int bufRealloc(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
    int bufFree(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3);
    int bufAlloc(hkContainerDebugAllocator::Allocator::Self *self, int *a2);
    int blockFree(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3);
    int blockAlloc(hkContainerDebugAllocator::Allocator::Self *self, int a2);
  } // namespace Allocator
  extern uintptr_t s_alloc[64];
} // namespace hkContainerDebugAllocator
namespace hkContainerDefaultMallocAllocator {
  int get();
} // namespace hkContainerDefaultMallocAllocator
namespace hkContainerHeapAllocator {
  namespace Allocator {
    void Destroy(hkContainerHeapAllocator::Allocator::Self *self);
    void Destroy_ea1553ca0(hkContainerHeapAllocator::Allocator::Self *self);
    int getAllocatedSize(hkContainerHeapAllocator::Allocator::Self *self, const void *a2, int a3);
    int getMemoryStatistics(int a1, int a2);
    int bufRealloc(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
    int bufFree(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3);
    int bufAlloc(hkContainerHeapAllocator::Allocator::Self *self, int *a2);
    int blockFree(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3);
    int blockAlloc(hkContainerHeapAllocator::Allocator::Self *self, int a2);
  } // namespace Allocator
  extern uintptr_t s_alloc;
} // namespace hkContainerHeapAllocator
namespace hkContainerTempAllocator {
  namespace Allocator {
    void Destroy(hkContainerTempAllocator::Allocator::Self *self);
    void Destroy_ea1553be0(hkContainerTempAllocator::Allocator::Self *self);
    int getAllocatedSize(hkContainerTempAllocator::Allocator::Self *self, const void *a2, int a3);
    int getMemoryStatistics(int a1, int a2);
    int bufRealloc(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
    int bufFree(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3);
    int bufAlloc(hkContainerTempAllocator::Allocator::Self *self, int *a2);
    int blockFree(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3);
    int blockAlloc(hkContainerTempAllocator::Allocator::Self *self, int a2);
  } // namespace Allocator
  extern uintptr_t s_alloc[64];
} // namespace hkContainerTempAllocator
namespace hkContentPredicate {
  extern uintptr_t m_head;
  int Construct(int a1, int16_t a2, int a3, int a4);
  uint16_t * findPredicate(int16_t a1);
  void mergePredicateList(hkContentPredicate::Self *self);
} // namespace hkContentPredicate
namespace hkCrc32StreamWriter {
  void Destroy(hkCrc32StreamWriter::Self *self);
  void Destroy_ea154a900(hkCrc32StreamWriter::Self *self);
} // namespace hkCrc32StreamWriter
namespace hkCrc64StreamWriter {
  extern const uint64_t g_crc64lookupTable[256];
  void Destroy(hkCrc64StreamWriter::Self *self);
  void Destroy_ea183bdb0(hkCrc64StreamWriter::Self *self);
} // namespace hkCrc64StreamWriter
namespace hkCrcStreamWriter_unsigned_int_3988292384u_79541a {
  void Destroy(hkCrcStreamWriter<unsigned int, 3988292384u> *self);
  hkCrcStreamWriter<unsigned int, 3988292384u> * isOk(hkCrcStreamWriter<unsigned int, 3988292384u> *self);
  int write(hkCrcStreamWriter<unsigned int, 3988292384u> *self, char *a2, int a3);
  void Destroy_ea154a960(hkCrcStreamWriter<unsigned int, 3988292384u> *self);
} // namespace hkCrcStreamWriter_unsigned_int_3988292384u_79541a
namespace hkCrcStreamWriter_unsigned_long_long_14514_714d72 {
  void Destroy(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> *self);
  int write(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> *self, char *a2, int a3);
  hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> * isOk(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> *self);
  void Destroy_ea183be10(hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> *self);
} // namespace hkCrcStreamWriter_unsigned_long_long_14514_714d72
namespace hkCurrentFunctionUtil {
  char * getClassName(int a1, int a2, int a3, int a4, hkCurrentFunctionUtil::Self *self, char *a6);
} // namespace hkCurrentFunctionUtil
namespace hkCustomAttributes {
  namespace Attribute {
    void * staticClass();
  } // namespace Attribute
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkCustomAttributes
namespace hkDeepCopier {
  hkDeepCopier::Self * freeDeepCopy(hkDeepCopier::Self *self, hkMemoryAllocator::Self *a2);
  hkString::Self * deepCopy(unsigned int a1, unsigned int a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3, int a4, int a5, int a6);
} // namespace hkDeepCopier
namespace hkDefaultBuiltinTypeRegistry {
  int getTypeInfoRegistry();
  int getClassNameRegistry();
  int getVtableClassRegistry();
  void Destroy(hkDefaultBuiltinTypeRegistry::Self *self);
  void Destroy_ea1884ad0(hkDefaultBuiltinTypeRegistry::Self *self);
  int reinitialize();
} // namespace hkDefaultBuiltinTypeRegistry
namespace hkDefaultError {
  int setMinimumMessageLevel(int a1, int a2);
  int getMinimumMessageLevel(hkDefaultError::Self *self);
  bool message(int *a1, int a2, int a3, int a4, int a5, int a6);
  hkDefaultError::Self * sectionEnd(hkDefaultError::Self *self);
  hkDefaultError::Self * isEnabled(hkDefaultError::Self *self, int a2, unsigned int a3);
  int enableAll(hkDefaultError::Self *self);
  int sectionBegin(hkDefaultError::Self *self, int a2);
  void Destroy(hkDefaultError::Self *self);
  int setEnabled(int a1, unsigned int a2, char a3);
  void Destroy_ea15547f0(hkDefaultError::Self *self);
  void Construct(hkDefaultError::Self *self, void (*a2)(const char *, void *), void *a3);
} // namespace hkDefaultError
namespace hkDefaultMemoryTracker {
  namespace ClassAlloc {
    hkDefaultMemoryTracker::ClassAlloc::Self * opEq(hkDefaultMemoryTracker::ClassAlloc::Self *self, hkString::Self **a2, int a3);
  } // namespace ClassAlloc
  extern uintptr_t _addClassAlloc;
  extern uintptr_t _removeClassAlloc;
  void * getClassType();
  uint32_t * addClassAlloc(pthread_mutex_t *self, const char *a2, unsigned int a3, void *a4, int a5);
  uint32_t * onNewReferencedObject(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
  uint32_t * onNewObject(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
  uint32_t * onNewRaw(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
  void removeClassAlloc(pthread_mutex_t *self, void *a2);
  void onDeleteReferencedObject(hkDefaultMemoryTracker::Self *self, void *a2);
  void onDeleteObject(hkDefaultMemoryTracker::Self *self, void *a2);
  void onDeleteRaw(hkDefaultMemoryTracker::Self *self, void *a2);
  int clearTrackingHistory(hkDefaultMemoryTracker::Self *self);
  unsigned int findClassAlloc(hkDefaultMemoryTracker::Self *self, void *a2);
  int setAssertRemoveAlloc(hkDefaultMemoryTracker::Self *self, const hkDefaultMemoryTracker::ClassAlloc::Self *a2);
  void Destroy(pthread_mutex_t *self);
  void Destroy_ea1a92d10(pthread_mutex_t *self);
  int getTypeDefinitions(int a1, int *a2);
  int findTypeDefinition(hkDefaultMemoryTracker::Self *self, hkString::Self *a2);
  int clearTypeDefinitions(hkDefaultMemoryTracker::Self *self);
  int addTypeDefinition(pthread_mutex_t *a1, hkString::Self **a2);
  void Construct(hkDefaultMemoryTracker::Self *self, hkMemoryAllocator::Self *a2);
} // namespace hkDefaultMemoryTracker
namespace hkDescriptionAttribute {
  void * staticClass();
} // namespace hkDescriptionAttribute
namespace hkDocumentationAttribute {
  void * staticClass();
} // namespace hkDocumentationAttribute
namespace hkDrawUtil {
  void Destroy(hkDrawUtil::Self *self);
  void Destroy_ea18e5af0(hkDrawUtil::Self *self);
  void Construct(hkDrawUtil::Self *self, float a2);
  int displayOrientedPoint();
  int displayPoint();
  int displaySegment();
  long double getScale(hkDrawUtil::Self *self);
  hkDrawUtil::Self * setScale(hkDrawUtil::Self *self, float a2);
  hkMemoryAllocator::Self * displayCone(hkDrawUtil::Self *self, float a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, int a6);
  hkVector4f::Self * drawSemiCircle(hkDrawUtil::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4, float a5, float a6, float a7, hkVector4f::Self *a8);
  int displayArrow(hkDrawUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5);
  int displayPlane(hkDrawUtil::Self *a1, hkVector4f::Self *a2, hkVector4f::Self *a3, float *a4, unsigned int a5, char a6);
  void displayAxisAngleWidget(hkDrawUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, float a7, float a8, int a9, unsigned int a10, int a11);
  int debugDisplayGeometry(uint32_t *a1, int a2);
  int displayOrientedRectangle();
  int displayMinMaxRectangleWidget(hkDrawUtil::Self *self, __m128 *a2, __m128 *a3, uint32_t a4_lo, uint32_t a4_hi, unsigned int a5, unsigned int a6, const hkStringPtr::Self *a7, unsigned int a8, int a9);
} // namespace hkDrawUtil
namespace hkDummyMemoryTrackerImpl {
  void onNewReferencedObject();
  void onDeleteReferencedObject();
  void onNewObject();
  void onDeleteObject();
  void onNewRaw();
  void onDeleteRaw();
  void addTypeDefinition();
  int findTypeDefinition();
  int getTypeDefinitions();
  void clearTypeDefinitions();
  void Destroy(hkDummyMemoryTrackerImpl::Self *self);
  void Destroy_ea1a98b00(hkDummyMemoryTrackerImpl::Self *self);
} // namespace hkDummyMemoryTrackerImpl
namespace hkDummySingleton {
  void forceLinkage();
  void Destroy(hkDummySingleton::Self *self);
  void Destroy_ea1551550(hkDummySingleton::Self *self);
} // namespace hkDummySingleton
namespace hkErrStream {
  void Destroy(hkErrStream::Self *self);
  void Destroy_ea1546bc0(hkErrStream::Self *self);
  void Construct(hkErrStream::Self *self, hkString::Self *a2, int a3);
} // namespace hkErrStream
namespace hkError {
  int messageReport(hkError::Self *self, int a2, const char *a3, const char *a4);
  int messageWarning(hkError::Self *self, int a2, const char *a3, const char *a4);
  int messageAssert(hkError::Self *self, int a2, const char *a3, const char *a4);
  int messageError(hkError::Self *self, int a2, const char *a3, const char *a4);
  void setMinimumMessageLevel();
  int getMinimumMessageLevel();
  void sectionBegin();
  void sectionEnd();
  void Destroy(hkError::Self *self);
  void Destroy_ea1554790(hkError::Self *self);
} // namespace hkError
namespace hkFileSystem {
  namespace Entry {
    int openReader(int a1, uint32_t *a2, int a3);
    int openWriter(int a1, uint32_t *a2, int a3);
    hkStringPtr::Self * setPath(uint32_t *a1, int a2, hkString::Self *a3);
    char * getName(hkFileSystem::Entry::Self *self);
    int setAll(uint32_t *a1, int a2, hkString::Self *a3, int a4, int a5, int a6, int a7, int a8);
  } // namespace Entry
  namespace Iterator {
    namespace Impl {
      void Destroy(hkFileSystem::Iterator::Impl::Self *self);
      void Destroy_ea1546850(hkFileSystem::Iterator::Impl::Self *self);
    } // namespace Impl
    void Construct(uint32_t *a1, int a2, hkString::Self *a3, int a4);
    int advance(hkFileSystem::Iterator::Self *self);
    bool nameAcceptable(hkFileSystem::Iterator::Self *self, const char *a2);
  } // namespace Iterator
  namespace TimeStamp {
    uint64_t set(hkFileSystem::TimeStamp::Self *self, uint64_t a2);
    int64_t get(hkFileSystem::TimeStamp::Self *self);
    hkFileSystem::TimeStamp::Self * isValid(hkFileSystem::TimeStamp::Self *self, uint64_t *a2);
  } // namespace TimeStamp
  extern uintptr_t _handleFlags;
  uint32_t * listDirectory(uint32_t *a1, int a2, hkString::Self *a3, hkMemoryAllocator::Self *a4);
  hkBufferedStreamReader::Self * handleFlags(int a1, hkStreamReader::Self *a2, char a3);
  hkBufferedStreamWriter::Self * handleFlags(int a1, hkStreamWriter::Self *a2, char a3);
} // namespace hkFileSystem
namespace hkFindUniquePositionsUtil {
  hkArrayUtil::Self * reset(hkFindUniquePositionsUtil::Self *self, int a2);
  int addPosition(hkFindUniquePositionsUtil::Self *self, const hkVector4f::Self *a2);
  int addPositions(hkFindUniquePositionsUtil::Self *self, const hkVector4f::Self *a2, int a3);
  int findPosition(hkFindUniquePositionsUtil::Self *self, const hkVector4f::Self *a2);
  unsigned int getSizeInBytesFor(hkFindUniquePositionsUtil::Self *self);
  void setBuffer(hkFindUniquePositionsUtil::Self *self, char *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3);
} // namespace hkFindUniquePositionsUtil
namespace hkFixedSizeAllocator {
  hkFixedSizeAllocator::Self * blockFree(hkFixedSizeAllocator::Self *self, uint32_t *a2);
  hkFixedSizeAllocator::Self * bufFree(hkFixedSizeAllocator::Self *self, uint32_t *a2);
  void * bufRealloc(hkFixedSizeAllocator::Self *self, void *a2);
  void blockFreeBatch(hkFixedSizeAllocator::Self *self, void **a2, int a3);
  int getAllocatedSize(hkFixedSizeAllocator::Self *self);
  int blockAllocBatch(hkFixedSizeAllocator::Self *self, void **a2, int a3);
  int getMemoryStatistics(int a1, int a2);
  void Destroy(hkFixedSizeAllocator::Self *self);
  void Destroy_ea157bfb0(hkFixedSizeAllocator::Self *self);
  uint32_t * bufAlloc(hkFixedSizeAllocator::Self *self);
  uint32_t * blockAlloc(hkFixedSizeAllocator::Self *self);
  int init(hkFixedSizeAllocator::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, hkMemoryAllocator::Self *a5);
} // namespace hkFixedSizeAllocator
namespace hkFloat16 {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkFloat16
namespace hkFloat16Transform {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkFloat16Transform
namespace hkFloatParseUtil {
  extern uintptr_t s_valuesLut[64];
  int getFloatType(hkFloatParseUtil::Self *self);
  int getFloatType(hkFloatParseUtil::Self *self, double a2);
  int equals(hkFloatParseUtil::Self *self, hkFloatParseUtil::Self *a2);
  int equals(double self, double a2);
  hkStringBuf::Self * calcFloatText(hkFloatParseUtil::Self *self, hkStringBuf::Self *a2);
  hkStringBuf::Self * calcFloatText(hkFloatParseUtil::Self *self, double a2);
  hkStringBuf::Self * calcFloatTextWithPoint(hkFloatParseUtil::Self *self, hkStringBuf::Self *a2);
  hkStringBuf::Self * calcFloatTextWithPoint(hkFloatParseUtil::Self *self, double a2);
  hkFloatParseUtil::Self * parseFloat(hkFloatParseUtil::Self *self, const hkSubString::Self *a2, float *a3);
} // namespace hkFloatParseUtil
namespace hkFourTransposedPointsf {
  void * staticClass();
  hkFourTransposedPointsf::Self * setTransformedInverseDir(hkFourTransposedPointsf::Self *self, const hkMatrix3f::Self *a2, const hkFourTransposedPointsf::Self *a3);
  hkFourTransposedPointsf::Self * setTransformedInversePos(hkFourTransposedPointsf::Self *self, const hkTransformf::Self *a2, const hkFourTransposedPointsf::Self *a3);
  hkFourTransposedPointsf::Self * setRotatedDir(hkFourTransposedPointsf::Self *self, const hkMatrix3f::Self *a2, const hkFourTransposedPointsf::Self *a3);
  char * copyVertexData(char *a1, int a2, int *a3);
  int getOriginalVertices(int a1, int a2, uint32_t *a3);
} // namespace hkFourTransposedPointsf
namespace hkFreeList {
  extern uintptr_t Element;
  extern uintptr_t _calcBlockFree;
  extern uintptr_t _calcNumFreeElements;
  extern uintptr_t _calcTotalNumElements;
  extern uintptr_t _calculateBlockAllocatedSize;
  extern uintptr_t _checkFreeBlocks;
  extern uintptr_t _compareElements;
  extern uintptr_t _freeBlocks;
  extern uintptr_t _getSortedBlockHeads;
  extern uintptr_t _init;
  extern uintptr_t _moveTopToFree;
  extern uintptr_t _walkMemoryBlockList;
  bool * compareElements(bool *a1, unsigned int a2, unsigned int a3);
  void Construct(hkFreeList::Self *self);
  unsigned int init(hkFreeList::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, hkMemoryAllocator::Self *a5, hkMemoryAllocator::Self *a6);
  void Construct(hkFreeList::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, hkMemoryAllocator::Self *a5, hkMemoryAllocator::Self *a6);
  int calcNumBlocks(uint32_t *a1);
  int freeBlocks(int a1, uint32_t *a2);
  int freeAllMemory(hkFreeList::Self *self);
  unsigned int init_ea157ffc0(hkFreeList::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, hkMemoryAllocator::Self *a5, hkMemoryAllocator::Self *a6);
  uint32_t * moveTopToFree(hkFreeList::Self *self);
  int calcNumFreeElements(hkFreeList::Self *self);
  int calcTotalNumElements(uint32_t *a1);
  int calculateBlockAllocatedSize(int a1, uint32_t *a2);
  int calcTotalNumElements(hkFreeList::Self *self);
  hkFreeList::Self * checkFreeBlocks(hkFreeList::Self *self, hkFreeList::Self *a2);
  int findGarbage(hkFreeList::Self *self);
  void walkMemoryBlockList(int a1, uint32_t *a2, void (*a3)(unsigned int, int, uint32_t, int, int), int a4, int a5);
  uint32_t * walkMemory(hkFreeList::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), int a3, void *a4);
  int addToSnapshot(hkFreeList::Self *a1, int a2, char a3, int a4);
  int freeAllFreeBlocks(hkFreeList::Self *self);
  char * bestBlockSize(hkFreeList::Self *self, unsigned int a2);
  int addSpace(hkFreeList::Self *self);
  int freeAll(hkFreeList::Self *self);
  int getMemoryStatistics(int a1, uint32_t *a2);
  int getSortedBlockHeads(int a1, uint32_t *a2);
  int calcBlockFree(uint32_t *a1, int a2);
  hkFreeList::Self * incrementalFindGarbage(hkFreeList::Self *self, uint32_t *a2, int *a3, int **a4);
} // namespace hkFreeList
namespace hkFreeListAllocator {
  namespace Cinfo {
    int findInfoIndex(hkFreeListAllocator::Cinfo::Self *self, unsigned int a2);
    uint32_t * add(hkFreeListAllocator::Cinfo::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
    hkFreeListAllocator::Cinfo::Self * removeAt(hkFreeListAllocator::Cinfo::Self *self, int a2);
  } // namespace Cinfo
  extern uintptr_t _deleteFreeList;
  extern uintptr_t _newFreeList;
  extern uintptr_t s_fillReturnedToUser;
  char * getExtendedInterface(hkFreeListAllocator::Self *self);
  int getApproxTotalAllocated(hkFreeListAllocator::Self *self);
  int resetPeakMemoryStatistics(hkFreeListAllocator::Self *self);
  int blockAlloc(hkFreeListAllocator::Self *self, ...);
  int getMemorySoftLimit(hkFreeListAllocator::Self *self);
  int garbageCollect(hkFreeListAllocator::Self *self);
  int getAllocatedSize(hkFreeListAllocator::Self *self, const void *a2, int a3);
  bool canAllocTotal(hkFreeListAllocator::Self *self, int a2);
  int setScrubValues(hkFreeListAllocator::Self *self, unsigned int a2);
  hkFreeListAllocator::Self * setMemorySoftLimit(hkFreeListAllocator::Self *self, unsigned int a2, int a3);
  void blockFree(hkFreeListAllocator::Self *self, uint32_t *a2, int a3);
  uint32_t * bufAlloc(hkFreeListAllocator::Self *self, int *a2);
  int blockFreeBatch(hkFreeListAllocator::Self *self, void **a2, int a3, int a4);
  hkFreeListAllocator::Self * isOk(hkFreeListAllocator::Self *self, int a2);
  int getMemoryStatistics(int a1, pthread_mutex_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
  int blockAllocBatch(hkFreeListAllocator::Self *self, void **a2, int a3, int a4);
  int incrementalGarbageCollect(hkFreeListAllocator::Self *self, int *a2);
  int addToSnapshot(hkFreeListAllocator::Self *self, hkMemorySnapshot::Self *a2, int a3);
  void Construct(hkFreeListAllocator::Self *self);
  uint32_t * setFixedSizeCinfo(hkFreeListAllocator::Self *self, hkFreeListAllocator::Cinfo::Self *a2);
  uint32_t * setDefaultCinfo(hkFreeListAllocator::Self *self);
  char * deleteFreeList(hkFreeListAllocator::Self *self, hkFreeList::Self *a2);
  void Destroy(hkFreeListAllocator::Self *self);
  void Destroy_ea1549390(hkFreeListAllocator::Self *self);
  hkFreeList::Self * newFreeList(hkFreeListAllocator::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
  void Construct(hkFreeListAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::ExtendedInterface::Self *a3, const hkFreeListAllocator::Cinfo::Self *a4);
  int init(hkFreeListAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::ExtendedInterface::Self *a3, const hkFreeListAllocator::Cinfo::Self *a4);
  hkFreeListAllocator::Self * walkMemory(hkFreeListAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(void *, unsigned int, bool, int, void *), void *a4);
} // namespace hkFreeListAllocator
namespace hkFreeListMemorySystem {
  int garbageCollectShared(hkFreeListMemorySystem::Self *self);
  hkFreeListMemorySystem::Self * setHeapSoftLimit(hkFreeListMemorySystem::Self *self, int a2, int a3);
  int getHeapSoftLimit(hkFreeListMemorySystem::Self *self);
  int heapCanAllocTotal(hkFreeListMemorySystem::Self *self, int a2);
  int getUncachedLockedHeapAllocator(hkFreeListMemorySystem::Self *self);
  int setHeapScrubValues(hkFreeListMemorySystem::Self *self, unsigned int a2, unsigned int a3);
  int mainInit(int a1, int *a2, int a3);
  uint32_t * mainQuit(uint32_t *a1, int a2, int a3);
  char * threadQuit(int a1, hkMemUtil::Self *a2, char a3);
  int solverCanAllocSingleBlock(hkFreeListMemorySystem::Self *self, int a2);
  hkFreeListMemorySystem::Self * garbageCollectThread(hkFreeListMemorySystem::Self *self, hkMemoryRouter::Self *a2);
  int printStatistics(hkFreeListMemorySystem::Self *self, int64_t a2, pthread_mutex_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34);
  hkFreeListMemorySystem::Self * getMemorySnapshot(hkFreeListMemorySystem::Self *self, hkMemorySnapshot::Self *a2, hkMemorySnapshot::Self *a3);
  int Construct(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3, int a4, int a5);
  void Destroy(hkFreeListMemorySystem::Self *self);
  void Destroy_ea15562e0(hkFreeListMemorySystem::Self *self);
  void threadInit(int a1, hkLifoAllocator::Self *a2, int a3, char a4);
  int getMemoryStatistics(int a1, hkMemoryAllocator::Self *a2);
} // namespace hkFreeListMemorySystem
namespace hkGizmoAttribute {
  void * staticClass();
} // namespace hkGizmoAttribute
namespace hkHardwareInfo {
  void Destroy(hkHardwareInfo::Self *self);
  void Destroy_ea1a76de0(hkHardwareInfo::Self *self);
  int calcNumHardwareThreads();
  void Construct(hkHardwareInfo::Self *self);
} // namespace hkHardwareInfo
namespace hkIArchive {
  void Destroy(hkIArchive::Self *self);
  void Destroy_ea1a85950(hkIArchive::Self *self);
  int Construct(int a1, int a2, uint8_t a3);
  int Construct(int a1, int a2, char a3);
  int Construct(int a1, void *a2, size_t a3, char a4);
  __m128i * readArrayGeneric(hkIArchive::Self *self, __m128i *a2, int a3, int a4);
  double * readArrayFloat32(hkIArchive::Self *self, double *a2, double *a3);
  int readRaw(hkIArchive::Self *self, void *a2, int a3);
  hkIArchive::Self * isOk(hkIArchive::Self *self, int a2);
  int getStreamReader(hkIArchive::Self *self);
  int setStreamReader(hkIArchive::Self *self, hkStreamReader::Self *a2);
} // namespace hkIArchive
namespace hkIndexedTransformSet {
  void Destroy(hkIndexedTransformSet::Self *self);
  void Destroy_ea1ab10d0(hkIndexedTransformSet::Self *self);
  uint32_t * Construct(uint32_t *a1);
  void Construct(hkIndexedTransformSet::Self *self, const hkIndexedTransformSetCinfo::Self *a2);
  void setMatrices(hkIndexedTransformSet::Self *self, int a2, const hkMatrix4f::Self *a3, int a4);
  __m128i * calculateMatrices(uint32_t *a1, int *a2);
  unsigned int calculateMatrices(uint32_t *a1, float *a2, int *a3);
  hkMatrix4f::Self * calculateMatrix(hkIndexedTransformSet::Self *self, int a2, __m128 *a3);
  hkMatrix4f::Self * calculateMatrix(hkIndexedTransformSet::Self *self, __m128 *a2, int a3, hkMatrix4f::Self *a4);
  void getMatrices(hkIndexedTransformSet::Self *self, int a2, hkMatrix4f::Self *a3, int a4);
  void getInverseMatrices(hkIndexedTransformSet::Self *self, int a2, hkMatrix4f::Self *a3, int a4);
  __m128i * setInverseMatrices(hkIndexedTransformSet::Self *self, int a2, const hkMatrix4f::Self *a3, int a4);
  void * staticClass();
} // namespace hkIndexedTransformSet
namespace hkIndexedTransformSetCinfo {
  void Construct(hkIndexedTransformSetCinfo::Self *self);
} // namespace hkIndexedTransformSetCinfo
namespace hkInt128Vector4 {
  extern uintptr_t setMul;
  extern uintptr_t subMul;
  int setCross(int a1, unsigned int *a2, unsigned int *a3);
  int setMul_3_7b7700(int a1, unsigned int *a2, unsigned int *a3);
  uint64_t setMul_3_7b7700(int a1, hkSimdInt<128> *a2, int *a3);
  uint64_t subMul_3_971188(int a1, hkSimdInt<128> *a2, int64_t *a3);
} // namespace hkInt128Vector4
namespace hkIntRealPair {
  void * staticClass();
} // namespace hkIntRealPair
namespace hkIntSpaceUtil {
  int restoreAabb(hkIntSpaceUtil::Self *self, const hkAabb16::Self *a2, hkAabb::Self *a3);
} // namespace hkIntSpaceUtil
namespace hkIstream {
  void Destroy(hkIstream::Self *self);
  void Destroy_ea1a86ad0(hkIstream::Self *self);
  void Construct(hkIstream::Self *self, hkStreamReader::Self *a2);
  void Construct(hkIstream::Self *self, const char *a2);
  void Construct(hkIstream::Self *self, void *a2, size_t a3);
  void Construct(hkIstream::Self *self, const hkMemoryTrack::Self *a2);
  hkIstream::Self * isOk(hkIstream::Self *self, int a2);
  int opShr(int a1, uint8_t *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, char *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, int16_t *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, uint16_t *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, int *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, unsigned int *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, int64_t *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, uint64_t *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, hkStringBuf::Self *a2);
  hkIstream::Self * opShr(hkIstream::Self *self, hkStringPtr::Self *a2);
  int getline(hkIstream::Self *self, char *a2, int a3, char a4);
  int read(hkIstream::Self *self, void *a2, int a3);
  int setStreamReader(hkIstream::Self *self, hkStreamReader::Self *a2);
} // namespace hkIstream
namespace hkJacobianBuilder {
  int buildLinearJacobian(int a1, float *a2, float *a3, float *a4, float a5, int a6);
  float * buildLinearAndRhs(int a1, float *a2, float *a3, float *a4, float *a5, float *a6, float a7, float *a8);
  float * buildAngularJacobian(int a1, float *a2, float *a3, float a4, float *a5);
  long double getInvJac01(float *a1, float *a2, int a3, float a4, float a5);
} // namespace hkJacobianBuilder
namespace hkJobQueue {
  extern uintptr_t DynamicData;
  void Destroy(pthread_mutex_t *self);
  void updateJobQueryRules(hkJobQueue::Self *self);
  void registerJobWithCpuThread(hkJobQueue::Self *a1, int a2, char a3, int a4);
  void Construct(pthread_mutex_t *a1, int a2);
  void setQueueCapacityForCpuCache();
  int setExternalProfiler(int a1, int a2);
  int getQueueIndexForJob(int a1, uint8_t *a2);
  int lockQueue(pthread_mutex_t *self);
  int unlockQueue(pthread_mutex_t *mutex);
  int setQueueCapacityForJobType(pthread_mutex_t *a1, int a2, int a3);
  int releaseOneWaitingThread(uint32_t *a1, int a2);
  int checkQueueAndReleaseOneWaitingThread(uint32_t *a1, int a2, int a3);
  int addJobQueueLocked(uint32_t *a1, int a2, uint8_t *a3, int a4);
  int addJob(pthread_mutex_t *a1, uint8_t *a2, int a3);
  int addJob(pthread_mutex_t *a1, uint16_t *a2, int a3);
  int addJobBatch(pthread_mutex_t *a1, uint32_t *a2, int a3);
  int getWaitPolicy(hkJobQueue::Self *self);
  int getMasterThreadFinishingFlags(hkJobQueue::Self *self);
  int setMasterThreadFinishingFlags(pthread_mutex_t *self, int a2);
  int finishJob(pthread_mutex_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, uint32_t *a11, int a12, int a13, int a14, int a15, int16_t a16);
  uint32_t * registerJobHandler(int a1, int a2, int a3, int a4, int a5, int a6);
  int releaseWaitingThreads(int a1, int a2);
  int setWaitPolicy(pthread_mutex_t *a1, int a2);
  int finishJobAndGetNextJob(pthread_mutex_t *a1, uint8_t *a2, int a3, int a4);
  int getNextJob(pthread_mutex_t *a1, int a2, int a3);
  int processAllJobs(pthread_mutex_t *self, bool a2);
  int finishAddAndGetNextJob(pthread_mutex_t *a1, int a2, int a3, uint8_t *a4, int a5);
  void setNumRunningSpus();
  int setSpuSchedulingPolicy(int a1);
} // namespace hkJobQueue
namespace hkJobQueueHwSetup {
  void Construct(hkJobQueueHwSetup::Self *self);
} // namespace hkJobQueueHwSetup
namespace hkLargeBlockAllocator {
  namespace FixedMemoryBlockServer {
    int blockAlloc();
    void blockFree();
    int getAllocatedSize(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, const void *a2, int a3);
    int bufAlloc(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, int *a2);
    hkLargeBlockAllocator::FixedMemoryBlockServer::Self * bufFree(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, void *a2, int a3);
    int * getMemoryStatistics(uint32_t *a1, int *a2);
    void Destroy(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self);
    void Destroy_ea1574320(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self);
    hkLargeBlockAllocator::FixedMemoryBlockServer::Self * Construct(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, void *a2, int a3);
    int resize(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, char *a2, int a3, unsigned int a4, unsigned int *a5);
  } // namespace FixedMemoryBlockServer
  extern uintptr_t _addAlloc;
  extern uintptr_t _alloc;
  extern uintptr_t _allocFromTop;
  extern uintptr_t _allocLarge;
  extern uintptr_t _calculateUsed;
  extern uintptr_t _checkFreeChunk;
  extern uintptr_t _checkUsedAlloc;
  extern uintptr_t _findLargestTreeBlockSize;
  extern uintptr_t _init;
  extern uintptr_t _insertLargeChunk;
  extern uintptr_t _makeTopValid;
  extern uintptr_t _resizeSingleBlockServerPage;
  extern uintptr_t _unlinkLargeChunk;
  char * getExtendedInterface(hkLargeBlockAllocator::Self *self);
  void incrementalGarbageCollect();
  hkLargeBlockAllocator::Self * setMemorySoftLimit(hkLargeBlockAllocator::Self *self, unsigned int a2);
  int getMemorySoftLimit();
  int getApproxTotalAllocated(hkLargeBlockAllocator::Self *self);
  void setScrubValues();
  int canAllocTotal(hkLargeBlockAllocator::Self *self, int a2);
  unsigned int getAllocatedSize(hkLargeBlockAllocator::Self *self, uint32_t *a2);
  void Destroy(hkLargeBlockAllocator::Self *self);
  void Destroy_ea15742e0(hkLargeBlockAllocator::Self *self);
  int addToSnapshot(hkLargeBlockAllocator::Self *self, hkMemorySnapshot::Self *a2, int a3);
  char * init(hkLargeBlockAllocator::Self *self);
  void Construct(hkLargeBlockAllocator::Self *self, hkMemoryAllocator::Self *a2);
  void Construct(hkLargeBlockAllocator::Self *self, void *a2, int a3);
  char * freeAll(hkLargeBlockAllocator::Self *self);
  int insertLargeChunk(int a1, uint32_t *a2, unsigned int a3);
  unsigned int unlinkLargeChunk(int a1, uint32_t *a2);
  int blockFree(hkLargeBlockAllocator::Self *self, uint32_t *a2);
  uint32_t * allocLarge(hkLargeBlockAllocator::Self *self, unsigned int a2);
  unsigned int findLargestTreeBlockSize(int a1, uint32_t *a2, unsigned int a3);
  unsigned int findLargestBlockSize(hkLargeBlockAllocator::Self *self);
  int makeTopValid(hkLargeBlockAllocator::Self *self);
  int allocFromTop(hkLargeBlockAllocator::Self *self, unsigned int a2);
  hkLargeBlockAllocator::Self * resizeSingleBlockServerPage(hkLargeBlockAllocator::Self *self, uint32_t *a2, unsigned int a3);
  hkLargeBlockAllocator::Self * garbageCollect(hkLargeBlockAllocator::Self *self);
  uint32_t * alloc(hkLargeBlockAllocator::Self *self, unsigned int a2);
  int blockAlloc(hkLargeBlockAllocator::Self *self, int a2);
  hkLargeBlockAllocator::Self * isValidAlloc(hkLargeBlockAllocator::Self *self, uint32_t *a2, unsigned int a3);
  int forAllAllocs(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, void *), void *a3);
  hkLargeBlockAllocator::Self * getIterator(hkLargeBlockAllocator::Self *self, uint32_t *a2);
  uint8_t * nextBlock(uint8_t *a1, int a2, unsigned int *a3);
  hkLargeBlockAllocator::Self * walkMemory(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(unsigned int, unsigned int, bool, uint32_t, int), int a4);
  int calculateUsed(hkLargeBlockAllocator::Self *self);
  int calculateMemoryUsedByThisAllocator(hkLargeBlockAllocator::Self *self);
  unsigned int getMemoryStatistics(hkLargeBlockAllocator::Self *a1, int *a2);
  int checkUsedAlloc(hkLargeBlockAllocator::Self *self, uint32_t *a2);
  bool * checkFreeChunk(bool *a1, int a2, unsigned int a3);
  hkLargeBlockAllocator::Self * checkAllocations(hkLargeBlockAllocator::Self *self, void **a2, int a3, int a4);
  int addAlloc(hkLargeBlockAllocator::Self *self, void *a2, hkMemoryAllocator::Self *a3);
  hkLargeBlockAllocator::Self * thunk_walkMemory(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(unsigned int, unsigned int, bool, uint32_t, int), int a4);
} // namespace hkLargeBlockAllocator
namespace hkLeakDetectAllocator {
  struct AllocInfo;
  void Destroy(hkLeakDetectAllocator::Self *self);
  void Destroy_ea1570c50(hkLeakDetectAllocator::Self *self);
  int getMemoryStatistics(int a1, int a2);
  int getAllocatedSize(hkLeakDetectAllocator::Self *self, const void *a2, int a3);
  uint32_t * init(hkLeakDetectAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, void (*a4)(const char *, void *), void *a5);
  int danger(int a1, int a2, char *a3, int a4);
  int checkedFree(hkLeakDetectAllocator::Self *self, unsigned int a2, char *a3, int a4);
  int blockFree(hkLeakDetectAllocator::Self *self, char *a2, int a3);
  int bufFree(hkLeakDetectAllocator::Self *self, char *a2, int a3);
  unsigned int checkedAlloc(hkLeakDetectAllocator::Self *self, unsigned int a2, int a3);
  unsigned int blockAlloc(hkLeakDetectAllocator::Self *self, int a2);
  unsigned int bufAlloc(hkLeakDetectAllocator::Self *self, int *a2);
  hkMemUtil::Self * bufRealloc(hkLeakDetectAllocator::Self *self, char *a2, signed int a3, int *a4);
  int quit(hkLeakDetectAllocator::Self *self);
  int printAllocationsByCallTree(hkLeakDetectAllocator::Self *self, hkOstream::Self *a2);
} // namespace hkLeakDetectAllocator
namespace hkLifoAllocator {
  void getMemoryStatistics();
  int getAllocatedSize(hkLifoAllocator::Self *self, const void *a2, int a3);
  char * bufRealloc(hkLifoAllocator::Self *self, char *a2, int a3, int *a4);
  void Destroy(hkLifoAllocator::Self *self);
  void Destroy_ea1564c00(hkLifoAllocator::Self *self);
  void Construct(hkLifoAllocator::Self *self, int a2);
  hkMemoryAllocator::Self * init(hkLifoAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, hkMemoryAllocator::Self *a4);
  hkMemoryAllocator::Self * quit(hkLifoAllocator::Self *self, hkMemoryAllocator::Self **a2);
  bool isEmpty(hkLifoAllocator::Self *self);
  int numExternalAllocations(hkLifoAllocator::Self *self);
  int allocateFromNewSlab(hkLifoAllocator::Self *self, int a2);
  int bufAlloc(hkLifoAllocator::Self *self, int *a2);
  int blockAlloc(hkLifoAllocator::Self *self, int a2);
  uint32_t * popNonLifoFrees(hkLifoAllocator::Self *self);
  hkLifoAllocator::Self * insertNonLifoFree(hkLifoAllocator::Self *self, char *a2, int a3);
  hkLifoAllocator::Self * slowBlockFree(hkLifoAllocator::Self *self, char *a2, int a3);
  hkLifoAllocator::Self * bufFree(hkLifoAllocator::Self *self, char *a2, int a3);
  hkLifoAllocator::Self * blockFree(hkLifoAllocator::Self *self, char *a2, int a3);
  int fastBlockAlloc(hkLifoAllocator::Self *self, int a2);
  hkLifoAllocator::Self * fastBlockFree(hkLifoAllocator::Self *self, char *a2, int a3);
} // namespace hkLifoAllocator
namespace hkLineSegmentUtil {
  int closestLineSegLineSeg(float *a1, float *a2, float *a3, float *a4, float *a5);
  int capsuleCapsuleManifold(__m128 *self, const hkVector4f::Self *a2, float *a3, const hkVector4f::Self *a4, float *a5);
  int closestPointLineSeg(float *a1, float *a2, float *a3, float *a4);
  int * closestPointInfLineInfLine(int *a1, float *a2, int a3, float *a4, float *a5, int a6);
  int * intersectionInfLinePlane(int *a1, float *a2, float *a3, float *a4, float *a5);
} // namespace hkLineSegmentUtil
namespace hkLinkAttribute {
  void * staticClass();
} // namespace hkLinkAttribute
namespace hkLocalArray_unsigned_int_b0c553 {
  void Destroy(hkLocalArray<unsigned int> *self);
} // namespace hkLocalArray_unsigned_int_b0c553
namespace hkLocalArray_unsigned_long_cc1724 {
  void Destroy(hkLocalArray<unsigned long> *self);
} // namespace hkLocalArray_unsigned_long_cc1724
namespace hkLocalArray_unsigned_short_375ea3 {
  void Destroy(hkLocalArray<unsigned short> *self);
} // namespace hkLocalArray_unsigned_short_375ea3
namespace hkLocalBuffer_hkVector4f_a4f5c1 {
  void Destroy(char **self);
} // namespace hkLocalBuffer_hkVector4f_a4f5c1
namespace hkLocalFrame {
  void * staticClass();
  void Destroy(hkLocalFrame::Self *self);
  int getLocalPosition(hkLocalFrame::Self *self, hkVector4f::Self *a2);
  int getDescendants(int a1, hkMemoryAllocator::Self *a2, hkArrayUtil::Self *a3);
  void Destroy_ea1590890(hkLocalFrame::Self *self);
  hkTransformf::Self * getTransformToRoot(hkLocalFrame::Self *self, hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, ...);
  int getPositionInRoot(hkLocalFrame::Self *self, hkVector4f::Self *a2);
} // namespace hkLocalFrame
namespace hkLocalFrameGroup {
  extern uintptr_t Members;
  void Destroy(hkLocalFrameGroup::Self *self);
  void Destroy_ea1587360(hkLocalFrameGroup::Self *self);
  void * staticClass();
} // namespace hkLocalFrameGroup
namespace hkMT19937RandomGenerator {
  void Construct(hkMT19937RandomGenerator::Self *self);
  void Destroy(hkMT19937RandomGenerator::Self *self);
  int initialize(hkMT19937RandomGenerator::Self *self, unsigned int a2);
  unsigned int * generateNumbers(hkMT19937RandomGenerator::Self *self);
  unsigned int getRand(hkMT19937RandomGenerator::Self *self);
} // namespace hkMT19937RandomGenerator
namespace hkMallocAllocator {
  extern uintptr_t m_defaultMallocAllocator[64];
  uint32_t * getMemoryStatistics(int a1, uint32_t *a2);
  hkMallocAllocator::Self * resetPeakMemoryStatistics(hkMallocAllocator::Self *self);
  int getAllocatedSize(hkMallocAllocator::Self *self, const void *a2, int a3);
  void * blockAlloc(hkMallocAllocator::Self *self, size_t size);
  void blockFree(hkMallocAllocator::Self *self, void *ptr, int a3);
} // namespace hkMallocAllocator
namespace hkMapBase_unsigned_long_hkLeakDete_b60829 {
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * Construct(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  void Destroy();
  int getSize(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  int getIterator(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  bool * isValid(bool *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  uint32_t * getValue(uint32_t *a1, uint32_t *a2, int a3);
  unsigned int findKey(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, unsigned int a2);
  int remove(int *a1, unsigned int a2);
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, unsigned int a2);
  unsigned int opNewArray(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct();
  int getKey(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, char a7);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * hasKey(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *a2, unsigned int a3);
  uint32_t * getWithDefault(uint32_t *a1, uint32_t *a2, unsigned int a3, int a4, int a5, int a6, int a7, int a8);
  int * get(int *a1, hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *a2, unsigned int a3, int a4);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * remove(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *a2, unsigned int a3);
  int getCapacity(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  int getMemSize(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  int getMemStart(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * isOk(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, unsigned int **a2);
  int clear(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  int clearAndDeallocate(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2);
  int64_t wasReallocated(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, int a2);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * setOwnedData(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, void *a2, int a3, int a4);
  int getSizeInBytesFor(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
  int init(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, char *a2, unsigned int a3);
  int Construct(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, char *a2, unsigned int a3);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * resizeTable(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, int a3, int a4);
  int insert(hkMemoryAllocator::Self *a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, char a8);
  int tryInsert(hkMemoryAllocator::Self *a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, char a8, uint32_t *a9);
  int findOrInsertKey(hkMemoryAllocator::Self *a1, int a2, unsigned int a3, int a4, int a5, int a6, int a7, char a8);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * reserve(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, int a3);
  bool isPower2(hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *self);
} // namespace hkMapBase_unsigned_long_hkLeakDete_b60829
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, unsigned int a2);
  unsigned int opNewArray(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMapBase_Raw *self);
  void Construct();
  void Destroy();
  int getIterator(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int64_t getKey(uint32_t *a1, int a2);
  int64_t getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3, int a4);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  unsigned int findKey(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, uint64_t a2);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * hasKey(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, uint64_t a2, unsigned int a3);
  uint64_t getWithDefault(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, uint64_t a2, uint64_t a3);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * get(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, uint64_t a2, uint64_t *a3, uint32_t *a4);
  unsigned int remove(int *a1, unsigned int a2);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * remove(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, uint64_t a2, unsigned int a3);
  int getSize(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int getCapacity(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int getMemSize(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int getMemStart(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * isOk(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, int64_t **a2);
  int clear(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int clearAndDeallocate(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, hkMemoryAllocator::Self *a2);
  int64_t wasReallocated(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, int a2);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * setOwnedData(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, void *a2, int a3, int a4);
  int getSizeInBytesFor(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
  int init(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, char *a2, unsigned int a3);
  void Construct(hkMapBase_Raw *self, char *a2, unsigned int a3);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * resizeTable(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int a4);
  int insert(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, hkMemoryAllocator::Self *a2, uint64_t a3, uint64_t a4);
  int tryInsert(hkMemoryAllocator::Self *a1, hkMemoryAllocator::Self *a2, uint64_t a3, uint64_t a4, uint32_t *a5);
  unsigned int findOrInsertKey(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, hkMemoryAllocator::Self *a2, uint64_t a3, uint64_t a4);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * reserve(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self, hkMemoryAllocator::Self *a2, int a3);
  bool isPower2(hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *self);
} // namespace hkMapBase_unsigned_long_long_unsig_cbedf5
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, unsigned int a2);
  unsigned int opNewArray(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMapBase_Raw *self);
  void Construct();
  void Destroy();
  int getIterator(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(int *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  unsigned int findKey(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, unsigned int a2);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * hasKey(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2, unsigned int a3);
  unsigned int getWithDefault(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, unsigned int a2, unsigned int a3);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * get(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2, unsigned int *a3, uint32_t *a4);
  unsigned int remove(int64_t a1);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * remove(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2, unsigned int a3);
  int getSize(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int getCapacity(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int getMemSize(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int getMemStart(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * isOk(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, unsigned int **a2);
  int clear(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int clearAndDeallocate(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2);
  int64_t wasReallocated(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, int a2);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * setOwnedData(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, void *a2, int a3, int a4);
  int getSizeInBytesFor(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
  int init(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, uint32_t *a2, unsigned int a3);
  void Construct(hkMapBase_Raw *self, uint32_t *a2, unsigned int a3);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * resizeTable(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, int a4);
  int insert(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, unsigned int a3, unsigned int a4);
  int tryInsert(hkMemoryAllocator::Self *a1, hkMemoryAllocator::Self *a2, unsigned int a3, unsigned int a4, uint32_t *a5);
  unsigned int findOrInsertKey(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, unsigned int a3, unsigned int a4);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * reserve(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self, hkMemoryAllocator::Self *a2, int a3);
  bool isPower2(hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *self);
} // namespace hkMapBase_unsigned_long_unsigned_l_393416
namespace hkMap_unsigned_long_hkLeakDete_4ca4f1 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * Construct(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, int a2);
  int Construct(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, char *a2, unsigned int a3);
  void Construct();
  void Destroy(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int insert(hkMemoryAllocator::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, char a7);
  int tryInsert(hkMemoryAllocator::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, char a7, uint32_t *a8);
  int findOrInsertKey(hkMemoryAllocator::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, char a7);
  hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * swap(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2);
  hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> * reserve(hkMap<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, int a2);
} // namespace hkMap_unsigned_long_hkLeakDete_4ca4f1
namespace hkMap_unsigned_long_long_unsig_c0166e {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMap_Raw *self, int a2);
  void Construct(hkMap_Raw *self, char *a2, unsigned int a3);
  void Construct();
  void Destroy(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int insert(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  int tryInsert(hkMemoryAllocator::Self *a1, uint64_t a2, uint64_t a3, uint32_t *a4);
  unsigned int findOrInsertKey(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * swap(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *a2);
  hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> * reserve(hkMap<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, int a2);
} // namespace hkMap_unsigned_long_long_unsig_c0166e
namespace hkMap_unsigned_long_unsigned_l_1e7623 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMap_Raw *self, int a2);
  void Construct(hkMap_Raw *self, uint32_t *a2, unsigned int a3);
  void Construct();
  void Destroy(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int insert(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  int tryInsert(hkMemoryAllocator::Self *a1, unsigned int a2, unsigned int a3, uint32_t *a4);
  unsigned int findOrInsertKey(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * swap(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * reserve(hkMap<unsigned long, unsigned long, hkMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, int a2);
} // namespace hkMap_unsigned_long_unsigned_l_1e7623
namespace hkMassProperties {
  float * scaleToMass(int a1, float *a2);
  float * scaleToDensity(float *a1, float *a2);
} // namespace hkMassProperties
namespace hkMatrix3UtilImpl_float_id_bc3be9 {
  const hkMatrix3f::Self * computeTransposeMul(hkMatrix3UtilImpl<float> *self, const hkMatrix3f::Self *a2, const hkMatrix3f::Self *a3);
} // namespace hkMatrix3UtilImpl_float_id_bc3be9
namespace hkMatrix3d {
  bool isOk(hkMatrix3d::Self *self);
  hkMatrix3d::Self * transpose(hkMatrix3d::Self *self);
  hkMatrix3d::Self * setTranspose(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2);
  hkMatrix3d::Self * setInverse(hkMatrix3d::Self *self);
  hkMatrix3d::Self * setMul(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2, const hkMatrix3d::Self *a3);
  hkMatrix3d::Self * setMulInverse(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2, const hkRotationd::Self *a3);
  hkMatrix3d::Self * changeBasis(hkMatrix3d::Self *self, const hkRotationd::Self *a2);
  hkMatrix3d::Self * setMulInverseMul(hkMatrix3d::Self *self, const hkRotationd::Self *a2, const hkMatrix3d::Self *a3);
  hkMatrix3d::Self * setTransposeMul(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2, const hkMatrix3d::Self *a3);
  double * mul(double *a1, double *a2);
  int setCrossSkewSymmetric(int a1, int a2);
  double * setMul(double *a1, double *a2, double *a3);
  double * addMul(double *a1, double *a2, double *a3);
  bool isApproximatelyEqual(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2, double a3);
  bool isApproximatelyEqualSimd(double *a1, double *a2, double *a3);
  bool isSymmetric(hkMatrix3d::Self *self, double a2);
  hkMatrix3d::Self * invert(hkMatrix3d::Self *self, double *a2, double eps);
  hkMatrix3d::Self * invertSymmetric(hkMatrix3d::Self *self);
  hkMatrix3d::Self * add(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2);
  hkMatrix3d::Self * sub(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2);
  int mul(hkMatrix3d::Self *self, const hkMatrix3d::Self *a2);
  hkMatrix3d::Self * getDeterminant(hkMatrix3d::Self *self, double *a2);
  hkMatrix3d::Self * frobeniusNormSqr(hkMatrix3d::Self *self, double *a2);
  uint32_t * diagonalizeSymmetric(uint32_t *a1, double *a2, hkMatrix3d::Self *a3, uint64_t *a4, int a5, double a6);
  uint32_t * diagonalizeSymmetricWarmStart(uint32_t *a1, double *a2, hkMatrix3d::Self *a3, double *a4, int a5, double a6);
  double * diagonalizeSymmetricApproximation(double *a1, hkMatrix3d::Self *a2, double *a3, int a4);
} // namespace hkMatrix3d
namespace hkMatrix3f {
  bool isOk(hkMatrix3f::Self *self);
  hkMatrix3f::Self * transpose(hkMatrix3f::Self *self);
  hkMatrix3f::Self * setTranspose(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * setMul(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2, const hkMatrix3f::Self *a3);
  hkMatrix3f::Self * setMulInverse(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2, const hkRotationf::Self *a3);
  hkMatrix3f::Self * changeBasis(hkMatrix3f::Self *self, const hkRotationf::Self *a2);
  hkMatrix3f::Self * setMulInverseMul(hkMatrix3f::Self *self, const hkRotationf::Self *a2, const hkMatrix3f::Self *a3);
  hkMatrix3f::Self * setTransposeMul(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2, const hkMatrix3f::Self *a3);
  float * mul(float *a1, float *a2);
  hkMatrix3f::Self * setCrossSkewSymmetric(hkMatrix3f::Self *self, const hkVector4f::Self *a2);
  float * setMul(float *a1, float *a2, float *a3);
  float * addMul(float *a1, float *a2, float *a3);
  bool isApproximatelyEqual(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2, float a3);
  bool isApproximatelyEqualSimd(float *a1, float *a2, float *a3);
  bool isSymmetric(hkMatrix3f::Self *self, float a2);
  hkMatrix3f::Self * invert(hkMatrix3f::Self *self, float *a2, float a3);
  hkMatrix3f::Self * invertSymmetric(hkMatrix3f::Self *self);
  hkMatrix3f::Self * setInverse(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * add(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * sub(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2);
  int mul(hkMatrix3f::Self *self, const hkMatrix3f::Self *a2);
  hkMatrix3f::Self * getDeterminant(hkMatrix3f::Self *self, float *a2);
  hkMatrix3f::Self * frobeniusNormSqr(hkMatrix3f::Self *self, float *a2);
  hkMatrix3f::Self * diagonalizeSymmetric(hkMatrix3f::Self *self, hkRotationf::Self *a2, hkVector4f::Self *a3, uint32_t *a4, int a5, float a6);
  hkMatrix3f::Self * diagonalizeSymmetricWarmStart(hkMatrix3f::Self *self, hkMatrix3f::Self *a2, hkVector4f::Self *a3, float *a4, int a5, float a6);
  hkVector4f::Self * diagonalizeSymmetricApproximation(hkMatrix3f::Self *self, hkRotationf::Self *a2, hkVector4f::Self *a3, int a4);
} // namespace hkMatrix3f
namespace hkMatrix4UtilAlgo {
  int * invert(int *a1, float *a2, float *a3);
  int * invert(int *a1, double *a2, double *a3);
  int * setInverse(int *a1, uint32_t *a2, int a3, float *a4);
  int * setInverse(int *a1, uint32_t *a2, int a3, double *a4);
} // namespace hkMatrix4UtilAlgo
namespace hkMatrix4f {
  bool isOk(hkMatrix4f::Self *self);
  int setInverse(int a1);
  hkMatrix4f::Self * transpose(hkMatrix4f::Self *self);
  hkMatrix4f::Self * add(hkMatrix4f::Self *self, const hkMatrix4f::Self *a2);
  hkMatrix4f::Self * sub(hkMatrix4f::Self *self, const hkMatrix4f::Self *a2);
  bool isAffineTransformation(hkMatrix4f::Self *self);
  double * get4x4RowMajor(hkMatrix4f::Self *self, double *a2);
  __m128d * get4x4RowMajor(hkMatrix4f::Self *self, __m128d *a2);
  hkMatrix4f::Self * set4x4RowMajor(hkMatrix4f::Self *self, const double *a2);
  hkMatrix4f::Self * set4x4RowMajor_ea15765b0(hkMatrix4f::Self *self, const double *a2);
  float * get4x4ColumnMajor(hkMatrix4f::Self *self, float *a2);
  hkMatrix4f::Self * set4x4ColumnMajor(hkMatrix4f::Self *self, const float *a2);
  double * get4x4ColumnMajor(hkMatrix4f::Self *self, double *a2);
  hkMatrix4f::Self * set4x4ColumnMajor(hkMatrix4f::Self *self, const double *a2);
  void * set(hkMatrix4f::Self *self, const hkQTransformf::Self *a2);
  void * set(hkMatrix4f::Self *self, const hkQsTransformf::Self *a2);
  hkMatrix4f::Self * transformPosition(hkMatrix4f::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3);
  bool isApproximatelyIdentity(float *a1, float *a2);
} // namespace hkMatrix4f
namespace hkMatrix6f {
  float * setInvert(hkMatrix6f::Self *self, const hkMatrix6f::Self *a2);
} // namespace hkMatrix6f
namespace hkMatrixDecompositionImpl_float_id_8c470d {
  int decomposeMatrix(int a1, int *a2);
} // namespace hkMatrixDecompositionImpl_float_id_8c470d
namespace hkMemUtil {
  void * memCpy(hkMemUtil::Self *self, void *src, size_t n);
  void * memSet(hkMemUtil::Self *self, void *c, size_t n);
  unsigned int memCpyBackwards(hkMemUtil::Self *self, char *a2, unsigned int a3);
  hkMemUtil::Self * memMove(hkMemUtil::Self *self, char *src, size_t n);
} // namespace hkMemUtil
namespace hkMemoryAllocator {
  namespace ExtendedInterface {
    void Destroy(hkMemoryAllocator::ExtendedInterface::Self *self);
    void Destroy_ea15478a0(hkMemoryAllocator::ExtendedInterface::Self *self);
  } // namespace ExtendedInterface
  int getExtendedInterface();
  void resetPeakMemoryStatistics();
  void Destroy(hkMemoryAllocator::Self *self);
  void Destroy_ea1550a90(hkMemoryAllocator::Self *self);
  int bufAlloc(hkMemoryAllocator::Self *self, int *a2);
  int bufFree(hkMemoryAllocator::Self *self, void *a2, int a3);
  void * blockAllocBatch(hkMemoryAllocator::Self *self, void **a2, void *a3, int a4);
  void blockFreeBatch(hkMemoryAllocator::Self *self, void **a2, int a3, int a4);
  hkMemUtil::Self * bufRealloc(hkMemoryAllocator::Self *self, void *a2, signed int a3, int *a4);
} // namespace hkMemoryAllocator
namespace hkMemoryExceptionTestingUtil {
  extern uintptr_t s_instance;
  void Construct(hkMemoryExceptionTestingUtil::Self *self);
  void Destroy();
  void create();
  void destroy();
  int getInstance();
  int startNewDemoImpl(hkMemoryExceptionTestingUtil::Self *self);
  hkMemoryExceptionTestingUtil::Self * startFrameImpl(hkMemoryExceptionTestingUtil::Self *self);
  void endFrameImpl();
  int allowMemoryExceptionsImpl(hkMemoryExceptionTestingUtil::Self *self, int a2);
  int isMemoryAvailableImpl(hkMemoryExceptionTestingUtil::Self *self, int a2);
} // namespace hkMemoryExceptionTestingUtil
namespace hkMemoryInitUtil {
  extern uintptr_t s_onQuitFunc[64];
  extern uintptr_t s_system;
  int initFreeListLargeBlock(hkMemorySystem::Self *a1, int a2, hkFreeListAllocator::Cinfo::Self *a3, int a4);
  int initFreeList(hkMemorySystem::Self *a1, hkMemoryAllocator::ExtendedInterface::Self *a2, int a3, hkFreeListAllocator::Cinfo::Self *a4, int a5);
  int initHeapAllocator(hkMemoryInitUtil::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, hkMemoryAllocator::ExtendedInterface::Self *a4);
  int outputDebugString(hkMemoryInitUtil::Self *self);
  hkMemoryInitUtil::Self * quit(hkMemoryInitUtil::Self *self);
  void refreshDebugSymbols();
} // namespace hkMemoryInitUtil
namespace hkMemoryMeshBody {
  extern uintptr_t Members;
  void * staticClass();
  int getMeshShape(hkMemoryMeshBody::Self *self);
  hkMemoryMeshBody::Self * setPickingData(hkMemoryMeshBody::Self *self, int a2, void *a3);
  int getVertexBuffer(hkMemoryMeshBody::Self *self, int a2);
  int getNumIndexedTransforms(hkMemoryMeshBody::Self *self);
  int getIndexTransformsOrder(hkMemoryMeshBody::Self *self);
  int getIndexTransformNames(hkMemoryMeshBody::Self *self);
  int getIndexMappings(hkMemoryMeshBody::Self *self);
  int getNumIndexMappings(hkMemoryMeshBody::Self *self);
  void completeUpdate();
  void completeUpdate_ea1aafee0();
  unsigned int getName(hkMemoryMeshBody::Self *self);
  int setIndexedTransforms(hkIndexedTransformSet::Self **self, int a2, const hkMatrix4f::Self *a3, int a4);
  int getIndexedTransforms(hkIndexedTransformSet::Self **self, int a2, hkMatrix4f::Self *a3, int a4);
  int getIndexedInverseTransforms(hkIndexedTransformSet::Self **self, int a2, hkMatrix4f::Self *a3, int a4);
  hkStringPtr::Self * setName(hkMemoryMeshBody::Self *self, hkString::Self *a2);
  hkMatrix4f::Self * getTransform(hkMemoryMeshBody::Self *self, hkMatrix4f::Self *a2);
  hkMemoryMeshBody::Self * setTransform(hkMemoryMeshBody::Self *self, const hkMatrix4f::Self *a2);
  void Destroy(hkMemoryMeshBody::Self *self);
  void Destroy_ea1ab02b0(hkMemoryMeshBody::Self *self);
  uint32_t * Construct(uint32_t *a1, int a2, int *a3, uint32_t *a4, const hkIndexedTransformSetCinfo::Self *a5);
  void Construct(uint32_t *a1, int a2);
} // namespace hkMemoryMeshBody
namespace hkMemoryRouter {
  uint32_t * replaceInstance(hkMemoryRouter::Self *self);
  void Construct(hkMemoryRouter::Self *self);
  int alignedAlloc(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2, int a3);
  hkMemoryAllocator::Self * alignedFree(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2);
  uint32_t * easyAlloc(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2);
  int getEasyAllocSize(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2);
  char * getEasyAllocStartAddress(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2);
  hkMemoryAllocator::Self * easyFree(hkMemoryRouter::Self *self, hkMemoryAllocator::Self *a2);
  int resetPeakMemoryStatistics(hkMemoryRouter::Self *self);
} // namespace hkMemoryRouter
namespace hkMemorySnapshot {
  extern uintptr_t Allocation;
  void Construct(hkMemorySnapshot::Self *self, hkMemoryAllocator::Self *a2);
  void Construct(hkMemorySnapshot::Self *self, const hkMemorySnapshot::Self *a2);
  hkMemorySnapshot::Self * setAllocator(hkMemorySnapshot::Self *self, hkMemoryAllocator::Self *a2);
  int swap(hkMemorySnapshot::Self *self, hkMemorySnapshot::Self *a2);
  int clear(hkMemorySnapshot::Self *self);
  void Destroy(hkMemorySnapshot::Self *self);
  int addProvider(hkMemorySnapshot::Self *self, char *a2, int a3);
  int addParentProvider(hkMemorySnapshot::Self *self, int a2, int a3);
  int addItem(int a1, int a2, char a3, int a4, int a5);
  int setCallStack(hkMemorySnapshot::Self *self, int a2, unsigned int *a3, int a4);
  hkMemorySnapshot::Self * setRouterWiring(hkMemorySnapshot::Self *self, int a2, int a3, int a4, int a5, int a6);
  int allocationDiff(int a1, int a2, int a3, hkMemoryAllocator::Self *a4);
  void dumpAllocation(int a1, int a2, hkOstream::Self *a3);
  int sort(hkMemorySnapshot::Self *self);
} // namespace hkMemorySnapshot
namespace hkMemoryStreamReader {
  int skip(hkMemoryStreamReader::Self *self, int a2);
  hkMemoryStreamReader::Self * isOk(hkMemoryStreamReader::Self *self, int a2);
  uint32_t * seek(uint32_t *a1, int a2, int a3, int a4);
  int tell(hkMemoryStreamReader::Self *self);
  signed int read(hkMemoryStreamReader::Self *self, hkString::Self *a2, signed int a3);
  size_t peek(hkMemoryStreamReader::Self *self, hkMemUtil::Self *a2, int a3);
  void Destroy(hkMemoryStreamReader::Self *self);
  void Destroy_ea1a88f00(hkMemoryStreamReader::Self *self);
  void * Construct(int a1, void *a2, hkMemoryAllocator::Self *a3, int a4);
} // namespace hkMemoryStreamReader
namespace hkMemorySystem {
  namespace FrameInfo {
    struct Self { uint8_t opaque[128]; };
    Self * Construct(Self *self, int a2 = 0);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, Self *>::value && std::is_same<A2, int>::value), int>::type = 0>
    inline Self * Construct(A1 a1, A2) { return reinterpret_cast<Self *>(uintptr_t(a1)); }
  }
  extern uintptr_t s_instance[64];
  void advanceFrame();
  int getDebugInterface();
  hkMemorySystem::Self * getMemorySnapshot(hkMemorySystem::Self *self, hkMemorySnapshot::Self *a2);
  hkMemorySystem::Self * getAllocationCallStack(hkMemorySystem::Self *self, const void *a2, unsigned int *a3, int *a4, unsigned int *a5);
  void setHeapScrubValues();
  int isOk();
  void Destroy(hkMemorySystem::Self *self);
  void Destroy_ea154e230(hkMemorySystem::Self *self);
  void garbageCollectThread();
  void garbageCollectShared();
  hkMemorySystem::Self * setHeapSoftLimit(hkMemorySystem::Self *self, int a2);
  int getHeapSoftLimit();
  int solverCanAllocSingleBlock();
  int heapCanAllocTotal();
  int garbageCollect(hkMemorySystem::Self *self);
  uint32_t * replaceInstance(hkMemorySystem::Self *self);
  int getInstance();
  int getInstancePtr();
} // namespace hkMemorySystem
namespace hkMemoryTrack {
  void Construct(hkMemoryTrack::Self *self, int a2);
  int clear(hkMemoryTrack::Self *self);
  void Destroy(hkMemoryTrack::Self *self);
  void * write(hkMemoryTrack::Self *self, char *a2, signed int a3);
  int appendByMove(hkMemoryTrack::Self *self, hkMemoryTrack::Self *a2);
  char * read(hkMemoryTrack::Self *self, hkString::Self *a2, signed int a3);
  int unloadReadSectors(hkMemoryTrack::Self *self);
} // namespace hkMemoryTrack
namespace hkMemoryTrackStreamReader {
  hkMemoryTrackStreamReader::Self * isOk(hkMemoryTrackStreamReader::Self *self, int a2);
  int skip();
  void Destroy(hkMemoryTrackStreamReader::Self *self);
  void Destroy_ea1589e00(hkMemoryTrackStreamReader::Self *self);
  signed int read(hkMemoryTrackStreamReader::Self *self, hkString::Self *a2, signed int a3);
  int Construct(int a1, int a2, int a3, char a4);
} // namespace hkMemoryTrackStreamReader
namespace hkMemoryTrackStreamWriter {
  hkMemoryTrackStreamWriter::Self * isOk(hkMemoryTrackStreamWriter::Self *self);
  hkMemoryTrackStreamWriter::Self * seekTellSupported(hkMemoryTrackStreamWriter::Self *self);
  uint32_t * seek(uint32_t *a1);
  int tell(hkMemoryTrackStreamWriter::Self *self);
  void Destroy(hkMemoryTrackStreamWriter::Self *self);
  void Destroy_ea1589e60(hkMemoryTrackStreamWriter::Self *self);
  int clear(hkMemoryTrack::Self **self);
  size_t write(hkMemoryTrack::Self **self, char *a2, size_t a3);
} // namespace hkMemoryTrackStreamWriter
namespace hkMemoryTracker {
  extern uintptr_t s_singleton[64];
  int getClassType();
  void Destroy(hkMemoryTracker::Self *self);
  void Destroy_ea1a922c0(hkMemoryTracker::Self *self);
  int * getInstance();
  uint32_t * setInstance(hkMemoryTracker::Self *self);
  int findTypeDefinition(hkMemoryTracker::Self *self, const hkSubString::Self *a2);
  hkMemoryTracker::Self * isBasicType(hkMemoryTracker::Self *self, const hkSubString::Self *a2, hkSubString::Self *a3);
  int findClassDefinition(hkMemoryTracker::Self *self, const hkSubString::Self *a2);
  int findClassDefinition(hkMemoryTracker::Self *self, const char *a2);
} // namespace hkMemoryTracker
namespace hkMeshBody {
  int getIndexTransformsOrder();
  int getIndexTransformNames();
  int getIndexMappings();
  int getNumIndexMappings();
  hkMeshBody::Self * setPickingData(hkMeshBody::Self *self, int a2, void *a3);
  int getName();
  void setName();
  void Destroy(hkMeshBody::Self *self);
  void Destroy_ea1ab0010(hkMeshBody::Self *self);
  void * staticClass();
} // namespace hkMeshBody
namespace hkMeshBoneIndexMapping {
  void * staticClass();
} // namespace hkMeshBoneIndexMapping
namespace hkMeshMaterial {
  void * staticClass();
} // namespace hkMeshMaterial
namespace hkMeshSection {
  void * staticClass();
} // namespace hkMeshSection
namespace hkMeshSectionCinfo {
  void * staticClass();
} // namespace hkMeshSectionCinfo
namespace hkMeshShape {
  int getName();
  void setName();
  void Destroy(hkMeshShape::Self *self);
  void Destroy_ea186fdf0(hkMeshShape::Self *self);
  void * staticClass();
} // namespace hkMeshShape
namespace hkMeshVertexBuffer {
  namespace LockedVertices {
    int findBufferIndex(int a1, char a2, int a3);
  } // namespace LockedVertices
  void * staticClass();
} // namespace hkMeshVertexBuffer
namespace hkModelerNodeTypeAttribute {
  void * staticClass();
} // namespace hkModelerNodeTypeAttribute
namespace hkMonitorStream {
  int * init();
  void clear(hkMonitorStream::Self *self);
  int quit();
  void resize(hkMonitorStream::Self *self, int a2);
  void setStaticBuffer(hkMonitorStream::Self *self, char *a2, int a3, bool a4);
  hkMonitorStream::Self * reset(hkMonitorStream::Self *self);
} // namespace hkMonitorStream
namespace hkMonitorStreamAnalyzer {
  namespace Node {
    int Construct(int a1, uint32_t *a2, int a3, int16_t a4);
    void Destroy(hkMonitorStreamAnalyzer::Node::Self *self);
    int setTimers(int a1, int a2, int a3, int a4);
    int setTimers(int a1, int a2, uint32_t *a3);
    const hkMonitorStreamFrameInfo::Self * createSelfTimer(hkMonitorStreamAnalyzer::Node::Self *self, const hkMonitorStreamFrameInfo::Self *a2);
  } // namespace Node
  namespace ThreadDrawInput {
    int computePerThreadHeightToFit(hkMonitorStreamAnalyzer::ThreadDrawInput::Self *self, int a2, int a3, int a4, int a5);
  } // namespace ThreadDrawInput
  extern float g_lastFrameTime[4];
  int getStreamBegin(hkMonitorStreamAnalyzer::Self *self);
  hkMonitorStreamAnalyzer::Self * reset(hkMonitorStreamAnalyzer::Self *self);
  hkMonitorStreamAnalyzer::Self * resetNumThreads(hkMonitorStreamAnalyzer::Self *self, int a2, int a3);
  void Construct(hkMonitorStreamAnalyzer::Self *self, int a2, int a3, int a4);
  unsigned int * applyStringMap(unsigned int a1, unsigned int a2, unsigned int a3, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a4, char a5);
  void extractStringMap(unsigned int *a1, unsigned int a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3);
  hkMonitorStreamAnalyzer::Self * captureFrameDetails(hkMonitorStreamAnalyzer::Self *self, const char *a2, hkMonitorStreamFrameInfo::Self *a3, hkMonitorStreamFrameInfo::Self *a4, hkStringPtr::Self *a5);
  int mergeTreesForCombinedThreadSummary(hkMonitorStreamAnalyzer::Self *self, hkMonitorStreamAnalyzer::Node::Self *a2, hkMonitorStreamAnalyzer::Node::Self *a3, int a4, int a5);
  int navigateMonitors(uint8_t *a1, int a2);
  int findMaxTimerNameIndent(hkString::Self **self, hkMonitorStreamAnalyzer::Node::Self *a2, int a3, uint8_t a4);
  hkMonitorStreamAnalyzer::Node::Self * makeStatisticsTreeForSingleFrame(hkMonitorStreamAnalyzer::Self *self, const char *a2, hkMonitorStreamFrameInfo::Self *a3, const hkMonitorStreamFrameInfo::Self *a4, const char *a5);
  void traverseCompleteTreeToFindTotalCallCounts(hkMonitorStreamAnalyzer::Self *self, hkMonitorStreamAnalyzer::Node::Self *a2);
  void checkAllThreadsCapturedSameNumFrames();
  int writeRawStatistics(hkMonitorStreamAnalyzer::Self *self, hkOstream::Self *a2);
  float * getTimerLimits(uint32_t *a1, float *a2, uint32_t **a3, float *a4, int *a5);
  int writeStatisticsDetailsToTexture(uint32_t *a1, float *a2, uint32_t **a3, hkString::Self **a4, char *a5, float *a6);
  hkMemoryAllocator::Self * writeStatisticsDetailsToTga(uint32_t *a1, int a2, uint32_t **a3, hkOstream::Self *a4, float *a5);
  int drawThreadsToTga(hkMonitorStreamAnalyzer::Self *self, const hkMonitorStreamAnalyzer::ThreadDrawInput::Self *a2, hkOstream::Self *a3);
  int reverseLookupNodeAtTgaSample(int a1, int a2, uint32_t *a3, float *a4, uint32_t **a5);
  void gatherRawStreamTimerValues(hkMonitorStreamAnalyzer::Self *self, hkMonitorStreamAnalyzer::Self *a2, const char *a3, const hkMonitorStreamFrameInfo::Self *a4, const char **a5, int a6);
  int showCombinedThreadSummaryRec(int a1, int a2, int a3, int a4, int a5, int a6);
  int showCombinedThreadSummaryForSingleFrame(hkString::Self **a1, int a2, int a3, hkOstream::Self *a4, int a5);
  void writeStatisticsDetails(hkOstream::Self *a1, char ***a2, int a3, char *a4, char a5, hkString::Self *a6, char a7);
  int writeStatistics(hkMonitorStreamAnalyzer::Self *self, hkOstream::Self *a2, char a3);
} // namespace hkMonitorStreamAnalyzer
namespace hkMonitorStreamFrameInfo {
  void * staticClass();
  void Construct(hkMonitorStreamFrameInfo::Self *self);
} // namespace hkMonitorStreamFrameInfo
namespace hkMonitorStreamStringMap {
  namespace StringMap {
    void * staticClass();
    hkMonitorStreamStringMap::StringMap::Self * Construct(hkMonitorStreamStringMap::StringMap::Self *self);
    int Construct(int a1, int a2);
  } // namespace StringMap
  void * staticClass();
  void Construct(hkMonitorStreamStringMap::Self *self);
  void Construct();
} // namespace hkMonitorStreamStringMap
namespace hkMotionState {
  extern uintptr_t Members;
  void * staticClass();
  hkUFloat8::Self * initMotionState(hkMotionState::Self *self, const hkVector4f::Self *a2, const hkQuaternionf::Self *a3);
} // namespace hkMotionState
namespace hkMultiMap_unsigned_long_long_unsig_a6ffbc {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMultiMap_Raw *self, char *a2, unsigned int a3);
  void Destroy(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int findNumEntries(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2);
  int findNumEntries(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  int getIterator(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int64_t getKey(uint32_t *a1, int a2);
  int64_t getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3, int a4);
  int getNext(uint32_t *a1, int a2);
  int getNext(uint32_t *a1, int a2, int64_t a3);
  bool * isValid(bool *a1, int a2, int a3);
  unsigned int findKey(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2);
  unsigned int findKeyWithValue(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * hasKey(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, unsigned int a3);
  uint64_t getWithDefault(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * get(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t *a3, uint32_t *a4);
  unsigned int remove(int *a1, unsigned int a2);
  int removeAll(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, unsigned int a3);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3, unsigned int a4);
  int getSize(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int getCapacity(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int getMemSize(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  int getMemStart(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * isOk(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, int64_t **a2);
  int clear(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  void Construct(hkMultiMap_Raw *self);
  void Construct(hkMultiMap_Raw *self, int a2);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * swap(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *a2);
  int64_t wasReallocated(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, int a2);
  int getSizeInBytesFor(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * resizeTable(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *a2, int a3);
  int insert(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * tryInsert(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3, int a4);
  hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> * reserve(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, int a2);
  unsigned int findOrInsertKey(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self, uint64_t a2, uint64_t a3);
  bool isPower2(hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>, hkContainerHeapAllocator::Self> *self);
} // namespace hkMultiMap_unsigned_long_long_unsig_a6ffbc
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMultiMap_Raw *self, uint32_t *a2, unsigned int a3);
  void Destroy(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int findNumEntries(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  int findNumEntries(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  int getIterator(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(int *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  int getNext(uint32_t *a1, int a2, int a3);
  bool * isValid(bool *a1, int a2, int a3);
  unsigned int findKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int findKeyWithValue(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * hasKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2, unsigned int a3);
  unsigned int getWithDefault(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * get(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2, unsigned int *a3, uint32_t *a4);
  unsigned int remove(int64_t a1);
  int removeAll(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2, unsigned int a3, unsigned int a4);
  int getSize(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int getCapacity(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int getMemSize(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  int getMemStart(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * isOk(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int **a2);
  int clear(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  void Construct(hkMultiMap_Raw *self);
  void Construct(hkMultiMap_Raw *self, int a2);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * swap(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2);
  int64_t wasReallocated(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, int a2);
  int getSizeInBytesFor(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * resizeTable(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *a2, int a3);
  int insert(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * tryInsert(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, uint32_t *a2, unsigned int a3, int a4);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * reserve(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, int a2);
  unsigned int findOrInsertKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  bool isPower2(hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *self);
} // namespace hkMultiMap_unsigned_long_unsigned_l_56398e
namespace hkMultiMap_unsigned_long_unsigned_l_bb0ce2 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkMultiMap_Raw *self, uint32_t *a2, unsigned int a3);
  void Destroy(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  int findNumEntries(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  int findNumEntries(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  int getIterator(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(int *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  int getNext(uint32_t *a1, int a2, int a3);
  bool * isValid(bool *a1, int a2, int a3);
  unsigned int findKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int findKeyWithValue(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * hasKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2, unsigned int a3);
  unsigned int getWithDefault(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * get(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2, unsigned int *a3, uint32_t *a4);
  unsigned int remove(int64_t a1);
  int removeAll(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * remove(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2, unsigned int a3, unsigned int a4);
  int getSize(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  int getCapacity(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  int getMemSize(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  int getMemStart(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * isOk(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, int **a2);
  int clear(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  void Construct(hkMultiMap_Raw *self);
  void Construct(hkMultiMap_Raw *self, int a2);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * swap(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2);
  int64_t wasReallocated(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, int a2);
  int getSizeInBytesFor(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * resizeTable(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *a2, int a3);
  int insert(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * tryInsert(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, uint32_t *a2, unsigned int a3, int a4);
  unsigned int findOrInsertKey(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, unsigned int a2, unsigned int a3);
  hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> * reserve(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self, int a2);
  bool isPower2(hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator::Self> *self);
} // namespace hkMultiMap_unsigned_long_unsigned_l_bb0ce2
namespace hkMultiThreadCheck {
  extern uintptr_t Members;
  extern uintptr_t m_criticalSection;
  extern uintptr_t s_stackTracer;
  extern uintptr_t s_stackTree;
  void * staticClass();
  hkMultiThreadCheck::Self * staticInit(hkMultiThreadCheck::Self *self);
  void staticQuit();
  void markForReadImpl(int *a1, int a2);
  void markForWriteImpl(hkMultiThreadCheck::Self *self);
  int isMarkedForWriteImpl(hkMultiThreadCheck::Self *self);
  void unmarkForReadImpl(hkMultiThreadCheck::Self *self);
  void unmarkForWriteImpl(hkMultiThreadCheck::Self *self);
  void accessCheck();
  void accessCheckWithParent(int16_t *a1, int a2, int a3, int a4);
  hkMultiThreadCheck::Self * disableChecks(hkMultiThreadCheck::Self *self);
  hkMultiThreadCheck::Self * enableChecks(hkMultiThreadCheck::Self *self);
  hkMultiThreadCheck::Self * reenableChecks(hkMultiThreadCheck::Self *self);
  void globalCriticalSectionLock();
  void globalCriticalSectionUnlock();
} // namespace hkMultiThreadCheck
namespace hkMxVectorf_Implementation {
  extern uintptr_t reduceAddH;
  void reduceAddH_3_8f1f53(hkMxVectorf_Implementation::Self *self, const hkVector4f::Self *a2);
} // namespace hkMxVectorf_Implementation
namespace hkOArchive {
  void Destroy(hkOArchive::Self *self);
  void Destroy_ea1552550(hkOArchive::Self *self);
  int Construct(int a1, int a2, uint8_t a3);
  int Construct(int a1, int a2, char a3);
  inline int Construct(int a1, int a2, int a3) { return Construct(a1, a2, static_cast<char>(a3)); }
  inline int Construct(int a1, int a2, bool a3) { return Construct(a1, a2, static_cast<uint8_t>(a3)); }
  int Construct(int a1, hkString::Self *a2, size_t a3, char a4);
  int write8(hkOArchive::Self *self, char a2);
  int write8u(hkOArchive::Self *self, uint8_t a2);
  uint8_t * writeArrayGeneric(hkOArchive::Self *self, char *a2, int a3, int a4);
  uint8_t * write16(hkOArchive::Self *self, int16_t a2);
  uint8_t * write16u(hkOArchive::Self *self, uint16_t a2);
  uint8_t * write32(hkOArchive::Self *self, ...);
  uint8_t * write32u(hkOArchive::Self *self, ...);
  uint8_t * write64(hkOArchive::Self *self, int64_t a2);
  uint8_t * write64u(hkOArchive::Self *self, uint64_t a2);
  uint8_t * writeFloat32(hkOArchive::Self *self, float a2);
  uint8_t * writeArrayFloat32(hkOArchive::Self *self, const double *a2, uint8_t *a3);
  uint8_t * writeDouble64(hkOArchive::Self *self, double a2);
  uint8_t * writeArray8(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray8u(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray16(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray16u(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray32(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray32u(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray64(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArray64u(hkOArchive::Self *self, char *a2, int a3);
  uint8_t * writeArrayFloat32(hkOArchive::Self *self, float *a2, int a3);
  uint8_t * writeArrayDouble64(hkOArchive::Self *self, double *a2, int a3);
  int writeRaw(hkOArchive::Self *self, const void *a2, int a3);
  int setByteSwap(int a1, uint8_t a2);
  hkOArchive::Self * getByteSwap(hkOArchive::Self *self, int a2);
  hkOArchive::Self * isOk(hkOArchive::Self *self, int a2);
  int getStreamWriter(hkOArchive::Self *self);
  int setStreamWriter(hkOArchive::Self *self, hkStreamWriter::Self *a2);
} // namespace hkOArchive
namespace hkOffsetBitField {
  void * staticClass();
} // namespace hkOffsetBitField
namespace hkOffsetOnlyStreamWriter {
  extern uintptr_t seek;
  hkOffsetOnlyStreamWriter::Self * isOk(hkOffsetOnlyStreamWriter::Self *self);
  int write(hkOffsetOnlyStreamWriter::Self *self, const void *a2, int a3);
  hkOffsetOnlyStreamWriter::Self * seekTellSupported(hkOffsetOnlyStreamWriter::Self *self);
  int64_t seek_edx_eax_89c24a(int64_t a1, int a2, int a3);
  int tell(hkOffsetOnlyStreamWriter::Self *self);
  void Destroy(hkOffsetOnlyStreamWriter::Self *self);
  void Destroy_ea1a868f0(hkOffsetOnlyStreamWriter::Self *self);
  void Construct(hkOffsetOnlyStreamWriter::Self *self);
} // namespace hkOffsetOnlyStreamWriter
namespace hkOptionalComponent {
  void Construct(hkOptionalComponent::Self *self, const char *a2, void (*a3)());
  void Construct(hkOptionalComponent::Self *self, const char *a2, void **a3, void *a4);
  int getFirstComponent();
  uint32_t * request(hkOptionalComponent::Self *self);
  int writeReport(hkOptionalComponent::Self *self);
} // namespace hkOptionalComponent
namespace hkOstream {
  void * getClassType();
  void Destroy(hkOstream::Self *self);
  void Destroy_ea154f650(hkOstream::Self *self);
  void Construct(hkOstream::Self *self, hkStreamWriter::Self *a2);
  void Construct(hkOstream::Self *self, const char *a2);
  int Construct(uint32_t *a1, hkString::Self *a2, size_t a3, char a4);
  void Construct(hkOstream::Self *self, hkMemoryTrack::Self *a2);
  hkOstream::Self * isOk(hkOstream::Self *self, int a2);
  int opShl(int a1, char *a2);
  int opShl(int a1, char a2);
  inline int opShl(int a1, unsigned int a2) { return opShl(a1, static_cast<char>(a2)); }
  int opShl_ea154fc10(int a1, char a2);
  int opShl(int a1, hkString::Self *a2);
  int opShl(int a1, int16_t a2);
  int opShl(int a1, uint16_t a2);
  int opShl_ea154fdd0(int a1, char *a2);
  int opShl_ea154fe50(int a1, char *a2);
  int opShl(int a1, float *a2);
  int opShl(int a1, const char **a2);
  int opShl(int a1, float a2);
  inline int opShl(int a1, double a2) { return opShl(a1, static_cast<float>(a2)); }
  int opShl_ea1550050(int a1, char *a2);
  int opShl_ea15500e0(int a1, char *a2);
  int printf(hkOstream::Self *self, char *a2, ...);
  template <typename A1, typename A2, typename A3, typename std::enable_if<!g4_can_pass<A1, hkOstream::Self *>::value, int>::type = 0> inline int printf(A1 a1, A2 a2, A3 a3) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2), a3); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!g4_can_pass<A1, hkOstream::Self *>::value, int>::type = 0> inline int printf(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2), a3, a4); }
  hkOstream::Self * opShl(hkOstream::Self *a1, float *a2);
  hkOstream::Self * opShl(hkOstream::Self *a1, double *a2);
  hkOstream::Self * opShl_ea15502a0(hkOstream::Self *a1, float *a2);
  hkOstream::Self * opShl_ea1550300(hkOstream::Self *a1, double *a2);
  hkOstream::Self * opShl(hkOstream::Self *a1, int a2);
  hkOstream::Self * opShl_ea15503f0(hkOstream::Self *a1, int a2);
  hkOstream::Self * opShl_ea1550430(hkOstream::Self *a1, int a2);
  hkOstream::Self * opShl_ea15504c0(hkOstream::Self *a1, int a2);
  int opShl(int a1, hkStringPtr::Self *a2);
  int opShl(int a1, uint32_t *a2);
  int flush(hkOstream::Self *self);
  int write(hkOstream::Self *self, const char *a2, int a3);
  int setStreamWriter(hkOstream::Self *self, hkStreamWriter::Self *a2);
} // namespace hkOstream
namespace hkPackedVector3 {
  void * staticClass();
} // namespace hkPackedVector3
namespace hkPackedVector8_3 {
  void * staticClass();
} // namespace hkPackedVector8_3
namespace hkParserBuffer {
  void Destroy(hkParserBuffer::Self *self);
  void Destroy_ea18bb0c0(hkParserBuffer::Self *self);
  void Construct(hkParserBuffer::Self *self, hkStreamReader::Self *a2);
  int read(hkParserBuffer::Self *self, int a2);
  uint8_t * lexemeCommit(hkParserBuffer::Self *self);
  int bufferCommit(hkParserBuffer::Self *self);
  int setLexemePosition(hkParserBuffer::Self *self, int a2);
  hkParserBuffer::Self * match(hkParserBuffer::Self *self, hkParserBuffer::Self *a2, char *a3, int a4);
  hkParserBuffer::Self * match(hkParserBuffer::Self *self, char *a2, hkString::Self *a3);
  hkParserBuffer::Self * matchAndConsume(hkParserBuffer::Self *self, char *a2, hkString::Self *a3);
} // namespace hkParserBuffer
namespace hkPlaneEquationUtil {
  uint32_t * findTriPlaneIntersectionPoint(uint32_t *a1, uint32_t *a2, int a3, int a4, int a5, int a6);
  uint32_t * findPlanarIntersections(uint32_t *a1, float *a2, uint32_t *a3, int a4, int a5, float *a6, float *a7);
  char * isNextIntersectionPoint(char *a1, float *a2, uint32_t *a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7);
  uint32_t * getStartingPoint(uint32_t *a1, uint32_t *a2, int *a3, int *a4, float *a5, float *a6);
  int calculateIntersectionLine(hkPlaneEquationUtil::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, int a3, int a4, int a5);
  const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> ** walkAlongEdge(const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> **a1, hkPlaneEquationUtil::Self *a2, hkMemoryAllocator::Self *a3, hkMemoryAllocator::Self *a4);
  unsigned int * weldXsortedVertices(hkPlaneEquationUtil::Self *self, int *a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
  hkPlaneEquationUtil::Self * getConvexVerticesFromPlaneEquations(hkPlaneEquationUtil::Self *self, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3);
} // namespace hkPlaneEquationUtil
namespace hkPostFinishAttribute {
  void * staticClass();
} // namespace hkPostFinishAttribute
namespace hkProcessRegisterUtil {
  int registerAllCommonProcesses();
} // namespace hkProcessRegisterUtil
namespace hkPseudoRandomGenerator {
  long double getRandReal01(hkPseudoRandomGenerator::Self *self);
  hkRotationf::Self * getRandomRotation(hkPseudoRandomGenerator::Self *self, hkRotationf::Self *a2);
  __m128 * getRandomRotation(hkPseudoRandomGenerator::Self *a1, __m128 *a2);
  void getRandomVector11(hkPseudoRandomGenerator::Self *self, hkVector4f::Self *a2);
  void getRandomVectorRange(hkPseudoRandomGenerator::Self *self, float a2, hkVector4f::Self *a3);
  void getRandomVector01(hkPseudoRandomGenerator::Self *self, hkVector4f::Self *a2);
  const hkVector4f::Self * getRandomVectorRange(hkPseudoRandomGenerator::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
  hkVector4f::Self * getRandomPointInTriangle(hkPseudoRandomGenerator::Self *self, __m128 *a2, __m128 *a3, __m128 *a4, hkVector4f::Self *a5);
  char * randomizeMemory(hkPseudoRandomGenerator::Self *self, char *a2, int a3);
} // namespace hkPseudoRandomGenerator
namespace hkQTransform {
  void * staticClass();
} // namespace hkQTransform
namespace hkQTransformf {
  void * staticClass();
} // namespace hkQTransformf
namespace hkQsTransformf {
  float * fastRenormalizeQuaternionBatch(hkQsTransformf::Self *self, hkQsTransformf::Self *a2);
  float * fastRenormalizeBatch(hkQsTransformf::Self *self, hkQsTransformf::Self *a2, hkQsTransformf::Self *a3);
  float * fastRenormalizeBatch_ea156a260(hkQsTransformf::Self *self, hkQsTransformf::Self *a2, hkQsTransformf::Self *a3);
  float * get4x4ColumnMajor(hkQsTransformf::Self *self, float *a2);
  int setFromTransformNoScale(hkQsTransformf::Self *self, const hkTransformf::Self *a2);
  int copyToTransformNoScale(hkQsTransformf::Self *self, hkTransformf::Self *a2);
  hkQsTransformf::Self * setFromTransform(hkQsTransformf::Self *self, const hkQTransformf::Self *a2);
  float * copyToTransform(hkQsTransformf::Self *self, hkTransformf::Self *a2);
  int isOk(hkQsTransformf::Self *self, float a2);
  bool isApproximatelyEqual(hkQsTransformf::Self *self, const hkQsTransformf::Self *a2, float a3);
  bool set4x4ColumnMajor(hkQsTransformf::Self *self, float *a2);
  bool setFromTransform(hkQsTransformf::Self *self, const hkTransformf::Self *a2);
  bool set(hkQsTransformf::Self *self, const hkMatrix4f::Self *a2);
} // namespace hkQsTransformf
namespace hkQuaternionUtilImpl_float_id_b67eb8 {
  void computeShortestRotation(hkQuaternionUtilImpl<float> *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
} // namespace hkQuaternionUtilImpl_float_id_b67eb8
namespace hkQuaterniond {
  void setAxisAngle(double *a1, double *a2, double *a3);
  void setAxisAngle(double *a1, double *a2, double a3);
  void setAxisAngle_Approximate(double *a1, double *a2, double *a3);
  void setFromEulerAngles(double *a1, double *a2, double *a3, double *a4);
  void setFromEulerAngles(hkQuaterniond::Self *self, double a2, double a3, double a4);
  void setFromEulerAngles_Approximate(double *a1, double *a2, double *a3, double *a4);
  hkQuaterniond::Self * getAngleSr(hkQuaterniond::Self *self, int a2);
  bool isOk(hkQuaterniond::Self *self, double a2);
  hkQuaterniond::Self * set(hkQuaterniond::Self *self, const hkRotationd::Self *a2);
  int setFlippedRotation(int a1, int a2);
  void setSlerp(double *a1, double *a2, double *a3, double *a4);
  void setBarycentric(double *a1, int a2, double *a3);
  void removeAxisComponent(int a1, int a2);
  hkQuaterniond::Self * decomposeRestAxis(double *a1, double *a2, uint32_t *a3, double *a4);
} // namespace hkQuaterniond
namespace hkQuaternionf {
  void setAxisAngle(float *a1, float *a2, float *a3);
  void setAxisAngle(hkQuaternionf::Self *self, const hkVector4f::Self *a2, float a3);
  void setAxisAngle_Approximate(float *a1, float *a2, float *a3);
  void setFromEulerAngles(float *a1, float *a2, float *a3, float *a4);
  void setFromEulerAngles(hkQuaternionf::Self *self, float a2, float a3, float a4);
  void setFromEulerAngles_Approximate(float *a1, float *a2, float *a3, float *a4);
  hkQuaternionf::Self * getAngleSr(hkQuaternionf::Self *self, int a2);
  bool isOk(hkQuaternionf::Self *self, float a2);
  hkQuaternionf::Self * set(hkQuaternionf::Self *self, const hkRotationf::Self *a2);
  hkQuaternionf::Self * setFlippedRotation(hkQuaternionf::Self *self, const hkVector4f::Self *a2);
  __m128 * setSlerp(__m128 *a1, float *a2, float *a3, float *a4);
  __m128 * setBarycentric(hkQuaternionf::Self *self, const hkQuaternionf::Self *a2, const hkVector4f::Self *a3);
  void removeAxisComponent(hkQuaternionf::Self *self, const hkVector4f::Self *a2);
  int decomposeRestAxis(float *a1, float *a2, float *a3, float *a4);
} // namespace hkQuaternionf
namespace hkRadixSort {
  int sort16(int a1, int a2, int a3);
  int sort32(uint8_t *a1, int a2, uint8_t *a3);
  uint8_t * sort64(uint8_t *a1, int a2, uint8_t *a3);
} // namespace hkRadixSort
namespace hkRangeInt32Attribute {
  void * staticClass();
} // namespace hkRangeInt32Attribute
namespace hkRangeRealAttribute {
  void * staticClass();
} // namespace hkRangeRealAttribute
namespace hkRecallAllocator {
  hkRecallAllocator::Self * resetPeakMemoryStatistics(hkRecallAllocator::Self *self);
  int getAllocatedSize(hkRecallAllocator::Self *self, const void *a2, int a3);
  void Destroy(hkRecallAllocator::Self *self);
  void Destroy_ea15885e0(hkRecallAllocator::Self *self);
  uint32_t * blockFree(hkRecallAllocator::Self *self, uint32_t *a2, int a3);
  int getMemoryStatistics(uint32_t *a1, uint32_t *a2);
  uint32_t * blockAlloc(hkRecallAllocator::Self *self, int a2);
  void Construct(hkRecallAllocator::Self *self, hkMemoryAllocator::Self *a2);
  hkRecallAllocator::Self * init(hkRecallAllocator::Self *self, hkMemoryAllocator::Self *a2);
} // namespace hkRecallAllocator
namespace hkRefCountedProperties {
  namespace Entry {
    void * staticClass();
  } // namespace Entry
  extern uintptr_t Members;
  void * staticClass();
  void Construct(hkRefCountedProperties::Self *self);
  void Construct();
  void Destroy(hkRefCountedProperties::Self *self);
  int addPropertyInternal(hkMemoryAllocator::Self *a1, int16_t a2, int a3, int a4);
  int removeProperty(hkRefCountedProperties::Self *self, int a2);
  int accessProperty(hkRefCountedProperties::Self *self, uint16_t a2);
  void Construct(hkRefCountedProperties::Self *self, const hkRefCountedProperties::Self *a2);
  void replaceProperty(hkRefCountedProperties::Self *self, uint16_t a2, hkReferencedObject::Self *a3);
} // namespace hkRefCountedProperties
namespace hkRefVariant {
  void Construct(hkRefVariant::Self *self, uint32_t *a2);
  uint32_t * Construct(uint32_t *a1, int *a2);
  int set(hkRefVariant::Self *self, int32_t *a2);
  int getClass(hkRefVariant::Self *self);
} // namespace hkRefVariant
namespace hkReferencedObject {
  extern uintptr_t Members;
  void Destroy(hkReferencedObject::Self *self);
  int getClassType();
  hkReferencedObject::Self * deleteThisReferencedObject(hkReferencedObject::Self *self);
  void Destroy_ea154bec0(hkReferencedObject::Self *self);
  int initializeLock();
  int deinitializeLock();
  int setLockMode(int a1);
  uint32_t * lockInit(int a1);
  int getLockMode();
  int lockAll();
  int unlockAll();
  const hkReferencedObject::Self *const * addReferences(hkReferencedObject::Self *self, const hkReferencedObject::Self *const *a2, int a3);
  int removeReferences(hkReferencedObject::Self *self, const hkReferencedObject::Self *const *a2, int a3);
  int getLockCriticalSection();
  void * staticClass();
} // namespace hkReferencedObject
namespace hkReferencedObjectLock {
  void Destroy(hkReferencedObjectLock::Self *self);
  void Destroy_ea154bfa0(hkReferencedObjectLock::Self *self);
} // namespace hkReferencedObjectLock
namespace hkRelocationInfo {
  void Destroy(hkRelocationInfo::Self *self);
  int applyLocalAndGlobal(hkRelocationInfo::Self *self, char *a2);
  uint32_t * addImport(hkRelocationInfo::Self *self, int a2, hkString::Self *a3);
} // namespace hkRelocationInfo
namespace hkReplayStreamReader {
  hkReplayStreamReader::Self * isOk(hkReplayStreamReader::Self *self, int a2);
  size_t read(hkReplayStreamReader::Self *self, hkString::Self *a2, size_t a3);
  void Destroy(hkReplayStreamReader::Self *self);
  void Destroy_ea18eb7e0(hkReplayStreamReader::Self *self);
} // namespace hkReplayStreamReader
namespace hkRotationd {
  hkRotationd::Self * set(hkRotationd::Self *self, const hkQuaterniond::Self *a2);
  hkRotationd::Self * setAxisAngle(hkRotationd::Self *a1, int a2, int64_t a3);
  hkRotationd::Self * setAxisAngle(hkRotationd::Self *a1, int a2, int a3);
  bool isOrthonormal(hkRotationd::Self *self, double a2);
  int isOk(hkRotationd::Self *self);
  hkRotationd::Self * renormalize(hkRotationd::Self *self);
} // namespace hkRotationd
namespace hkRotationf {
  hkRotationf::Self * set(hkRotationf::Self *self, const hkQuaternionf::Self *a2);
  hkRotationf::Self * setAxisAngle(hkRotationf::Self *self, const hkVector4f::Self *a2, float a3);
  hkRotationf::Self * setAxisAngle(hkRotationf::Self *a1, int a2, int a3);
  bool isOrthonormal(hkRotationf::Self *self, float a2);
  int isOk(hkRotationf::Self *self);
  hkRotationf::Self * renormalize(hkRotationf::Self *self);
} // namespace hkRotationf
namespace hkScriptableAttribute {
  void * staticClass();
} // namespace hkScriptableAttribute
namespace hkSemanticsAttribute {
  void * staticClass();
} // namespace hkSemanticsAttribute
namespace hkSemaphore {
  void Construct(hkSemaphore::Self *self, int a2, int a3, int a4);
  void Destroy(hkSemaphore::Self *self);
  int acquire(hkSemaphore::Self *self);
  int release(hkSemaphore::Self *self, int a2);
  int acquire_ea1a7f780(hkSemaphore::Self *self);
  int release(hkSemaphore::Self *self, hkSemaphore::Self *a2);
} // namespace hkSemaphore
namespace hkSetIntFloatPair {
  void * staticClass();
} // namespace hkSetIntFloatPair
namespace hkSetUint32 {
  void * staticClass();
} // namespace hkSetUint32
namespace hkSetUint64 {
  void * staticClass();
} // namespace hkSetUint64
namespace hkSimdFloat32_AdvancedInterface {
  namespace unroll_setDiv_hkMathAccuracyMode_1_hkM_dd46aa {
    float * apply(float *a1, float *a2, unsigned int *a3);
  } // namespace unroll_setDiv_hkMathAccuracyMode_1_hkM_dd46aa
  namespace unroll_setReciprocal_hkMathAccuracyMode_1_hkM_821991 {
    float * apply(float *a1, unsigned int *a2);
  } // namespace unroll_setReciprocal_hkMathAccuracyMode_1_hkM_821991
  extern uintptr_t unroll_setDiv;
  extern uintptr_t unroll_setReciprocal;
} // namespace hkSimdFloat32_AdvancedInterface
namespace hkSimdInt_128_cf2f01 {
  int setShiftLeft(hkSimdInt<128> *self, const hkSimdInt<128> *a2, int a3);
  int setShiftRight(hkSimdInt<128> *self, const hkSimdInt<128> *a2, int a3);
  unsigned int countLeadingZeros(hkSimdInt<128> *self);
  uint64_t setMul(hkSimdInt<128> *self, const hkSimdInt<128> *a2, int64_t a3);
  unsigned int countTrailingZeros(hkSimdInt<128> *self);
  int setUnsignedDiv(hkSimdInt<128> *self, const hkSimdInt<128> *a2, const hkSimdInt<128> *a3);
} // namespace hkSimdInt_128_cf2f01
namespace hkSimdInt_256_cd9042 {
  uint64_t setMul(hkSimdInt<256> *self, const hkSimdInt<128> *a2, int64_t a3);
  int computeDiv32(hkSimdInt<256> *self, const hkSimdInt<256> *a2);
  uint64_t setMul(hkSimdInt<256> *self, const hkSimdInt<128> *a2, const hkSimdInt<128> *a3);
  int setAbs(hkSimdInt<256> *self, const hkSimdInt<256> *a2);
  uint64_t setUnsignedMul(hkSimdInt<256> *self, const hkSimdInt<128> *a2, const hkSimdInt<128> *a3);
  int countLeadingZeros(hkSimdInt<256> *self);
  int setShiftLeft(hkSimdInt<256> *self, const hkSimdInt<256> *a2, int a3);
  int setShiftRight(hkSimdInt<256> *self, const hkSimdInt<256> *a2, int a3);
  int setUnsignedMul(hkSimdInt<256> *self, const hkSimdInt<256> *a2, const hkSimdInt<256> *a3);
  int32_t computeUnsignedDivMod(hkSimdInt<256> *self, const hkSimdInt<256> *a2, const hkSimdInt<256> *a3, hkSimdInt<256> *a4);
  int compareFractions(hkSimdInt<256> *self, const hkSimdInt<256> *a2, const hkSimdInt<256> *a3, const hkSimdInt<256> *a4);
  void setShiftRight_128_839da1(hkSimdInt<256> *self, const hkSimdInt<256> *a2);
} // namespace hkSimdInt_256_cd9042
namespace hkSimdInt_512_c37013 {
  int setUnsignedMul(hkSimdInt<512> *self, const hkSimdInt<256> *a2, const hkSimdInt<256> *a3);
  int64_t setAdd(hkSimdInt<512> *self, const hkSimdInt<512> *a2, const hkSimdInt<512> *a3);
  int64_t increment(hkSimdInt<512> *self);
  int setMul(hkSimdInt<512> *self, const hkSimdInt<256> *a2, const hkSimdInt<256> *a3);
  int32_t setAbs(hkSimdInt<512> *self, __m128i *a2);
  int setShiftLeft(hkSimdInt<512> *self, const hkSimdInt<512> *a2, int a3);
  int setUnsignedMul(hkSimdInt<512> *self, const hkSimdInt<512> *a2, const hkSimdInt<512> *a3);
  int computeUnsignedDivMod(hkSimdInt<512> *self, const hkSimdInt<512> *a2, const hkSimdInt<512> *a3, hkSimdInt<512> *a4);
  int compareFractions(__m128i *self, __m128i *a2, __m128i *a3, __m128i *a4);
  void setShiftLeft_256_af816c(hkSimdInt<512> *self, const hkSimdInt<512> *a2);
  void setShiftRight_256_a7680b(hkSimdInt<512> *self, const hkSimdInt<512> *a2);
} // namespace hkSimdInt_512_c37013
namespace hkSimpleLocalFrame {
  void * staticClass();
  unsigned int getName(hkSimpleLocalFrame::Self *self);
  int getParentFrame(hkSimpleLocalFrame::Self *self);
  hkSimpleLocalFrame::Self * setParentFrame(hkSimpleLocalFrame::Self *self, const hkLocalFrame::Self *a2);
  int getGroup(hkSimpleLocalFrame::Self *self);
  hkTransformf::Self * getLocalTransform(hkSimpleLocalFrame::Self *self, hkTransformf::Self *a2);
  hkVector4f::Self * getLocalPosition(hkSimpleLocalFrame::Self *self, hkVector4f::Self *a2);
  int getNumChildFrames(hkSimpleLocalFrame::Self *self);
  int getChildFrame(hkSimpleLocalFrame::Self *self, int a2);
  int getNearbyFrames(int a1, hkVector4f::Self *a2, int64_t a3);
  hkSimpleLocalFrame::Self * setLocalTransform(hkSimpleLocalFrame::Self *self, const hkTransformf::Self *a2);
  void Destroy(hkSimpleLocalFrame::Self *self);
  void Destroy_ea1590a70(hkSimpleLocalFrame::Self *self);
  int setGroup(hkSimpleLocalFrame::Self *self, const hkLocalFrameGroup::Self *a2);
} // namespace hkSimpleLocalFrame
namespace hkSimpleProperty {
  void * staticClass();
} // namespace hkSimpleProperty
namespace hkSimplePropertyValue {
  void * staticClass();
} // namespace hkSimplePropertyValue
namespace hkSingletonInitNode {
  void populate(hkSingletonInitNode::Self *self, hkSingletonInitNode::Self *a2);
  void depopulate(hkSingletonInitNode::Self *self, hkSingletonInitNode::Self *a2);
  hkSingletonInitNode::Self * findByName(hkSingletonInitNode::Self *self, hkString::Self *a2);
} // namespace hkSingletonInitNode
namespace hkSmallArrayUtil {
  extern uintptr_t _reserve;
  extern uintptr_t _reserveMore;
  void * reserve(const void **self, void *a2, int a3);
  void * reserveMore(const void **self, void *a2);
} // namespace hkSmallArrayUtil
namespace hkSolverAllocator {
  int getAllocatedSize(hkSolverAllocator::Self *self, const void *a2, int a3);
  int getMemoryStatistics(uint32_t *a1, uint32_t *a2);
  hkSolverAllocator::Self * resetPeakMemoryStatistics(hkSolverAllocator::Self *self);
  void * blockFree(hkSolverAllocator::Self *self, void *a2, int a3);
  int bufFree(char **self, char *a2, int a3);
  void Destroy(hkSolverAllocator::Self *self);
  void Destroy_ea15890b0(hkSolverAllocator::Self *self);
  void Construct(hkSolverAllocator::Self *self);
  int setBuffer(hkSolverAllocator::Self *self, char *a2, int a3);
  pthread_mutex_t * allocate(hkSolverAllocator::Self *self, int *a2, bool a3);
  pthread_mutex_t * blockAlloc(hkSolverAllocator::Self *self, int a2);
  pthread_mutex_t * bufAlloc(hkSolverAllocator::Self *self, int *a2);
  bool canAllocSingleBlock(hkSolverAllocator::Self *self, int a2);
} // namespace hkSolverAllocator
namespace hkSphere {
  extern uintptr_t Members;
  void * staticClass();
} // namespace hkSphere
namespace hkStackTracer {
  namespace CallTree {
    int quit(hkStackTracer::CallTree::Self *self);
    void Destroy(hkStackTracer::CallTree::Self *self);
    int getTraces(hkStackTracer::CallTree::Self *self, hkArray<unsigned long, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
    hkStackTracer::CallTree::Self * swap(hkStackTracer::CallTree::Self *self, hkStackTracer::CallTree::Self *a2);
    hkStackTracer::CallTree::Self * Construct(hkStackTracer::CallTree::Self *self, const hkStackTracer::CallTree::Self *a2);
    int opAssign(hkStackTracer::CallTree::Self *self, const hkStackTracer::CallTree::Self *a2);
    int getCallStack(hkStackTracer::CallTree::Self *self, int a2, unsigned int *a3, int a4);
    int getCallStackSize(hkStackTracer::CallTree::Self *self, int a2);
    int removeNodeIfUnused(hkStackTracer::CallTree::Self *self, int a2);
    int releaseCallStack(hkStackTracer::CallTree::Self *self, int a2);
    int getFreeNode(hkStackTracer::CallTree::Self *self);
    int insertCallStack(hkStackTracer::CallTree::Self *self, const unsigned int *a2, int a3);
    hkStackTracer::CallTree::Self * isEmpty(hkStackTracer::CallTree::Self *self, int a2);
    void dumpTrace(hkStackTracer::CallTree::Self *self, int a2, hkOstream::Self *a3);
    int insertCallStack(hkStackTracer::CallTree::Self *self);
  } // namespace CallTree
  void Destroy(hkStackTracer::Self *self);
  void Destroy_ea15617b0(hkStackTracer::Self *self);
  void Construct(hkStackTracer::Self *self);
  int dumpStackTrace(hkStackTracer::Self *self, const unsigned int *a2, int a3, void (*a4)(const char *, void *), void *a5);
  int getStackTrace();
  void refreshSymbols();
  void getModuleInfo();
  int getImplementation();
  void replaceImplementation();
  void setNeedsSymInitialize();
} // namespace hkStackTracer
namespace hkStaticClassNameRegistry {
  void Destroy(hkStaticClassNameRegistry::Self *self);
  void Destroy_ea18849f0(hkStaticClassNameRegistry::Self *self);
  int getName(hkStaticClassNameRegistry::Self *self);
  void Construct(hkStaticClassNameRegistry::Self *self, hkClass::Self *const *a2, int a3, const char *a4);
  void Construct(hkStaticClassNameRegistry::Self *self, const hkClass::Self *const *a2, int a3, const char *a4);
  int checkIfReady(hkStaticClassNameRegistry::Self *self);
  int getClassByName(hkClass::Self ***self, hkString::Self *a2);
  int getClasses(hkStaticClassNameRegistry::Self *a1, int *a2);
} // namespace hkStaticClassNameRegistry
namespace hkStopwatch {
  long double divide64(int64_t self, int64_t a2);
  int64_t getTickCounter();
  int64_t getTicksPerSecond();
  long double secondsFromTicks(uint64_t ticks);
} // namespace hkStopwatch
namespace hkStreamReader {
  int isSeekTellSupported();
  int skip(hkStreamReader::Self *self, int a2);
  int peek();
  void Destroy(hkStreamReader::Self *self);
  void Destroy_ea154a510(hkStreamReader::Self *self);
} // namespace hkStreamReader
namespace hkStreamWriter {
  void flush();
  hkStreamWriter::Self * seekTellSupported(hkStreamWriter::Self *self);
  uint32_t * seek(uint32_t *a1);
  int tell();
  hkStreamWriter::Self * isBuffered(hkStreamWriter::Self *self);
  void Destroy(hkStreamWriter::Self *self);
  void Destroy_ea158a5b0(hkStreamWriter::Self *self);
} // namespace hkStreamWriter
namespace hkString {
  hkString::Self * toUpper(hkString::Self *self);
  hkString::Self * toLower(hkString::Self *self);
  int vsnprintf(hkString::Self *self, size_t maxlen, char *format, __gnuc_va_list __varargs);
  int snprintf(hkString::Self *self, size_t maxlen, char *format, ...);
  int sprintf(hkString::Self *self, char *format, ...);
  int strCmp(hkString::Self *self, char *s2);
  int strNcmp(hkString::Self *self, char *s2, size_t n);
  int strCasecmp(hkString::Self *self, const char *a2);
  int strNcasecmp(hkString::Self *self, const char *a2, const char *a3);
  char * strCpy(hkString::Self *self, char *src);
  char * strNcpy(hkString::Self *self, char *src, char *n);
  size_t strLen(hkString::Self *self);
  char * strCat(hkString::Self *self, char *src);
  char * strNcat(hkString::Self *self, char *src, char *n);
  unsigned int atoi(hkString::Self *self, const char *base);
  int64_t atoll(hkString::Self *self, const char *base);
  uint64_t atoull(hkString::Self *self, const char *base);
  long double atof(hkString::Self *self);
  char * strStr(hkString::Self *self, char *needle);
  char * strChr(hkString::Self *self, const char *c);
  char * strRchr(hkString::Self *self, const char *c);
  hkString::Self * strDup(hkString::Self *self, hkMemoryRouter::Self *a2);
  hkMemoryAllocator::Self * strFree(hkString::Self *self, hkMemoryRouter::Self *a2);
  hkMemoryAllocator::Self * strFree(hkString::Self *self);
  hkString::Self * strNdup(hkString::Self *self, char *a2, hkMemoryRouter::Self *a3);
  hkString::Self * strDup(hkString::Self *self);
  hkString::Self * strNdup(hkString::Self *self, char *a2);
  hkString::Self * strLwr(hkString::Self *self);
  hkString::Self * strUpr(hkString::Self *self);
  void * memCpy(hkString::Self *self, void *src, size_t n);
  void * memMove(hkString::Self *self, void *src, size_t n);
  void * memSet(hkString::Self *self, void *c, size_t n);
  int memCmp(hkString::Self *self, void *s2, size_t n);
  uint8_t * findAllOccurrences(uint8_t *a1, hkString::Self *a2, char *s, hkMemoryAllocator::Self *a4, int a5);
  hkString::Self * beginsWith(hkString::Self *self, const char *a2, const char *a3);
  hkString::Self * beginsWithCase(hkString::Self *self, const char *a2, char *a3);
  hkString::Self * endsWith(hkString::Self *self, hkString::Self *a2, hkString::Self *a3);
  hkString::Self * endsWithCase(hkString::Self *self, hkString::Self *a2, hkString::Self *a3);
  int lastIndexOf(hkString::Self *self, const char *a2);
  int indexOf(hkString::Self *self, const char *a2, int a3, int a4);
  int memClear128(hkString::Self *self, int a2);
} // namespace hkString
namespace hkStringBuf {
  void Construct(hkStringBuf::Self *self, hkString::Self *a2);
  void Construct(hkStringBuf::Self *self, char *a2, size_t a3);
  void Construct(hkStringBuf::Self *self, const hkStringBuf::Self *a2);
  hkStringBuf::Self * opAssign(hkStringBuf::Self *self, const hkStringBuf::Self *a2);
  hkStringBuf::Self * opAssign(hkStringBuf::Self *self, hkString::Self *a2);
  void Construct(hkStringBuf::Self *self, const hkStringPtr::Self *a2);
  int indexOf(hkStringBuf::Self *self, char a2, int a3, int a4);
  int indexOf(hkStringBuf::Self *self, char *a2, int a3);
  int indexOfCase(hkStringBuf::Self *self, char *a2);
  int lastIndexOf(hkStringBuf::Self *self, char a2, int a3, int a4);
  int lastIndexOf(hkString::Self **self, char *a2);
  int compareTo(hkString::Self **self, char *a2);
  int compareToIgnoreCase(hkString::Self **self, char *a2);
  hkStringBuf::Self * opLt(hkStringBuf::Self *self, const char *a2, char *a3);
  bool opEq(hkString::Self **self, char *a2);
  int startsWith(hkStringBuf::Self *self, char *a2);
  int startsWithCase(hkStringBuf::Self *self, char *a2);
  int endsWith(hkStringBuf::Self *self, hkString::Self *a2);
  int endsWithCase(hkStringBuf::Self *self, hkString::Self *a2);
  int split(hkStringBuf::Self *a1, char a2, hkMemoryAllocator::Self *a3);
  uint8_t * clear(hkStringBuf::Self *self);
  int printf(hkStringBuf::Self *self, char *a2, ...);
  hkStringBuf::Self * opAddAssign(hkStringBuf::Self *self, hkString::Self *a2);
  hkStringBuf::Self * appendJoin(hkStringBuf::Self *self, hkString::Self *a2, const char *a3, const char *a4, const char *a5, const char *a6, const char *a7);
  void Construct(hkStringBuf::Self *self, hkString::Self *a2, char *a3, char *a4, char *a5, char *a6, char *a7);
  hkStringBuf::Self * setJoin(hkStringBuf::Self *self, hkString::Self *a2, char *a3, char *a4, char *a5, char *a6, char *a7);
  unsigned int chompStart(hkStringBuf::Self *self, int a2);
  void chompEnd(hkStringBuf::Self *self, int a2);
  hkMemUtil::Self * slice(hkMemUtil::Self **self, int a2, size_t a3);
  void * set(hkStringBuf::Self *self, hkString::Self *a2, signed int a3);
  void append(hkStringBuf::Self *self, hkString::Self *a2, int a3);
  int appendPrintf(hkStringBuf::Self *self, char *a2, ...);
  hkStringBuf::Self * insert(hkStringBuf::Self *self, int a2, hkString::Self *a3, int a4);
  hkStringBuf::Self * prepend(hkStringBuf::Self *self, char *a2, int a3);
  signed int pathBasename(hkStringBuf::Self *self);
  hkMemUtil::Self * pathDirname(hkStringBuf::Self *self);
  uint8_t * pathExtension(hkStringBuf::Self *self);
  hkStringBuf::Self * pathAppend(hkStringBuf::Self *self, hkString::Self *a2, const char *a3, const char *a4);
  int replace(uint32_t *a1, char a2, char a3, int a4);
  int pathNormalize(hkStringBuf::Self *self);
  int replace(hkStringBuf::Self *a1, hkString::Self *a2, hkString::Self *a3, int a4);
  int lowerCase();
  int upperCase();
  hkStringBuf::Self * getArray(hkStringBuf::Self *self);
} // namespace hkStringBuf
namespace hkStringMap_unsigned_int_hkContainer_096aa1 {
  int opNew();
  void opDelete(void *a1);
  unsigned int opNew(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  unsigned int opNewArray(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, unsigned int a2);
  void opDelete();
  void opDeleteArray();
  void Construct(hkStringMap_Raw *self);
  int insert(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  int findKey(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkString::Self *a2);
  int findOrInsertKey(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  hkStringMap<unsigned int, hkContainerHeapAllocator::Self> * hasKey(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3);
  int getOrInsert(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  int getWithDefault(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkString::Self *a2, unsigned int a3);
  hkStringMap<unsigned int, hkContainerHeapAllocator::Self> * get(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3, uint32_t *a4);
  unsigned int remove(int *a1, unsigned int a2);
  hkStringMap<unsigned int, hkContainerHeapAllocator::Self> * remove(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2, hkString::Self *a3);
  int getSize(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self);
  hkStringMap<unsigned int, hkContainerHeapAllocator::Self> * isOk(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, int *a2);
  int getIterator(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self);
  int getKey(uint32_t *a1, int a2);
  int getValue(uint32_t *a1, int a2);
  int setValue(uint32_t *a1, int a2, int a3);
  int getNext(uint32_t *a1, int a2);
  bool * isValid(bool *a1, int a2, int a3);
  int clear(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self);
  void reset(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self);
  hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * swap(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *a2);
  void merge(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, const hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *a2);
  int getCapacity(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self);
  int reserve(hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *self, int a2);
} // namespace hkStringMap_unsigned_int_hkContainer_096aa1
namespace hkStringObject {
  void Destroy(hkStringObject::Self *self);
  void Destroy_ea15668a0(hkStringObject::Self *self);
  void * staticClass();
} // namespace hkStringObject
namespace hkStringPtr {
  void Construct(hkStringPtr::Self *self);
  void Construct(hkStringPtr::Self *self, hkString::Self *a2);
  inline void Construct(hkStringPtr::Self *self, decltype(nullptr)) { Construct(self, static_cast<hkString::Self *>(nullptr)); }
  void Construct(hkStringPtr::Self *self, hkString::Self *a2, int a3);
  void Construct(hkStringPtr::Self *self, const hkStringPtr::Self *a2);
  void Construct();
  void Destroy(hkStringPtr::Self *self);
  hkStringPtr::Self * opAssign(hkStringPtr::Self *self, hkString::Self *a2);
  inline hkStringPtr::Self * opAssign(hkStringPtr::Self *self, decltype(nullptr)) { return opAssign(self, static_cast<hkString::Self *>(nullptr)); }
  hkStringPtr::Self * opAssign(hkStringPtr::Self *self, const hkStringPtr::Self *a2);
  int getLength(hkStringPtr::Self *self);
  int printf(hkStringPtr::Self *self, char *a2, ...);
  hkString::Self * set(hkStringPtr::Self *self, hkString::Self *a2, int a3);
  const char * setPointerAligned(hkStringPtr::Self *self, const char *a2);
} // namespace hkStringPtr
namespace hkSubStreamWriter {
  hkSubStreamWriter::Self * isOk(hkSubStreamWriter::Self *self, int a2);
  int write(hkSubStreamWriter::Self *self, const void *a2, int a3);
  int flush(hkSubStreamWriter::Self *self);
  hkSubStreamWriter::Self * seekTellSupported(hkSubStreamWriter::Self *self, int a2);
  int seek(int a1, int a2, int a3, int a4);
  int tell(hkSubStreamWriter::Self *self);
  void Destroy(hkSubStreamWriter::Self *self);
  void Destroy_ea18a09a0(hkSubStreamWriter::Self *self);
} // namespace hkSubStreamWriter
namespace hkSubString {
  hkSubString::Self * opEq(hkSubString::Self *self, const hkSubString::Self *a2, int a3);
  hkSubString::Self * opEq(hkSubString::Self *self, const char *a2, char *a3);
  unsigned int getInt(char **self);
  int calcHash(char **self);
  size_t opAssign(hkSubString::Self *self, hkString::Self *a2);
  int compareTo(char **self, const hkSubString::Self *a2);
} // namespace hkSubString
namespace hkSymmetricMatrixUtilImpl_float_id_22ffc7 {
  float * computeInverseBasisTransform(float *a1, float *a2, int a3);
} // namespace hkSymmetricMatrixUtilImpl_float_id_22ffc7
namespace hkSystemClock {
  int64_t getTickCounter();
  int64_t getTicksPerSecond();
} // namespace hkSystemClock
namespace hkThread {
  void Construct(hkThread::Self *self);
  pthread_t joinThread(pthread_t *self);
  void Destroy(pthread_t *self);
  hkThread::Self * startThread(hkThread::Self *self, void *(*a2)(void *), void *(*start_routine)(void *), char *arg, int a5);
  int getStatus(hkThread::Self *self);
  int64_t getChildThreadId(hkThread::Self *self);
  int getHandle(hkThread::Self *self);
  int64_t getMyThreadId();
} // namespace hkThread
namespace hkThreadMemory {
  int bufAlloc(hkThreadMemory::Self *self, int *a2);
  int bufFree(hkThreadMemory::Self *self, void *a2, int a3);
  int getMemoryStatistics(int a1, uint32_t *a2);
  int getAllocatedSize(hkThreadMemory::Self *self, const void *a2, int a3);
  void * blockAllocBatch(hkThreadMemory::Self *self, void **a2, void *a3, int a4);
  int blockFreeBatch(hkThreadMemory::Self *self, void **a2, int a3, int a4);
  char initLookupTables(hkThreadMemory::Self *self);
  int getCachedSizeUnchecked(hkThreadMemory::Self *self);
  hkMemoryAllocator::Self * setMemory(hkThreadMemory::Self *self, hkMemoryAllocator::Self *a2, int a3);
  void Construct(hkThreadMemory::Self *self);
  void Construct(hkThreadMemory::Self *self, hkMemoryAllocator::Self *a2);
  int onRowEmpty(hkThreadMemory::Self *self, int a2);
  uint32_t * blockAlloc(hkThreadMemory::Self *self, int a2);
  char * onRowFull(hkThreadMemory::Self *self, int a2, uint32_t *a3);
  char * blockFree(hkThreadMemory::Self *self, uint32_t *a2, int a3);
  hkMemUtil::Self * bufRealloc(hkThreadMemory::Self *self, uint32_t *a2, signed int a3, int *a4);
  uint32_t * clearRow(hkThreadMemory::Self *self, int a2);
  uint32_t * releaseCachedMemory(hkThreadMemory::Self *self);
  void Destroy(hkThreadMemory::Self *self);
  void Destroy_ea1579a30(hkThreadMemory::Self *self);
} // namespace hkThreadMemory
namespace hkTraceStream {
  namespace Title {
    void * staticClass();
  } // namespace Title
} // namespace hkTraceStream
namespace hkTrackerArrayLayoutHandler {
  void Destroy(hkTrackerArrayLayoutHandler::Self *self);
  int getSize(hkTrackerArrayLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
  void Destroy_ea1a9a440(hkTrackerArrayLayoutHandler::Self *self);
  int getReferences(int a1, hkTrackerTypeTreeCache::Self **a2, int a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
} // namespace hkTrackerArrayLayoutHandler
namespace hkTrackerEnumLayoutHandler {
  void getReferences();
  void Destroy(hkTrackerEnumLayoutHandler::Self *self);
  int getSize(hkTrackerEnumLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
  void Destroy_ea1a99ea0(hkTrackerEnumLayoutHandler::Self *self);
} // namespace hkTrackerEnumLayoutHandler
namespace hkTrackerFlagsLayoutHandler {
  void getReferences();
  void Destroy(hkTrackerFlagsLayoutHandler::Self *self);
  int getSize(hkTrackerFlagsLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
  void Destroy_ea1a9c6b0(hkTrackerFlagsLayoutHandler::Self *self);
} // namespace hkTrackerFlagsLayoutHandler
namespace hkTrackerJobQueueDynamicDataLayoutHandler {
  int getSize();
  void Destroy(hkTrackerJobQueueDynamicDataLayoutHandler::Self *self);
  const char * getReferences(int a1, uint32_t *a2, int a3, hkTrackerTypeTreeNode::Self *a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
  void Destroy_ea1a9ce70(hkTrackerJobQueueDynamicDataLayoutHandler::Self *self);
} // namespace hkTrackerJobQueueDynamicDataLayoutHandler
namespace hkTrackerJobQueueLayoutHandler {
  int getSize();
  void Destroy(hkTrackerJobQueueLayoutHandler::Self *self);
  int getReferences(int a1, uint32_t *a2, int a3, hkTrackerTypeTreeNode::Self *a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
  void Destroy_ea1a9ce10(hkTrackerJobQueueLayoutHandler::Self *self);
} // namespace hkTrackerJobQueueLayoutHandler
namespace hkTrackerLayoutCalculator {
  extern uintptr_t _calcMemberNames;
  extern uintptr_t _calcTypeSizeFromMember;
  extern uintptr_t _createClassLayout;
  hkTrackerLayoutCalculator::Self * isDerived(hkTrackerLayoutCalculator::Self *self, const hkSubString::Self *a2, const hkSubString::Self *a3, char *a4);
  int clear(hkTrackerLayoutCalculator::Self *self);
  void Destroy(hkTrackerLayoutCalculator::Self *self);
  void Destroy_ea1a96940(hkTrackerLayoutCalculator::Self *self);
  int addHandler(hkTrackerLayoutCalculator::Self *self, hkString::Self *a2, hkTrackerLayoutHandler::Self *a3);
  void Construct(hkTrackerLayoutCalculator::Self *self, hkTrackerTypeTreeCache::Self *a2);
  int getHandler(hkTrackerLayoutCalculator::Self *self, const hkSubString::Self *a2);
  int setLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, const hkTrackerTypeLayout::Self *a3);
  int calcBasicSize(int a1);
  int calcBasicAlignment(int a1);
  int calcTypeSizeFromMember(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
  int setTypeSize(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, unsigned int a3);
  int createClassLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, int a3, int a4, int a5, int a6);
  unsigned int getLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
  uint32_t * calcTypeInfo(uint32_t *a1, int a2, int *a3, int *a4);
  int calcTypeSize(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
  int getReferencesRecursive(hkTrackerLayoutCalculator::Self *a1, uint32_t *a2, uint32_t *a3, int *a4, int *a5);
  int getReferences(hkTrackerLayoutCalculator::Self *a1, int a2, int *a3);
  unsigned int calcMembers(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, int16_t a3, int *a4, int a5, int a6);
  void calcMemberNames(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, hkStringBuf::Self *a3, int *a4, hkMemoryAllocator::Self *a5);
  int calcMemberNames(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, int *a3, hkMemoryAllocator::Self *a4);
  int flattenTypes(hkTrackerLayoutCalculator::Self *self);
} // namespace hkTrackerLayoutCalculator
namespace hkTrackerLayoutHandler {
  void Destroy(hkTrackerLayoutHandler::Self *self);
  void Destroy_ea1a96280(hkTrackerLayoutHandler::Self *self);
} // namespace hkTrackerLayoutHandler
namespace hkTrackerPadSpuLayoutHandler {
  int getSize();
  void Destroy(hkTrackerPadSpuLayoutHandler::Self *self);
  int getReferences(int a1, uint32_t *a2, uint32_t *a3, int a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
  void Destroy_ea1a989e0(hkTrackerPadSpuLayoutHandler::Self *self);
} // namespace hkTrackerPadSpuLayoutHandler
namespace hkTrackerPointerMapLayoutHandler {
  void Destroy(hkTrackerPointerMapLayoutHandler::Self *self);
  int getSize(hkTrackerPointerMapLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2);
  void Destroy_ea1a9a880(hkTrackerPointerMapLayoutHandler::Self *self);
  hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * getReferences(int a1, uint32_t *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
} // namespace hkTrackerPointerMapLayoutHandler
namespace hkTrackerQueueLayoutHandler {
  int getSize();
  void Destroy(hkTrackerQueueLayoutHandler::Self *self);
  void Destroy_ea1a9a130(hkTrackerQueueLayoutHandler::Self *self);
  int getReferences(int a1, uint32_t *a2, int *a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
} // namespace hkTrackerQueueLayoutHandler
namespace hkTrackerRefPtrLayoutHandler {
  int getSize();
  void Destroy(hkTrackerRefPtrLayoutHandler::Self *self);
  uint32_t * getReferences(int a1, uint32_t *a2, uint32_t *a3);
  void Destroy_ea1a99580(hkTrackerRefPtrLayoutHandler::Self *self);
} // namespace hkTrackerRefPtrLayoutHandler
namespace hkTrackerScanCalculator {
  extern uintptr_t _createSnapshot;
  hkTrackerScanSnapshot::Self * createSnapshot(hkTrackerScanCalculator::Self *self, const hkTrackerSnapshot::Self *a2, hkTrackerLayoutCalculator::Self *a3);
  hkTrackerScanSnapshot::Self * createSnapshot_ea1a96180(hkTrackerScanCalculator::Self *self, const hkTrackerSnapshot::Self *a2, hkTrackerLayoutCalculator::Self *a3);
} // namespace hkTrackerScanCalculator
namespace hkTrackerScanSnapshot {
  namespace Block { struct Self { uint8_t opaque[256]; }; template <typename... A> inline void Destroy(A...) {} }
  void Construct(hkTrackerScanSnapshot::Self *self, const hkTrackerSnapshot::Self *a2, hkTrackerLayoutCalculator::Self *a3);
  void Construct(hkTrackerScanSnapshot::Self *self);
  int getTraceText(hkTrackerScanSnapshot::Self *self, unsigned int a2);
  signed int setTraceText(hkTrackerScanSnapshot::Self *self, unsigned int a2, hkString::Self *a3);
  int clear(hkTrackerScanSnapshot::Self *self);
  void Destroy(hkTrackerScanSnapshot::Self *self);
  void Destroy_ea1a84c10(hkTrackerScanSnapshot::Self *self);
  uint32_t * addBlock(hkTrackerScanSnapshot::Self *self, const hkTrackerTypeTreeNode::Self *a2, const void *a3, unsigned int a4);
  unsigned int findBlock(hkTrackerScanSnapshot::Self *self, const void *a2);
  int getMemorySystemStatistics(hkTrackerScanSnapshot::Self *self);
  int calcOrderedTotalUsed(int a1, int a2);
  int calcTotalUsed(hkTrackerScanSnapshot::Self *self);
  hkMemoryAllocator::Self * findBlocksByType(int a1, int a2, hkMemoryAllocator::Self *a3);
  int findReferenceIndex(int a1, int a2, int a3);
  int orderBlocks(hkTrackerScanSnapshot::Self *self);
  int orderBlocks(int a1, int a2);
  int calcTotalUsed(void *a1, int a2);
} // namespace hkTrackerScanSnapshot
namespace hkTrackerSetLayoutHandler {
  int getSize();
  void Destroy(hkTrackerSetLayoutHandler::Self *self);
  int getReferences(int a1, uint32_t *a2, uint32_t *a3, int a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
  void Destroy_ea1a98e50(hkTrackerSetLayoutHandler::Self *self);
} // namespace hkTrackerSetLayoutHandler
namespace hkTrackerSnapshot {
  void Construct(hkTrackerSnapshot::Self *self);
  void Construct(hkTrackerSnapshot::Self *self, hkMemoryAllocator::Self *a2);
  void Construct(hkTrackerSnapshot::Self *self, const hkTrackerSnapshot::Self *a2);
  void Destroy(hkTrackerSnapshot::Self *self);
  hkTrackerSnapshot::Self * swap(hkTrackerSnapshot::Self *self, hkTrackerSnapshot::Self *a2);
  hkTrackerSnapshot::Self * checkConsistent(hkTrackerSnapshot::Self *self, uint32_t *a2);
  int findClassAllocation(hkTrackerSnapshot::Self *self, const void *a2);
  int findAllocationForClassAllocation(hkTrackerSnapshot::Self *self, const hkDefaultMemoryTracker::ClassAlloc::Self *a2);
  hkAlgorithm::Self * orderClassAllocs(hkTrackerSnapshot::Self *self);
  hkTrackerSnapshot::Self * init(hkTrackerSnapshot::Self *self, hkMemorySystem::Self *a2, hkDefaultMemoryTracker::Self *a3, int a4);
} // namespace hkTrackerSnapshot
namespace hkTrackerSnapshotUtil {
  int createSnapshot(hkTrackerSnapshotUtil::Self *self, const hkTrackerSnapshot::Self *a2);
  int createSnapshot(hkTrackerSnapshotUtil::Self *self);
  int createSnapshot();
} // namespace hkTrackerSnapshotUtil
namespace hkTrackerStringMapLayoutHandler {
  int getSize();
  void Destroy(hkTrackerStringMapLayoutHandler::Self *self);
  void Destroy_ea1a9c740(hkTrackerStringMapLayoutHandler::Self *self);
  bool * getReferences(int a1, uint32_t *a2, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a3, int a4, int a5, hkMemoryAllocator::Self *a6);
} // namespace hkTrackerStringMapLayoutHandler
namespace hkTrackerStringPtrLayoutHandler {
  int getSize();
  void Destroy(hkTrackerStringPtrLayoutHandler::Self *self);
  void Destroy_ea1a99f30(hkTrackerStringPtrLayoutHandler::Self *self);
  hkTrackerTypeTreeCache::Self * getReferences(int a1, uint32_t *a2, hkStringPtr::Self *a3, int a4, int a5, hkMemoryAllocator::Self *a6);
} // namespace hkTrackerStringPtrLayoutHandler
namespace hkTrackerTypeInit {
  extern uintptr_t s_initLinkedList[64];
  uint32_t * Construct(uint32_t *a1, int a2);
  uint32_t * registerTypes(hkTrackerTypeInit::Self *self);
} // namespace hkTrackerTypeInit
namespace hkTrackerTypeLayout {
  void Destroy(hkTrackerTypeLayout::Self *self);
  void Destroy_ea1a964c0(hkTrackerTypeLayout::Self *self);
} // namespace hkTrackerTypeLayout
namespace hkTrackerTypeTreeCache {
  void Destroy(hkTrackerTypeTreeCache::Self *self);
  void Destroy_ea1a99700(hkTrackerTypeTreeCache::Self *self);
  hkTrackerTypeTreeCache::Self * getTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, const char *a2, const hkTrackerTypeTreeNode::Self **a3, int *a4);
  int getTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
  int setTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2, const hkTrackerTypeTreeNode::Self *a3);
  uint32_t * newNode(uint32_t *a1, int a2);
  void Construct(hkTrackerTypeTreeCache::Self *self);
  int getNamedNode(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
  int newText(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
  uint32_t * newNamedNode(hkTrackerTypeTreeCache::Self *a1, int a2, hkString::Self *a3, char a4);
  uint32_t * newNamedNode(hkTrackerTypeTreeCache::Self *a1, int a2, int a3);
  int clear(hkTrackerTypeTreeCache::Self *self);
} // namespace hkTrackerTypeTreeCache
namespace hkTrackerTypeTreeNode {
  uint32_t * Construct(uint32_t *a1, int a2);
  hkTrackerTypeTreeNode::Self * isNamedType(hkTrackerTypeTreeNode::Self *self, uint32_t *a2);
  hkTrackerTypeTreeNode::Self * isNamedType(hkTrackerTypeTreeNode::Self *self, char *a2, char *a3);
  void dumpType(hkTrackerTypeTreeNode::Self *self, hkOstream::Self *a2);
  void dumpType(hkTrackerTypeTreeNode::Self *self, const hkTrackerTypeTreeNode::Self *a2);
} // namespace hkTrackerTypeTreeNode
namespace hkTrackerTypeTreeParser {
  extern uintptr_t _calcBuiltInType;
  extern uintptr_t _parseTerminalType;
  extern uintptr_t _parseTokens;
  extern uintptr_t _parseType;
  int calcBuiltInType(hkTrackerTypeTreeParser::Self *self);
  uint8_t * parseTokens(uint8_t *a1, hkTrackerTypeTreeParser::Self **a2, uint32_t *a3);
  uint32_t * parseTerminalType(unsigned int *a1, hkTrackerTypeTreeCache::Self *a2, const hkStringBuf::Self *a3);
  uint32_t * parseType(unsigned int *a1, hkTrackerTypeTreeCache::Self *a2);
  uint32_t * parseNewType(hkTrackerTypeTreeParser::Self **self, const hkSubString::Self *a2);
  const hkTrackerTypeTreeNode::Self * parseType(const hkTrackerTypeTreeNode::Self **self, const hkSubString::Self *a2);
  const hkTrackerTypeTreeNode::Self * parseType(hkTrackerTypeTreeParser::Self *self, const hkSubString::Self *a2);
} // namespace hkTrackerTypeTreeParser
namespace hkTransformf {
  float * get4x4ColumnMajor(hkTransformf::Self *self, float *a2);
  double * get4x4ColumnMajor(hkTransformf::Self *self, double *a2);
  hkTransformf::Self * set4x4ColumnMajor(hkTransformf::Self *self, const float *a2);
  hkTransformf::Self * set4x4ColumnMajor(hkTransformf::Self *self, const double *a2);
  hkTransformf::Self * setInverse(hkTransformf::Self *self, const hkTransformf::Self *a2);
  hkTransformf::Self * setMul(hkTransformf::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
  hkTransformf::Self * setMulEq(hkTransformf::Self *self, const hkTransformf::Self *a2);
  const hkQsTransformf::Self * setMul(hkTransformf::Self *self, const hkQsTransformf::Self *a2, const hkTransformf::Self *a3);
  const hkTransformf::Self * setMulInverseMul(hkTransformf::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
  int isOk(hkTransformf::Self *self);
  hkTransformf::Self * setMulMulInverse(hkTransformf::Self *self, const hkTransformf::Self *a2, const hkTransformf::Self *a3);
  int isApproximatelyEqual(hkTransformf::Self *self, const hkTransformf::Self *a2, float a3);
  bool isApproximatelyEqualSimd(float *a1, float *a2, float *a3);
} // namespace hkTransformf
namespace hkTypeInfoRegistry {
  int registerTypeInfo(hkTypeInfoRegistry::Self *self, hkString::Self **a2);
  hkTypeInfo * finishLoadedObject(hkTypeInfoRegistry::Self *self, void *a2, hkString::Self *a3);
  int getTypeInfo(hkTypeInfoRegistry::Self *self, hkString::Self *a2);
  hkTypeInfo * cleanupLoadedObject(hkTypeInfoRegistry::Self *self, void *a2, hkString::Self *a3);
  bool * merge(hkTypeInfoRegistry::Self *self, const hkTypeInfoRegistry::Self *a2);
  void Destroy(hkTypeInfoRegistry::Self *self);
  void Destroy_ea187ee90(hkTypeInfoRegistry::Self *self);
} // namespace hkTypeInfoRegistry
namespace hkTypeManager {
  namespace Type {
    extern uintptr_t _calcHash;
    extern uintptr_t _equals;
    extern uintptr_t _isEqual;
    int getTupleSize(hkTypeManager::Type::Self *self);
    int getTypeName(hkTypeManager::Type::Self *self);
    int calcHash(hkTypeManager::Type::Self *self);
    int calcHash_ea188f4f0(hkTypeManager::Type::Self *self);
    hkTypeManager::Type::Self * equals(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, uint32_t *a3);
    hkTypeManager::Type::Self * findTerminal(hkTypeManager::Type::Self *self);
    int asText(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2);
    int asText(hkTypeManager::Type::Self *self, hkOstream::Self *a2);
    int getTypePath(int a1, hkMemoryAllocator::Self *a2);
    hkTypeManager::Type::Self * isEqual(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, const hkTypeManager::Type::Self *a3);
    hkTypeManager::Type::Self * isEqual(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
    hkTypeManager::Type::Self * asString(hkTypeManager::Type::Self *self, hkTypeManager::Type::Self *a2);
  } // namespace Type
  extern uintptr_t _addBuiltIn;
  extern uintptr_t _addType;
  extern uintptr_t _isValidClassName;
  void Destroy(hkTypeManager::Self *self);
  void Destroy_ea188f3a0(hkTypeManager::Self *self);
  uint32_t * addType(hkTypeManager::Self *self, const hkTypeManager::Type::Self *a2);
  uint32_t * addBuiltIn(hkTypeManager::Self *a1, int a2);
  void Construct(hkTypeManager::Self *self);
  uint32_t * findTypesUsingClass(int a1, hkTypeManager::Type::Self *a2, hkMemoryAllocator::Self *a3);
  int removeClass(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
  int garbageCollect(hkTypeManager::Self *self);
  uint32_t * makePointer(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
  uint32_t * makeArray(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
  uint32_t * makeTuple(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, int a3);
  hkTypeManager::Self * isValidClassName(hkTypeManager::Self *self, const char *a2);
  int getClass(hkTypeManager::Self *self, hkString::Self *a2);
  int renameClass(hkTypeManager::Self *self, hkString::Self *a2, hkString::Self *a3);
  int addClass(hkTypeManager::Type::Self **self, hkString::Self *a2);
  hkTypeManager::Type::Self * replaceParent(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
  hkTypeManager::Type::Self * replaceTerminal(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
  uint32_t * makeArray(hkTypeManager::Self *a1, int a2);
  uint32_t * getClassPointer(hkTypeManager::Type::Self **self, hkString::Self *a2);
  hkTypeManager::Self * isOwned(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
  hkTypeManager::Type::Self * copyType(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
  int appendTypeExpression(hkTypeManager::Self *self, const hkTypeManager::Type::Self *a2);
  uint32_t * parseTypeExpression(hkTypeManager::Self *self, const char *a2);
  hkTypeManager::Type::Self * getType(hkTypeManager::Self *a1, char a2, hkString::Self *a3, int a4);
  char getTerminalLegacyType(hkTypeManager::Type::Self **self, hkTypeManager::Type::Self *a2);
  int getLegacyType(hkTypeManager::Type::Self ***self, hkTypeManager::Type::Self *a2, const char **a3);
} // namespace hkTypeManager
namespace hkUFloat8 {
  int getEncodedFloat(hkUFloat8::Self *self);
  void * staticClass();
  hkUFloat8::Self * opAssign(hkUFloat8::Self *self, const float *a2);
  hkUFloat8::Self * opAssign(hkUFloat8::Self *self, const double *a2);
} // namespace hkUFloat8
namespace hkUiAttribute {
  void * staticClass();
} // namespace hkUiAttribute
namespace hkUnionFind {
  int clear(hkUnionFind::Self *self);
  int Construct(hkUnionFind::Self *a1, int a2, int a3);
  int findRootOfNode(hkUnionFind::Self *self, int a2);
  int unionRoots(hkUnionFind::Self *self, int a2, int a3);
  int addEdge(hkUnionFind::Self *self, int a2, int a3);
  int merge(hkUnionFind::Self *self, const hkUnionFind::Self *a2);
  int collapseTree(hkUnionFind::Self *self);
  hkUnionFind::Self * assignGroups(hkUnionFind::Self *self, hkArray<int, hkContainerHeapAllocator::Self> *a2, int *a3);
  int moveBiggestGroupToIndexZero(unsigned int self, hkArray<int, hkContainerHeapAllocator::Self> *a2, signed int a3, int a4);
  int reindex(int a1, uint32_t *a2, int a3, int *a4);
  hkUnionFind::Self * sortByGroupId(hkUnionFind::Self *self, const hkArray<int, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3, int *a4);
} // namespace hkUnionFind
namespace hkUuid {
  extern uintptr_t Members;
  void * staticClass();
  void * getNil();
  int isValidUuidString(hkUuid::Self *self);
  void Construct(hkUuid::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
  void Construct();
  int setRandom(hkUuid::Self *self);
  hkUuid::Self * setFromString(hkUuid::Self *self, char *a2, hkUuid::Self *a3);
  hkUuid::Self * setCombination(hkUuid::Self *self, __m128i *a2, const hkUuid::Self *a3);
  __m128i * setCombination(__m128i *self, __m128i *a2, const char *a3);
  int toString(__m128i *self, hkStringBuf::Self *a2);
} // namespace hkUuid
namespace hkUuidPseudoRandomGenerator {
  void Destroy(hkUuidPseudoRandomGenerator::Self *self);
  void Destroy_ea15622b0(hkUuidPseudoRandomGenerator::Self *self);
} // namespace hkUuidPseudoRandomGenerator
namespace hkVdbCommandWriter {
  hkVdbCommandWriter::Self * isOk(hkVdbCommandWriter::Self *self, int a2);
  void Construct(hkVdbCommandWriter::Self *self, hkStreamWriter::Self *a2, uint8_t a3, unsigned int a4);
  int writeCommand(int a1, char a2);
  hkVdbCommandWriter::Self * flush(hkVdbCommandWriter::Self *self);
  void Destroy(hkVdbCommandWriter::Self *self);
  void Destroy_ea1a91410(hkVdbCommandWriter::Self *self);
  int write(hkVdbCommandWriter::Self *self, char *a2, int a3);
} // namespace hkVdbCommandWriter
namespace hkVector4UtilImpl_float_id_0c2ad1 {
  int packQuaternionIntoInt32(hkVector4UtilImpl<float> *self);
  float * toRange(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6);
  hkVector4UtilImpl<float> * getFloatToInt16FloorCorrection(hkVector4UtilImpl<float> *self);
} // namespace hkVector4UtilImpl_float_id_0c2ad1
namespace hkVector4_AdvancedInterface {
  namespace unrollf_setReciprocal_hkMathAccuracyMode_1_hkM_f0293b {
    int apply(int a1, unsigned int *a2);
  } // namespace unrollf_setReciprocal_hkMathAccuracyMode_1_hkM_f0293b
  extern uintptr_t unrollf_setReciprocal;
} // namespace hkVector4_AdvancedInterface
enum hkMathAccuracyMode : int;
enum hkMathNegSqrtMode : int;
namespace hkVector4f {
  extern uintptr_t _setRotatedDir;
  // [batch23] removed extern uintptr_t length;
  template <int N = 4, hkMathAccuracyMode M = (hkMathAccuracyMode)1, hkMathNegSqrtMode S = (hkMathNegSqrtMode)0, typename... A> inline void normalize(A...) {}
  template <int N0, int N1, int N2> unsigned int normalizeIfNotZero(hkVector4f::Self *self);
  hkVector4f::Self * setRotatedDir(hkVector4f::Self *self, const hkMatrix3f::Self *a2, const hkVector4f::Self *a3);
  const hkMatrix3f::Self * setRotatedInverseDir(hkVector4f::Self *self, const hkMatrix3f::Self *a2, const hkVector4f::Self *a3);
  const hkTransformf::Self * setTransformedPos(hkVector4f::Self *self, const hkTransformf::Self *a2, const hkVector4f::Self *a3);
  const hkTransformf::Self * setTransformedInversePos(hkVector4f::Self *self, const hkTransformf::Self *a2, const hkVector4f::Self *a3);
  const hkQsTransformf::Self * setTransformedPos(hkVector4f::Self *self, const hkQsTransformf::Self *a2, const hkVector4f::Self *a3);
  int setTransformedInversePos(hkVector4f::Self *self, const hkQsTransformf::Self *a2, const hkVector4f::Self *a3);
  const hkQTransformf::Self * setTransformedPos(hkVector4f::Self *self, const hkQTransformf::Self *a2, const hkVector4f::Self *a3);
  const hkQTransformf::Self * setTransformedInversePos(hkVector4f::Self *self, const hkQTransformf::Self *a2, const hkVector4f::Self *a3);
  hkVector4f::Self * setRotatedDir(hkVector4f::Self *self, const hkQuaternionf::Self *a2, const hkVector4f::Self *a3);
  hkVector4f::Self * setRotatedInverseDir(hkVector4f::Self *self, const hkQuaternionf::Self *a2, const hkVector4f::Self *a3);
  uint32_t * setSelect(uint32_t *a1, uint8_t *a2, uint32_t *a3, uint32_t *a4);
  int64_t setFlipSign(int64_t a1, int *a2);
  float * setInterpolate(float *a1, float *a2, float *a3, float *a4);
  hkVector4f::Self * setRotatedDir_ea179e680(hkVector4f::Self *self, const hkMatrix3f::Self *a2, const hkVector4f::Self *a3);
  hkVector4f::Self * setRotatedDir_ea17a7290(hkVector4f::Self *self, const hkQuaternionf::Self *a2, const hkVector4f::Self *a3);
} // namespace hkVector4f
namespace hkVersionUtil {
  const char * getCurrentVersion();
  char * renameMember(int a1, char *a2, int a3, char *a4);
  void recomputeClassMemberOffsets(hkVersionUtil::Self *self, hkClass::Self **a2);
  void copyDefaults(hkVersionUtil::Self *self, hkClass::Self *a2, const hkClass::Self *a3);
} // namespace hkVersionUtil
namespace hkVertexFormat {
  namespace Element {
    int getText(hkVertexFormat::Element::Self *self, hkStringBuf::Self *a2);
    void * staticClass();
  } // namespace Element
  extern uintptr_t s_dataTypeToSize;
  extern uintptr_t s_typeText[64];
  extern uintptr_t s_usageText[64];
  void Construct(hkVertexFormat::Self *self);
  int opEq(hkVertexFormat::Self *self, const hkVertexFormat::Self *a2);
  int set(hkVertexFormat::Self *self, const hkVertexFormat::Self *a2);
  int opAssign(hkVertexFormat::Self *self, const hkVertexFormat::Self *a2);
  void Construct(hkVertexFormat::Self *self, const hkVertexFormat::Self *a2);
  int findNextSubUsage(int a1);
  int findElementIndex(int a1, char a2, int a3);
  int isCanonicalOrder(hkVertexFormat::Self *self);
  void addElement(int a1, char a2, char a3, char a4, char a5);
  void addElement(hkVertexFormat::Self *self, const hkVertexFormat::Element::Self *a2);
  int calculateSharingType(hkVertexFormat::Self *self);
  int makeCanonicalOrder(hkVertexFormat::Self *self);
  void * staticClass();
} // namespace hkVertexFormat
namespace hkVtableClassRegistry {
  unsigned int getClassFromVtable(hkVtableClassRegistry::Self *self, const void *a2);
  unsigned int getClassFromVirtualInstance(hkVtableClassRegistry::Self *self, unsigned int *a2);
  uint32_t * getClasses(int a1, hkMemoryAllocator::Self *a2);
  int registerVtable(hkVtableClassRegistry::Self *self, const void *a2, const hkClass::Self *a3);
  void Destroy(hkVtableClassRegistry::Self *self);
  void Destroy_ea1a7fa40(hkVtableClassRegistry::Self *self);
  const hkTypeInfo * registerList(hkVtableClassRegistry::Self *self, const hkTypeInfo *const *a2, const hkClass::Self *const *a3);
  uint32_t * merge(hkVtableClassRegistry::Self *self, const hkVtableClassRegistry::Self *a2);
} // namespace hkVtableClassRegistry
namespace hkWorldMemoryAvailableWatchDog {
  void Destroy(hkWorldMemoryAvailableWatchDog::Self *self);
  void Destroy_ea172ce60(hkWorldMemoryAvailableWatchDog::Self *self);
  void * staticClass();
} // namespace hkWorldMemoryAvailableWatchDog
struct hkStepInfo;
void hkCheckFlushDenormals();
void hkReferenceCountError(const hkReferencedObject::Self *a1, hkString::Self *a2);
void hkErrorMessage(hkString::Self *a1);
uint32_t * hkSetOutOfMemoryState(int a1);
bool hkCompareInfosBySize(int a1, int a2);
float * hkMatrix3f_setMulMat3Mat3(float *a1, float *a2, float *a3);
hkMatrix3f::Self * hkMatrix3f_invertSymmetric(hkMatrix3f::Self *a1);
hkStringBuf::Self * hkBsdGetAddressString(hkStringBuf::Self *a1);
const hkTransformf::Self * hkAgent1nMachine_initInputAtTime(uint32_t *a1, uint32_t *a2, uint32_t *a3);
hkTransformf::Self * hkAgent1nMachine_flipInput(int a1, int a2);
float * hkAgentNnMachine_ProcessTrack(hkTransformf::Self *a1, uint16_t *a2, int a3);
const hkVector4f::Self * hkCollideCapsuleUtilClostestPointCapsVsCaps(const hkVector4f::Self *a1, float *a2, const hkVector4f::Self *a3, const float *a4, float *a5, hkContactPoint::Self *a6, float *a7);
__m128 * hkCollideCapsuleUtilCapsVsTri(__m128 *a1, hkVector4f::Self *a2, float *a3, hkVector4f::Self *a4, float *a5, float a6, int a7, float *a8, int a9);
int hkLs_areVelocitiesOk(float a1, float *a2, int a3, int a4, uint32_t *a5);
hkLifoAllocator::Self * hkLs_toiCheckValidityOfConstraints(uint32_t *a1, uint32_t *a2, uint32_t *a3, int *a4, int a5, uint32_t *a6, uint32_t *a7, hkMemoryAllocator::Self *a8);
float * hkLs_restoreTransformOnBodiesWithUpdatedTransform(int a1, uint32_t *a2, int a3);
int hkLs_doSimpleCollisionResponse(int a1, int a2, int a3, uint32_t *a4);
bool hkMoppEarlyExitObbVirtualMachine_queryObb(const hkTransformf::Self *a1, const hkVector4f::Self *a2, const float *a3);
hkVector4f::Self * hkQuaternion_setFromRotationFpu(const hkRotationf::Self *a1, hkVector4f::Self *a2);
unsigned int hkSolveApplyGravityByTheSteps(int a1, float *a2, unsigned int a3);
int hkSolveIntegrateVelocitiesByTheSteps(int a1, int a2, uint8_t *a3, uint8_t *a4, uint8_t *a5);
int * hkSimpleConstraintUtil_InitInfo(int a1, int a2, float *a3, hkMatrix3f::Self *a4);
int hkAndroidGetCpuFamily();
int64_t hkAndroidGetCpuFeatures();
int hkAndroidGetCpuCount();
double * hkMatrix3d_setMulMat3Mat3(double *a1, double *a2, double *a3);
hkMatrix3d::Self * hkMatrix3d_invertSymmetric(hkMatrix3d::Self *a1);
time_t hkGetSystemTime();
int hkClipEdgeAgainstPlanes(const hkVector4f::Self *a1, const hkVector4f::Self *a2, int a3, const hkVector4f::Self *a4, float *a5, float *a6);
void hkVehicleFrictionDescriptionInitValues(int a1, int a2);
float * hkVehicleFrictionApplyVehicleFriction(float *a1, float *a2, int a3, int a4);
uint32_t * hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(char a1, int a2, char *a3, hkMatrix3f::Self *a4, uint32_t *a5);
float * hkMatrix6fAdd(float *a1, float *a2);
float * hkMatrix6fSub(float *a1, float *a2);
float * hkMatrix6fSetMul(int a1, float *a2, float *a3);
float * hkMatrix6fSetMulV(float *a1, float *a2, float *a3);
hkMatrix3f::Self * hkMatrix6fSetTranspose(hkMatrix3f::Self *a1, hkMatrix3f::Self *a2);
float * hkMatrix6fSetInvert(hkMatrix6f::Self *a1, hkMatrix6f::Self *a2);
const hkVector4f::Self * hkcdPointTriangleDistanceSquared(const hkVector4f::Self *a1, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, hkVector4f::Self *a5, hkVector4f::Self *a6, float *a7);
bool hkcdIntersectTriangleTriangle(const hkVector4f::Self (*a1)[3], const hkVector4f::Self (*a2)[3]);
void sub_15457C0(hkStringPtr::Self *a1);
void sub_15457F0(hkStringPtr::Self *a1);
int sub_1579AC0(hkOstream::Self *a1, int a2, int a3, hkStackTracer::Self *a4, int *a5, uint32_t *a6);
int sub_1579C30(hkString::Self *a1, int a2);
int sortByAllocationAddress(uint32_t *a1);
void sub_1590040(hkClass::Self *a1, char *a2);
int sub_16235C0(hkMemoryAllocator::Self *a1);
hkMemoryAllocator::Self * sub_1623640(hkMemoryAllocator::Self *result, uint32_t *a2);
hkMemoryAllocator::Self * sub_16236B0(hkMemoryAllocator::Self *result, uint32_t *a2);
hkArrayUtil::Self * sub_1623730(hkArrayUtil::Self *result, int *a2, int a3);
hkArrayUtil::Self * sub_1640070(hkArrayUtil::Self *result, int *a2, int a3);
hkArrayUtil::Self * sub_16400E0(int *a1, int a2, int a3);
hkArrayUtil::Self * sub_1654BF0(hkArrayUtil::Self *result, int *a2, int a3);
hkMemoryAllocator::Self * sub_1654C60(hkMemoryAllocator::Self *result, uint32_t *a2);
hkMemoryAllocator::Self * sub_1654CD0(hkMemoryAllocator::Self *result, uint32_t *a2);
hkMemoryAllocator::Self * sub_1654D40(hkMemoryAllocator::Self *result, uint32_t *a2);
int sub_1667CA0(__m128 *a1, int a2, hkVector4f::Self *a3);
hkArrayUtil::Self * sub_17CEE90(hkArrayUtil::Self *result, int *a2, int a3);
hkMemoryAllocator::Self * sub_17CEF00(hkMemoryAllocator::Self *result, uint16_t *a2);
hkArrayUtil::Self * sub_17E2260(hkArrayUtil::Self *result, int *a2, int a3);
int sub_17E2680(uint32_t *a1, hkMemoryAllocator::Self *a2, float *a3);
uint32_t * sub_18A83D0(uint32_t *a1, int a2, hkString::Self *a3);
int * sub_18A9FD0(int *a1, int a2, hkString::Self *a3);
uint32_t * sub_18AA510(uint32_t *result, hkString::Self *a2, hkMemoryAllocator::Self *a3);
hkMemoryAllocator::Self * sub_18AACF0(hkMemoryAllocator::Self **a1, hkString::Self **a2, hkMemoryAllocator::Self *a3);
unsigned int sub_18B0560(unsigned int result, hkString::Self *a2, hkMemoryAllocator::Self *a3);
int sub_18B6580(unsigned int a1, uint32_t *a2, int *a3, int a4, hkMemoryAllocator::Self *a5, int a6);
int sub_18B7040(int a1, unsigned int a2, int *a3, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a4);
bool isValidPatch(uint32_t *a1);
uint32_t * sub_18BC720(uint32_t *a1, int a2, int a3, hkIArchive::Self *a4);
hkLifoAllocator::Self * sub_18D15E0(hkOArchive::Self *a1, int a2, unsigned int a3, char *a4);
hkLifoAllocator::Self * sub_18D17F0(int a1);
hkClass::Self * sub_18D18E0(hkClass::Self *a1, hkClass::Self *a2, hkClassMember::Self *a3, const void **a4, int a5);
void hkpCheckKeycode();
int hkpCvxCvxDistByHeuristicSampling(int *a1, int a2, float *a3, uint32_t *a4, uint32_t *a5, int a6);
int hkpProcessFlyingColors(uint8_t *a1);
unsigned int sub_1A73210(hkClass::Self *a1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2);
unsigned int sub_1A73350(hkClass::Self *Parent, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a2, int a3, void (*a4)(hkClassMember::Self *));
hkHardwareInfo::Self * sub_1A76EE0();
int sub_1A812A0(hkString::Self *a1, int a2);
int sub_1A812F0(hkString::Self *a1, int a2);
hkOstream::Self * opShl(hkOstream::Self *a1, const char **a2);
hkDefaultMemoryTracker::ClassAlloc::Self * sub_1A91BE0(hkAlgorithm::Self *a1, int a2);
int sub_1A963C0(int a1, int *a2, hkMemoryAllocator::Self *a3);
hkMonitorStreamAnalyzer::Node::Self * sub_155ACB0(int a1, int a2, float a3, float a4, hkMemoryAllocator::Self *a5, int a6);
enum hkMathAccuracyMode : int;
enum hkMathNegSqrtMode : int;
namespace hkVector4f {
  template <typename A1, typename A2, typename A3> inline const hkMatrix3f::Self * setRotatedInverseDir(A1 a1, A2 a2, A3 a3) { return setRotatedInverseDir((hkVector4f::Self *)(uintptr_t)a1, (const hkMatrix3f::Self *)(uintptr_t)a2, (const hkVector4f::Self *)(uintptr_t)a3); }
  template <typename A1, typename A2, typename A3> inline const hkTransformf::Self * setTransformedPos(A1 a1, A2 a2, A3 a3) { return setTransformedPos((hkVector4f::Self *)(uintptr_t)a1, (const hkTransformf::Self *)(uintptr_t)a2, (const hkVector4f::Self *)(uintptr_t)a3); }
  template <typename A1, typename A2, typename A3> inline const hkTransformf::Self * setTransformedInversePos(A1 a1, A2 a2, A3 a3) { return setTransformedInversePos((hkVector4f::Self *)(uintptr_t)a1, (const hkTransformf::Self *)(uintptr_t)a2, (const hkVector4f::Self *)(uintptr_t)a3); }
  template <typename A1, typename A2, typename A3> inline hkVector4f::Self * setRotatedDir(A1 a1, A2 a2, A3 a3) { return setRotatedDir((hkVector4f::Self *)(uintptr_t)a1, (const hkMatrix3f::Self *)(uintptr_t)a2, (const hkVector4f::Self *)(uintptr_t)a3); }
}
  int getErrors(uint32_t *a1, hkMemoryAllocator::Self *a2);
template <typename A1, typename A2, typename A3> inline hkClass::Self * sub_18D18E0(A1 a1, A2 a2, A3 a3) { return ::sub_18D18E0(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<hkClass::Self *>(a2), g4_arg_cast<hkClassMember::Self *>(a3), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0)); }
namespace hkStringPtr {
  inline void Destroy() { hkStringPtr::Destroy(g4_arg_cast<hkStringPtr::Self *>(0)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, hkStringPtr::Self *>::value), int>::type = 0> inline void Construct(A1 a1) { hkStringPtr::Construct(g4_arg_cast<hkStringPtr::Self *>(a1)); }
}
namespace hkString {
  template <typename A1, typename A2, typename A3> inline char * strCpy(A1 a1, A2 a2, A3) { return hkString::strCpy(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline char * strNcpy(A1 a1, A2 a2, A3 a3, A4) { return hkString::strNcpy(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
}
namespace hkFreeList {
  inline int freeAllMemory() { return hkFreeList::freeAllMemory(g4_arg_cast<hkFreeList::Self *>(0)); }
  inline int addSpace() { return hkFreeList::addSpace(g4_arg_cast<hkFreeList::Self *>(0)); }
  inline int freeAll() { return hkFreeList::freeAll(g4_arg_cast<hkFreeList::Self *>(0)); }
}
namespace hkIArchive {
  template <typename A1> inline hkIArchive::Self * isOk(A1 a1) { return hkIArchive::isOk(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<int>(0)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && std::is_same<A2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && std::is_same<A3, unsigned int>::value), int>::type = 0> inline hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * remove(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_unsigned_l_393416::remove(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<unsigned int>(a3)); }
  inline int clear() { return hkMapBase_unsigned_long_unsigned_l_393416::clear(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(0)); }
}
namespace hkMT19937RandomGenerator {
  inline void Destroy() { hkMT19937RandomGenerator::Destroy(g4_arg_cast<hkMT19937RandomGenerator::Self *>(0)); }
}
namespace hkError {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int messageWarning(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageWarning(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int messageReport(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageReport(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
}
namespace hkRefVariant {
  template <typename A1, typename A2, typename A3> inline int set(A1 a1, A2 a2, A3) { return hkRefVariant::set(g4_arg_cast<hkRefVariant::Self *>(a1), g4_arg_cast<int32_t *>(a2)); }
}
namespace hkSimdInt_128_cf2f01 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkSimdInt<128> *>::value && std::is_same<A2, const hkSimdInt<128> *>::value && std::is_same<A3, int>::value), int>::type = 0> inline int setShiftRight(A1 a1, A2 a2, A3 a3) { return hkSimdInt_128_cf2f01::setShiftRight(g4_arg_cast<hkSimdInt<128> *>(a1), g4_arg_cast<const hkSimdInt<128> *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkMemorySnapshot {
  template <typename A1> inline int swap(A1 a1) { return hkMemorySnapshot::swap(g4_arg_cast<hkMemorySnapshot::Self *>(a1), g4_arg_cast<hkMemorySnapshot::Self *>(0)); }
  inline void Destroy() { hkMemorySnapshot::Destroy(g4_arg_cast<hkMemorySnapshot::Self *>(0)); }
}
namespace hkTrackerTypeTreeNode {
  template <typename A1> inline hkTrackerTypeTreeNode::Self * isNamedType(A1 a1) { return hkTrackerTypeTreeNode::isNamedType(g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2> inline hkMatrix3f::Self * setMulInverse(A1 a1, A2 a2) { return hkMatrix3f::setMulInverse(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2), g4_arg_cast<const hkRotationf::Self *>(0)); }
  template <typename A1> inline hkMatrix3f::Self * changeBasis(A1 a1) { return hkMatrix3f::changeBasis(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkRotationf::Self *>(0)); }
}
namespace hkLineSegmentUtil {
  template <typename A1> inline int * closestPointInfLineInfLine(A1 a1) { return hkLineSegmentUtil::closestPointInfLineInfLine(g4_arg_cast<int *>(a1), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0)); }
}
namespace hkArrayUtil {
  template <typename A1, typename A2, typename A3> inline int reserveMore(A1 a1, A2 a2, A3 a3) { return hkArrayUtil::reserveMore(g4_arg_cast<hkArrayUtil::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
}
namespace hkMemUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline hkMemUtil::Self * memMove(A1 a1, A2 a2, A3 a3, A4) { return hkMemUtil::memMove(g4_arg_cast<hkMemUtil::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace hkVector4UtilImpl_float_id_0c2ad1 {
  inline int packQuaternionIntoInt32() { return hkVector4UtilImpl_float_id_0c2ad1::packQuaternionIntoInt32(g4_arg_cast<hkVector4UtilImpl<float> *>(0)); }
}
namespace hkReferencedObject {
  template <typename A1, typename A2, typename A3, typename A4> inline int removeReferences(A1 a1, A2 a2, A3 a3, A4) { return hkReferencedObject::removeReferences(g4_arg_cast<hkReferencedObject::Self *>(a1), g4_arg_cast<const hkReferencedObject::Self *const *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkUnionFind {
  template <typename A1, typename A2> inline hkUnionFind::Self * assignGroups(A1 a1, A2 a2) { return hkUnionFind::assignGroups(g4_arg_cast<hkUnionFind::Self *>(a1), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<int *>(0)); }
}
template <typename T>
struct hkSingleton {
  static uint32_t *s_instance;
};
template <typename T>
uint32_t *hkSingleton<T>::s_instance = nullptr;
namespace hkAabb16 {
  template <typename A1, typename A2, typename A3, typename A4> inline void * staticClass(A1, A2, A3, A4) { return hkAabb16::staticClass(); }
}
namespace hkArrayStreamWriter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkArrayStreamWriter::Self *>::value)), int>::type = 0> inline void Destroy_ea1589b00(A1 a1) { hkArrayStreamWriter::Destroy_ea1589b00(g4_arg_cast<hkArrayStreamWriter::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkArrayStreamWriter::Self *>::value)), int>::type = 0> inline int clear(A1 a1) { return hkArrayStreamWriter::clear(g4_arg_cast<hkArrayStreamWriter::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline uint32_t * seek(A1 a1, A2 a2, A3 a3) { return hkArrayStreamWriter::seek(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint32_t * seek(A1 a1, A2 a2, A3 a3, A4 a4) { return hkArrayStreamWriter::seek(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkString::Self **>::value)), int>::type = 0> inline int Construct(A1 a1) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Construct(g4_arg_cast<hkString::Self **>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A3, hkString::Self *>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * get(A1 a1, A2 a2, A3 a3, A4 a4) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::get(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<hkString::Self *>(a3), g4_arg_cast<int *>(a4)); }
}
namespace hkFreeList {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline int calcNumFreeElements(A1 a1) { return hkFreeList::calcNumFreeElements(g4_arg_cast<hkFreeList::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value) || (g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline int calcTotalNumElements(A1 a1) { return hkFreeList::calcTotalNumElements(g4_arg_cast<uint32_t *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int calculateBlockAllocatedSize(A1 a1, A2 a2) { return hkFreeList::calculateBlockAllocatedSize(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkGizmoAttribute {
  template <typename A1, typename A2, typename A3> inline void * staticClass(A1, A2, A3) { return hkGizmoAttribute::staticClass(); }
}
namespace hkHardwareInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkHardwareInfo::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkHardwareInfo::Destroy(g4_arg_cast<hkHardwareInfo::Self *>(a1)); }
}
namespace hkJobQueue {
  template <typename A1, typename A2, typename A3> inline void registerJobWithCpuThread(A1 a1, A2 a2, A3 a3) { hkJobQueue::registerJobWithCpuThread(g4_arg_cast<hkJobQueue::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(0)); }
}
namespace hkLifoAllocator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int bufAlloc(A1 a1, A2 a2) { return hkLifoAllocator::bufAlloc(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value)), int>::type = 0> inline uint32_t * popNonLifoFrees(A1 a1) { return hkLifoAllocator::popNonLifoFrees(g4_arg_cast<hkLifoAllocator::Self *>(a1)); }
}
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  template <typename A1, typename A2, typename A3> inline bool isPower2(A1 a1, A2, A3) { return hkMapBase_unsigned_long_long_unsig_cbedf5::isPower2(g4_arg_cast<hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>(a1)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMapBase_Raw *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkMapBase_unsigned_long_unsigned_l_393416::Construct(g4_arg_cast<hkMapBase_Raw *>(a1)); }
  template <typename A1> inline unsigned int findKey(A1 a1) { return hkMapBase_unsigned_long_unsigned_l_393416::findKey(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value)), int>::type = 0> inline int getMemSize(A1 a1) { return hkMapBase_unsigned_long_unsigned_l_393416::getMemSize(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * hasKey(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_unsigned_l_393416::hasKey(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkMatrix3d {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, double *>::value && g4_can_pass<A3, hkMatrix3d::Self *>::value && g4_can_pass<A4, uint64_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, double>::value)), int>::type = 0> inline uint32_t * diagonalizeSymmetric(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkMatrix3d::diagonalizeSymmetric(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<double *>(a2), g4_arg_cast<hkMatrix3d::Self *>(a3), g4_arg_cast<uint64_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<double>(a6)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3d::Self *>::value && g4_can_pass<A2, double *>::value)), int>::type = 0> inline hkMatrix3d::Self * frobeniusNormSqr(A1 a1, A2 a2) { return hkMatrix3d::frobeniusNormSqr(g4_arg_cast<hkMatrix3d::Self *>(a1), g4_arg_cast<double *>(a2)); }
  template <typename A1, typename A2, typename A3> inline hkMatrix3d::Self * getDeterminant(A1 a1, A2 a2, A3) { return hkMatrix3d::getDeterminant(g4_arg_cast<hkMatrix3d::Self *>(a1), g4_arg_cast<double *>(a2)); }
  template <typename A1, typename A2, typename A3> inline double * mul(A1 a1, A2 a2, A3) { return hkMatrix3d::mul(g4_arg_cast<double *>(a1), g4_arg_cast<double *>(a2)); }
}
namespace hkMemUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMemUtil::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline void * memSet(A1 a1, A2 a2, A3 a3) { return hkMemUtil::memSet(g4_arg_cast<hkMemUtil::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace hkMemoryRouter {
  template <typename A1, typename A2> inline void Construct(A1 a1, A2) { hkMemoryRouter::Construct(g4_arg_cast<hkMemoryRouter::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryRouter::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline uint32_t * easyAlloc(A1 a1, A2 a2) { return hkMemoryRouter::easyAlloc(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1> inline char * getEasyAllocStartAddress(A1 a1) { return hkMemoryRouter::getEasyAllocStartAddress(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
}
namespace hkOffsetOnlyStreamWriter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOffsetOnlyStreamWriter::Self *>::value)), int>::type = 0> inline hkOffsetOnlyStreamWriter::Self * seekTellSupported(A1 a1) { return hkOffsetOnlyStreamWriter::seekTellSupported(g4_arg_cast<hkOffsetOnlyStreamWriter::Self *>(a1)); }
  template <typename A1, typename A2> inline int tell(A1 a1, A2) { return hkOffsetOnlyStreamWriter::tell(g4_arg_cast<hkOffsetOnlyStreamWriter::Self *>(a1)); }
}
namespace hkOstream {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int write(A1 a1, A2 a2, A3 a3) { return hkOstream::write(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkPseudoRandomGenerator {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkPseudoRandomGenerator::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, hkVector4f::Self *>::value)), int>::type = 0> inline const hkVector4f::Self * getRandomVectorRange(A1 a1, A2 a2, A3 a3, A4 a4) { return hkPseudoRandomGenerator::getRandomVectorRange(g4_arg_cast<hkPseudoRandomGenerator::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
}
namespace hkQuaterniond {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkQuaterniond::Self *>::value && g4_can_pass<A2, const hkRotationd::Self *>::value)), int>::type = 0> inline hkQuaterniond::Self * set(A1 a1, A2 a2) { return hkQuaterniond::set(g4_arg_cast<hkQuaterniond::Self *>(a1), g4_arg_cast<const hkRotationd::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, double *>::value && g4_can_pass<A2, double *>::value && g4_can_pass<A3, double>::value) || (g4_can_pass<A1, double *>::value && g4_can_pass<A2, double *>::value && g4_can_pass<A3, double *>::value)), int>::type = 0> inline void setAxisAngle(A1 a1, A2 a2, A3 a3) { hkQuaterniond::setAxisAngle(g4_arg_cast<double *>(a1), g4_arg_cast<double *>(a2), g4_arg_cast<double>(a3)); }
}
namespace hkRotationf {
  template <typename A1, typename A2> inline hkRotationf::Self * setAxisAngle(A1 a1, A2 a2) { return hkRotationf::setAxisAngle(g4_arg_cast<hkRotationf::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float>(0)); }
}
namespace hkSolverAllocator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value)), int>::type = 0> inline hkSolverAllocator::Self * resetPeakMemoryStatistics(A1 a1) { return hkSolverAllocator::resetPeakMemoryStatistics(g4_arg_cast<hkSolverAllocator::Self *>(a1)); }
}
namespace hkStreamWriter {
  template <typename A1, typename A2> inline hkStreamWriter::Self * isBuffered(A1 a1, A2) { return hkStreamWriter::isBuffered(g4_arg_cast<hkStreamWriter::Self *>(a1)); }
}
namespace hkString {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline unsigned int atoi(A1 a1, A2 a2) { return hkString::atoi(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline int64_t atoll(A1 a1, A2 a2) { return hkString::atoll(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value)), int>::type = 0> inline hkString::Self * toUpper(A1 a1) { return hkString::toUpper(g4_arg_cast<hkString::Self *>(a1)); }
}
namespace hkStringBuf {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int indexOf(A1 a1, A2 a2, A3 a3, A4 a4) { return hkStringBuf::indexOf(g4_arg_cast<hkStringBuf::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkStringMap_unsigned_int_hkContainer_096aa1 {
  template <typename A1, typename A2> inline int clear(A1 a1, A2) { return hkStringMap_unsigned_int_hkContainer_096aa1::clear(g4_arg_cast<hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getNext(A1 a1, A2 a2) { return hkStringMap_unsigned_int_hkContainer_096aa1::getNext(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, const hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline void merge(A1 a1, A2 a2) { hkStringMap_unsigned_int_hkContainer_096aa1::merge(g4_arg_cast<hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<const hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>(a2)); }
  template <typename A1> inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * swap(A1 a1) { return hkStringMap_unsigned_int_hkContainer_096aa1::swap(g4_arg_cast<hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkStringMap<unsigned int, hkContainerHeapAllocator::Self> *>(0)); }
}
namespace hkSubStreamWriter {
  template <typename A1, typename A2, typename A3, typename A4> inline int tell(A1 a1, A2, A3, A4) { return hkSubStreamWriter::tell(g4_arg_cast<hkSubStreamWriter::Self *>(a1)); }
}
namespace hkTrackerTypeTreeParser {
  template <typename A1, typename A2, typename A3> inline int calcBuiltInType(A1 a1, A2, A3) { return hkTrackerTypeTreeParser::calcBuiltInType(g4_arg_cast<hkTrackerTypeTreeParser::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, hkTrackerTypeTreeParser::Self **>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline uint8_t * parseTokens(A1 a1, A2 a2, A3 a3) { return hkTrackerTypeTreeParser::parseTokens(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<hkTrackerTypeTreeParser::Self **>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkTypeManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Type::Self **>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> inline int addClass(A1 a1, A2 a2) { return hkTypeManager::addClass(g4_arg_cast<hkTypeManager::Type::Self **>(a1), g4_arg_cast<hkString::Self *>(a2)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline const hkVector4f::Self * hkCollideCapsuleUtilClostestPointCapsVsCaps(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkCollideCapsuleUtilClostestPointCapsVsCaps(g4_arg_cast<const hkVector4f::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const float *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<hkContactPoint::Self *>(a6), g4_arg_cast<float *>(0)); }
namespace hk1AxisSweep {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, unsigned int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, uint32_t *>::value)), int>::type = 0> inline int collide(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return hk1AxisSweep::collide(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7)); }
}
namespace hkAabbUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float *>::value) || (g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int calcAabb(A1 a1, A2 a2, A3 a3, A4 a4) { return hkAabbUtil::calcAabb(g4_arg_cast<hkAabbUtil::Self *>(a1), g4_arg_cast<const float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkAgent3Bridge {
  template <typename A1, typename A2> inline int registerAgent3(A1 a1, A2) { return hkAgent3Bridge::registerAgent3(g4_arg_cast<hkAgent3Bridge::Self *>(a1)); }
}
namespace hkArrayUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int reduce(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkArrayUtil::reduce(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkArrayUtil::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline hkArrayUtil::Self * reserve(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkArrayUtil::reserve(g4_arg_cast<hkArrayUtil::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkArrayUtil::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int reserveMore(A1 a1, A2 a2, A3 a3, A4 a4) { return hkArrayUtil::reserveMore(g4_arg_cast<hkArrayUtil::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkCachedHashMap_hkStringMapOperations_hk_b9db0c::Destroy(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline int getIterator(A1 a1) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getIterator(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getNext(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getNext(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getValue(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getValue(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int getWithDefault(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::insert(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkClass {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, const hkClass::Self *>::value && g4_can_pass<A3, hkClass::Self *>::value)), int>::type = 0> inline hkClass::Self * isSuperClass(A1 a1, A2 a2, A3 a3) { return hkClass::isSuperClass(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<const hkClass::Self *>(a2), g4_arg_cast<hkClass::Self *>(a3)); }
}
namespace hkError {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkError::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline int messageReport(A1 a1, A2 a2, A3 a3, A4 a4) { return hkError::messageReport(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkError::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline int messageWarning(A1 a1, A2 a2, A3 a3, A4 a4) { return hkError::messageWarning(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
}
namespace hkFileSystem { namespace Entry {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkString::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int setAll(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkFileSystem::Entry::setAll(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkString::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
} }
namespace hkFreeList {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value && g4_can_pass<A6, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { hkFreeList::Construct(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5), g4_arg_cast<hkMemoryAllocator::Self *>(a6)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline int addSpace(A1 a1) { return hkFreeList::addSpace(g4_arg_cast<hkFreeList::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline int freeAll(A1 a1) { return hkFreeList::freeAll(g4_arg_cast<hkFreeList::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline int freeAllMemory(A1 a1) { return hkFreeList::freeAllMemory(g4_arg_cast<hkFreeList::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int getMemoryStatistics(A1 a1, A2 a2) { return hkFreeList::getMemoryStatistics(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value && g4_can_pass<A6, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline unsigned int init(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkFreeList::init(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5), g4_arg_cast<hkMemoryAllocator::Self *>(a6)); }
}
namespace hkFreeListMemorySystem {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkFreeListMemorySystem::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkIArchive {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return hkIArchive::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkIArchive::Destroy(g4_arg_cast<hkIArchive::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value && g4_can_pass<A2, __m128i *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline __m128i * readArrayGeneric(A1 a1, A2 a2, A3 a3, A4 a4) { return hkIArchive::readArrayGeneric(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<__m128i *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkJobQueue {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t *>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, pthread_mutex_t *>::value && g4_can_pass<A2, uint16_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int addJob(A1 a1, A2 a2, A3 a3) { return hkJobQueue::addJob(g4_arg_cast<pthread_mutex_t *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkLargeBlockAllocator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLargeBlockAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkLargeBlockAllocator::Construct(g4_arg_cast<hkLargeBlockAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkLineSegmentUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, float *>::value)), int>::type = 0> inline int closestLineSegLineSeg(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkLineSegmentUtil::closestLineSegLineSeg(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<float *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> inline int closestPointLineSeg(A1 a1, A2 a2, A3 a3, A4 a4) { return hkLineSegmentUtil::closestPointLineSeg(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkMT19937RandomGenerator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMT19937RandomGenerator::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkMT19937RandomGenerator::Destroy(g4_arg_cast<hkMT19937RandomGenerator::Self *>(a1)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename A2, typename A3> inline void Destroy(A1, A2, A3) { hkMapBase_unsigned_long_unsigned_l_393416::Destroy(); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value)), int>::type = 0> inline int clear(A1 a1) { return hkMapBase_unsigned_long_unsigned_l_393416::clear(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int clearAndDeallocate(A1 a1, A2 a2) { return hkMapBase_unsigned_long_unsigned_l_393416::clearAndDeallocate(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline unsigned int getWithDefault(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_unsigned_l_393416::getWithDefault(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMapBase_unsigned_long_unsigned_l_393416::insert(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
  template <typename A1, typename A2> inline hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * remove(A1 a1, A2 a2) { return hkMapBase_unsigned_long_unsigned_l_393416::remove(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<unsigned int>(0)); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkRotationf::Self *>::value)), int>::type = 0> inline hkMatrix3f::Self * changeBasis(A1 a1, A2 a2) { return hkMatrix3f::changeBasis(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkRotationf::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value && g4_can_pass<A3, const hkMatrix3f::Self *>::value) || (g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline hkMatrix3f::Self * setMul(A1 a1, A2 a2, A3 a3) { return hkMatrix3f::setMul(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2), g4_arg_cast<const hkMatrix3f::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value && g4_can_pass<A3, const hkRotationf::Self *>::value)), int>::type = 0> inline hkMatrix3f::Self * setMulInverse(A1 a1, A2 a2, A3 a3) { return hkMatrix3f::setMulInverse(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2), g4_arg_cast<const hkRotationf::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkRotationf::Self *>::value && g4_can_pass<A3, const hkMatrix3f::Self *>::value)), int>::type = 0> inline hkMatrix3f::Self * setMulInverseMul(A1 a1, A2 a2, A3 a3) { return hkMatrix3f::setMulInverseMul(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkRotationf::Self *>(a2), g4_arg_cast<const hkMatrix3f::Self *>(a3)); }
}
namespace hkMemUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMemUtil::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline hkMemUtil::Self * memMove(A1 a1, A2 a2, A3 a3) { return hkMemUtil::memMove(g4_arg_cast<hkMemUtil::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace hkMemoryAllocator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkMemoryAllocator::Destroy(g4_arg_cast<hkMemoryAllocator::Self *>(a1)); }
}
namespace hkMemorySnapshot {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemorySnapshot::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value) || (g4_can_pass<A1, hkMemorySnapshot::Self *>::value && g4_can_pass<A2, const hkMemorySnapshot::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkMemorySnapshot::Construct(g4_arg_cast<hkMemorySnapshot::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMemorySnapshot::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkMemorySnapshot::Destroy(g4_arg_cast<hkMemorySnapshot::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemorySnapshot::Self *>::value && g4_can_pass<A2, hkMemorySnapshot::Self *>::value)), int>::type = 0> inline int swap(A1 a1, A2 a2) { return hkMemorySnapshot::swap(g4_arg_cast<hkMemorySnapshot::Self *>(a1), g4_arg_cast<hkMemorySnapshot::Self *>(a2)); }
}
namespace hkMemorySystem {
  template <typename A1, typename A2> inline uint32_t * replaceInstance(A1 a1, A2) { return hkMemorySystem::replaceInstance(g4_arg_cast<hkMemorySystem::Self *>(a1)); }
}
namespace hkMonitorStreamStringMap {
  template <typename A1, typename A2> inline void Construct(A1 a1, A2) { hkMonitorStreamStringMap::Construct(g4_arg_cast<hkMonitorStreamStringMap::Self *>(a1)); }
}
namespace hkMotionState {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMotionState::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkQuaternionf::Self *>::value)), int>::type = 0> inline hkUFloat8::Self * initMotionState(A1 a1, A2 a2, A3 a3) { return hkMotionState::initMotionState(g4_arg_cast<hkMotionState::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkQuaternionf::Self *>(a3)); }
}
namespace hkOstream {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, hkStreamWriter::Self *>::value) || (g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, hkMemoryTrack::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkOstream::Construct(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<hkStreamWriter::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkOstream::Destroy(g4_arg_cast<hkOstream::Self *>(a1)); }
}
namespace hkQsTransformf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkQsTransformf::Self *>::value && g4_can_pass<A2, hkTransformf::Self *>::value)), int>::type = 0> inline int copyToTransformNoScale(A1 a1, A2 a2) { return hkQsTransformf::copyToTransformNoScale(g4_arg_cast<hkQsTransformf::Self *>(a1), g4_arg_cast<hkTransformf::Self *>(a2)); }
}
namespace hkQuaternionf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkQuaternionf::Self *>::value && g4_can_pass<A2, const hkRotationf::Self *>::value)), int>::type = 0> inline hkQuaternionf::Self * set(A1 a1, A2 a2) { return hkQuaternionf::set(g4_arg_cast<hkQuaternionf::Self *>(a1), g4_arg_cast<const hkRotationf::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkQuaternionf::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline void setAxisAngle(A1 a1, A2 a2, A3 a3) { hkQuaternionf::setAxisAngle(g4_arg_cast<hkQuaternionf::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkRotationf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkRotationf::Self *>::value && g4_can_pass<A2, const hkQuaternionf::Self *>::value)), int>::type = 0> inline hkRotationf::Self * set(A1 a1, A2 a2) { return hkRotationf::set(g4_arg_cast<hkRotationf::Self *>(a1), g4_arg_cast<const hkQuaternionf::Self *>(a2)); }
}
namespace hkSemaphore {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkSemaphore::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, hkSemaphore::Self *>::value && g4_can_pass<A2, hkSemaphore::Self *>::value)), int>::type = 0> inline int release(A1 a1, A2 a2) { return hkSemaphore::release(g4_arg_cast<hkSemaphore::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkString {
  template <typename A1> inline uint64_t atoull(A1 a1) { return hkString::atoull(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline void * memMove(A1 a1, A2 a2, A3 a3) { return hkString::memMove(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline void * memSet(A1 a1, A2 a2, A3 a3) { return hkString::memSet(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2> inline size_t strLen(A1 a1, A2) { return hkString::strLen(g4_arg_cast<hkString::Self *>(a1)); }
}
namespace hkStringBuf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> inline hkStringBuf::Self * opAddAssign(A1 a1, A2 a2) { return hkStringBuf::opAddAssign(g4_arg_cast<hkStringBuf::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline hkStringBuf::Self * pathAppend(A1 a1, A2 a2, A3 a3, A4 a4) { return hkStringBuf::pathAppend(g4_arg_cast<hkStringBuf::Self *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
}
namespace hkStringPtr {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStringPtr::Self *>::value && g4_can_pass<A2, hkString::Self *>::value) || (g4_can_pass<A1, hkStringPtr::Self *>::value && g4_can_pass<A2, const hkStringPtr::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkStringPtr::Construct(g4_arg_cast<hkStringPtr::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStringPtr::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkStringPtr::Destroy(g4_arg_cast<hkStringPtr::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStringPtr::Self *>::value && g4_can_pass<A2, hkString::Self *>::value) || (g4_can_pass<A1, hkStringPtr::Self *>::value && g4_can_pass<A2, const hkStringPtr::Self *>::value)), int>::type = 0> inline hkStringPtr::Self * opAssign(A1 a1, A2 a2) { return hkStringPtr::opAssign(g4_arg_cast<hkStringPtr::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
}
namespace hkSubString {
  template <typename A1, typename A2> inline hkSubString::Self * opEq(A1 a1, A2 a2) { return hkSubString::opEq(g4_arg_cast<hkSubString::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(a2), g4_arg_cast<int>(0)); }
}
namespace hkTransformf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkTransformf::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value) || (g4_can_pass<A1, hkTransformf::Self *>::value && g4_can_pass<A2, const hkQsTransformf::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> inline hkTransformf::Self * setMul(A1 a1, A2 a2, A3 a3) { return hkTransformf::setMul(g4_arg_cast<hkTransformf::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkTransformf::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> inline const hkTransformf::Self * setMulInverseMul(A1 a1, A2 a2, A3 a3) { return hkTransformf::setMulInverseMul(g4_arg_cast<hkTransformf::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
}
namespace hkUFloat8 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkUFloat8::Self *>::value && g4_can_pass<A2, const float *>::value) || (g4_can_pass<A1, hkUFloat8::Self *>::value && g4_can_pass<A2, const double *>::value)), int>::type = 0> inline hkUFloat8::Self * opAssign(A1 a1, A2 a2) { return hkUFloat8::opAssign(g4_arg_cast<hkUFloat8::Self *>(a1), g4_arg_cast<const float *>(a2)); }
}
namespace hkVector4UtilImpl_float_id_0c2ad1 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkVector4UtilImpl<float> *>::value)), int>::type = 0> inline int packQuaternionIntoInt32(A1 a1) { return hkVector4UtilImpl_float_id_0c2ad1::packQuaternionIntoInt32(g4_arg_cast<hkVector4UtilImpl<float> *>(a1)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, __m128 *>::value && g4_can_pass<A2, hkVector4f::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, hkVector4f::Self *>::value && g4_can_pass<A5, float *>::value && g4_can_pass<A6, float>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, float *>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline __m128 * hkCollideCapsuleUtilCapsVsTri(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ::hkCollideCapsuleUtilCapsVsTri(g4_arg_cast<__m128 *>(a1), g4_arg_cast<hkVector4f::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<hkVector4f::Self *>(a4), g4_arg_cast<float *>(a5), g4_arg_cast<float>(a6), g4_arg_cast<int>(a7), g4_arg_cast<float *>(a8), g4_arg_cast<int>(a9)); }
namespace hkAabbUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, float *>::value) || (g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const hkTransformf::Self *>::value && g4_can_pass<A3, const hkAabb::Self *>::value) || (g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const hkQsTransformf::Self *>::value && g4_can_pass<A3, const hkAabb::Self *>::value) || (g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const hkQTransform::Self *>::value && g4_can_pass<A3, const hkAabb::Self *>::value) || (g4_can_pass<A1, hkAabbUtil::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *const *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline int calcAabb(A1 a1, A2 a2, A3 a3) { return hkAabbUtil::calcAabb(g4_arg_cast<hkAabbUtil::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int calcAabb(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkAabbUtil::calcAabb(g4_arg_cast<hkAabbUtil::Self *>(a1), g4_arg_cast<const float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float *>(a4)); }
}
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int getOrInsert(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getOrInsert(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkClass {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getMember(A1 a1, A2 a2) { return hkClass::getMember(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkFourTransposedPointsf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int getOriginalVertices(A1 a1, A2 a2, A3 a3) { return hkFourTransposedPointsf::getOriginalVertices(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
}
namespace hkFreeListAllocator {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkFreeListAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, hkMemoryAllocator::ExtendedInterface::Self *>::value && g4_can_pass<A4, const hkFreeListAllocator::Cinfo::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkFreeListAllocator::Construct(g4_arg_cast<hkFreeListAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<hkMemoryAllocator::ExtendedInterface::Self *>(a3), g4_arg_cast<const hkFreeListAllocator::Cinfo::Self *>(a4)); }
}
namespace hkLifoAllocator {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkLifoAllocator::Self * slowBlockFree(A1 a1, A2 a2, A3 a3) { return hkLifoAllocator::slowBlockFree(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>::value)), int>::type = 0> inline int clear(A1 a1) { return hkMapBase_unsigned_long_long_unsig_cbedf5::clear(g4_arg_cast<hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline int clearAndDeallocate(A1 a1, A2 a2) { return hkMapBase_unsigned_long_long_unsig_cbedf5::clearAndDeallocate(g4_arg_cast<hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1> inline void Destroy(A1) { hkMapBase_unsigned_long_unsigned_l_393416::Destroy(); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline hkMatrix3f::Self * getDeterminant(A1 a1, A2 a2) { return hkMatrix3f::getDeterminant(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<float *>(a2)); }
}
namespace hkMemoryRouter {
  template <typename A1, typename A2, typename A3> inline uint32_t * easyAlloc(A1 a1, A2 a2, A3) { return hkMemoryRouter::easyAlloc(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkMemoryStreamReader {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline void * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMemoryStreamReader::Construct(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkString {
  template <typename A1, typename A2, typename A3> inline unsigned int atoi(A1 a1, A2 a2, A3) { return hkString::atoi(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename A3> inline uint64_t atoull(A1 a1, A2 a2, A3) { return hkString::atoull(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline float * hkMatrix6fSetMul(A1 a1, A2 a2, A3 a3) { return ::hkMatrix6fSetMul(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value)), int>::type = 0> inline float * hkMatrix6fSub(A1 a1, A2 a2) { return ::hkMatrix6fSub(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline float * hkVehicleFrictionApplyVehicleFriction(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkVehicleFrictionApplyVehicleFriction(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void hkVehicleFrictionDescriptionInitValues(A1 a1, A2 a2) { ::hkVehicleFrictionDescriptionInitValues(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, unsigned int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int sub_18B6580(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::sub_18B6580(g4_arg_cast<unsigned int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5), g4_arg_cast<int>(a6)); }
namespace hkIArchive {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int readRaw(A1 a1, A2 a2, A3 a3) { return hkIArchive::readRaw(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>::value && g4_can_pass<A2, uint64_t>::value && g4_can_pass<A3, uint64_t>::value)), int>::type = 0> inline uint64_t getWithDefault(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_long_unsig_cbedf5::getWithDefault(g4_arg_cast<hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>(a1), g4_arg_cast<uint64_t>(a2), g4_arg_cast<uint64_t>(a3)); }
}
namespace hkStackTracer { namespace CallTree {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, const hkStackTracer::CallTree::Self *>::value)), int>::type = 0> inline hkStackTracer::CallTree::Self * Construct(A1 a1, A2 a2) { return hkStackTracer::CallTree::Construct(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<const hkStackTracer::CallTree::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkStackTracer::CallTree::Destroy(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, const unsigned int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int insertCallStack(A1 a1, A2 a2, A3 a3) { return hkStackTracer::CallTree::insertCallStack(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<const unsigned int *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> inline hkStackTracer::CallTree::Self * swap(A1 a1, A2 a2) { return hkStackTracer::CallTree::swap(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<hkStackTracer::CallTree::Self *>(a2)); }
} }
namespace hkUFloat8 {
  template <typename A1, typename A2> inline int getEncodedFloat(A1 a1, A2) { return hkUFloat8::getEncodedFloat(g4_arg_cast<hkUFloat8::Self *>(a1)); }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline float * hkMatrix6fSetMulV(A1 a1, A2 a2, A3 a3) { return ::hkMatrix6fSetMulV(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, hkMatrix3f::Self *>::value)), int>::type = 0> inline int * hkSimpleConstraintUtil_InitInfo(A1 a1, A2 a2, A3 a3, A4 a4) { return ::hkSimpleConstraintUtil_InitInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<hkMatrix3f::Self *>(a4)); }
namespace hkDeepCopier {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDeepCopier::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline hkDeepCopier::Self * freeDeepCopy(A1 a1, A2 a2) { return hkDeepCopier::freeDeepCopy(g4_arg_cast<hkDeepCopier::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkDrawUtil {
  template <typename... Args> inline int displayLocalFrame(Args...) { return 0; }
}
namespace hkFreeList {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkFreeList::Construct(g4_arg_cast<hkFreeList::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int addToSnapshot(A1 a1, A2 a2, A3 a3, A4 a4) { return hkFreeList::addToSnapshot(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline unsigned int findOrInsertKey(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMapBase_unsigned_long_unsigned_l_393416::findOrInsertKey(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * get(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMapBase_unsigned_long_unsigned_l_393416::get(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<uint32_t *>(a4)); }
}
namespace hkMatrix3d {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3d::Self *>::value)), int>::type = 0> inline bool isOk(A1 a1) { return hkMatrix3d::isOk(g4_arg_cast<hkMatrix3d::Self *>(a1)); }
}
namespace hkMemorySystem {
  template <typename A1> inline int getInstance(A1) { return hkMemorySystem::getInstance(); }
}
namespace hkSmallArrayUtil {
  template <typename A1, typename A2, typename A3> inline void * reserveMore(A1 a1, A2 a2, A3) { return hkSmallArrayUtil::reserveMore(g4_arg_cast<const void **>(a1), g4_arg_cast<void *>(a2)); }
}
namespace hkTrackerScanCalculator {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkTrackerScanCalculator::Self *>::value && g4_can_pass<A2, const hkTrackerSnapshot::Self *>::value && g4_can_pass<A3, hkTrackerLayoutCalculator::Self *>::value)), int>::type = 0> inline hkTrackerScanSnapshot::Self * createSnapshot(A1 a1, A2 a2, A3 a3) { return hkTrackerScanCalculator::createSnapshot(g4_arg_cast<hkTrackerScanCalculator::Self *>(a1), g4_arg_cast<const hkTrackerSnapshot::Self *>(a2), g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a3)); }
}
namespace hkTrackerSnapshot {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTrackerSnapshot::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value) || (g4_can_pass<A1, hkTrackerSnapshot::Self *>::value && g4_can_pass<A2, const hkTrackerSnapshot::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkTrackerSnapshot::Construct(g4_arg_cast<hkTrackerSnapshot::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkTrackerTypeTreeNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTrackerTypeTreeNode::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkTrackerTypeTreeNode::Self * isNamedType(A1 a1, A2 a2) { return hkTrackerTypeTreeNode::isNamedType(g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, char>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, hkMatrix3f::Self *>::value && g4_can_pass<A5, uint32_t *>::value)), int>::type = 0> inline uint32_t * hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow(g4_arg_cast<char>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<hkMatrix3f::Self *>(a4), g4_arg_cast<uint32_t *>(a5)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkMemoryAllocator::Self * sub_1654D40(A1 a1, A2 a2) { return ::sub_1654D40(g4_arg_cast<hkMemoryAllocator::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4> inline int sub_18B6580(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_18B6580(g4_arg_cast<unsigned int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<int>(0)); }
template <typename A1, typename A2> inline int sub_18B7040(A1 a1, A2 a2) { return ::sub_18B7040(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int *>(0), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(0)); }
template <typename A1, typename A2> inline uint32_t * sub_18BC720(A1 a1, A2 a2) { return ::sub_18BC720(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(0), g4_arg_cast<hkIArchive::Self *>(0)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkIArchive::Self *>::value)), int>::type = 0> inline uint32_t * sub_18BC720(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_18BC720(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkIArchive::Self *>(a4)); }
namespace hkColor {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkColor::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline int rgbFromFloats(A1 a1, A2 a2, A3 a3, A4 a4) { return hkColor::rgbFromFloats(g4_arg_cast<hkColor::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<float>(a3), g4_arg_cast<unsigned int>(a4)); }
}
namespace hkFreeListAllocator {
  int _construct(hkFreeListAllocator::Self *self, const hkFreeListAllocator::Cinfo::Self *a2);
}
namespace hkMatrix3d {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, double *>::value && g4_can_pass<A2, double *>::value && g4_can_pass<A3, double *>::value) || (g4_can_pass<A1, hkMatrix3d::Self *>::value && g4_can_pass<A2, const hkMatrix3d::Self *>::value && g4_can_pass<A3, const hkMatrix3d::Self *>::value)), int>::type = 0> inline double * setMul(A1 a1, A2 a2, A3 a3) { return hkMatrix3d::setMul(g4_arg_cast<double *>(a1), g4_arg_cast<double *>(a2), g4_arg_cast<double *>(a3)); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline bool isApproximatelyEqualSimd(A1 a1, A2 a2, A3 a3) { return hkMatrix3f::isApproximatelyEqualSimd(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkPseudoRandomGenerator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkPseudoRandomGenerator::Self *>::value)), int>::type = 0> inline long double getRandReal01(A1 a1) { return hkPseudoRandomGenerator::getRandReal01(g4_arg_cast<hkPseudoRandomGenerator::Self *>(a1)); }
}
namespace hkRotationf {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkRotationf::Self *>::value)), int>::type = 0> inline int isOk(A1 a1) { return hkRotationf::isOk(g4_arg_cast<hkRotationf::Self *>(a1)); }
}
namespace hkString {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline int memCmp(A1 a1, A2 a2, A3 a3) { return hkString::memCmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline void * memCpy(A1 a1, A2 a2, A3 a3) { return hkString::memCpy(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace hkColor {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int rgbFromChars(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkColor::rgbFromChars(g4_arg_cast<hkColor::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
}
namespace hkDeepCopier {
  template <typename A1, typename A2, typename A3> inline hkString::Self * deepCopy(A1 a1, A2 a2, A3 a3) { return hkDeepCopier::deepCopy(g4_arg_cast<unsigned int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkError {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int messageError(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageError(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
}
namespace hkFileSystem { namespace Iterator {
  template <typename A1, typename A2, typename A3> inline bool nameAcceptable(A1 a1, A2 a2, A3) { return hkFileSystem::Iterator::nameAcceptable(g4_arg_cast<hkFileSystem::Iterator::Self *>(a1), g4_arg_cast<const char *>(a2)); }
} }
namespace hkFreeList {
  template <typename A1> inline hkFreeList::Self * checkFreeBlocks(A1 a1) { return hkFreeList::checkFreeBlocks(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<hkFreeList::Self *>(0)); }
  template <typename A1, typename A2, typename A3> inline hkFreeList::Self * incrementalFindGarbage(A1 a1, A2 a2, A3 a3) { return hkFreeList::incrementalFindGarbage(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int **>(0)); }
}
namespace hkLineSegmentUtil {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int capsuleCapsuleManifold(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6) { return hkLineSegmentUtil::capsuleCapsuleManifold(g4_arg_cast<__m128 *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<float *>(a5)); }
}
namespace hkSmallArrayUtil {
  template <typename A1, typename A2, typename A3, typename A4> inline void * reserve(A1 a1, A2 a2, A3 a3, A4) { return hkSmallArrayUtil::reserve(g4_arg_cast<const void **>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkString {
  template <typename A1, typename A2, typename A3, typename A4> inline void * memCpy(A1 a1, A2 a2, A3 a3, A4) { return hkString::memCpy(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3> inline int strCasecmp(A1 a1, A2 a2, A3) { return hkString::strCasecmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int strCmp(A1 a1, A2 a2, A3) { return hkString::strCmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int vsnprintf(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkString::vsnprintf(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<size_t>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<__gnuc_va_list>(a4)); }
}
namespace hkTrackerSnapshot {
  template <typename A1, typename A2, typename A3> inline hkTrackerSnapshot::Self * init(A1 a1, A2 a2, A3 a3) { return hkTrackerSnapshot::init(g4_arg_cast<hkTrackerSnapshot::Self *>(a1), g4_arg_cast<hkMemorySystem::Self *>(a2), g4_arg_cast<hkDefaultMemoryTracker::Self *>(a3), g4_arg_cast<int>(0)); }
}
namespace hkUnionFind {
  template <typename A1, typename A2> inline int moveBiggestGroupToIndexZero(A1 a1, A2 a2) { return hkUnionFind::moveBiggestGroupToIndexZero(g4_arg_cast<unsigned int>(a1), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<signed int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3> inline int reindex(A1 a1, A2 a2, A3 a3) { return hkUnionFind::reindex(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(0)); }
}
namespace hkVersionUtil {
  template <typename A1> inline const char * getCurrentVersion(A1) { return hkVersionUtil::getCurrentVersion(); }
}
struct hkValueIndexPair { uint8_t opaque[32]; };
namespace hkClass {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getObjectSize(A1 a1) { return hkClass::getObjectSize(g4_arg_cast<hkClass::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void updateMetadataInplace(A1 a1, A2 a2, A3 a3) { hkClass::updateMetadataInplace(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkFreeList {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline int calcNumBlocks(A1 a1) { return hkFreeList::calcNumBlocks(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkMemoryRouter {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryRouter::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline hkMemoryAllocator::Self * easyFree(A1 a1, A2 a2) { return hkMemoryRouter::easyFree(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkMemorySnapshot {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemorySnapshot::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline hkMemorySnapshot::Self * setAllocator(A1 a1, A2 a2) { return hkMemorySnapshot::setAllocator(g4_arg_cast<hkMemorySnapshot::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
}
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * remove(A1 a1, A2 a2, A3 a3) { return hkMultiMap_unsigned_long_unsigned_l_56398e::remove(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkQuaternionf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkQuaternionf::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline bool isOk(A1 a1, A2 a2) { return hkQuaternionf::isOk(g4_arg_cast<hkQuaternionf::Self *>(a1), g4_arg_cast<float>(a2)); }
}
namespace hkRefVariant {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, hkRefVariant::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return hkRefVariant::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkRefVariant::Self *>::value)), int>::type = 0> inline int getClass(A1 a1) { return hkRefVariant::getClass(g4_arg_cast<hkRefVariant::Self *>(a1)); }
}
namespace hkString {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int strCmp(A1 a1, A2 a2) { return hkString::strCmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2)); }
}
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline hkTransformf::Self * hkAgent1nMachine_flipInput(A1 a1, A2 a2) { return ::hkAgent1nMachine_flipInput(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
template <typename A1, typename A2, typename A3, typename A4> inline int sub_1579AC0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_1579AC0(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkStackTracer::Self *>(a4), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0)); }
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getKey(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getKey(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setValue(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::setValue(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkClass {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getName(A1 a1) { return hkClass::getName(g4_arg_cast<hkClass::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getParent(A1 a1) { return hkClass::getParent(g4_arg_cast<hkClass::Self *>(a1)); }
}
namespace hkClassEnum {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self **>::value && g4_can_pass<A2, hkStreamWriter::Self *>::value)), int>::type = 0> inline void writeSignature(A1 a1, A2 a2) { hkClassEnum::writeSignature(g4_arg_cast<hkString::Self **>(a1), g4_arg_cast<hkStreamWriter::Self *>(a2)); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2> inline hkMatrix3f::Self * invert(A1 a1, A2 a2) { return hkMatrix3f::invert(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float>(0)); }
}
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int findKey(A1 a1, A2 a2) { return hkMultiMap_unsigned_long_unsigned_l_56398e::findKey(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<unsigned int>(a2)); }
}
namespace hkOArchive {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return hkOArchive::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
}
namespace hkOptionalComponent {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkOptionalComponent::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, void *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkOptionalComponent::Construct(g4_arg_cast<hkOptionalComponent::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<void *>(a4)); }
}
namespace hkUnionFind {
  template <typename A1, typename A2, typename A3> inline hkUnionFind::Self * sortByGroupId(A1 a1, A2 a2, A3 a3) { return hkUnionFind::sortByGroupId(g4_arg_cast<hkUnionFind::Self *>(a1), g4_arg_cast<const hkArray<int, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<hkArray<int, hkContainerHeapAllocator::Self> *>(a3), g4_arg_cast<int *>(0)); }
}
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline const hkTransformf::Self * hkAgent1nMachine_initInputAtTime(A1 a1, A2 a2, A3 a3) { return ::hkAgent1nMachine_initInputAtTime(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3)); }
namespace hkClass {
  template <typename A1> inline hkClass::Self * hasVtable(A1 a1) { return hkClass::hasVtable(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<hkClass::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, hkClass::Self *>::value)), int>::type = 0> inline hkClass::Self * hasVtable(A1 a1, A2 a2) { return hkClass::hasVtable(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<hkClass::Self *>(a2)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int findKey(A1 a1, A2 a2) { return hkMapBase_unsigned_long_unsigned_l_393416::findKey(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<unsigned int>(a2)); }
}
namespace hkQsTransformf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkQsTransformf::Self *>::value && g4_can_pass<A2, const hkQsTransformf::Self *>::value && g4_can_pass<A3, float>::value)), int>::type = 0> inline bool isApproximatelyEqual(A1 a1, A2 a2, A3 a3) { return hkQsTransformf::isApproximatelyEqual(g4_arg_cast<hkQsTransformf::Self *>(a1), g4_arg_cast<const hkQsTransformf::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkString {
  template <typename A1, typename A2, typename A3, typename A4> inline void * memSet(A1 a1, A2 a2, A3 a3, A4) { return hkString::memSet(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, size_t>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline int snprintf(A1 a1, A2 a2, A3 a3, A4 a4) { return hkString::snprintf(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<size_t>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<const char *>(a4)); }
}
namespace hkAlgorithm {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline int sortList(A1 a1) { return hkAlgorithm::sortList(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkClass {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getNumInterfaces(A1 a1) { return hkClass::getNumInterfaces(g4_arg_cast<hkClass::Self *>(a1)); }
  template <typename A1, typename A2> inline hkClass::Self * isSuperClass(A1 a1, A2 a2) { return hkClass::isSuperClass(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<const hkClass::Self *>(a2), g4_arg_cast<hkClass::Self *>(0)); }
}
namespace hkStackTracer {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkStackTracer::Destroy(g4_arg_cast<hkStackTracer::Self *>(a1)); }
}
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int hkpCvxCvxDistByHeuristicSampling(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::hkpCvxCvxDistByHeuristicSampling(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<int>(a6)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkStackTracer::Self *>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, uint32_t *>::value)), int>::type = 0> inline int sub_1579AC0(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ::sub_1579AC0(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkStackTracer::Self *>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<uint32_t *>(a6)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline void sub_1590040(A1 a1, A2 a2) { ::sub_1590040(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<char *>(a2)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkMemoryAllocator::Self * sub_16236B0(A1 a1, A2 a2) { return ::sub_16236B0(g4_arg_cast<hkMemoryAllocator::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self *>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> inline hkMemoryAllocator::Self * sub_17CEF00(A1 a1, A2 a2) { return ::sub_17CEF00(g4_arg_cast<hkMemoryAllocator::Self *>(a1), g4_arg_cast<uint16_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkString::Self *>::value)), int>::type = 0> inline uint32_t * sub_18A83D0(A1 a1, A2 a2, A3 a3) { return ::sub_18A83D0(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkString::Self *>(a3)); }
template <typename A1, typename A2> inline hkLifoAllocator::Self * sub_18D15E0(A1 a1, A2 a2) { return ::sub_18D15E0(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(0), g4_arg_cast<char *>(0)); }
inline hkLifoAllocator::Self * sub_18D17F0() { return ::sub_18D17F0(g4_arg_cast<int>(0)); }
inline unsigned int sub_1A73210() { return ::sub_1A73210(g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(0)); }
template <typename A1, typename A2> inline unsigned int sub_1A73350(A1 a1, A2 a2) { return ::sub_1A73350(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<int>(0), g4_arg_cast<void (*)(hkClassMember::Self *)>(0)); }
namespace hk1AxisSweep {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline uint32_t * collide(A1 a1, A2 a2, A3 a3) { return hk1AxisSweep::collide(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3)); }
  template <typename A1, typename A2, typename A3> inline __m128i * sortAabbs(A1 a1, A2 a2, A3 a3) { return hk1AxisSweep::sortAabbs(g4_arg_cast<__m128i *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, __m128i *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t **>::value && g4_can_pass<A4, uint8_t **>::value)), int>::type = 0> inline __m128i * sortAabbs(A1 a1, A2 a2, A3 a3, A4 a4) { return hk1AxisSweep::sortAabbs(g4_arg_cast<__m128i *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(a4)); }
}
namespace hkBufferedStreamReader { namespace Buffer {
  Self *Construct( Self *self, hkMemoryAllocator::Self *a2);
} }
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline int clear(A1 a1) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::clear(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> inline int findKey(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findKey(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
  template <typename A1> inline bool * isValid(A1 a1) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isValid(g4_arg_cast<bool *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline unsigned int remove(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(g4_arg_cast<int *>(a1), g4_arg_cast<unsigned int>(a2)); }
}
namespace hkClass {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getDeclaredMember(A1 a1, A2 a2) { return hkClass::getDeclaredMember(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getDescribedVersion(A1 a1) { return hkClass::getDescribedVersion(g4_arg_cast<hkClass::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline hkString::Self ** getMemberByName(A1 a1, A2 a2) { return hkClass::getMemberByName(g4_arg_cast<hkClass::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClass::Self *>::value)), int>::type = 0> inline int getNumDeclaredMembers(A1 a1) { return hkClass::getNumDeclaredMembers(g4_arg_cast<hkClass::Self *>(a1)); }
}
namespace hkClassAccessor {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return hkClassAccessor::Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkClassAccessor::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, const hkClass::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkClassAccessor::Construct(g4_arg_cast<hkClassAccessor::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<const hkClass::Self *>(a3)); }
}
namespace hkClassEnum {
  template <typename A1> inline uint32_t * decomposeFlags(A1 a1) { return hkClassEnum::decomposeFlags(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3> inline hkClassEnum::Self * getNameOfValue(A1 a1, A2 a2, A3 a3) { return hkClassEnum::getNameOfValue(g4_arg_cast<hkClassEnum::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3> inline hkClassEnum::Self * getValueOfName(A1 a1, A2 a2, A3 a3) { return hkClassEnum::getValueOfName(g4_arg_cast<hkClassEnum::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<hkString::Self *>(a3), g4_arg_cast<uint32_t *>(0)); }
}
namespace hkClassMember {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkClassMember::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int getAttribute(A1 a1, A2 a2) { return hkClassMember::getAttribute(g4_arg_cast<hkClassMember::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClassMember::Self *>::value)), int>::type = 0> inline int getClass(A1 a1) { return hkClassMember::getClass(g4_arg_cast<hkClassMember::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkClassMember::Self *>::value)), int>::type = 0> inline int getEnumClass(A1 a1) { return hkClassMember::getEnumClass(g4_arg_cast<hkClassMember::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkClassMember::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setEnumValue(A1 a1, A2 a2, A3 a3) { return hkClassMember::setEnumValue(g4_arg_cast<hkClassMember::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkCurrentFunctionUtil {
  template <typename A1, typename A2, typename A3> inline char * getClassName(A1 a1, A2 a2, A3 a3) { return hkCurrentFunctionUtil::getClassName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<hkCurrentFunctionUtil::Self *>(0), g4_arg_cast<char *>(0)); }
}
namespace hkFloatParseUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkFloatParseUtil::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value && g4_can_pass<A3, float *>::value)), int>::type = 0> inline hkFloatParseUtil::Self * parseFloat(A1 a1, A2 a2, A3 a3) { return hkFloatParseUtil::parseFloat(g4_arg_cast<hkFloatParseUtil::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(a2), g4_arg_cast<float *>(a3)); }
}
namespace hkFreeList {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkFreeList::Self *>::value && g4_can_pass<A2, void (*)(void *, unsigned int, bool, int, void *)>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, void *>::value)), int>::type = 0> inline uint32_t * walkMemory(A1 a1, A2 a2, A3 a3, A4 a4) { return hkFreeList::walkMemory(g4_arg_cast<hkFreeList::Self *>(a1), g4_arg_cast<void (*)(void *, unsigned int, bool, int, void *)>(a2), g4_arg_cast<int>(a3), g4_arg_cast<void *>(a4)); }
}
namespace hkIndexedTransformSet {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1) { return hkIndexedTransformSet::Construct(g4_arg_cast<uint32_t *>(a1)); }
}
namespace hkIntSpaceUtil {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkIntSpaceUtil::Self *>::value && g4_can_pass<A2, const hkAabb16::Self *>::value && g4_can_pass<A3, hkAabb::Self *>::value)), int>::type = 0> inline int restoreAabb(A1 a1, A2 a2, A3 a3) { return hkIntSpaceUtil::restoreAabb(g4_arg_cast<hkIntSpaceUtil::Self *>(a1), g4_arg_cast<const hkAabb16::Self *>(a2), g4_arg_cast<hkAabb::Self *>(a3)); }
}
namespace hkIstream {
  template <typename A1> inline hkIstream::Self * isOk(A1 a1) { return hkIstream::isOk(g4_arg_cast<hkIstream::Self *>(a1), g4_arg_cast<int>(0)); }
}
namespace hkJobQueue {
  template <typename A1> inline int checkQueueAndReleaseOneWaitingThread(A1 a1) { return hkJobQueue::checkQueueAndReleaseOneWaitingThread(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkLargeBlockAllocator {
  template <typename A1> inline hkLargeBlockAllocator::Self * resizeSingleBlockServerPage(A1 a1) { return hkLargeBlockAllocator::resizeSingleBlockServerPage(g4_arg_cast<hkLargeBlockAllocator::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<unsigned int>(0)); }
}
namespace hkLifoAllocator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkLifoAllocator::Construct(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self **>::value)), int>::type = 0> inline hkMemoryAllocator::Self * quit(A1 a1, A2 a2) { return hkLifoAllocator::quit(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self **>(a2)); }
}
namespace hkLocalFrame {
  template <typename A1, typename A2> inline hkTransformf::Self * getTransformToRoot(A1 a1, A2 a2) { return hkLocalFrame::getTransformToRoot(g4_arg_cast<hkLocalFrame::Self *>(a1), g4_arg_cast<hkTransformf::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkMapBase_unsigned_long_hkLeakDete_b60829 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_hkLeakDete_b60829::Construct(g4_arg_cast<hkMapBase<unsigned long, hkLeakDetectAllocator::AllocInfo, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkMapBase_unsigned_long_long_unsig_cbedf5 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase_Raw *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkMapBase_unsigned_long_long_unsig_cbedf5::Construct(g4_arg_cast<hkMapBase_Raw *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, uint64_t>::value && g4_can_pass<A4, uint64_t>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMapBase_unsigned_long_long_unsig_cbedf5::insert(g4_arg_cast<hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>> *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<uint64_t>(a3), g4_arg_cast<uint64_t>(a4)); }
}
namespace hkMapBase_unsigned_long_unsigned_l_393416 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMapBase_Raw *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkMapBase_unsigned_long_unsigned_l_393416::Construct(g4_arg_cast<hkMapBase_Raw *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename A3> inline hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * get(A1 a1, A2 a2, A3 a3) { return hkMapBase_unsigned_long_unsigned_l_393416::get(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1), g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>::value)), int>::type = 0> inline int getSizeInBytesFor(A1 a1) { return hkMapBase_unsigned_long_unsigned_l_393416::getSizeInBytesFor(g4_arg_cast<hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *>(a1)); }
}
namespace hkMatrix3f {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, hkRotationf::Self *>::value && g4_can_pass<A3, hkVector4f::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline hkVector4f::Self * diagonalizeSymmetricApproximation(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMatrix3f::diagonalizeSymmetricApproximation(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<hkRotationf::Self *>(a2), g4_arg_cast<hkVector4f::Self *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value)), int>::type = 0> inline bool isOk(A1 a1) { return hkMatrix3f::isOk(g4_arg_cast<hkMatrix3f::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, float *>::value && g4_can_pass<A2, float *>::value) || (g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value)), int>::type = 0> inline float * mul(A1 a1, A2 a2) { return hkMatrix3f::mul(g4_arg_cast<float *>(a1), g4_arg_cast<float *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMatrix3f::Self *>::value && g4_can_pass<A2, const hkMatrix3f::Self *>::value)), int>::type = 0> inline hkMatrix3f::Self * sub(A1 a1, A2 a2) { return hkMatrix3f::sub(g4_arg_cast<hkMatrix3f::Self *>(a1), g4_arg_cast<const hkMatrix3f::Self *>(a2)); }
}
namespace hkMatrix4UtilAlgo {
  template <typename A1> inline int * setInverse(A1 a1) { return hkMatrix4UtilAlgo::setInverse(g4_arg_cast<int *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<float *>(0)); }
}
namespace hkMemoryRouter {
  template <typename A1, typename A2, typename A3, typename A4> inline int alignedAlloc(A1 a1, A2 a2, A3 a3, A4) { return hkMemoryRouter::alignedAlloc(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3> inline hkMemoryAllocator::Self * alignedFree(A1 a1, A2 a2, A3) { return hkMemoryRouter::alignedFree(g4_arg_cast<hkMemoryRouter::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
  template <typename A1, typename A2> inline uint32_t * replaceInstance(A1 a1, A2) { return hkMemoryRouter::replaceInstance(g4_arg_cast<hkMemoryRouter::Self *>(a1)); }
}
namespace hkMemorySnapshot {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int addItem(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkMemorySnapshot::addItem(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkMemoryTracker {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value)), int>::type = 0> inline int findClassDefinition(A1 a1, A2 a2) { return hkMemoryTracker::findClassDefinition(g4_arg_cast<hkMemoryTracker::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value)), int>::type = 0> inline int findTypeDefinition(A1 a1, A2 a2) { return hkMemoryTracker::findTypeDefinition(g4_arg_cast<hkMemoryTracker::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(a2)); }
  template <typename A1> inline int * getInstance(A1) { return hkMemoryTracker::getInstance(); }
}
namespace hkMonitorStream {
  template <typename A1> inline int * init(A1) { return hkMonitorStream::init(); }
  template <typename A1> inline int quit(A1) { return hkMonitorStream::quit(); }
}
namespace hkMonitorStreamAnalyzer {
  template <typename... Args> inline int makeStatisticsTreeForMultipleFrames(Args...) { return 0; }
  template <typename A1> inline hkMemoryAllocator::Self * writeStatisticsDetailsToTga(A1 a1) { return hkMonitorStreamAnalyzer::writeStatisticsDetailsToTga(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t **>(0), g4_arg_cast<hkOstream::Self *>(0), g4_arg_cast<float *>(0)); }
}
namespace hkMonitorStreamAnalyzer { namespace Node {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int setTimers(A1 a1, A2 a2, A3 a3) { return hkMonitorStreamAnalyzer::Node::setTimers(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
} }
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap_Raw *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkMultiMap_unsigned_long_unsigned_l_56398e::Construct(g4_arg_cast<hkMultiMap_Raw *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkMultiMap_unsigned_long_unsigned_l_56398e::Destroy(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline int getMemSize(A1 a1) { return hkMultiMap_unsigned_long_unsigned_l_56398e::getMemSize(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int insert(A1 a1, A2 a2, A3 a3) { return hkMultiMap_unsigned_long_unsigned_l_56398e::insert(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
}
namespace hkOArchive {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkOArchive::Destroy(g4_arg_cast<hkOArchive::Self *>(a1)); }
  template <typename A1, typename... Rest, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value)), int>::type = 0> inline uint8_t * write32(A1 a1, Rest... rest) { return hkOArchive::write32(g4_arg_cast<hkOArchive::Self *>(a1), rest...); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, uint64_t>::value)), int>::type = 0> inline uint8_t * write64u(A1 a1, A2 a2) { return hkOArchive::write64u(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<uint64_t>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, const double *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline uint8_t * writeArrayFloat32(A1 a1, A2 a2, A3 a3) { return hkOArchive::writeArrayFloat32(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint8_t * writeArrayGeneric(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOArchive::writeArrayGeneric(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline uint8_t * writeFloat32(A1 a1, A2 a2) { return hkOArchive::writeFloat32(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<float>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int writeRaw(A1 a1, A2 a2, A3 a3) { return hkOArchive::writeRaw(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkOstream {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOstream::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, hkString::Self *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float>::value)), int>::type = 0> inline int opShl(A1 a1, A2 a2) { return hkOstream::opShl(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1> inline int printf(A1 a1) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int printf(A1 a1, A2 a2) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2)); }
}
namespace hkParserBuffer {
  template <typename A1> inline void Construct(A1 a1) { hkParserBuffer::Construct(g4_arg_cast<hkParserBuffer::Self *>(a1), g4_arg_cast<hkStreamReader::Self *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkParserBuffer::Destroy(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> inline int bufferCommit(A1 a1) { return hkParserBuffer::bufferCommit(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> inline uint8_t * lexemeCommit(A1 a1) { return hkParserBuffer::lexemeCommit(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
  template <typename A1> inline int read(A1 a1) { return hkParserBuffer::read(g4_arg_cast<hkParserBuffer::Self *>(a1), g4_arg_cast<int>(0)); }
}
namespace hkPlaneEquationUtil {
  template <typename A1> inline uint32_t * findTriPlaneIntersectionPoint(A1 a1) { return hkPlaneEquationUtil::findTriPlaneIntersectionPoint(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkPlaneEquationUtil::Self *>::value && g4_can_pass<A2, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A3, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline hkPlaneEquationUtil::Self * getConvexVerticesFromPlaneEquations(A1 a1, A2 a2, A3 a3) { return hkPlaneEquationUtil::getConvexVerticesFromPlaneEquations(g4_arg_cast<hkPlaneEquationUtil::Self *>(a1), g4_arg_cast<const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a3)); }
}
namespace hkProcessRegisterUtil {
  template <typename A1> inline int registerAllCommonProcesses(A1) { return hkProcessRegisterUtil::registerAllCommonProcesses(); }
}
namespace hkQuaternionUtilImpl_float_id_b67eb8 {
  template <typename A1, typename A2, typename A3, typename A4> inline void computeShortestRotation(A1 a1, A2 a2, A3 a3, A4) { hkQuaternionUtilImpl_float_id_b67eb8::computeShortestRotation(g4_arg_cast<hkQuaternionUtilImpl<float> *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3)); }
}
namespace hkRecallAllocator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int getMemoryStatistics(A1 a1, A2 a2) { return hkRecallAllocator::getMemoryStatistics(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkReferencedObject {
  template <typename A1> inline int lockAll(A1) { return hkReferencedObject::lockAll(); }
  template <typename A1> inline void * staticClass(A1) { return hkReferencedObject::staticClass(); }
  template <typename A1> inline int unlockAll(A1) { return hkReferencedObject::unlockAll(); }
}
namespace hkRotationf {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkRotationf::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, float>::value) || (g4_can_pass<A1, hkRotationf::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline hkRotationf::Self * setAxisAngle(A1 a1, A2 a2, A3 a3) { return hkRotationf::setAxisAngle(g4_arg_cast<hkRotationf::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float>(a3)); }
}
namespace hkSemaphore {
  template <typename A1, typename A2> inline int acquire(A1 a1, A2) { return hkSemaphore::acquire(g4_arg_cast<hkSemaphore::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline int release(A1 a1, A2 a2, A3) { return hkSemaphore::release(g4_arg_cast<hkSemaphore::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkSimdInt_128_cf2f01 {
  template <typename A1> inline int setShiftLeft(A1 a1) { return hkSimdInt_128_cf2f01::setShiftLeft(g4_arg_cast<hkSimdInt<128> *>(a1), g4_arg_cast<const hkSimdInt<128> *>(0), g4_arg_cast<int>(0)); }
}
namespace hkSimdInt_256_cd9042 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkSimdInt<256> *>::value)), int>::type = 0> inline int countLeadingZeros(A1 a1) { return hkSimdInt_256_cd9042::countLeadingZeros(g4_arg_cast<hkSimdInt<256> *>(a1)); }
}
namespace hkSolverAllocator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkSolverAllocator::Destroy(g4_arg_cast<hkSolverAllocator::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline bool canAllocSingleBlock(A1 a1, A2 a2) { return hkSolverAllocator::canAllocSingleBlock(g4_arg_cast<hkSolverAllocator::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int getMemoryStatistics(A1 a1, A2 a2) { return hkSolverAllocator::getMemoryStatistics(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setBuffer(A1 a1, A2 a2, A3 a3) { return hkSolverAllocator::setBuffer(g4_arg_cast<hkSolverAllocator::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkStackTracer { namespace CallTree {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> inline int quit(A1 a1) { return hkStackTracer::CallTree::quit(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int releaseCallStack(A1 a1, A2 a2) { return hkStackTracer::CallTree::releaseCallStack(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkStopwatch {
  template <typename A1> inline int64_t getTickCounter(A1) { return hkStopwatch::getTickCounter(); }
}
namespace hkString {
  template <typename A1> inline hkString::Self * endsWith(A1 a1) { return hkString::endsWith(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<hkString::Self *>(0), g4_arg_cast<hkString::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline int lastIndexOf(A1 a1, A2 a2) { return hkString::lastIndexOf(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int memCmp(A1 a1, A2 a2, A3 a3, A4) { return hkString::memCmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline char * strChr(A1 a1, A2 a2) { return hkString::strChr(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename A3> inline char * strChr(A1 a1, A2 a2, A3) { return hkString::strChr(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value)), int>::type = 0> inline hkString::Self * strDup(A1 a1) { return hkString::strDup(g4_arg_cast<hkString::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline hkString::Self * strDup(A1 a1, A2 a2, A3) { return hkString::strDup(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<hkMemoryRouter::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, hkMemoryRouter::Self *>::value)), int>::type = 0> inline hkMemoryAllocator::Self * strFree(A1 a1, A2 a2) { return hkString::strFree(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<hkMemoryRouter::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value)), int>::type = 0> inline size_t strLen(A1 a1) { return hkString::strLen(g4_arg_cast<hkString::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline int strNcmp(A1 a1, A2 a2, A3 a3) { return hkString::strNcmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int strNcmp(A1 a1, A2 a2, A3 a3, A4) { return hkString::strNcmp(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkString::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline char * strNcpy(A1 a1, A2 a2, A3 a3) { return hkString::strNcpy(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3> inline char * strRchr(A1 a1, A2 a2, A3) { return hkString::strRchr(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename A3> inline char * strStr(A1 a1, A2 a2, A3) { return hkString::strStr(g4_arg_cast<hkString::Self *>(a1), g4_arg_cast<char *>(a2)); }
}
namespace hkStringBuf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, hkString::Self *>::value) || (g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, const hkStringBuf::Self *>::value) || (g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, const hkStringPtr::Self *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2) { hkStringBuf::Construct(g4_arg_cast<hkStringBuf::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkStringBuf::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkStringBuf::Construct(g4_arg_cast<hkStringBuf::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkString::Self **>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline bool opEq(A1 a1, A2 a2) { return hkStringBuf::opEq(g4_arg_cast<hkString::Self **>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkMemUtil::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline hkMemUtil::Self * slice(A1 a1, A2 a2, A3 a3) { return hkStringBuf::slice(g4_arg_cast<hkMemUtil::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace hkSystemClock {
  template <typename A1> inline int64_t getTickCounter(A1) { return hkSystemClock::getTickCounter(); }
  template <typename A1> inline int64_t getTicksPerSecond(A1) { return hkSystemClock::getTicksPerSecond(); }
}
namespace hkThread {
  template <typename A1> inline int64_t getMyThreadId(A1) { return hkThread::getMyThreadId(); }
}
namespace hkThreadMemory {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int getMemoryStatistics(A1 a1, A2 a2) { return hkThreadMemory::getMemoryStatistics(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkTrackerLayoutCalculator {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, hkTrackerTypeTreeNode::Self *>::value && g4_can_pass<A3, hkStringBuf::Self *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value)), int>::type = 0> inline void calcMemberNames(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkTrackerLayoutCalculator::calcMemberNames(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a2), g4_arg_cast<hkStringBuf::Self *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5)); }
  template <typename A1> inline unsigned int calcMembers(A1 a1) { return hkTrackerLayoutCalculator::calcMembers(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<hkTrackerTypeTreeNode::Self *>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline uint32_t * calcTypeInfo(A1 a1) { return hkTrackerLayoutCalculator::calcTypeInfo(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
  template <typename A1> inline int getHandler(A1 a1) { return hkTrackerLayoutCalculator::getHandler(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int getReferences(A1 a1, A2 a2, A3 a3) { return hkTrackerLayoutCalculator::getReferences(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1> inline int getReferencesRecursive(A1 a1) { return hkTrackerLayoutCalculator::getReferencesRecursive(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
}
namespace hkTrackerScanSnapshot {
  template <typename A1> inline uint32_t * addBlock(A1 a1) { return hkTrackerScanSnapshot::addBlock(g4_arg_cast<hkTrackerScanSnapshot::Self *>(a1), g4_arg_cast<const hkTrackerTypeTreeNode::Self *>(0), g4_arg_cast<const void *>(0), g4_arg_cast<unsigned int>(0)); }
}
namespace hkTrackerTypeInit {
  template <typename A1, typename A2> inline uint32_t * registerTypes(A1 a1, A2) { return hkTrackerTypeInit::registerTypes(g4_arg_cast<hkTrackerTypeInit::Self *>(a1)); }
}
namespace hkTrackerTypeTreeCache {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline uint32_t * newNode(A1 a1, A2 a2) { return hkTrackerTypeTreeCache::newNode(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTrackerTypeTreeCache::Self *>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> inline int newText(A1 a1, A2 a2) { return hkTrackerTypeTreeCache::newText(g4_arg_cast<hkTrackerTypeTreeCache::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
}
namespace hkTrackerTypeTreeNode {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTrackerTypeTreeNode::Self *>::value && g4_can_pass<A2, hkOstream::Self *>::value) || (g4_can_pass<A1, hkTrackerTypeTreeNode::Self *>::value && g4_can_pass<A2, const hkTrackerTypeTreeNode::Self *>::value)), int>::type = 0> inline void dumpType(A1 a1, A2 a2) { hkTrackerTypeTreeNode::dumpType(g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a1), g4_arg_cast<hkOstream::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline void dumpType(A1 a1, A2 a2, A3) { hkTrackerTypeTreeNode::dumpType(g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a1), g4_arg_cast<hkOstream::Self *>(a2)); }
}
namespace hkTrackerTypeTreeParser {
  template <typename A1> inline uint32_t * parseTerminalType(A1 a1) { return hkTrackerTypeTreeParser::parseTerminalType(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<hkTrackerTypeTreeCache::Self *>(0), g4_arg_cast<const hkStringBuf::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, unsigned int *>::value && g4_can_pass<A2, hkTrackerTypeTreeCache::Self *>::value) || (g4_can_pass<A1, const hkTrackerTypeTreeNode::Self **>::value && g4_can_pass<A2, const hkSubString::Self *>::value) || (g4_can_pass<A1, hkTrackerTypeTreeParser::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value)), int>::type = 0> inline uint32_t * parseType(A1 a1, A2 a2) { return hkTrackerTypeTreeParser::parseType(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<hkTrackerTypeTreeCache::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline uint32_t * parseType(A1 a1, A2 a2, A3) { return hkTrackerTypeTreeParser::parseType(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<hkTrackerTypeTreeCache::Self *>(a2)); }
}
namespace hkTypeManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { hkTypeManager::Construct(g4_arg_cast<hkTypeManager::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkTypeManager::Destroy(g4_arg_cast<hkTypeManager::Self *>(a1)); }
  template <typename A1> inline int getClass(A1 a1) { return hkTypeManager::getClass(g4_arg_cast<hkTypeManager::Self *>(a1), g4_arg_cast<hkString::Self *>(0)); }
  template <typename A1> inline int renameClass(A1 a1) { return hkTypeManager::renameClass(g4_arg_cast<hkTypeManager::Self *>(a1), g4_arg_cast<hkString::Self *>(0), g4_arg_cast<hkString::Self *>(0)); }
}
namespace hkVersionUtil {
  template <typename A1, typename A2, typename A3> inline void recomputeClassMemberOffsets(A1 a1, A2 a2, A3) { hkVersionUtil::recomputeClassMemberOffsets(g4_arg_cast<hkVersionUtil::Self *>(a1), g4_arg_cast<hkClass::Self **>(a2)); }
}
namespace hkOArchive {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, char>::value)), int>::type = 0> inline int write8(A1 a1, A2 a2) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
}
namespace hkSimdInt_128_cf2f01 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSimdInt<128> *>::value && g4_can_pass<A2, const hkSimdInt<128> *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setShiftLeft(A1 a1, A2 a2, A3 a3) { return hkSimdInt_128_cf2f01::setShiftLeft(g4_arg_cast<hkSimdInt<128> *>(a1), g4_arg_cast<const hkSimdInt<128> *>(a2), g4_arg_cast<int>(a3)); }
}
namespace hkTrackerLayoutCalculator {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> inline int getReferencesRecursive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkTrackerLayoutCalculator::getReferencesRecursive(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int *>(a5)); }
}
namespace hkTrackerTypeTreeParser {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, unsigned int *>::value && g4_can_pass<A2, hkTrackerTypeTreeCache::Self *>::value && g4_can_pass<A3, const hkStringBuf::Self *>::value)), int>::type = 0> inline uint32_t * parseTerminalType(A1 a1, A2 a2, A3 a3) { return hkTrackerTypeTreeParser::parseTerminalType(g4_arg_cast<unsigned int *>(a1), g4_arg_cast<hkTrackerTypeTreeCache::Self *>(a2), g4_arg_cast<const hkStringBuf::Self *>(a3)); }
}
namespace hkVtableClassRegistry {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkVtableClassRegistry::Self *>::value && g4_can_pass<A2, const hkTypeInfo *const *>::value && g4_can_pass<A3, const hkClass::Self *const *>::value)), int>::type = 0> inline const hkTypeInfo * registerList(A1 a1, A2 a2, A3 a3) { return hkVtableClassRegistry::registerList(g4_arg_cast<hkVtableClassRegistry::Self *>(a1), g4_arg_cast<const hkTypeInfo *const *>(a2), g4_arg_cast<const hkClass::Self *const *>(a3)); }
}
namespace hkBufferedStreamReader { namespace Buffer {
  template <typename A1> inline Self * Construct(A1 a1) { return hkBufferedStreamReader::Buffer::Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
} }
enum hkMathAccuracyMode : int {};
namespace hkMultiMap_unsigned_long_unsigned_l_56398e {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> * swap(A1 a1, A2 a2) { return hkMultiMap_unsigned_long_unsigned_l_56398e::swap(g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator::Self> *>(a2)); }
}
namespace hkOArchive {
  template <typename A1, typename A2, typename A3> inline int write8(A1 a1, A2 a2, A3) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline int write8(A1 a1, A2 a2, A3, A4) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
}
namespace hkMemorySystem { namespace FrameInfo {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline Self * Construct(A1 a1, A2 a2) { return hkMemorySystem::FrameInfo::Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace hkOstream {
  inline hkOstream::Self * opShl(int a1, int a2) { return hkOstream::opShl(reinterpret_cast<hkOstream::Self *>(uintptr_t(a1)), a2); }
}
namespace hkAlgorithm {
  template <typename... Args> inline int quickSortRecursive_f0995c(Args... a) { return g4_recovered_call<int, 4>(&g4r_1564610, a...); }
  template <typename... Args> inline int quickSortRecursive_099293(Args... a) { return g4_recovered_call<int, 4>(&g4r_1763520, a...); }
  template <typename... Args> inline int quickSortRecursive_bc2233(Args... a) { return g4_recovered_call<int, 4>(&g4r_1773040, a...); }
}
enum hkMathAccuracyMode : int;
enum hkMathNegSqrtMode : int;
namespace hkVector4f {
  float * length_5f3d05(float *a1, float *a2);
  float * length_b851e1(float *a1, float *a2);
}
enum hkMathNegSqrtMode : int {};
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, const hkVector4f::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value && g4_can_pass<A3, const hkVector4f::Self *>::value && g4_can_pass<A4, const hkVector4f::Self *>::value && g4_can_pass<A5, hkVector4f::Self *>::value && g4_can_pass<A6, hkVector4f::Self *>::value && g4_can_pass<A7, float *>::value)), int>::type = 0> inline const hkVector4f::Self * hkcdPointTriangleDistanceSquared(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ::hkcdPointTriangleDistanceSquared(g4_arg_cast<const hkVector4f::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<const hkVector4f::Self *>(a4), g4_arg_cast<hkVector4f::Self *>(a5), g4_arg_cast<hkVector4f::Self *>(a6), g4_arg_cast<float *>(a7)); }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value)), int>::type = 0> inline int hkpProcessFlyingColors(A1 a1) { return ::hkpProcessFlyingColors(g4_arg_cast<uint8_t *>(a1)); }
namespace hkAlgorithm {
  template <typename... Args> inline int quickSortRecursive_b566eb(Args... a) { return g4_recovered_call<int, 4>(&g4r_17e67c0, a...); }
  template <typename... Args> inline int quickSortRecursive_03aab0(Args...) { return 0; }
  template <typename... Args> inline int quickSortRecursive_bfc589(Args...) { return 0; }
}
namespace hkCachedHashMap_hkStringMapOperations_hk_b9db0c {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int findOrInsertKey(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::findOrInsertKey(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline int getCapacity(A1 a1) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getCapacity(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * isOk(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::isOk(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, const hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline void merge(A1 a1, A2 a2) { hkCachedHashMap_hkStringMapOperations_hk_b9db0c::merge(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<const hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A3, hkString::Self *>::value)), int>::type = 0> inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * remove(A1 a1, A2 a2, A3 a3) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::remove(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a2), g4_arg_cast<hkString::Self *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int reserve(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::reserve(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value && g4_can_pass<A2, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * swap(A1 a1, A2 a2) { return hkCachedHashMap_hkStringMapOperations_hk_b9db0c::swap(g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a1), g4_arg_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(a2)); }
}
namespace hkPseudoRandomGenerator {
  template <typename A1> inline void getRandomVector01(A1 a1) { hkPseudoRandomGenerator::getRandomVector01(g4_arg_cast<hkPseudoRandomGenerator::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(0)); }
}
namespace hkQuaternionf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkQuaternionf::Self *>::value && g4_can_pass<A2, const hkVector4f::Self *>::value)), int>::type = 0> inline hkQuaternionf::Self * setFlippedRotation(A1 a1, A2 a2) { return hkQuaternionf::setFlippedRotation(g4_arg_cast<hkQuaternionf::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2)); }
}
namespace hkBufferedStreamWriter {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamWriter::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline hkBufferedStreamWriter::Self * isOk(A1 a1, A2 a2) { return hkBufferedStreamWriter::isOk(g4_arg_cast<hkBufferedStreamWriter::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
}
namespace hkBufferedStreamReader {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamReader::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int skip(A1 a1, A2 a2) { return hkBufferedStreamReader::skip(g4_arg_cast<hkBufferedStreamReader::Self *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkBufferedStreamReader {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamReader::Self *>::value && g4_can_pass<A2, hkMemUtil::Self *>::value && g4_can_pass<A3, signed int>::value)), int>::type = 0> inline int peek(A1 a1, A2 a2, A3 a3) { return hkBufferedStreamReader::peek(g4_arg_cast<hkBufferedStreamReader::Self *>(a1), g4_arg_cast<hkMemUtil::Self *>(a2), g4_arg_cast<signed int>(a3)); }
}
